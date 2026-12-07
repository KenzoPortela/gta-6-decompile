#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a8520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0b0.h"
#include "americas/src/sub_story/game/task/ai_140c3de20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457c7150.h"

void sub_1449a8520(struct class_1466bf8f0 *a1, struct s_1449a8520_1 *a2, struct s_1449a8520_2 *a3)
{
    void *v1, *v2;
    struct s_1449a8520_33 *v3;
    struct s_1452b4ff0_1 *v4;
    uint128_t v5, v6, v7, v8, v11, v12, v13;
    uint64_t v9, v10;
    struct s_1449a8520_35 *v14;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[120];

    v1 = (void *)a1 + 800;
    v2 = (void *)a1 + 592;
    sub_140c3de20((void *)a3 + 7428, v1);
    sub_1402f4040(v2, 1);
    v3 = (struct s_1449a8520_33 *)sub_144eb7050(v1, 0);
    v4 = (struct s_1452b4ff0_1 *)sub_144eb7050(v1, 1);
    if (((v4 == NULL) | (v3 == NULL)) == 0) {
        v5 = v_fsub32x4(*(uint128_u *)v4, *(uint128_u *)v3);
        local_128 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_128, &local_f8);
        v6 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1360), local_f8);
        if ((a1->f0x142_8 & 0x20) != 0) {
            v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v7 = v_fmul32x4(v6, v5);
        v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = sub_1452b4ff0(*(uint64_u *)&g_14a9e88c0, v4, v3->f0x14_32);
            sub_1406ee0b0(v1, 0, (void *)v4 + 20, (uint16_t)v9, 0);
            sub_1406ee0b0(v1, 1, (void *)v3 + 20, 0xffff, 0);
        }
    }
    v10 = sub_14180bcd0(a1, a2);
    sub_144fe3470(&local_108, a2, 1);
    v11 = local_108;
    VCALL(a2, 142)(a2, &local_118, (a1->f0x140_32 >> 10) & 1);
    v12 = *(uint128_t *)((void *)a1 + 1360);
    local_138 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_138, local_e8);
    v13 = local_118;
    *(uint128_t *)&local_e8[16] = v12;
    *(uint128_t *)&local_e8[32] = v13;
    *(uint128_t *)&local_e8[48] = v11;
    *(uint64_u *)&local_e8[64] = v10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(v256_u *)&local_e8[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e8[112] = 0x100000000;
    } else {
        sub_1455db994();
        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(v256_u *)&local_e8[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e8[112] = 0x100000000;
        if (v14->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
    }
    *(uint32_u *)&local_e8[72] = a3->f0xe88_32;
    sub_1457c7150(a1, local_e8);
    sub_14057c110(v2, local_e8);
    return;
}
