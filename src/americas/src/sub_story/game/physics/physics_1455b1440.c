#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b1440.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfaf0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40c40.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_1447c22e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e34f50.h"
#include "americas/src/sub_story/game/audio/audio_145022ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1455b1440(struct s_1455b1440_0 *a1, uint128_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_1455b1440_32 *v1;
    uint64_t v2, v3, v6, v7, v8, v10, v14, v17, v19, v25;
    uint16_t v4, v12, v15;
    struct s_1455b1440_33 *v5;
    uint32_t v9, v24;
    void *v11, *v21;
    uint8_t v13;
    v256_t v16;
    struct s_1455b1440_38 *v18;
    struct s_1447c22e0_0 *v20;
    uint128_t v22, v23;
    uint8_t local_128[32];
    uint8_t local_108[64];
    uint8_t local_c8[64];
    uint64_t local_88;
    uint8_t local_80[40];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (struct s_1455b1440_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x51a_8 & 0x10) != 0) {
        if (a1->f0x156_8 != 1) {
            *(uint64_u *)local_108 = 0;
            *(uint64_u *)&local_108[8] = 0xffffffff00000000;
            *(uint16_u *)&local_108[16] = 18;
            sub_1402b4400(a1, local_108);
            v2 = (uint64_t)local_128;
        } else {
            sub_1405dfaf0(a1->f0x20_64);
            v2 = (uint64_t)local_128;
        }
        v1->f0x51a_8 = v1->f0x51a_8 & 0xef;
        v3 = v2 + 32;
    } else {
        v3 = (uint64_t)local_108;
    }
    v4 = v1->f0x1d4_16;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1455b1440_33 *)v1->f0x1d8_64;
    v6 = (uint32_t)v4 * 48;
    __chkstk();
    v7 = v3 - v6;
    v8 = v4;
    v9 = 0;
    v10 = v4;
    do {
        v11 = (void *)v1->f0x1e8_64;
        v12 = v5->f0x2_16;
        v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(v11 == NULL);
        if (v12 != 0xffff) {
            v8 = (uint32_t)v6;
        } else {
            v8 = (v8 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)v8 != 0) goto continue_b6;
        v13 = a1->f0x1c_8 & 4;
        *(ptr_u *)&local_80[32] = a1;
        if (v13 != 0) {
            sub_144e25ab0(*(uint64_u *)&local_80[32], &local_88, (uint32_t)(int16_t)v5->f0x6_16);
            v14 = local_88;
            *(uint64_u *)&local_80[24] = v14;
            sub_1406a2ab0(local_80, v14);
            if (*(uint64_u *)local_80 != 0) {
                v15 = (uint16_t)sub_140193d70(*(uint64_u *)&local_80[32], *(uint64_u *)&local_80[24], 1);
                if (v15 == 0xffff) {
                    *(uint16_u *)&local_80[24] = 0xffff;
                } else {
                    *(uint16_u *)&local_80[24] = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_80[32] + 424) + 40) + ((uint32_t)((uint64_t)v15 * 5) << 4) + 72);
                }
                sub_144e34f50(v1, local_c8, 1, v5);
                sub_14536c710(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_80[32] + 424) + 64), local_108, *(uint16_u *)&local_80[24], local_c8);
                v16 = *(v256_u *)local_108;
                *(v256_u *)&local_c8[32] = *(v256_u *)&local_108[32];
                *(v256_u *)local_c8 = v16;
                v17 = sub_145022ec0(local_80);
                if (v17 == 0) {
                    v18 = (struct s_1455b1440_38 *)((uint64_t)*(uint8_t *)&local_80[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_80 + 48) + 24));
                } else {
                    v18 = (struct s_1455b1440_38 *)(v17 + 16);
                }
                if (v18->f0x1ac_8 == 4) {
                    v19 = sub_145022ec0(local_80);
                    if (v19 == 0) {
                        v20 = (struct s_1447c22e0_0 *)((uint64_t)*(uint8_t *)&local_80[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_80 + 48) + 24));
                    } else {
                        v20 = (struct s_1447c22e0_0 *)(v19 + 16);
                    }
                    sub_1447c22e0(v20, local_c8);
                }
                sub_140f40c40(local_80, local_108, local_c8, a2);
                ((void (*)(FD_ANYARGS))sub_1406a2840)(local_80,   &v6);
                v8 = __clobbered_rdx;
                a1 = *(ptr_u *)&local_80[32];
                goto continue_b6;
            }
            sub_1406a2840(local_80);
        }
        v21 = v11 + ((uint32_t)v12 << 6);
        v22 = *(uint128_t *)(v21 + 32);
        v23 = *(uint128_t *)v21;
        v24 = *(uint32_u *)(v21 + 28) & 0xffffff00;
        v8 = *(uint64_u *)(v21 + 16);
        v25 = v7 + (uint64_t)v9 * 48;
        *(uint32_u *)(v25 + 24) = *(uint32_u *)(v21 + 24);
        *(uint64_u *)(v25 + 16) = v8;
        *(uint128_t *)v25 = v23;
        *(uint32_u *)(v25 + 28) = v24;
        *(uint128_t *)(v25 + 32) = v22;
        v6 = v24;
        a1 = *(ptr_u *)&local_80[32];
        v9 = v9 + 1;
    continue_b6:
        v5 = (void *)v5 + 10;
        v10 = v10 - 1;
    } while (v10 != 0);
    if (v9 != 0) {
        *(uint8_t *)(v7 - 16) = 1;
        sub_144e2a370(a1, 1, v7, v9, __unset(stack_28));
    }
    return;
}
