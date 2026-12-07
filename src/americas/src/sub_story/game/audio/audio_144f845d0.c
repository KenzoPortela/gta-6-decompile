#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f845d0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b740.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144f84750.h"
#include "americas/src/sub_story/game/renderer/renderer_144f84780.h"
#include "americas/src/sub_story/game/audio/audio_144f84a10.h"

void sub_144f845d0(uint32_t a1, void *a2, struct s_1406e9e00_0 *a3)
{
    uint64_t v1, v7, v9, v10;
    void *v2, *v3, *v4, *v5;
    uint32_t v6, v11;
    uint8_t v8;
    uint8_t local_44;
    uint8_t local_43[1];
    uint8_t local_42[1];
    uint8_t local_41[1];

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint32_u *)v2 == 0) {
            v1 = v1 + 1;
            if (a1 == v1) {
                return;
            }
            v2 = v2 + 88;
        }
    }
    if ((uint32_t)v1 == a1) {
        return;
    }
    for (;;) {
        v3 = a2 + (uint64_t)(uint32_t)v1 * 88;
        v4 = v3 + 80;
        if (*(uint8_t *)v4 != 0) {
            v5 = v3 + 8;
            if ((uint8_t)sub_144f84780(v5, a3) != 0) {
                v6 = (uint32_t)*(uint8_t *)v4 - 2;
                if (v6 < 4) {
                    switch ((uint64_t)v6) {
                    case 0:
                        sub_14437fbe0(local_41, v5);
                        v7 = (uint64_t)local_41;
                        v8 = *(uint8_t *)v7;
                        break;
                    case 1:
                        sub_144f846e0(&local_44, v5);
                        v8 = local_44;
                        break;
                    case 2:
                        sub_14437fca0(local_42, v5);
                        v9 = (uint64_t)local_42;
                        v8 = *(uint8_t *)v9;
                        break;
                    case 3:
                        sub_14437fd10(local_43, v5);
                        v10 = (uint64_t)local_43;
                        v8 = *(uint8_t *)v10;
                        break;
                    default:
                        __unreachable();
                    }
                    if ((v8 & 1) == 0) {
                        return;
                    }
                }
            }
        }
        for (;;) {
            v11 = (uint32_t)v1 + 1;
            if (v11 >= a1) {
                if (v11 == a1) {
                    return;
                }
                v1 = v11;
            } else {
                if (*(uint32_u *)(a2 + (uint64_t)v11 * 88) != 0) break;
                v1 = v11;
            }
        }
        v1 = v11;
    }
}

void sub_144f846e0(void *a1, struct s_144f846e0_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (void *)a2->f0x18_64;
    sub_144e46d90(*(uint64_u *)v1, local_38);
    sub_144f84a10(&local_59, &local_58, a2->f0x40_32, local_38);
    v2 = local_59;
    *(uint8_t *)a1 = v2;
    if ((v2 & 1) != 0) {
        local_48 = local_58;
        sub_144f84750(a2->f0x14_32, v1, &local_48);
    }
    return;
}
