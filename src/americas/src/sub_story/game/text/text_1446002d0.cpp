#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446002d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3bcb0.h"

struct class_146647710 *sub_1446002d0(void)
{
    struct class_146647710 *v1;

    v1 = (struct class_146647710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146647710 *)(v1))->ctor();
    }
    return v1;
}
