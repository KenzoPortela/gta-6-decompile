#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143781420.h"
#include "americas/src/sub_story/game/audio/audio_14129b880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf4b0.h"

struct class_146509b30 *sub_143781420(void)
{
    struct class_146509b30 *v1;

    v1 = (struct class_146509b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146509b30 *)(v1))->ctor();
    }
    return v1;
}
