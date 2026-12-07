#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c8e0f0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/script/script_140c95b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f307b0.h"
#include "americas/src/sub_story/game/animation/animation_1452202a0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_140c8e0f0(struct s_140c8e0f0_0 *a1, uint32_t a2, uint32_t a3, int32_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm3;
    uint8_t v1;
    uint16_t v2;
    struct s_140c8e0f0_32 *v3;
    int32_t v4, v5, v9, v12;
    uint64_t v6, v7, v8, v10, v13;
    int64_t v11;
    void *v14;
    uint32_t v15, v16;
    struct s_140c95b70_0 *v17;
    uint8_t local_58[32];

    v1 = a5;
    if (a1->f0x399e_8 == 0) {
        sub_143f307b0(a1);
    }
    v2 = a1->f0x3950_16;
    a1->f0x3994_32 = a3;
    v3 = (struct s_140c8e0f0_32 *)a7;
    v4 = v2 < 460 ? (uint32_t)v2 : 460;
    v5 = a3 + a4;
    a1->f0x3998_32 = a4 < 0 ? v4 : (v5 >= v4 ? v4 : v5);
    a1->f0x39a5_8 = v1;
    v6 = a1->f0x38f8_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a1 + 0x38a7) & 0xfffffffffffffff0);
        xmm3 = __clobbered_xmm3;
    }
    v7 = v3->f0x0_64;
    if (v7 == 0) {
        v8 = v3->f0x8_64;
        if (v8 == 0) {
            *(uint128_u *)&a1->f0x38e8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 0x38a7) & 0xfffffffffffffff0) = v8;
            a1->f0x38e8_64 = (uint64_t)sub_1406127e0;
            a1->f0x38f0_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x38f8_64 = 0;
    } else {
        ((fn_t)v3->f0x10_64)(((uint64_t)a1 + 0x38a7) & 0xfffffffffffffff0, v7);
        a1->f0x38e8_64 = v3->f0x8_64;
        a1->f0x38f0_64 = v3->f0x10_64;
        a1->f0x38f8_64 = v3->f0x18_64;
        xmm3 = __clobbered_xmm3;
    }
    sub_1452202a0(a1);
    a1->f0x398c_32 = 0x8000;
    v9 = a1->f0x3844_32;
    if (v9 >= 1) {
        v10 = 2;
        v11 = 0;
        v12 = v9;
        do {
            v13 = a1->f0x3848_64 + v10;
            if (*(uint8_t *)v13 == 1 && *(uint8_t *)(v13 - 2) == 1) {
                a1->f0x3988_32 = a1->f0x3988_32 + 1;
                v12 = a1->f0x3844_32;
            }
            v11 = v11 + 1;
            v10 = v10 + 3;
        } while (v11 < v12);
    }
    if (a1->f0x39a5_8 != 0 && *(uint8_t *)(a1->f0x18_64 + 4020) == 1) {
        a1->f0x3988_32 = a1->f0x3988_32 + 1;
    }
    v14 = (void *)a6;
    if (a1->f0x3988_32 != 0) {
        v15 = 0;
        a1->f0x3990_32 = v15;
    } else if (a1->f0x398c_32 != 0) {
        v16 = 1;
        a1->f0x3990_32 = v16;
    }
    a1->f0x39a4_8 = 1;
    v17 = (struct s_140c95b70_0 *)a1->f0x3960_64;
    *(v256_u *)local_58 = *(v256_u *)v14;
    sub_140c95b70(v17, (uint8_t)a2, local_58, xmm3);
    return;
}
