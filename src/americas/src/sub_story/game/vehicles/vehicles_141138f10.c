#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141138f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_141138f10(void *a1, struct s_141138f10_1 *a2, uint32_t a3, struct s_141138f10_3 *a4)
{
    struct s_141138f10_33 *v1;
    uint32_t v2, v6, v8, v9;
    struct s_141138f10_35 *v3;
    uint64_t v4, v10;
    struct s_141138f10_37 *v5;
    struct s_141138f10_38 *v7;
    uint8_t local_58[20];

    v1 = (struct s_141138f10_33 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e59150(v2) + 16) & 2) != 0) {
        return 0;
    }
    v3 = (struct s_141138f10_35 *)sub_1450ab0d0(v2);
    if (a3 == 1 || v3 == NULL) {
        return 0;
    }
    if ((a3 - 14 < 4 || a3 == 0) && a4->f0xf_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc2ca0(a4->f0x20_32) == 0) {
        if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0) {
            sub_1450e1440(local_58, 0);
            *(uint32_u *)&local_58[16] = a4->f0x20_32;
            if (sub_141138160(local_58, v3->f0x10_64) == 0) {
                return 0;
            }
        }
    }
    v4 = a4->f0x18_64;
    if (v4 != 0) {
        *(uint128_t *)local_58 = *(uint128_u *)a2;
        *(uint32_u *)&local_58[16] = a4->f0x20_32;
        v5 = *(ptr_u *)(sub_140532c90(*(uint64_u *)a1 + 88, local_58, 0) + 8);
        if (v5 != NULL) {
            v6 = v5->f0x18_32;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)&g_14abbe2e8;
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = v7->f0x0_64;
                        if (v10 != 0) {
                            if (v10 + v8 * v7->f0x8_32 != v4) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a4->f0xd_8 == 0) {
        if ((uint8_t)sub_141138760(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)), a2, a3, a4) == 0) {
            return 0;
        }
    }
    return 1;
}
