#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ccda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402b5680.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d7430__vf4(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    void *v1;
    struct s_1442ccda0_32 *v2;
    uint64_t v3, v4, v5;
    int32_t v6, v7;

    v1 = a3 + (uint64_t)*(uint32_u *)a3 * 2520 + 16;
    v2 = (struct s_1442ccda0_32 *)sub_144e6ea00(a2, 0);
    sub_1402b5680(v1, 0x73f30f16);
    v3 = sub_14079f7c0(v2->f0x9c_32);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    sub_1402b5680(v1, 0x1c83c590);
    v4 = sub_144d9f7c0(v2->f0x9c_32);
    if (v4 == 0) {
        sub_1402b5680(v1, 0x29ea1a02);
        v5 = 0xba886017;
        return sub_1402b5680(v1, v5);
    }
    v6 = *(uint32_u *)(v4 + 3752);
    if (v6 == 0) {
        sub_1402b5680(v1, 0x29ea1a02);
        v5 = 0xba886017;
        return sub_1402b5680(v1, v5);
    }
    v7 = *(uint32_u *)(v4 + ((int64_t)v6 << 2) + 3736);
    if (v7 < 0) {
        sub_1402b5680(v1, 0x29ea1a02);
        v5 = 0xba886017;
        return sub_1402b5680(v1, v5);
    }
    if (v7 == 3) {
        v5 = 0x29ea1a02;
        return sub_1402b5680(v1, v5);
    }
    if (v7 != 2) {
        return (uint64_t)(uint32_t)v7;
    }
    v5 = 0xba886017;
    return sub_1402b5680(v1, v5);
}
