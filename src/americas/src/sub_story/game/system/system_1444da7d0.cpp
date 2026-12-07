#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1444da7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141945420.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"

void sub_1444da7d0(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a7;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_u *)a2;
    local_38 = *(uint128_u *)a1;
    sub_1444da850(&local_38, ((struct s_140007b80_0 *)(&local_28)), &local_18, a4, v3, v4, v1, v2, 0);
    return;
}

void sub_1444da850(void *a1, struct s_1444da850_1 *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t v1, v2, v9, v11, v12, v13, v14, v17;
    struct s_141945420_0 *v3;
    float v4;
    uint32_t v5, v6, v7, v16;
    uint8_t v8;
    struct s_1444da850_32 *v10;
    bool v15;
    void *v18, *v19;
    uint8_t local_178[16];
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[212];
    uint128_t local_78;

    *(uint128_t *)local_178 = *(uint128_t *)a3;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_150 = v1;
    *(uint64_u *)&local_150[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141945420_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_150)));
    if (v3 == NULL) {
        return;
    }
    v4 = as_f32(a8);
    v5 = a7;
    v6 = a6;
    v7 = a5;
    if (-200.0f >= *(float_u *)&local_178[8]) {
        *(uint32_u *)&local_178[8] = (uint32_t)sub_140fdba70(*(uint32_u *)local_178, *(uint32_u *)&local_178[4]);
    }
    v8 = a9;
    *(uint32_u *)&local_150[40] = 0;
    *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_150 = (void *)&g_146714220;
    *(uint128_u *)&local_150[48] = 0;
    *(uint32_u *)&local_150[64] = 3;
    *(uint128_u *)&local_150[72] = 0;
    *(uint32_u *)&local_150[88] = 0;
    *(uint32_u *)&local_150[96] = 0;
    *(uint8_t *)&local_150[100] = 0;
    *(uint128_u *)&local_150[104] = 0;
    *(uint32_u *)&local_150[120] = 0;
    *(uint8_t *)&local_150[132] = 0;
    *(uint128_u *)&local_150[136] = 0;
    *(uint32_u *)&local_150[152] = 0;
    *(uint32_u *)&local_150[160] = 0;
    *(uint8_t *)&local_150[164] = 0;
    *(uint128_u *)&local_150[168] = 0;
    *(uint128_u *)&local_150[192] = 0;
    *(uint32_u *)&local_150[208] = 3;
    *(uint64_u *)&local_150[124] = 0xbf800000;
    *(uint8_t *)&local_150[184] = 1;
    *(uint32_u *)&local_150[92] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0x41a0000041a00000, 0x41a0000041a00000), (uint128_t)as_u32(v4));
    *(uint32_u *)&local_150[156] = v5;
    v9 = ((uint64_t)(sub_141945420(v3, local_178, v7 != 2 ? v6 : v6 | 0x400, a4, ((uint64_t)(local_150)))));
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    local_160 = v9;
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v19))->ctor(v3, 2, 0);
            local_158 = (uint64_t)v19;
            local_78 = *(uint128_u *)a1;
            sub_141b7e490(v3, &local_160, &local_158, ((struct s_14007c4d0_32 *)(&local_78)), v8, 0, 204);
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_1444dab10(void *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_u *)a1;
    local_38 = 0;
    sub_1444da850(&local_38, ((struct s_140007b80_0 *)(&local_28)), &local_18, a3, a4, v3, v1, v2, 1);
    return;
}
