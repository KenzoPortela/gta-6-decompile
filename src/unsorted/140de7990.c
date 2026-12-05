#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de7990.h"
#include "unsorted/140006180.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140253860.h"
#include "unsorted/140323580.h"
#include "unsorted/140e42930.h"
#include "unsorted/141acefe0.h"
#include "unsorted/144d9a260.h"

int8_t sub_140de7990(void)
{
    sub_140de79a0();
    return 1;
}

void sub_140de79a0(void)
{
    uint32_t v1, v2, v4, v8, v11, v12, v15, v18, v20, v22;
    bool v3, v19, v24, v28;
    uint64_t v5, v6, v9, v10, v16, v17;
    void *v7, *v13, *v14;
    int64_t v21, v23, v25, v26, v27;
    uint8_t local_150[24];
    uint8_t local_138[256];

    *(ptr_u *)&local_150[16] = local_138;
    *(uint64_u *)&local_150[8] = 32;
    v1 = *(uint32_u *)&g_149e713e8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e713e8;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e713e8 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9f3f0c;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4704) = 1;
            if (v4 != 0) {
                v5 = 0;
                do {
                    v6 = v5 << 3;
                    if ((uint8_t)sub_140e42930(*(uint64_u *)(*(uint64_u *)&g_14a9f3f10 + v6)) != 0) goto continue_b29;
                    v7 = *(ptr_u *)&g_14a9f3f10;
                    v8 = *(uint32_u *)&local_150[12];
                    if (v8 != *(uint32_u *)&local_150[8]) {
                        v9 = v8;
                        v10 = *(uint64_u *)&local_150[16];
                    } else {
                        v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                        if (v11 < 33) {
                            v12 = v8;
                            v10 = (uint64_t)local_138;
                        } else {
                            v10 = sub_144d9c140(8, (uint64_t)v11 << 3);
                            v12 = *(uint32_u *)&local_150[12];
                        }
                        if (v12 != 0) {
                            memcpy(v10, *(uint64_u *)&local_150[16], (uint64_t)v12 << 3);
                        }
                        v13 = *(ptr_u *)&local_150[16];
                        if (((v13 == NULL) | ((void *)local_138 == v13)) == 0) {
                            sub_144d9c130(v13);
                        }
                        *(uint64_u *)&local_150[16] = v10;
                        *(uint32_u *)&local_150[8] = v11;
                        v9 = *(uint32_u *)&local_150[12];
                    }
                    *(uint32_u *)&local_150[12] = v9 + 1;
                    *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = *(uint64_u *)(v7 + v6);
                continue_b29:
                    v5 = v5 + 1;
                } while (v5 < *(uint32_u *)&g_14a9f3f0c);
            }
            sub_140323580(&g_149e713e8);
            v14 = *(ptr_u *)&local_150[16];
            v15 = *(uint32_u *)&local_150[12];
            if (v15 != 0) {
                v16 = 0;
                do {
                    sub_141acefe0(&g_14a9ecd60, *(uint64_u *)(v14 + v16));
                    v16 = v16 + 8;
                } while ((uint64_t)v15 << 3 != v16);
                v14 = *(ptr_u *)&local_150[16];
            }
            *(uint32_u *)&local_150[12] = 0;
            if ((void *)local_138 != v14 && v14 != NULL) {
                sub_144d9c130(v14);
            }
            return;
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_149e713e8;
        v19 = v1 == v18;
        *(uint32_u *)&g_149e713e8 = v19 ? v1 + 256 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_149e713f0;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_149e713f0;
            } else {
                v23 = *(uint64_u *)&g_149e713f0;
                v24 = v21 == v23;
                *(uint64_u *)&g_149e713f0 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b16;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_149e713f0;
        do {
            *(uint64_u *)local_150 = v26;
            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_150) {
                if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_150) != 0) goto L_b16;
            }
            v27 = *(uint64_u *)&g_149e713f0;
            v28 = v26 == v27;
            *(uint64_u *)&g_149e713f0 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (*(uint64_u *)local_150 != (uint64_t)v26);
    L_b16:
        v1 = v17;
    }
}
