#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143793c60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_142de40d0.h"

int32_t class_14650d490__vf5(uint64_t a1, struct s_143793c60_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v3;
    struct s_143793c60_33 *v4;
    struct s_143793c60_34 *v5;

    v1 = a2->f0x8_8;
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != 1) {
        return v2;
    }
    v3 = *(uint32_u *)(sub_140a21e10(*(uint64_u *)a2->f0x0_64, v1) + 156);
    v4 = (struct s_143793c60_33 *)sub_1401b01d0(v3);
    if (v4 != NULL) {
        v5 = (struct s_143793c60_34 *)v4->f0x10_64;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 11)   != 0) {
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_142de40d0(v5, *(uint64_u *)a2->f0x0_64 + 1664));
            }
        }
    }
    return v2;
}
