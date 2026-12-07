#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812360.h"
#include "americas/src/sub_story/game/network/network_144351750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458123a0.h"

struct class_1465eb148 *sub_145812360(void)
{
    struct class_1465eb148 *v1;

    v1 = (struct class_1465eb148 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465e5dc0 *)((struct class_1465e5dc0 *)v1))->ctor();
        v1->vt = ((struct class_1465eb148_vtbl *)((void *)&g_1465eb148));
    }
    return v1;
}
