#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"

struct s_144e7b8c0_0 *sub_144e7b8c0(struct s_144e7b8c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = a1->f0x88_8;
    a1->f0x88_8 = ((1 << (a2 & 7)) & (-a3 ^ v1)) ^ v1;
    return a1;
}
