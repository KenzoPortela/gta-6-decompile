#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bebb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1458bebe0.h"

struct class_14634ac40 *sub_1458bebb0(void)
{
    struct class_14634ac40 *v1;

    v1 = (struct class_14634ac40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14634ac40 *)(v1))->ctor();
    }
    return v1;
}
