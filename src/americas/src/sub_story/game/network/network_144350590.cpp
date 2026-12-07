#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144350590.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e91a0 *sub_144350590(void)
{
    struct class_1465e91a0 *v1;

    v1 = (struct class_1465e91a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1465e7900 *)((struct class_1465e7900 *)v1))->ctor();
        v1->vt = ((struct class_1465e91a0_vtbl *)((void *)&g_1465e91a0));
    }
    return v1;
}
