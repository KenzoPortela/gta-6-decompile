#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7e890.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int32_t sub_141f7e890(struct s_141f7e890_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0xc0_16 != 14) {
        if ((uint8_t)sub_144f40600(a1->f0x9c_32) == 0) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x20_64 == 0);
        }
    }
    return v1;
}
