#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144c6edf0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/animation/animation_144c6ec10.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146711fd0::vf40(struct s_140b37f20_1 *a2, uint32_t a3)
{
    void *v1, *v3;
    struct s_144c6edf0_32 *v2;
    v256_t v4;
    uint64_t local_28;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 20) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        v2 = (struct s_144c6edf0_32 *)local_28;
    }
    if (a2->f0x474_f32 * a2->f0x470_f32 >= 0.0f) {
        v3 = (void *)v2->f0x148_64;
        v4 = *(v256_u *)(((char *)(v3)) + 16);
        *(v256_u *)(((char *)((void *)this)) + 224) = *(v256_u *)(((char *)(v3)) + 48);
        *(v256_u *)(((char *)((void *)this)) + 192) = v4;
    }
    return;
}
