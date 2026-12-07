#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14581bf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0b0.h"
#include "americas/src/sub_story/game/task/ai_140c3de20.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14581bf90(struct class_1466a8e70 *a1, struct s_14581bf90_1 *a2, struct s_14581bf90_2 *a3)
{
    struct class_1463cd620 *v1;
    void *v2;
    struct s_14581bf90_33 *v3;
    struct s_1452b4ff0_1 *v4;
    uint128_t v5, v6, v7, v8, v11, v12;
    uint64_t v9, v10;
    struct s_14581bf90_35 *v13;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[120];

    v1 = (struct class_1463cd620 *)a1->f0x820_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 208;
    sub_140c3de20((void *)a3 + 7428, v2);
    sub_1402f4040(a1->f0x820_64, 1);
    v3 = (struct s_14581bf90_33 *)sub_144eb7050(v2, 0);
    v4 = (struct s_1452b4ff0_1 *)sub_144eb7050(v2, 1);
    if (v3 != NULL && v4 != NULL) {
        v5 = v_fsub32x4(*(uint128_u *)v4, *(uint128_u *)v3);
        local_138 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_138, &local_e8);
        sub_1452fe1d0(a1, &local_f8);
        v6 = v_fsub32x4(local_f8, local_e8);
        if ((a1->f0x142_8 & 0x20) != 0) {
            v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v7 = v_fmul32x4(v6, v5);
        v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = sub_1452b4ff0(*(uint64_u *)&g_14a9e88c0, v4, v3->f0x14_32);
            sub_1406ee0b0(v2, 0, (void *)v4 + 20, (uint16_t)v9, 0);
            sub_1406ee0b0(v2, 1, (void *)v3 + 20, 0xffff, 0);
        }
    }
    sub_144fe3470(&local_108, a2, 1);
    v10 = sub_14581c250(a1->f0x140_32, a2);
    v11 = local_108;
    VCALL(a2, 142)(a2, &local_118, (a1->f0x140_32 >> 10) & 1);
    sub_1452fe1d0(a1, &local_128);
    local_148 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_148, local_d8);
    v12 = local_118;
    *(uint128_t *)&local_d8[16] = local_128;
    *(uint128_t *)&local_d8[32] = v12;
    *(uint128_t *)&local_d8[48] = v11;
    *(uint64_u *)&local_d8[64] = v10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d8[112] = 0x100000000;
        if (v13->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
    } else {
        *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d8[112] = 0x100000000;
    }
    *(uint32_u *)&local_d8[72] = a3->f0xe88_32;
    sub_14057c110(a1->f0x820_64, local_d8);
    return;
}

uint64_t sub_14581c250(uint32_t a1, struct s_1402fa970_0 *a2)
{
    return sub_1402fa970(a2, a1);
}
