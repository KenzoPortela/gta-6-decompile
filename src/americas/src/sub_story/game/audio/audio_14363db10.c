#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14363db10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_141cc3ce0.h"
#include "americas/src/sub_story/game/audio/audio_141d0d3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146482e80 *sub_14363db10(void)
{
    struct class_146482e80 *v1;

    v1 = (struct class_146482e80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146482e80;
        *(uint128_u *)((void *)v1 + 8) = 0;
        sub_141cc3ce0((void *)v1 + 24);
    }
    return v1;
}
