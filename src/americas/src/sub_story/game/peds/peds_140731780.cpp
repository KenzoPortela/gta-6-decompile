#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140731780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1453a8520.h"

uint64_t class_1462eb240::vf3()
{
    void *v1;
    int64_t v2;
    struct s_1453a8520_0 *v3;

    v1 = ((char *)((void *)this)) + 64;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x34_32;
    v3 = (struct s_1453a8520_0 *)this->f0x38_64;
    sub_1453a8520(v3, ((struct s_140001830_35 *)(((char *)((void *)v3)) + v2 * 24)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
