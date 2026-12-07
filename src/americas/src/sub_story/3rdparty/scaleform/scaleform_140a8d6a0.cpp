#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_140a8d6a0(uint64_t a1, uint32_t a2, struct s_140a8d6a0_2 *a3)
{
    struct s_140a8d6a0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    v256_t v5;
    uint8_t local_28[8];

    v1 = (struct s_140a8d6a0_32 *)sub_145310cd0(a1);
    if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v1) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0) {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_28)), a2);
            if (*(uint8_t *)local_28 != 0) {
                v2 = *(uint32_u *)&local_28[4];
                if (v2 != -1) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf29(v2, a3);
                    return 1;
                }
            }
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(v256_u *)(((char *)((void *)v1)) + 64);
    a3->f0x20_64 = v1->f0x60_64;
    a3->f0x28_64 = v1->f0x68_64;
    *(v256_u *)a3 = v5;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    return 0;
}
