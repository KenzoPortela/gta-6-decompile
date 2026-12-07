#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2d0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

int32_t sub_144fbd200(struct s_144fbd200_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    int64_t v2;
    struct s_144fbd200_34 *v3;
    void *v4;
    struct s_14501bc50_0 *v5;
    uint64_t v6;
    uint64_t local_30;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((int32_t)a1->f0x40_32 < 1) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = (struct s_144fbd200_34 *)sub_144fbd2d0(*(uint64_u *)(*(uint64_u *)(sub_144fbd2b0(a1) + 8) + 144));
        v4 = (void *)a1 + (v2 << 2);
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_30, *(uint16_u *)(v4 + 48), *(uint8_t *)(v4 + 50));
        v5 = (struct s_14501bc50_0 *)local_30;
        v6 = sub_14501bc50(v5);
        if (*(uint8_t *)(v6 + 69) == 1 && (*(uint8_t *)(v6 + 70) & 1) == 0) goto continue_144fbd275;
        if ((*(uint8_t *)(sub_14501bc50(v5) + 72) & 0x20) != 0) goto continue_144fbd275;
        if ((*(uint8_t *)(sub_14501bc50(v5) + 72) & 0x40) == 0) {
            v1 = 0;
            break;
        }
    continue_144fbd275:
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x40_32);
    return v1;
}
