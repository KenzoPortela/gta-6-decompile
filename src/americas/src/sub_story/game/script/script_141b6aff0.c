#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b6aff0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/renderer/renderer_1417875f0.h"
#include "americas/src/sub_story/game/script/script_141b6b1f0.h"
#include "americas/src/sub_story/game/script/script_141fbc900.h"
#include "americas/src/sub_story/game/audio/audio_1429ee190.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"

void sub_141b6aff0(struct s_141b6aff0_0 *a1, uint32_t a2, struct class_1463cf220 *a3, struct s_141b6aff0_3 *a4)
{
    struct s_141b6aff0_32 *v1;
    uint32_t v2, v5, v6, v13;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v15, v16;
    int32_t v12, v14;
    uint8_t local_c8[12];
    uint8_t local_b8[15];
    uint8_t local_a9[57];
    uint8_t local_61[41];

    v1 = (struct s_141b6aff0_32 *)sub_141b6b1f0(a1, a3->f0x18_32, a3->f0x20_32, a4);
    if (v1 == NULL) {
        return;
    }
    v2 = a4->f0x10_32;
    v3 = sub_1429ee190(a1, v1->f0x0_32, v2);
    v4 = sub_1429ee190(a1, v1->f0x4_32, v2);
    if ((uint32_t)v3 == 7 || (uint32_t)v3 == 2) {
        if ((uint32_t)v4 == 7 || (uint32_t)v4 == 2) {
            sub_1429f4180(a1, v1->f0x0_32, v2, 4);
            sub_1429f4180(a1, v1->f0x4_32, v2, 4);
        }
    }
    v5 = a3->f0x18_32;
    if (v5 != v1->f0x0_32) {
        return;
    }
    v6 = a3->f0x20_32;
    *(uint32_u *)local_c8 = v5;
    *(uint32_u *)&local_c8[4] = v6;
    *(uint32_u *)&local_c8[8] = v2;
    *(uint128_u *)&local_a9[33] = 0;
    *(uint64_u *)&local_a9[49] = 0;
    *(uint128_u *)&local_61[17] = 0;
    *(uint64_u *)&local_61[33] = 0;
    v7 = (uint64_t)local_61 & 0xfffffffffffffff0;
    if (v7 == 0) {
        *(ptr_u *)&local_61[17] = (void *)sub_1429f4520;
        *(ptr_u *)&local_61[25] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_61[33] = (void *)sub_140004380;
        v8 = (uint64_t)local_b8;
        v9 = (v8 + 15) & 0xfffffffffffffff0;
    } else {
        *(ptr_u *)v7 = a1;
        *(uint32_u *)(v7 + 8) = a2;
        *(uint32_u *)(v7 + 12) = v2;
        v10 = *(uint64_u *)&local_a9[49];
        *(ptr_u *)&local_61[17] = (void *)sub_1429f4520;
        *(ptr_u *)&local_61[25] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_61[33] = (void *)sub_140004380;
        if (v10 == 0) {
            v11 = (uint64_t)local_b8;
            v9 = (v11 + 15) & 0xfffffffffffffff0;
        } else {
            v9 = (uint64_t)local_a9 & 0xfffffffffffffff0;
            ((fn_t)v10)(v9);
        }
    }
    if (v9 != 0) {
        *(ptr_u *)v9 = a1;
        *(uint32_u *)(v9 + 8) = a2;
    }
    *(ptr_u *)&local_a9[33] = (void *)sub_1429f47a0;
    *(ptr_u *)&local_a9[41] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_a9[49] = (void *)sub_140004380;
    v12 = a1->f0x24ac0_32;
    if (v12 <= 499) {
        v13 = a1->f0x24ab8_32;
        v14 = v13 != 499 ? v13 + 1 : 0;
        sub_141fbc900((void *)a1 + (int64_t)v14 * 144 + 0x13178, local_c8);
        a1->f0x24ab8_32 = v14;
        a1->f0x24ac0_32 = v12 + 1;
    }
    v15 = *(uint64_u *)&local_61[33];
    if (v15 != 0) {
        ((fn_t)v15)(v7);
    }
    v16 = *(uint64_u *)&local_a9[49];
    if (v16 != 0) {
        ((fn_t)v16)(v9);
    }
    return;
}
