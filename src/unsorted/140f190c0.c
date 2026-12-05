#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f190c0.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/145108360.h"

void sub_140f190c0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v6, v7, v20, v21;
    uint8_t v3, v31;
    void *v4, *v10, *v12, *v13, *v24, *v26, *v27;
    uint32_t v8, v9, v11, v14, v15, v16, v17, v18, v19, v22, v23, v25, v28, v29, v30, v32, v33;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55;
    uint8_t local_54[20];

    v1 = *(uint64_u *)&g_14ab83ef0;
    *(ptr_u *)&local_54[12] = a1;
    local_57 = a3;
    v2 = v1 + 31;
    if ((uint32_t)(v2 >> 5) == 0) {
        return;
    }
    v3 = local_57;
    v4 = *(ptr_u *)&g_14ab83ed8;
    v5 = (v2 >> 5) & 0xffffffff;
    *(uint64_u *)&local_54[4] = v5;
    local_56 = (v3 ^ 1) | a2;
    if (a4 == 0) {
        local_55 = a2;
        v6 = 0;
        do {
            v7 = v6 << 2;
            v8 = ctz32(*(uint32_u *)(v4 + v7));
            if (v8 >= 32) goto continue_b15;
            v9 = v8;
            v10 = *(ptr_u *)&g_14ab83ed0;
            v11 = 0xffffffff;
            for (;;) {
                v12 = v10 + (uint64_t)(v9 | ((uint32_t)v6 << 5)) * 592;
                v13 = v12 + 292;
                v14 = *(uint32_u *)v13;
                if (!((v14 >> 10) & 1)) {
                    sub_145108360(*(uint32_u *)(v12 + 144), local_54);
                    if (*(uint32_u *)local_54 != *(uint32_u *)(*(uint64_u *)&local_54[12] + 156)) {
                        v5 = *(uint64_u *)&local_54[4];
                    } else {
                        v15 = v14 & 0xfffffbfb;
                        v16 = local_57 != 0 ? v15 : v15 | 0x20000;
                        v17 = local_55 == 0 ? v16 : v16 | 0x80000;
                        *(uint32_u *)v13 = local_56 != 0 ? v17 : v15;
                        v5 = *(uint64_u *)&local_54[4];
                        if ((a5 & ((uint8_t)v17 >> 3)) == 0) {
                            sub_1410ce880(v12);
                            v4 = *(ptr_u *)&g_14ab83ed8;
                            v10 = *(ptr_u *)&g_14ab83ed0;
                            v5 = *(uint64_u *)&local_54[4];
                        }
                    }
                }
                v18 = v11 & ~((uint32_t)1 << (v9 & 0x1f));
                v19 = ctz32(*(uint32_u *)(v4 + v7) & v18);
                if (v19 > 31) break;
                v9 = v19;
                v11 = v18;
            }
        continue_b15:
            v6 = v6 + 1;
        } while (v6 != v5);
    } else {
        v20 = 0;
        do {
            v21 = v20 << 2;
            v22 = ctz32(*(uint32_u *)(v4 + v21));
            if (v22 >= 32) goto continue_b4;
            v23 = v22;
            v24 = *(ptr_u *)&g_14ab83ed0;
            v25 = 0xffffffff;
            for (;;) {
                v26 = v24 + (uint64_t)(v23 | ((uint32_t)v20 << 5)) * 592;
                sub_145108360(*(uint32_u *)(v26 + 144), local_54);
                if (*(uint32_u *)local_54 == *(uint32_u *)(*(uint64_u *)&local_54[12] + 156)) {
                    v27 = v26 + 292;
                    v28 = *(uint32_u *)v27 & 0xfffffffb;
                    v29 = local_57 != 0 ? v28 : v28 | 0x20000;
                    v30 = a2 == 0 ? v29 : v29 | 0x80000;
                    v31 = a5;
                    *(uint32_u *)v27 = local_56 != 0 ? v30 : v28;
                    if (v31 == 0 || (v30 & 8) == 0) {
                        sub_1410ce880(v26);
                        v4 = *(ptr_u *)&g_14ab83ed8;
                        v24 = *(ptr_u *)&g_14ab83ed0;
                    }
                }
                v32 = v25 & ~((uint32_t)1 << (v23 & 0x1f));
                v33 = ctz32(*(uint32_u *)(v4 + v21) & v32);
                if (v33 > 31) {
                    v5 = *(uint64_u *)&local_54[4];
                    break;
                }
                v23 = v33;
                v25 = v32;
            }
        continue_b4:
            v20 = v20 + 1;
        } while (v20 != v5);
    }
    return;
}
