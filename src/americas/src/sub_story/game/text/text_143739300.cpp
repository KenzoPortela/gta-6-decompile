#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143739300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_142e8f890.h"
#include "americas/src/sub_story/game/text/text_1437392c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

uint64_t class_1464ed410::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_143739300_32 *v2;

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_143739300_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 != NULL) {
        v2 = (struct s_143739300_32 *)sub_14526f780(v2->f0x9c_32);
        if (v2 != NULL) {
            return sub_142e8f890(((struct s_140003a10_33 *)(((char *)((void *)v2)) + 5408)));
        }
    }
    return (uint64_t)v2;
}
