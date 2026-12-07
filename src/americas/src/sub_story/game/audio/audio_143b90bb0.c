#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b90bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/script/script_140c214e0.h"
#include "americas/src/sub_story/game/audio/audio_1417a1380.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_143b90bb0(uint64_t a1, struct s_143b90bb0_1 *a2, struct s_143b90bb0_2 *a3)
{
    struct s_143b90bb0_32 *v1;
    uint64_t v2, v7, v9;
    float v3;
    uint128_t v4, v5;
    uint8_t v6;
    uint32_t v8, v10;
    uint8_t local_38[17];

    v1 = (struct s_143b90bb0_32 *)a2->f0x10_64;
    v2 = sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v1, a2->f0x8_64);
    if (v2 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v2 + 27) == 0) {
        return 0;
    }
    v3 = a3->f0x2a0_f32;
    v4 = v_fsub32x4(*(uint128_u *)v1, *(uint128_u *)((void *)a3 + 656));
    v5 = v_fmul32x4(v4, v4);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v3 * v3) {
        return 0;
    }
    a2->f0x1c_f32 = (float)(int32_t)(uint32_t)*(uint8_t *)(v2 + 28) + a2->f0x18_f32;
    v6 = v1->f0x2c_8;
    if (((v6 < 3) & (v6 != 1)) != 0) {
        ((void (*)(FD_ANYARGS))sub_1417a18e0)((void *)a3 + 112, local_38, (void *)v1 + 20,   &v7);
        if (*(uint8_t *)&local_38[16] == 1) {
            v8 = *(uint32_u *)&local_38[12];
            v7 = v8 & 0xf;
            v9 = (uint64_t)(v8 >> 4) * 144 + *(uint64_u *)local_38 + (v7 << 3);
            *(uint32_u *)(v9 + 16) = v1->f0x14_32;
            *(uint32_u *)(v9 + 20) = a2->f0x1c_32;
        }
    } else {
        v10 = a3->f0x84_32;
        a3->f0x84_32 = v10 + 1;
        *(uint32_u *)((void *)a3 + ((uint64_t)v10 << 2) + 136) = v1->f0x14_32;
        v7 = v10;
    }
    a2->f0x20_32 = a2->f0x1c_32;
    return 1;
}
