#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a3af0.h"
#include "americas/src/sub_story/game/script/script_1416a3b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aa9b0 *sub_1416a3af0(void)
{
    struct class_1463aa9b0 *v1;

    v1 = (struct class_1463aa9b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14639aae0 *)((struct class_14639aae0 *)v1))->ctor();
        v1->vt = ((struct class_1463aa9b0_vtbl *)((void *)&g_1463aa9b0));
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
    }
    return v1;
}
