#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc0b60.h"
#include "americas/src/sub_story/game/network/network_141221180.h"

struct s_142cc0b60_16 *class_146367db0__vf19(uint64_t a1, struct s_142cc0b60_1 *a2)
{
    struct s_142cc0b60_16 *v1;

    v1 = (struct s_142cc0b60_16 *)a2->f0x108_64;
    if (v1 != NULL) {
        v1->f0x12db_8 = v1->f0x12db_8 & 0xbf;
    }
    return v1;
}
