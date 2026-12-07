#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e0d4f0.h"
#include "americas/src/sub_story/game/network/network_144351750.h"
#include "americas/src/sub_story/game/network/network_1443517f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458123a0.h"

struct class_1465eb138 *sub_145e0d4f0(void)
{
    struct class_1465eb138 *v1;

    v1 = (struct class_1465eb138 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465e5dc0 *)((struct class_1465e5dc0 *)v1))->ctor();
        v1->vt = ((struct class_1465eb138_vtbl *)((void *)&g_1465eb138));
    }
    return v1;
}
