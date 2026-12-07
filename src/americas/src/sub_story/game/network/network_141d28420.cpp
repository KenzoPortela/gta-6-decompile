#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d28420.h"
#include "americas/src/sub_story/game/audio/audio_14004b940.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fc060 *sub_141d28420(void *a1, void *a2)
{
    struct class_1462fc060 *v1, *v2;

    v1 = (struct class_1462fc060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4776, 8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1462fc060 *)(v1))->ctor(*(uint64_u *)a1, *(uint32_u *)a2);
        v2 = v1;
    }
    sub_141cff250(((struct class_146187d60 *)(v2)));
    return v1;
}
