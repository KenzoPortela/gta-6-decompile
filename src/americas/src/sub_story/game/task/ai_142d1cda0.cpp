#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1cda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_1400682c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/script/script_141044ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141044f20.h"
#include "americas/src/sub_story/game/script/script_141044f30.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"

int32_t class_1463762a0::vf19(void *a2, struct s_1406604a0_0 *a3)
{
    float v1, v2;
    struct s_142d1cda0_32 *v3;
    uint64_t v4;
    uint128_t v5;
    uint32_t v6;
    struct s_144ef3e20_0 *v7;
    struct s_142d1cda0_33 *v8;
    int32_t v9;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint8_t local_e8[96];

    v1 = *(float_u *)&g_1492dcf90;
    v2 = *(float_u *)&g_1492dcf98;
    v3 = ((struct s_140358ae0_32 *)(*(ptr_u *)a2));
    sub_141044f30(((struct s_140082520_32 *)(local_e8)));
    v4 = sub_14072fa90(((void *)(v3->f0x2a070_64)));
    if ((int32_t)v4 < 1) {
        return v4;
    }
    v5 = (uint128_t)as_u32((v2 + v1) * 0.5f);
    v6 = 0;
    do {
        v7 = (struct s_144ef3e20_0 *)sub_14072fc80(v3->f0x2a070_64, v6);
        if (v7 == NULL) goto continue_b5;
        v8 = (struct s_142d1cda0_33 *)sub_144ef3e20(v7);
        if (v8 != NULL) {
            sub_144ffa0a0(v7, local_f8);
            *(uint64_u *)local_128 = 0x3f800000;
            *(uint64_u *)&local_128[8] = 0;
            *(uint64_u *)&local_128[16] = 0x3f80000000000000;
            *(uint64_u *)&local_128[24] = 0;
            local_138 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            *(uint64_u *)&local_128[32] = 0;
            *(uint64_u *)&local_128[40] = 0x3f800000;
            sub_141044ef0(((struct s_140082520_32 *)(local_e8)), local_128, &local_138, 1);
            ((struct class_1463720d0 *)(this))->sub_141044f20(((struct s_140660330_0 *)(local_e8)), v8->f0x9c_32, a3);
        }
    continue_b5:
        v9 = v6 + 1;
        v4 = sub_14072fa90(((void *)(v3->f0x2a070_64)));
        v6 = v9;
    } while ((int32_t)v6 < (int32_t)v4);
    return v4;
}
