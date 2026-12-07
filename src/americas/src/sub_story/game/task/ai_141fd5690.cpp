#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd5690.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068800.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/script/script_141044ef0.h"
#include "americas/src/sub_story/game/script/script_141044f30.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

void class_146370a90::vf19(struct s_141fd5690_1 *a2, struct s_1406604a0_0 *a3)
{
    struct s_141fd5690_32 *v1;
    struct s_141fd5690_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint128_t v6;
    int32_t v7;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[104];

    v1 = (struct s_141fd5690_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    sub_141044f30(((struct s_140082520_32 *)(local_a8)));
    if (v1->f0x30_16 == 0) {
        return;
    }
    v2 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 32));
    v3 = 0;
    do {
        v4 = (uint64_t)v3 << 6;
        v5 = v2->f0x8_64 + v4;
        *(uint128_t *)&local_e8[48] = *(uint128_t *)(v5 + 16);
        v6 = *(uint32_u *)(v5 + 36);
        local_f8 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        sub_141044ef0(((struct s_140082520_32 *)(local_a8)), local_e8, &local_f8, 0);
        ((struct class_1463720d0 *)(this))->sub_1406602a0(((struct s_140660330_0 *)(local_a8)), *(uint32_u *)(v2->f0x8_64 + v4), a3);
        v7 = v3 + 1;
        if (v7 < v2->f0x10_16) {
            v3 = v7;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (v3 != 0 || v2 != NULL);
    return;
}
