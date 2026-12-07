#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a9190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_14129bb30.h"
#include "americas/src/sub_story/game/audio/audio_1412a91d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f75b0 *sub_1412a9190(void)
{
    struct class_1461f75b0 *v1;

    v1 = (struct class_1461f75b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1461f6880 *)((struct class_1461f6880 *)v1))->ctor();
        v1->vt = ((struct class_1461f75b0_vtbl *)((void *)&g_1461f75b0));
    }
    return v1;
}
