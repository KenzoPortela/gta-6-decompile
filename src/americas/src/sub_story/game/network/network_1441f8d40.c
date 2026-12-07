#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f8d40.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_1441f8d40(uint32_t a1)
{
    sub_1441f8d60(sub_14510c780(), a1); return;
}

void sub_1441f8d60(struct s_1441f8d60_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0xa4_32 = a2;
    a1->f0xd5_8 = 1;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
    a1->f0xfc_32 = v1;
    a1->f0xeb_8 = 1;
    return;
}
