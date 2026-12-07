#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459467a0.h"

struct class_1463d7a70 *sub_1431c5bf0(void)
{
    struct class_1463d7a70 *v1;

    v1 = (struct class_1463d7a70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d36b0 *)((struct class_1463d36b0 *)v1))->ctor();
        v1->vt = ((struct class_1463d7a70_vtbl *)((void *)&g_1463d7a70));
    }
    return v1;
}
