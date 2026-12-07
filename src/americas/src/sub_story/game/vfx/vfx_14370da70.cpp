#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14370da70.h"
#include "americas/src/sub_story/game/task/ai_142f35e70.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d9d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_1464fdf70::vf11(uint64_t a2, struct s_142f363d0_32 *a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a3->f0x2b58_32 != 1) {
        v1 = 0;
    } else {
        v2 = sub_144fd53c0();
        v3 = sub_144dc06d0(a3->f0xb180_32, (uint32_t)v2);
        v1 = (uint32_t)v3 < 0x240c8400;
    }
    return v1;
}
