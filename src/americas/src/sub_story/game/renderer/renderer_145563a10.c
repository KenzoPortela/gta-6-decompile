#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145563a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/scene/scene_140128760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/physics/physics_1424de5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"

void sub_145563a10(void)
{
    uint64_t v1, v5, v7, v9;
    struct s_145563a10_32 *v2;
    uint8_t v3;
    struct s_145563a10_33 *v4;
    uint32_t v6;
    struct s_145563a10_34 *v8;
    void *v10;
    v256_t v11;
    uint128_t v12, v13, v14, v15;
    struct s_140cb6c30_0 *v16;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    if (*(uint32_u *)&g_1499f7024 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1499f7028 + (v1 << 3));
        v3 = v2->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = v4->f0x8_32;
        v6 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v5) << 2;
        v7 = v6 >> 5;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + (v7 << 2)) >> (v6 & 0x1f)) & 1)) goto continue_b7;
        v8 = (struct s_145563a10_34 *)v2->f0x28_64;
        if (v8 == NULL) goto continue_b7;
        v9 = *(uint64_u *)(v2->f0x0_64 + 464);
        if (v9 != (uint64_t)class_1462e68f0__vf58) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v9))(v2, v7, v5)   == 0) goto L_b6;
        } else if (v2->f0xb8_8 == 0) goto L_b6;
        sub_140128760(v8);
        v10 = (void *)sub_144fd4840(v8->f0x16_16);
        if (v10 == NULL) goto continue_b7;
        class_1462e6510__vf70((struct class_1462e6510 *)v2, local_b8);
        v11 = *(v256_u *)((void *)v2 + 64);
        v12 = *(uint128_t *)&local_b8[16];
        *(v256_u *)&local_98[16] = *(v256_u *)((void *)v2 + 80);
        *(v256_u *)local_98 = v11;
        v13 = *(uint128_t *)((void *)v2 + 112);
        local_c8 = v12;
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = *(uint128_t *)local_b8;
        *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
        local_d8 = v15;
        sub_144fd4870(v10, &local_d8, &local_c8, local_98);
        goto continue_b7;
    L_b6:
        v16 = (struct s_140cb6c30_0 *)sub_144fd4840(v8->f0x16_16);
        if (v16 != NULL) {
            sub_140cb6c30(v16, 0xffffffff);
            v8->f0x16_16 = 0xffff;
        }
    continue_b7:
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_1499f7024);
    return;
}
