#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14237f160.h"
#include "americas/src/sub_story/game/audio/audio_141cf06d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145a7a130.h"

struct class_1461c98a0 *sub_14237f160(void)
{
    struct class_1461c98a0 *v1;

    v1 = (struct class_1461c98a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461c98a0 *)(v1))->ctor_2();
    }
    return v1;
}
