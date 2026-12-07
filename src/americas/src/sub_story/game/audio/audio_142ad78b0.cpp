#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ad78b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145a3b590.h"

struct class_146325620 *sub_142ad78b0(void)
{
    struct class_146325620 *v1;

    v1 = (struct class_146325620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146325620 *)(v1))->ctor();
    }
    return v1;
}
