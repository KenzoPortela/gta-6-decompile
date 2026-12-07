#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c35cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/physics/physics_14300ce30.h"

void sub_143c35cf0(struct s_143c35cf0_0 *a1, struct s_143c35cf0_1 *a2, struct s_143c35cf0_2 *a3)
{
    uint64_t v1, v2, v5, v10, v11, v13, v14;
    struct s_143c35cf0_33 *v3;
    uint32_t v4;
    struct s_143c35cf0_35 *v6;
    struct s_143c35cf0_37 *v7;
    uint16_t v8, v9;
    struct s_143c35cf0_38 *v12;
    void *v15;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[149];

    if (*(uint16_u *)(a3->f0x0_64 + 112) != 64) {
        a1->f0x0_32 = 0;
        return;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_b8 = v1;
    *(uint64_u *)&local_b8[8] = v2;
    if (v1 == 0) {
        a1->f0x0_32 = 0;
        return;
    }
    v3 = (struct s_143c35cf0_33 *)sub_1407ba630(local_b8);
    if (v3 == NULL) {
        a1->f0x0_32 = 0;
        return;
    }
    if (v3->f0x38_64 == 0) {
        a1->f0x0_32 = 0;
        return;
    }
    sub_14300ce30(local_c0, v3, a3->f0x3c_32);
    v4 = *(uint32_u *)local_c0;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        a1->f0x0_32 = 0;
        return;
    }
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        a1->f0x0_32 = 0;
        return;
    }
    v7 = *(ptr_u *)(v6->f0x8_64 + 32);
    if (v7 == NULL) {
        a1->f0x0_32 = 0;
        return;
    }
    if (v7->f0x10_8 == 6) {
        v8 = *(uint16_u *)&local_c0[4];
        if (v8 != 0xfffe) {
            v9 = (uint16_t)sub_1403dc2f0(v6, v8);
            if (v9 == 0xffff || v9 >= v7->f0x9a_16) {
                a1->f0x0_32 = 0;
                return;
            }
            if (*(uint64_u *)(v7->f0x70_64 + ((uint64_t)v9 << 3)) == 0) {
                a1->f0x0_32 = 0;
                return;
            }
        }
    }
    v10 = a3->f0x8_64;
    v11 = a3->f0x10_64;
    *(uint64_u *)local_b8 = v10;
    *(uint64_u *)&local_b8[8] = v11;
    if (v10 == 0) {
        local_c8 = 0xffffffff00000000;
    } else {
        v12 = (struct s_143c35cf0_38 *)sub_1407ba630(local_b8);
        if (v12 == NULL) {
            local_c8 = 0xffffffff00000000;
        } else if (v12->f0x38_64 == 0) {
            local_c8 = 0xffffffff00000000;
        } else {
            sub_14300ce30(&local_c8, v12, a3->f0x38_32);
        }
    }
    v13 = local_c8;
    v14 = *(uint64_u *)local_c0;
    *(uint32_u *)local_b8 = 4;
    *(uint16_u *)&local_b8[4] = 257;
    *(uint8_t *)&local_b8[6] = 0;
    *(uint8_t *)&local_b8[42] = 0;
    *(uint16_u *)&local_b8[40] = 256;
    *(uint64_u *)&local_b8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
    *(uint8_t *)&local_b8[44] = 0;
    *(uint32_u *)&local_b8[52] = 0;
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b8[132] = 0xbf800000;
    *(uint64_u *)&local_b8[140] = 0x3c23d70a;
    *(uint8_t *)&local_b8[148] = 0;
    *(uint64_u *)&local_b8[8] = v13;
    *(uint64_u *)&local_b8[16] = v14;
    *(uint8_t *)&local_b8[128] = 1;
    v15 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint128_t *)&local_b8[96] = *(uint128_t *)((void *)a3 + 24);
    *(uint128_t *)&local_b8[112] = *(uint128_t *)((void *)a3 + 40);
    *(uint32_u *)&local_b8[136] = a3->f0x44_32;
    *(uint32_u *)&local_b8[48] = a3->f0x40_32;
    sub_141236280(v15, a1, local_b8);
    return;
}
