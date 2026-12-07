#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144618e20.h"
#include "americas/src/sub_story/game/camera/camera_140d9d190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458f7010.h"

struct class_146648b50 *sub_144618e20(void)
{
    struct class_146648b50 *v1;

    v1 = (struct class_146648b50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466406a0 *)((struct class_1466406a0 *)v1))->ctor();
        v1->vt = ((struct class_146648b50_vtbl *)((void *)&g_146648b50));
    }
    return v1;
}
