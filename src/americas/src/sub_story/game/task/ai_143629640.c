#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143629640.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"

struct s_143629640_0 *sub_143629640(struct s_143629640_0 *a1, uint8_t a2)
{
    sub_140438820((void *)a1 + 32);
    a1->f0x30_64 = 0;
    a1->f0x35_64 = 0;
    a1->f0x3d_8 = a2;
    a1->f0x3e_8 = 0;
    a1->f0x40_32 = 0;
    sub_14288e650(a1);
    return a1;
}
