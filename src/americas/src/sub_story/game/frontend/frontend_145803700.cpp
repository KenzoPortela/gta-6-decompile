#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145803700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145803ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803c00.h"

void sub_145803700(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2;
    uint32_t v3, v4;
    uint8_t local_a8[152];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = a5;
    v4 = a6;
    *(uint32_u *)&local_a8[144] = a4;
    *(uint32_u *)&local_a8[148] = a3;
    *(uint128_u *)&local_a8[24] = v1;
    *(uint128_u *)&local_a8[40] = v2;
    *(uint32_u *)&local_a8[128] = v3;
    *(uint32_u *)&local_a8[132] = v4;
    *(uint64_u *)&local_a8[16] = 0;
    *(uint128_t *)local_a8 = 0;
    *(uint128_t *)&local_a8[64] = 0;
    *(uint32_u *)&local_a8[80] = 0;
    *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
    sub_145803780(((struct s_145803780_0 *)(local_a8)));
    return;
}

void sub_145803780(struct s_145803780_0 *a1)
{
    uint64_t v1, v2, v15, v18, v22;
    struct s_1414a1c90_0 *v3;
    int32_t v4;
    uint32_t v5, v6, v7, v9, v19;
    uint128_t v8, v10, v11, v12, v23;
    struct s_145803780_35 *v13;
    void *v14, *v17, *v21;
    struct s_145803780_36 *v16;
    struct s_145803780_37 *v20;
    struct class_146663950 *v24;
    uint8_t local_2a8[24];
    uint8_t local_288[56];
    uint128_t local_248;
    uint8_t local_238[16];
    uint8_t local_208[160];
    uint8_t local_158[21];
    uint8_t local_140[260];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x28_64;
    v2 = a1->f0x30_64;
    *(uint64_u *)local_238 = v1;
    *(uint64_u *)&local_238[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414a1c90_0 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_238)));
    }
    if ((uint8_t)sub_1414a1c90(v3, 1) == 0) {
        return;
    }
    v4 = a1->f0x94_32;
    if (((v4 != -1) & (v4 < 1)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_2a8[16] = 0;
        *(uint128_t *)local_2a8 = 0;
    }
    sub_145803c00(((struct s_145803c00_0 *)(local_2a8)), a1->f0x84_32);
    v5 = a1->f0x90_32;
    v6 = v5 + 1;
    v7 = (uint32_t)(v5 != -2) + 5;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    sub_141bd6660(((struct s_140003340_34 *)(local_208)), v3);
    if (v7 != *(uint32_u *)&local_208[64]) {
        *(uint32_u *)&local_208[64] = v7;
    }
    if (*(uint32_u *)&local_208[88] != v6) {
        *(uint32_u *)&local_208[88] = v6;
    }
    *(uint32_u *)&local_140[140] = (uint32_t)sub_145803ac0(a1->f0x94_32);
    v8 = *(uint64_u *)&local_2a8[16];
    v9 = a1->f0x80_32;
    *(uint64_u *)&local_288[32] = *(uint64_u *)&local_2a8[16];
    *(uint32_u *)&local_140[60] = v9;
    v10 = *(uint128_t *)local_2a8;
    v11 = *(uint64_u *)&local_208[152];
    *(uint128_u *)&local_288[16] = v10;
    if (((v8 ^ v11) | (v10 ^ *(uint128_u *)&local_208[136])) != 0) {
        v12 = *(uint128_t *)local_2a8;
        *(uint64_u *)&local_208[152] = *(uint64_u *)&local_2a8[16];
        *(uint128_u *)&local_208[136] = v12;
    }
    v13 = (struct s_145803780_35 *)a1->f0x0_64;
    if (v13 != NULL) {
        if ((v13->f0x14_8 & 4) != 0) {
            v14 = (void *)v13->f0x28_64;
        } else {
            v14 = ((char *)((void *)v13)) + 40;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v14,   &v15);
    } else {
        v15 = 0;
    }
    *(uint32_u *)&local_140[248] = v15;
    v16 = (struct s_145803780_36 *)a1->f0x8_64;
    if (v16 != NULL) {
        if ((v16->f0x14_8 & 4) != 0) {
            v17 = (void *)v16->f0x28_64;
        } else {
            v17 = ((char *)((void *)v16)) + 40;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v17,   &v18);
        v19 = v18;
    } else {
        v19 = 0;
    }
    *(uint32_u *)&local_140[252] = v19;
    v20 = (struct s_145803780_37 *)a1->f0x10_64;
    if (v20 != NULL) {
        if ((v20->f0x14_8 & 4) != 0) {
            v21 = (void *)v20->f0x28_64;
        } else {
            v21 = ((char *)((void *)v20)) + 40;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v21,   &v22);
    } else {
        v22 = 0;
    }
    *(uint32_u *)&local_140[256] = v22;
    sub_145071840(((struct s_1400ff690_0 *)(local_288)));
    if ((uint8_t)sub_145803ae0(((struct s_1400ff690_0 *)(local_288)), ((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 64))) != 0) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_288)), ((struct s_1401013c0_1 *)(local_158)), 1.1920929e-7f) == 0) {
            v23 = *(uint128_t *)local_288;
            *(uint64_u *)&local_158[13] = *(uint64_u *)&local_288[13];
            *(uint128_t *)local_158 = v23;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(&local_288[24])));
            *(uint64_u *)&local_140[24] = *(uint64_u *)&local_288[48];
        }
    }
    v24 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
    local_248 = *(uint128_u *)(((char *)((void *)a1)) + 24);
    sub_141a5f680(((struct s_141322e40_0 *)(&local_248)), ((struct s_1400016d0_33 *)(v24)), 48, 0.0, 0, 0, 0, 0, 0);
    return;
}
