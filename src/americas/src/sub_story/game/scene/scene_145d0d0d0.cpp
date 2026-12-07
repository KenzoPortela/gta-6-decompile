#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d0d0d0.h"
#include "americas/src/sub_story/game/audio/audio_140068800.h"
#include "americas/src/sub_story/game/scene/scene_141e45ca0.h"
#include "americas/src/sub_story/game/task/ai_142d19ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f6dc0.h"

struct class_146376ca0 *sub_145d0d0d0(void)
{
    struct class_146376ca0 *v1;

    v1 = (struct class_146376ca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146370a90 *)((struct class_146370a90 *)v1))->ctor();
        v1->vt = ((struct class_146376ca0_vtbl *)((void *)&g_146376ca0));
    }
    return v1;
}
