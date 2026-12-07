#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140116100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

int8_t sub_140116100(struct s_144e258f0_0 *a1, uint32_t a2)
{
    struct s_140116100_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_140116100_33 *v3;
    void *v7, *v8, *v11;
    int16_t v9;
    uint128_t v10;
    uint32_t v12, v13, v14;
    uint16_t v15, v16;

    v1 = (struct s_140116100_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140038190(v1, a2);
    v3 = (struct s_140116100_33 *)v1->f0x170_64;
    v4 = sub_144e3f970(v3, (uint16_t)v2);
    v5 = (v4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if ((uint16_t)v2 == 0xffff) {
        return 0;
    }
    if (v3 == NULL) {
        v6 = (int16_t)v2;
        v7 = *(ptr_u *)(v1->f0x1a8_64 + 32);
    } else {
        v6 = (int16_t)v2;
        v8 = (void *)v3->f0x158_64;
        v9 = *(uint16_u *)(v3->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)v2 << 1));
        if (((v8 == NULL) | (v9 == -1)) != 0) {
            return v5;
        }
        v7 = *(ptr_u *)(v1->f0x1a8_64 + 32);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7 + v6 * 112 + 50),   &v10);
        if (as_f32((uint32_t)v10) > *(float_u *)(v8 + (uint64_t)(uint32_t)v9 * 24)) {
            return v5;
        }
    }
    v11 = v7 + v6 * 112;
    v12 = *(uint32_u *)(v11 + 20);
    v13 = *(uint32_u *)(v11 + 24);
    if ((int16_t)v12 >= (int16_t)(v12 + v13)) {
        return 0;
    }
    v14 = v12;
    v15 = v13 - 1;
    for (;;) {
        v5 = sub_144e3f970(v3, (uint16_t)v14);
        v16 = v15 - 1;
        if ((uint8_t)v5 != 0) {
            return v5;
        }
        if (v15 != 0) {
            v14 = v14 + 1;
            v15 = v16;
        } else {
            break;
        }
    }
    return v5;
}
