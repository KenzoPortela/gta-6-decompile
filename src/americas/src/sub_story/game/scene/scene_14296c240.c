#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296c240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296b720.h"

void sub_14296c240(struct s_14296c240_0 *a1)
{
    bool v1;
    uint8_t v2;

    v1 = sub_14296ade0(a1->f0x8_64) != 0;
    v2 = v1 | a1->f0x6c_8;
    a1->f0x6c_8 = v2;
    if (!v1) {
        if ((v2 & 1) != 0) {
            a1->f0x58_32 = *(uint32_u *)&g_14abbef40;
        }
        a1->f0x6e_8 = a1->f0x6e_8 & 0x3f;
        a1->f0x6c_8 = v2 | 0x20;
        sub_14296b720(a1);
    }
    a1->f0x5c_32 = *(uint32_u *)&g_14abbef40;
    return;
}
