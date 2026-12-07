#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d65770.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"
#include "americas/src/sub_story/game/audio/audio_143608df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479e00 *sub_145d65770(void)
{
    struct class_146479e00 *v1;

    v1 = (struct class_146479e00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        ((struct class_1464856f0 *)((struct class_1464856f0 *)v1))->ctor();
        v1->vt = ((struct class_146479e00_vtbl *)((void *)&g_146479e00));
    }
    return v1;
}
