#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141945380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int32_t sub_141945380(struct class_1466ae8a0 *a1, struct s_141945380_1 *a2)
{
    uint64_t rsi;
    struct s_141945380_32 *v1;
    struct s_144ec3c60_0 *v2;
    uint32_t v3, v5;
    struct s_141945380_33 *v4;
    uint128_t local_28;

    v1 = (struct s_141945380_32 *)sub_144f855e0(a2->f0x9c_32);
    if (v1 == NULL || v1->f0x1e0_8 == 31) {
        local_28 = *(uint128_t *)((void *)a1 + 608);
        v2 = (struct s_144ec3c60_0 *)sub_140f3a890(&local_28);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v3;
        }
        v4 = (struct s_141945380_33 *)sub_144ec3c60(v2, a2);
        if (v4 == NULL) {
            return v3;
        }
        v5 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v5 != 0) {
            if (v5 != 1) {
                if (v5 != 2) {
                    if (v5 == 3 && (int32_t)v4->f0x8_32 >= 4) {
                        return v3;
                    }
                } else if ((int32_t)v4->f0x8_32 >= 3) {
                    return v3;
                }
            } else if ((int32_t)v4->f0x8_32 >= 2) {
                return v3;
            }
        } else if ((int32_t)v4->f0x8_32 > 0) {
            return v3;
        }
        v3 = 0;
    } else {
        v3 = (rsi & 0xffffffffffffff00) | 1;
    }
    return v3;
}
