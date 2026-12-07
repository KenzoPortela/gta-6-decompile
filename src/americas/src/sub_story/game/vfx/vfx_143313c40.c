#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143313c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/network/network_14186f0c0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"

void sub_143313c40(struct s_143313c40_0 *a1, struct s_143313c40_1 *a2)
{
    uint32_t v1, v2, v3, v8, v10, v11, v12, v14, v17, v18;
    uint64_t v4, v7, v13;
    bool v5, v6;
    struct s_143313c40_32 *v9;
    struct s_1454ba180_0 *v15;
    float v16;

    v1 = (uint32_t)sub_14074bdc0(a1->f0x8_8, a2);
    v2 = v1 - 59;
    if (v2 > 25) {
        return;
    }
    if (((uint32_t)0xc02020 >> (v2 & 0x1f)) & 1) {
        a1->f0x20_32 = 0;
        a1->f0x24_8 = 0;
        v3 = 0;
    } else {
        if (v1 == 59) {
            v4 = sub_1450c9710(a1->f0x8_8);
            v5 = (*(uint8_t *)(v4 + 190) & 1) == 0;
            v6 = *(uint8_t *)(v4 + 288) != 0;
            v7 = v6 ? 0 : (v5 ? 0 : v4 + 48);
            v8 = a2->f0x18_32;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                return;
            }
            v10 = v9->f0x30_32;
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2));
            v13 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v10) ^ v10)) == 0 ? v11 * v9->f0x8_32 + v9->f0x0_64 : 0;
            if (v6 || v5 || v13 == 0) {
                return;
            }
            v14 = *(uint32_u *)(v13 + 156);
            if ((v8 ^ v14) > 0x3fffff || *(uint8_t *)(v13 + 48) != 2) {
                return;
            }
            v15 = (struct s_1454ba180_0 *)sub_14515d910(v14);
            if (v15 != NULL) {
                if ((uint8_t)sub_1454ba180(v15) != 0) {
                    a1->f0x20_32 = 0;
                    return;
                }
            }
            if ((int32_t)(*(uint32_u *)&g_14a943768 - a1->f0x28_32) < 3000) {
                a1->f0x20_32 = 0;
                return;
            }
            v16 = *(float_u *)(v7 + 40);
            if (a1->f0x24_8 == 0) {
                if (!(v16 >= 0.9f)) {
                    return;
                }
                a1->f0x24_8 = 1;
                return;
            }
            if (v16 > -0.9f) {
                return;
            }
            v17 = a1->f0x20_32 + 1;
            a1->f0x20_32 = v17;
            sub_14186f0c0((void *)a1 + 16, v17);
            a1->f0x24_8 = 0;
            return;
        }
        if (v1 != 84) {
            return;
        }
        v18 = *(uint32_u *)&g_14a943768;
        v3 = v18 + (v18 == 0);
    }
    a1->f0x28_32 = v3;
    return;
}
