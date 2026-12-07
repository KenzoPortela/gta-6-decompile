#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a24fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_144a24fd0(void *a1, struct s_144a24fd0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_144a24fd0_32 *v2;
    uint128_t v3;
    uint32_t v4;
    uint128_t local_78;
    uint8_t local_68[64];

    if (a3 != 0) {
        v1 = a2->f0x30_8;
        if (v1 == 3) {
            v2 = (struct s_144a24fd0_32 *)sub_144fa1050(a2->f0x9c_32);
            if (v2 != NULL) {
                sub_140a8d6a0(v2->f0x8_64, a3, local_68);
                v3 = *(uint128_t *)&local_68[48];
                *(uint128_t *)a1 = v3;
                return;
            }
        }
        if (((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
                sub_14006e840(VCALL(a2, 21)(a2), local_68, a3);
                if (*(uint8_t *)local_68 != 0) {
                    v4 = *(uint32_u *)&local_68[4];
                    if (v4 != -1) {
                        VCALL(a2, 29)(a2, v4, local_68);
                        v3 = *(uint128_t *)&local_68[48];
                        *(uint128_t *)a1 = v3;
                        return;
                    }
                }
            }
        }
    }
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, a1);
    return;
}
