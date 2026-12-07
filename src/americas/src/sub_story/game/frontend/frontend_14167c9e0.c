#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d57d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14157c3d0.h"
#include "americas/src/sub_story/game/text/text_14195e3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9e60.h"
#include "americas/src/sub_story/game/peds/peds_141ab3130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dd90.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e5a0.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

int8_t sub_14167c9e0(struct class_146663950 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v17, v19, v21, v22, v23, v24, v25;
    struct s_14167c9e0_33 *v8;
    void *v14, *v26;
    bool v16;
    uint64_t v18, v27;
    struct s_14167c9e0_35 *v20;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    if ((uint8_t)sub_14210e5a0(a1) == 0) {
        return 0;
    }
    sub_14195e3e0(a1);
    v1 = *(uint32_u *)(a1->f0x6d8_64 + 176);
    if (v1 == 0 || v1 == 3) {
        return 0;
    }
    local_4c = 0xffffffff;
    local_50 = 0xffffffff;
    sub_14157c3d0(a1, &local_4c, &local_50);
    v2 = local_4c;
    if (v2 == -1) {
        v3 = 0xffffffff;
    } else {
        v4 = a1->f0x1b8_32;
        v5 = local_50;
        v6 = v4 & 0x200000;
        if ((~v5 | v6) != 0) {
            if ((uint8_t)sub_1446e5b60(a1, v2) == 0) {
                if (v2 != a1->f0x310_32) {
                    return 0;
                }
                sub_141ac82a0(a1);
                return 0;
            }
            v7 = a1->f0x140_32;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            v9 = v7 & 0x1ffff;
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            v12 = v11 >> 17;
            v13 = (v11 & v10) ^ v10;
            v14 = (void *)((uint64_t (*)(FD_ANYARGS))sub_1450e1790)((((v7 >> 22) ^ (v12 & 0x3ff)) | v13) == 0 ? v9 * v8->f0x8_32 + v8->f0x0_64 : 0, v2, (uint8_t)v13, (uint8_t)v12);
            if (v14 == NULL) {
                v15 = 0xffffffff;
            } else {
                v15 = (uint32_t)sub_1450e1760(v14, 0, v5);
            }
            if (!((v4 >> 21) & 1) && v15 == -1) {
                return 0;
            }
            sub_141ab3970(a1, v2);
            v16 = v6 != 0;
            v17 = v16 ? 0xffffffff : v15;
            sub_141ab3840(a1, v16 ? 0xffffffff : v5);
            sub_14210dd90(a1, v17);
            sub_141ac7af0(a1);
            local_48 = 0;
            sub_1419b9e60(a1, &local_48, 1);
            v18 = sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v18 != 0) {
                v19 = a1->f0x140_32;
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                v21 = v19 & 0x1ffff;
                v22 = v20->f0x30_32;
                v23 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                v24 = v23 >> 17;
                v25 = (v23 & v22) ^ v22;
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144ed5a70)((((v19 >> 22) ^ (v24 & 0x3ff)) | v25) == 0 ? v21 * v20->f0x8_32 + v20->f0x0_64 : 0, 2, (uint8_t)v25, (uint8_t)v24)   != -1) {
                    v26 = (void *)(v18 + 61);
                    *(uint8_t *)v26 = *(uint8_t *)v26 | 8;
                }
                sub_1414d57d0(v18 + 1232, 2);
                *(uint64_u *)(v18 + 1632) = 0x3f800000;
                *(uint64_u *)((void *)(v18 + 1632) + 8) = 0;
                *(uint64_u *)(v18 + 1648) = 0x3f80000000000000;
                *(uint64_u *)((void *)(v18 + 1648) + 8) = 0;
                *(uint64_u *)(v18 + 1664) = 0;
                *(uint64_u *)((void *)(v18 + 1664) + 8) = 0x3f800000;
                *(uint128_t *)(v18 + 1680) = 0;
                *(uint8_t *)(v18 + 1877) = 1;
            }
            sub_1419b9d50(a1);
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            v27 = 7;
            sub_140ecd880(a1, v27);
            return 1;
        }
        v3 = v2;
    }
    sub_141ab3970(a1, v3);
    sub_141ab3840(a1, a1->f0x188_32);
    if (*(uint8_t *)&g_149e412a8 == 1) {
        sub_1419b9d50(a1);
    }
    v27 = 5;
    sub_140ecd880(a1, v27);
    return 1;
}
