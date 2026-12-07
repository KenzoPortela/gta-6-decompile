#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038dfc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"

void sub_14038dfc0(struct s_14038dfc0_0 *a1, struct s_14522c4d0_1 *a2, uint8_t a3, uint8_t a4)
{
    v256_t v1;
    void *v2;

    if (a3 == 0) {
        v1 = *(v256_u *)((void *)a1 + 528);
        *(v256_u *)((void *)a2 + 16) = *(v256_u *)((void *)a1 + 544);
        *(v256_u *)a2 = v1;
    } else {
        v2 = (void *)a1->f0x3a0_64;
        sub_14522c4d0(a1, a2, (void *)a1 + 528, VCALL(v2, 11)(v2), a4);
    }
    return;
}
