#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143be2840.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427504f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144fc3ae0.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/audio/audio_1455056b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143be2840(struct s_143be2840_0 *a1, uint128_t a2)
{
    void *v1, *v2, *v13;
    struct s_143be2840_32 *v3, *v6;
    uint64_t v4, v12, v17, v18, v22, v23;
    uint32_t v5, v7;
    uint128_t v8, v9, v10, v11, v14, v15, v16, v19, v20;
    struct s_140740520_0 *v21;
    uint8_t local_2120[16];
    uint8_t local_2108[208];
    uint8_t local_2038[8192];

    __chkstk();
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    VCALL(v1, 104)(v1);
    v2 = v1 + 56;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = 0;
    } else if ((*(uint8_t *)(v1 + 49) & 1) != 0) {
        v4 = 0;
    } else if (v3->f0x156_8 != 1) {
        v4 = 0;
    } else {
        v4 = (v3->f0x1a_8 & 0x20) == 0;
    }
    sub_1427504f0(v1, v4);
    sub_144fc3ae0(a1);
    VCALL(a1, 8)(a1, a2);
    if (a1->f0x14c_32 != 0) {
        sub_1455056b0(a1);
    }
    sub_143be2a80(a1);
    v5 = a1->f0x208_32;
    if (((uint8_t)v5 & 0x40) == 0) {
        return;
    }
    v6 = *(ptr_u *)v2;
    if (v6 == NULL) {
        v7 = v5;
        a1->f0x208_32 = v7 & 0xffffffbf;
        return;
    }
    v8 = *(uint128_t *)((void *)v6 + 80);
    v9 = *(uint128_t *)((void *)v6 + 128);
    v10 = *(uint128_t *)((void *)v6 + 96);
    v11 = *(uint128_t *)((void *)v6 + 112);
    v12 = *(uint64_u *)&g_14abbf348;
    v13 = *(ptr_u *)(v6->f0x8_64 + 32);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = *(uint128_t *)(v13 + 32);
    v16 = v_fadd32x4(v15, *(uint128_u *)(v13 + 48));
    v17 = v6->f0xf8_64;
    v18 = v6->f0x100_64;
    *(uint32_u *)&local_2108[128] = 4;
    *(uint128_t *)local_2108 = v8;
    *(uint128_t *)&local_2108[16] = v10;
    *(uint128_t *)&local_2108[32] = v11;
    v19 = v_fmul32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = (uint32_t)v19;
    *(uint128_t *)&local_2108[48] = v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v9))));
    *(uint128_t *)&local_2108[64] = v_fsub32x4(v15, v19);
    *(uint64_u *)&local_2108[144] = v18;
    *(uint64_u *)&local_2108[152] = 0;
    *(uint64_u *)&local_2108[160] = v17;
    *(uint8_t *)&local_2108[168] = 6;
    *(uint32_u *)&local_2108[172] = 0;
    *(uint16_u *)&local_2108[176] = 1;
    *(ptr_u *)&local_2108[200] = local_2038;
    *(uint64_u *)&local_2108[192] = 1024;
    sub_1453b1680(local_2120, v12, local_2108);
    v21 = *(ptr_u *)&local_2120[8];
    v22 = sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_2120 + 0x141a8), v21);
    while (v22 != 0) {
        v22 = sub_140740520(v21);
    }
    sub_140740bc0(local_2120);
    *(uint32_u *)&local_2108[196] = 0;
    v23 = *(uint64_u *)&local_2108[200];
    if ((uint64_t)local_2038 != v23 && v23 != 0) {
        sub_144d9c130(v23);
    }
    v7 = a1->f0x208_32;
    a1->f0x208_32 = v7 & 0xffffffbf;
    return;
}

void sub_143be2a80(struct s_143be2a80_0 *a1)
{
    struct s_143be2a80_32 *v1;

    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x15c_32) >= 2001) {
        v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
        if (v1 == NULL || v1->f0x156_8 != 1) {
            sub_140152890(a1); return;
        }
    }
    return;
}
