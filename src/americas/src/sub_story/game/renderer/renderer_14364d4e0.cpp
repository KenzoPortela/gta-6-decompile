#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14364d4e0.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46dd0.h"

struct class_14647cb10 *sub_14364d4e0(void)
{
    struct class_14647cb10 *v1;

    v1 = (struct class_14647cb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_14647cb10 *)(v1))->ctor();
    }
    return v1;
}
