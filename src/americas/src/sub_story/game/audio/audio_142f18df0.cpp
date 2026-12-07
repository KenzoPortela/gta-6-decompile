#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f18df0.h"
#include "americas/src/sub_story/game/audio/audio_1411d2ff0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aa8b0 *sub_142f18df0(void)
{
    struct class_1463aa8b0 *v1;

    v1 = (struct class_1463aa8b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639ca80 *)((struct class_14639ca80 *)v1))->ctor();
        v1->vt = ((struct class_1463aa8b0_vtbl *)((void *)&g_1463aa8b0));
    }
    return v1;
}

void sub_142f18e30(uint64_t a1, struct class_1463aa8b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14639ca80 *)((struct class_14639ca80 *)a2))->ctor();
        a2->vt = ((struct class_1463aa8b0_vtbl *)((void *)&g_1463aa8b0));
    }
    return;
}
