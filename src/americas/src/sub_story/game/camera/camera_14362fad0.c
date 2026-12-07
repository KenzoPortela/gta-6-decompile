#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362fad0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14362d230.h"
#include "americas/src/sub_story/game/camera/camera_14362f100.h"

void sub_14362fad0(void *a1, uint32_t a2)
{
    struct s_14362fad0_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    sub_14362f100(&local_14, a2);
    v1 = (struct s_14362fad0_32 *)sub_14362d230(local_14);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
