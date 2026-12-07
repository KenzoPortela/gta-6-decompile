#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441fa5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab480.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/peds/peds_143ad9d70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_1453333f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_1441fa5e0(void *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1441fa5e0_32 *v1;
    struct s_1441fa5e0_33 *v2;
    struct s_1441fa5e0_34 *v3;
    struct s_1441fa5e0_35 *v4;
    uint32_t v5, v12, v13, v16, v18;
    uint64_t v6, v7, v9, v14, v15, v20;
    void *v8;
    uint128_t v10, v11, v17;
    struct s_143ad9d70_0 *v19;
    uint128_t local_128;
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = (struct s_1441fa5e0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1441fa5e0_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1441fa5e0_34 *)v2->f0x2148_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_1441fa5e0_35 *)sub_14077b010(v3->f0x15348_64, v3->f0x15350_16, 0x330e34ff);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = v4->f0x24_32;
    v6 = (((uint64_t)v5 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v7 = (uint64_t)&local_128 - v6;
    if (v5 != 0) {
        v8 = (void *)v4->f0x28_64;
        v9 = 0;
        do {
            *(uint64_u *)(v7 + (v9 << 3)) = *(uint64_u *)v8;
            v9 = v9 + 1;
            v8 = v8 + 192;
        } while (v5 != v9);
    }
    local_98 = *(uint128_t *)((void *)v1 + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_98, &local_128, 255);
    v10 = *(uint128_t *)((void *)v3 + 0x30650);
    v11 = v_fadd32x4(local_128, *(uint128_u *)((void *)v3 + 0x35a70));
    if (*(uint8_t *)(sub_144f68150() + 119) != 0) {
        v12 = 0x3fc00000;
    } else {
        v12 = 0x40600000;
    }
    local_b8 = v11;
    local_a8 = v10;
    *(uint32_u *)(v7 - 16) = v12;
    sub_1405f6b30(&local_128, &local_a8, &local_b8, 0.75f, __unset(stack_28));
    v13 = v5 < 64 ? v5 : 64;
    v14 = v13 * 48;
    ((void (*)(FD_ANYARGS))__chkstk)((uint8_t)v13);
    v15 = v7 - v14;
    *(uint64_u *)local_c8 = v7;
    *(uint32_u *)&local_d8[8] = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_c8[8] = v5;
    *(ptr_u *)(v15 - 32) = &local_128;
    *(uint32_u *)(v15 - 16) = v13;
    *(uint64_u *)(v15 - 24) = v15;
    sub_1453333f0(local_88, v3, local_c8, local_d8, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v16 = *(uint32_u *)&local_88[8];
    local_78 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    local_68 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    if (v16 == 0) {
        v17 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v18 = movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        return (void *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v18 & 7) == 0));
    }
    v19 = *(ptr_u *)local_88;
    v20 = (uint64_t)v16 * 48 - 48;
    do {
        if ((uint8_t)sub_143ad9d70(v19, a1, &local_78, &local_68) != 0) break;
        v19 = (void *)v19 + 48;
        v20 = v20 - 48;
    } while (v20 != -48);
    v17 = local_68;
    v18 = movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return (void *)(((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v18 & 7) == 0));
}
