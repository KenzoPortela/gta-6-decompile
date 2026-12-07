#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144383d90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/audio/audio_14436e520.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void *sub_144383d90(void *a1, struct s_144383d90_1 *a2, struct s_14436f070_1 *a3)
{
    uint32_t v1;
    void *v2;

    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    v2 = ((char *)(a1)) + 16;
    ((struct class_146681330 *)((struct class_146681330 *)v2))->ctor();
    sub_14436f070(((struct s_1401b3800_1 *)(v2)), a3);
    return a1;
}
