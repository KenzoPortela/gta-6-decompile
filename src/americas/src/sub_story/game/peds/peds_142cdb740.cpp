#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdb740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458c6030.h"

struct class_14635d490 *sub_142cdb740(void)
{
    struct class_14635d490 *v1;

    v1 = (struct class_14635d490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14634ee50 *)((struct class_14634ee50 *)v1))->ctor();
        v1->vt = ((struct class_14635d490_vtbl *)((void *)&g_14635d490));
    }
    return v1;
}
