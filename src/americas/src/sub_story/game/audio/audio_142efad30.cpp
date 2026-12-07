#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efad30.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463adc70 *sub_142efad30(void)
{
    struct class_1463adc70 *v1;

    v1 = (struct class_1463adc70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)v1))->ctor();
        v1->f0x20_32 = 0;
        v1->vt = ((struct class_1463adc70_vtbl *)((void *)&g_1463adc70));
        v1->f0x28_64 = 0;
    }
    return v1;
}

void sub_142efad70(uint64_t a1, struct class_1463adc70 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a2290 *)((struct class_1463a2290 *)a2))->ctor();
        a2->f0x20_32 = 0;
        a2->vt = ((struct class_1463adc70_vtbl *)((void *)&g_1463adc70));
        a2->f0x28_64 = 0;
    }
    return;
}
