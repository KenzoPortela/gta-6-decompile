#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1418104b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/network/network_141810670.h"
#include "americas/src/sub_story/game/network/network_141810cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1418104b0(struct s_1418104b0_0 *a1)
{
    uint128_t v1, v2;
    v256_t v3, v4, v7;
    float v5, v6;
    void *v8, *v9;
    int32_t v10;
    uint8_t local_88[96];

    if (*(int32_u *)&g_148ef7ab0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148ef7ab0);
        if (*(uint32_u *)&g_148ef7ab0 == -1) {
            ((struct s_140bbed00_0 * (*)(FD_ANYARGS))sub_140bbed00)(&g_148ef79b0,   &v1,   &v2);
            v3 = concat256_128(v1, v2);
            v4 = v_eq32x8(v3, v3);
            *(v256_u *)g_148ef7a30 = v4;
            *(v256_u *)&g_148ef7a50 = v4;
            *(v256_u *)&g_148ef7a70 = v4;
            *(v256_u *)&g_148ef7a90 = v4;
            sub_1455db934(&g_148ef7ab0);
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&g_148ef79b0, *(uint128_u *)a1)) & 7) == 0) {
        v5 = a1->f0x10_f32;
        v6 = *(float_u *)&g_148ef79c0;
        if (v5 == v6) goto L_b3;
    }
    v7 = *(v256_u *)a1;
    *(v256_u *)&g_148ef79c8 = *(v256_u *)((void *)a1 + 24);
    *(v256_u *)&g_148ef79b0 = v7;
    v8 = (void *)a1 + 56;
    *(uint128_u *)&g_148ef79e8 = *(uint128_u *)v8;
    v9 = (void *)a1 + 72;
    *(uint128_u *)&g_148ef79f8 = *(uint128_u *)v9;
    *(uint32_u *)&g_148ef7a08 = a1->f0x58_32;
    *(uint128_u *)&g_148ef7a0c = *(uint128_u *)&a1->f0x5c_8;
    *(uint64_u *)&g_148ef7a1c = a1->f0x6c_64;
    sub_141380160(local_88);
    *(uint128_t *)local_88 = *(uint128_t *)a1;
    *(uint32_u *)&local_88[20] = a1->f0x10_32;
    *(uint32_u *)&local_88[16] = 32;
    *(ptr_u *)&local_88[88] = (void *)g_148ef7a30;
    *(ptr_u *)&local_88[32] = (void *)&g_148ef79b0;
    *(ptr_u *)&local_88[24] = (void *)sub_141810cd0;
    *(uint128_u *)&local_88[40] = *(uint128_u *)v8;
    *(uint128_u *)&local_88[56] = *(uint128_u *)v9;
    *(uint32_u *)&local_88[72] = a1->f0x58_32;
    *(uint8_t *)&local_88[76] = a1->f0x5c_8;
    *(uint8_t *)&local_88[77] = a1->f0x5d_8;
    *(uint64_u *)&local_88[80] = a1->f0x60_64;
    sub_141810670(local_88);
L_b3:
    v10 = a1->f0x6c_32;
    if (v10 <= 31) {
        a1->f0x70_32 = *(uint32_u *)(g_148ef7a30 + ((int64_t)v10 << 2));
    }
    return;
}
