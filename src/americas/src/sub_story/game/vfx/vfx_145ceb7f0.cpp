#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145ceb7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad45b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632dfd0 *sub_145ceb7f0(void)
{
    struct class_14632dfd0 *v1;

    v1 = (struct class_14632dfd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463258e0 *)((struct class_1463258e0 *)v1))->ctor();
        v1->vt = ((struct class_14632dfd0_vtbl *)((void *)&g_14632dfd0));
        v1->f0x28_64 = 0;
    }
    return v1;
}

void sub_145ceb830(uint64_t a1, struct class_14632dfd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463258e0 *)((struct class_1463258e0 *)a2))->ctor();
        a2->vt = ((struct class_14632dfd0_vtbl *)((void *)&g_14632dfd0));
        a2->f0x28_64 = 0;
    }
    return;
}
