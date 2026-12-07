#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7e5f0.h"
#include "americas/src/sub_story/game/scene/scene_140344f00.h"

struct s_144e7e5f0_0 *sub_144e7e5f0(struct s_144e7e5f0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = a1->f0x38_8;
    a1->f0x38_8 = ((1 << (a2 & 7)) & (-a3 ^ v1)) ^ v1;
    return a1;
}
