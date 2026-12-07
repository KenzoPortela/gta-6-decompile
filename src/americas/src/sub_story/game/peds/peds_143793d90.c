#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143793d90.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

int32_t class_14650d440__vf5(uint64_t a1, struct s_143793d90_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3;
    struct s_143793d90_33 *v2;
    struct s_143793d90_34 *v4;

    v1 = *(uint32_u *)(sub_140a21e10(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = (struct s_143793d90_33 *)sub_1401b01d0(v1);
    v3 = (rbx & 0xffffffffffffff00) | 2;
    if (v2 != NULL) {
        v4 = (struct s_143793d90_34 *)v2->f0x10_64;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 11)   != 0) {
                v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - v4->f0x1f5_8);
            }
        }
    }
    return v3;
}
