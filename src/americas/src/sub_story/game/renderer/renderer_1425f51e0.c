#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f51e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_140b2b510.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/peds/peds_141437160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c13070.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1425f51e0(void *a1, struct s_1425f51e0_1 *a2, struct s_1425f51e0_2 *a3)
{
    uint64_t v1, v10;
    uint8_t v2;
    struct s_1425f51e0_32 *v3;
    uint32_t v4, v5;
    uint128_t v6, v7, v8;
    float v9;
    uint8_t local_70[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return;
    }
    if (a3 != NULL) {
        *(uint128_u *)local_70 = 0;
        v1 = sub_1401a8c80(a2, a3, 0, 0xffffffff, 0, *(uint64_u *)local_70, __unset(stack_38), 0);
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = ((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32;
        if ((uint8_t)v1 == 0) {
            v5 = v4 << 2;
            if ((((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v5 >> 5) << 2))) != 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_141437160() != 0) {
        local_58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_58, &local_38);
        v6 = v_fsub32x4(*(uint128_t *)a1, local_38);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = ((int32_t (*)(FD_ANYARGS))sub_141c13070)(!(25.0f >= v9) ? (!(625.0f >= v9) ? (uint32_t)0xe24d9586 : 0x4a0a5d89) : 0x116489f8, __noarg);
        if ((uint32_t)v10 != 0) {
            sub_140b2cb00((uint32_t)v10, 0, 0, 1.0f, 0);
            local_48 = *(uint128_t *)a1;
            sub_140b2bdb0((uint32_t)v10, &local_48, 1.0f, 0, 0, 0x1000000);
        }
    }
    return;
}
