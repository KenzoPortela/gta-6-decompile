#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b66c20.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_1406d7ad0.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"

uint64_t sub_143b66c20(void *a1)
{
    struct s_1406d7ad0_0 *v1;

    v1 = *(ptr_u *)a1;
    sub_143b5ddf0();
    sub_1406d7ad0(v1);
    return ((uint64_t (*)(FD_ANYARGS))sub_143b5de00)();
}
