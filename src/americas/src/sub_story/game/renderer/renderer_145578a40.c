#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145578a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"

uint64_t sub_145578a40(struct s_145578a40_0 *a1, uint64_t a2)
{
    *(uint8_t *)&g_149dd8f64 = 1;
    return sub_145003f30(a1->f0x28_64, (a2 & 0xffffffffffffff00) | 1);
}
