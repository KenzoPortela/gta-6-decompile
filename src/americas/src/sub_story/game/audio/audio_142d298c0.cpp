#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d298c0.h"
#include "americas/src/sub_story/game/audio/audio_141d04700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14636fc70 *sub_142d298c0(void)
{
    struct class_14636fc70 *v1;

    v1 = (struct class_14636fc70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_14636fc70 *)(v1))->ctor();
    }
    return v1;
}
