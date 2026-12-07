#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cc6660.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463656b0 *sub_142cc6660(void)
{
    struct class_1463656b0 *v1;

    v1 = (struct class_1463656b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)v1))->ctor();
        v1->vt = ((struct class_1463656b0_vtbl *)((void *)&g_1463656b0));
    }
    return v1;
}

void sub_142cc66a0(uint64_t a1, struct class_1463656b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14634dd10 *)((struct class_14634dd10 *)a2))->ctor();
        a2->vt = ((struct class_1463656b0_vtbl *)((void *)&g_1463656b0));
    }
    return;
}
