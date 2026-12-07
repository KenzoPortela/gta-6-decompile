#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cde100.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635d000 *sub_142cde100(void)
{
    struct class_14635d000 *v1;

    v1 = (struct class_14635d000 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_14635d000_vtbl *)((void *)&g_14635d000));
    }
    return v1;
}
