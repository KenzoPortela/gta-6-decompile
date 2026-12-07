#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca69d0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671e088 *sub_144ca69d0(void)
{
    struct class_14671e088 *v1;

    v1 = (struct class_14671e088 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14671ce78 *)((struct class_14671ce78 *)v1))->ctor();
        v1->vt = ((struct class_14671e088_vtbl *)((void *)&g_14671e088));
        v1->f0x20_64 = (uint64_t)&g_146720420;
        v1->f0x28_32 = 0;
    }
    return v1;
}

void sub_144ca6a20(uint64_t a1, struct class_14671e088 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671ce78 *)((struct class_14671ce78 *)a2))->ctor();
        a2->vt = ((struct class_14671e088_vtbl *)((void *)&g_14671e088));
        a2->f0x20_64 = (uint64_t)&g_146720420;
        a2->f0x28_32 = 0;
    }
    return;
}
