#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141011000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/audio/audio_14062fdc0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_141011000(struct s_141011000_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint32_t v1, v3, v6, v8;
    void *v2, *v4;
    uint64_t v5, v7, v10;
    uint128_t v9;

    *(uint32_u *)a3 = 0;
    v1 = (rbp & 0xffffffffffffff00) | 1;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_144e68080(v2) == 0) {
        return v1;
    }
    v3 = a1->f0x2ac_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x2b0_64;
        v5 = (uint64_t)v3 << 3;
        for (;;) {
            if (*(uint32_u *)v4 == a2) {
                v6 = *(uint32_u *)(v4 + 4);
                if (v6 == -1) break;
                return (rbp & 0xffffffffffffff00) | (uint8_t)(v6 == 1);
            }
            v4 = v4 + 8;
            v7 = v5 - 8;
            if (v5 == 8) break;
            v5 = v7;
        }
    }
    v8 = *(uint32_u *)(v2 + 156);
    if (__builtin_expect(!!((uint8_t)sub_1410110b0(v8) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e40610)(v8,   &v9);
        *(uint32_u *)a3 = v9;
        v1 = (rbp & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v9) > 0.4f);
    } else {
        v10 = sub_144e68010(v2);
        v1 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
    }
    return v1;
}

int8_t sub_1410110b0(uint32_t a1)
{
    struct s_1410110b0_32 *v1;
    struct s_1410110b0_33 *v2;

    v1 = (struct s_1410110b0_32 *)sub_144fe39f0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1410110b0_33 *)sub_144ebf7f0(v1->f0x88_64);
        if (v2 != NULL) {
            return (v2->f0xd0_32 & 0x7ff) == 576;
        }
    }
    return 0;
}
