#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_1458fd000(struct s_1458fd000_0 *a1)
{
    struct s_1458fd000_32 *v1;
    struct s_1458fd000_33 *v2;
    uint8_t v3;

    if ((uint8_t)sub_1458fd050(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1458fd000_32 *)sub_1404e2c40(a1->f0x4_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_1458fd000_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = 1;
            if ((int8_t)v2->f0x38_8 <= -1) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_1458fd050(struct s_1458fd050_0 *a1)
{
    return sub_1458fd080((void *)a1 + 8, sub_1404e2c40(a1->f0x4_32));
}

int32_t sub_1458fd080(void *a1, struct s_14196eca0_1 *a2)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v5, v10;
    struct s_1458fd080_32 *v6;
    struct s_14196eca0_0 *v9;

    v1 = *(uint32_u *)(a1 + 4);
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(a1 + (v3 << 2) + 8);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 != NULL) {
                    v7 = v6->f0x30_32;
                    v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if ((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0) {
                        v9 = (struct s_14196eca0_0 *)((uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64);
                        goto continue_b7;
                    }
                }
            }
            v9 = NULL;
        continue_b7:
            v10 = sub_14196eca0(v9, a2, 0);
            if (((v2 == v3) | (uint8_t)v10) == 1) {
                return v10;
            }
            v3 = v3 + 1;
        }
    }
    return 0;
}
