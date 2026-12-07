#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134a500.h"
#include "americas/src/sub_story/game/network/network_14134a530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658de90 *sub_14134a500(void)
{
    struct class_14658de90 *v1;

    v1 = (struct class_14658de90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_14658de90 *)(v1))->ctor();
    }
    return v1;
}
