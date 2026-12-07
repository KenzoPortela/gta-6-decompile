#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409622b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_14542d470.h"

void sub_1409622b0(struct s_1409622b0_0 *a1)
{
    struct s_1409622b0_33 *v1;
    void *v2;

    v1 = *(ptr_u *)(a1->f0x8_64 + 32);
    if (v1->f0x10_8 == 6) {
        v2 = (void *)v1->f0x88_64;
        if (v2 != NULL) {
            sub_14542d470(v2, v1->f0x9a_16, (void *)a1 + 248, (void *)a1 + 256); return;
        }
    }
    return;
}
