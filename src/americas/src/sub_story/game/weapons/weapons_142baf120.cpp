#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142baf120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145b222b0.h"

struct class_14633ce78 *sub_142baf120(void)
{
    struct class_14633ce78 *v1;

    v1 = (struct class_14633ce78 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14633ce88 *)((struct class_14633ce88 *)v1))->ctor();
        v1->vt = ((struct class_14633ce78_vtbl *)((void *)&g_14633ce78));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return v1;
}
