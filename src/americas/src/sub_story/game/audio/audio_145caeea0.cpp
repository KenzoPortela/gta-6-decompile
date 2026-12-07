#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145caeea0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/vfx/vfx_141427ef0.h"

int32_t sub_145caeea0(uint32_t a1, void *a2, struct s_145caeea0_2 *a3)
{
    uint64_t v1, v4;
    struct s_145caeea0_32 *v2;
    int16_t v3;
    uint32_t v5, v8;
    uint16_t v6;
    uint128_t v7;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_141427ef0(a1, a2, a3);
    v2 = (struct s_145caeea0_32 *)a3->f0x38_64;
    if (v2 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2)   != 0) {
        v3 = *(uint16_u *)(v2->f0x1a8_64 + 52);
        if (v3 >= 1) {
            v4 = (uint32_t)((int32_t)v3 + 1);
            do {
                v5 = v4 + 0xfffe;
                v6 = *(uint16_u *)(*(uint64_u *)(v2->f0x1a8_64 + 32) + (int64_t)(int16_t)v5 * 112 + 50);
                local_68 = 0x3f800000;
                local_78 = 0;
                local_90 = 0xffffffff00000000;
                local_98 = (uint64_t)&local_68;
                local_88 = 0;
                __unknown("unlifted vcvtph2ps",   v6,   &v7);
                sub_140295980(v2, v5, insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)v7)), 0, 32), &local_78, local_98, local_90, local_88);
                v8 = (uint32_t)v4 - 1;
                v4 = v8;
            } while (v8 > 1);
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->class_14633e180__vf79_off1();
    return v1;
}
