#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f190c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"

void sub_140f190c0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v6, v7, v21, v22;
    uint8_t v3, v33;
    void *v4, *v11, *v13, *v14, *v26, *v28, *v29;
    uint32_t v8, v9, v10, v12, v15, v16, v17, v18, v19, v20, v23, v24, v25, v27, v30, v31, v32, v34, v35;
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
            v9 = (uint32_t)v6 << 5;
            v10 = v8;
            v11 = *(ptr_u *)&g_14ab83ed0;
            v12 = 0xffffffff;
            for (;;) {
                v13 = v11 + (uint64_t)(v10 | v9) * 592;
                v14 = v13 + 292;
                v15 = *(uint32_u *)v14;
                if (!((v15 >> 10) & 1)) {
                    sub_145108360(*(uint32_u *)(v13 + 144), local_54);
                    if (*(uint32_u *)local_54 != *(uint32_u *)(*(uint64_u *)&local_54[12] + 156)) {
                        v5 = *(uint64_u *)&local_54[4];
                    } else {
                        v16 = v15 & 0xfffffbfb;
                        v17 = local_57 != 0 ? v16 : v16 | 0x20000;
                        v18 = local_55 == 0 ? v17 : v17 | 0x80000;
                        *(uint32_u *)v14 = local_56 != 0 ? v18 : v16;
                        v5 = *(uint64_u *)&local_54[4];
                        if ((a5 & ((uint8_t)v18 >> 3)) == 0) {
                            sub_1410ce880(v13);
                            v4 = *(ptr_u *)&g_14ab83ed8;
                            v11 = *(ptr_u *)&g_14ab83ed0;
                            v5 = *(uint64_u *)&local_54[4];
                        }
                    }
                }
                v19 = v12 & ~((uint32_t)1 << (v10 & 0x1f));
                v20 = ctz32(*(uint32_u *)(v4 + v7) & v19);
                if (v20 > 31) break;
                v10 = v20;
                v12 = v19;
            }
        continue_b15:
            v6 = v6 + 1;
        } while (v6 != v5);
    } else {
        v21 = 0;
        do {
            v22 = v21 << 2;
            v23 = ctz32(*(uint32_u *)(v4 + v22));
            if (v23 >= 32) goto continue_b4;
            v24 = (uint32_t)v21 << 5;
            v25 = v23;
            v26 = *(ptr_u *)&g_14ab83ed0;
            v27 = 0xffffffff;
            for (;;) {
                v28 = v26 + (uint64_t)(v25 | v24) * 592;
                sub_145108360(*(uint32_u *)(v28 + 144), local_54);
                if (*(uint32_u *)local_54 == *(uint32_u *)(*(uint64_u *)&local_54[12] + 156)) {
                    v29 = v28 + 292;
                    v30 = *(uint32_u *)v29 & 0xfffffffb;
                    v31 = local_57 != 0 ? v30 : v30 | 0x20000;
                    v32 = a2 == 0 ? v31 : v31 | 0x80000;
                    v33 = a5;
                    *(uint32_u *)v29 = local_56 != 0 ? v32 : v30;
                    if (v33 == 0 || (v32 & 8) == 0) {
                        sub_1410ce880(v28);
                        v4 = *(ptr_u *)&g_14ab83ed8;
                        v26 = *(ptr_u *)&g_14ab83ed0;
                    }
                }
                v34 = v27 & ~((uint32_t)1 << (v25 & 0x1f));
                v35 = ctz32(*(uint32_u *)(v4 + v22) & v34);
                if (v35 > 31) {
                    v5 = *(uint64_u *)&local_54[4];
                    break;
                }
                v25 = v35;
                v27 = v34;
            }
        continue_b4:
            v21 = v21 + 1;
        } while (v21 != v5);
    }
    return;
}
