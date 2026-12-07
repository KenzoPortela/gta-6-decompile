#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144390eb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"

struct s_144390eb0_0 *sub_144390eb0(struct s_144390eb0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    sub_140458ac0(a1, a2, a3, a4);
    a1->f0x48_32 = 2 - (uint32_t)v1;
    return a1;
}
