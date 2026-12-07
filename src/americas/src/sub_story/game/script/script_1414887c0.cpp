#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414887c0.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141800d00.h"
#include "americas/src/sub_story/game/script/script_1419714b0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/animation/animation_1449334e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144933540.h"

void class_146697800::vf17(uint32_t a2, struct s_1414887c0_2 *a3)
{
    if (a2 > 5) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_1419714b0(this, a3); return;
    case 1:
        sub_1419714b0(this, a3); return;
    case 2:
        sub_141af5b20(this, a3); return;
    case 3:
        ((uint64_t (*)(FD_ANYARGS))sub_141800d00)(this, a3->f0x0_32, a3->f0x8_64, &g_14676ee90); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_1449334e0)(this->f0x10_64, this->f0xf78_64, a3->f0x0_32, &g_14676ee90); return;
    case 5:
        sub_144933540(this, a3->f0x0_32); return;
    default:
        __unreachable();
    }
}
