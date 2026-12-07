#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141125bd0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"

uint64_t class_146216120::vf34()
{
    uint64_t rax;
    int32_t v1;
    struct s_141125bd0_32 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = this->f0xac_32;
    if (v1 > 448) {
        if (v1 == 468 || v1 == 449) {
            v2 = (struct s_141125bd0_32 *)this->f0xb0_64;
            if (v2 != NULL) {
                v3 = ((int32_t)(v2->f0xd0_32 << 21) >> 21) - 132;
                if (v3 <= 7) {
                    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | lshr8(163, (uint8_t)v3 & 0x1f);
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
        }
    } else {
        v4 = (rax & 0xffffffffffffff00) | 1;
        if (v1 == 432) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        if (v1 == 442) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
