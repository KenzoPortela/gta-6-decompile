#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145434fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140803420(struct s_140803430_0 *a1)
{
    return sub_140803430(a1);
}

int32_t sub_140803430(struct s_140803430_0 *a1)
{
    uint64_t rbx;
    struct s_140803430_33 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[56];

    v1 = (struct s_140803430_33 *)a1->f0x20_64;
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149251640 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149251640);
        if (*(uint32_u *)&g_149251640 == -1) {
            v3 = sub_145434fb0(0x399bb9c4);
            v4 = v3 != 0 ? v3 + 16 : (uint64_t)&g_14aad4060;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&g_149251630 = 0;
                *(uint128_t *)&g_149251620 = 0;
            }
            *(uint64_u *)&g_149251630 = *(uint64_u *)(v4 + 16);
            *(uint128_t *)&g_149251620 = *(uint128_t *)v4;
            sub_1455db934(&g_149251640);
        }
    }
    if ((uint8_t)sub_144e8f2f0(a1, &g_149251620) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, &g_149251620)   == 0) {
            return v2;
        }
    }
    v5 = v1->f0x60_64;
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, &local_68);
    local_88 = local_68;
    v6 = sub_1408035a0(v5, &local_88, local_58);
    return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 | 2);
}

int8_t sub_1408035a0(uint64_t a1, void *a2, void *a3)
{
    struct s_1408035a0_32 *v1;
    uint32_t v2;
    uint128_t v3, v7;
    void *v4, *v6;
    uint64_t v5;
    v256_t v8;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xbc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint128_t *)a2;
    v4 = (void *)v1->f0xc0_64;
    v5 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
    do {
        if (*(uint64_u *)v4 != a1) goto continue_14080360a;
        v6 = v4 + 16;
        v7 = *(uint128_t *)v6;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xbf000000bf000000, 0xbf000000bf000000)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) == 0) {
            v8 = *(v256_u *)v4;
            *(v256_u *)(a3 + 16) = *(v256_u *)v6;
            *(v256_u *)a3 = v8;
            return 1;
        }
    continue_14080360a:
        v4 = v4 + 48;
        v5 = v5 - 48;
    } while (v5 != 0);
    return 0;
}
