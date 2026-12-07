#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace7f0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632e9e0 *sub_142ace7f0(void)
{
    struct class_14632e9e0 *v1;

    v1 = (struct class_14632e9e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = ((struct class_14632e9e0_vtbl *)((void *)&g_14632e9e0));
    }
    return v1;
}

void sub_142ace830(uint64_t a1, struct class_14632e9e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)a2))->ctor();
        a2->vt = ((struct class_14632e9e0_vtbl *)((void *)&g_14632e9e0));
    }
    return;
}
