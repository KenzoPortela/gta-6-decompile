#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1c560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/script/script_141044ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141044f20.h"
#include "americas/src/sub_story/game/script/script_141044f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1c100.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

int32_t class_1463764a0::vf19(void *a2, struct s_1406604a0_0 *a3)
{
    uint128_t v1, v8, v9;
    struct s_142d1c560_32 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_144ef3e20_0 *v5;
    struct s_142d1c560_33 *v6;
    v256_t v7;
    int32_t v10;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[96];

    v1 = this->f0x3c_32;
    v2 = ((struct s_140358ae0_32 *)(*(ptr_u *)a2));
    local_108 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_141044f30(((struct s_140082520_32 *)(local_b8)));
    v3 = sub_14072fa90(((void *)(v2->f0x2a070_64)));
    if ((int32_t)v3 < 1) {
        return v3;
    }
    v4 = 0;
    do {
        v5 = (struct s_144ef3e20_0 *)sub_14072fc80(v2->f0x2a070_64, v4);
        if (v5 == NULL) goto continue_b5;
        v6 = (struct s_142d1c560_33 *)sub_144ef3e20(v5);
        if (v6 != NULL) {
            v7 = *(v256_u *)(((char *)((void *)v6)) + 64);
            *(v256_u *)&local_f8[16] = *(v256_u *)(((char *)((void *)v6)) + 80);
            *(v256_u *)local_f8 = v7;
            v8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
            sub_141044ef0(((struct s_140082520_32 *)(local_b8)), local_f8, &local_108, 2);
            ((struct class_1463720d0 *)(this))->sub_141044f20(((struct s_140660330_0 *)(local_b8)), v6->f0x9c_32, a3);
        }
    continue_b5:
        v10 = v4 + 1;
        v3 = sub_14072fa90(((void *)(v2->f0x2a070_64)));
        v4 = v10;
    } while ((int32_t)v4 < (int32_t)v3);
    return v3;
}
