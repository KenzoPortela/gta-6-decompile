#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14122d630.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

int32_t class_1461d96f0::vf42()
{
    struct s_14122d670_0 *v1;
    uint64_t v2;
    struct s_14122d630_32 *v3;
    uint8_t v4;

    v1 = (struct s_14122d670_0 *)this->f0x410_64;
    if (v1 != NULL) {
        v2 = sub_14122d670(v1);
        if ((uint32_t)v2 != 3) {
            return v2;
        }
    }
    v3 = (struct s_14122d630_32 *)this->f0x1c8_64;
    if (v3 != NULL) {
        v4 = v3->f0x18_8;
        if (v4 != 3) {
            return (uint64_t)v4;
        }
    }
    return 0;
}

int32_t sub_14122d670(struct s_14122d670_0 *a1)
{
    struct s_14122d670_32 *v1;
    struct s_14122d670_33 *v2;
    uint8_t v3;
    uint32_t v4, v6;
    uint64_t v5;
    struct s_14122d670_34 *v7;
    uint32_t local_14;

    v1 = (struct s_14122d670_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_14122d670_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = v2->f0x38_8;
            if (v3 != 3) {
                v4 = v3;
                goto L_b3;
            }
        }
    }
    local_14 = 0;
    v5 = sub_144e65fc0(v1, 0xeef077f4, &local_14);
    v6 = f32_to_i32_trunc(as_f32(local_14));
    if (((v6 < 5) & (uint8_t)v5) != 1) {
        v7 = (struct s_14122d670_34 *)a1->f0xf0_64;
        if (v7 == NULL) {
            return 3;
        }
        return (uint32_t)v7->f0x90_8;
    }
    v4 = v6;
L_b3:
    if (v4 != 3) {
        return v4;
    }
    v7 = (struct s_14122d670_34 *)a1->f0xf0_64;
    if (v7 == NULL) {
        return 3;
    }
    return (uint32_t)v7->f0x90_8;
}
