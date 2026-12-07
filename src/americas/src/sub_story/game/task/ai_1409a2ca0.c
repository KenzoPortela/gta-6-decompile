#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409a2ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086500.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/peds/peds_140518c70.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/task/ai_14236d300.h"
#include "americas/src/sub_story/game/task/ai_14236d3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

void sub_1409a2ca0(struct s_1409a2ca0_0 *a1, struct s_1409a2ca0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v16, v17, v29;
    struct s_1409a2ca0_32 *v2;
    struct s_1409a2ca0_33 *v4;
    void *v7, *v11, *v12;
    uint64_t v8, v9, v10, v13, v14, v19, v20, v21, v22, v25, v26, v30;
    struct s_1409a2ca0_34 *v15;
    struct s_1409a2ca0_35 *v18;
    v256_t v23, v24;
    uint8_t v27;
    struct s_1409a2ca0_36 *v28;
    uint32_t local_2dc;
    uint8_t local_2d8[95];
    uint8_t local_278[228];
    uint8_t local_158[20];
    uint8_t local_a8[95];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        if ((uint8_t)sub_145226d60(v1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140518c70() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320d4) == 0) {
        return;
    }
    v2 = (struct s_1409a2ca0_32 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v5 * v4->f0x8_32;
    v9 = sub_144f3aef0(v1);
    if (v9 != 0) {
        v10 = sub_1450e52e0(v9 + 16, 275);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v10, 19)   < 5001) {
            return;
        }
    }
    v11 = v7 + v8;
    v12 = v11 + 156;
    v13 = sub_144f3aef0(*(uint32_u *)v12);
    if (v13 != 0) {
        v14 = sub_1450e52e0(v13 + 16, 275);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v14, 19)   < 5001) {
            return;
        }
    }
    v15 = (struct s_1409a2ca0_34 *)sub_144f68b80(a1->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    sub_140019da0(v15->f0xcc00_32, &local_2dc);
    v16 = local_2dc;
    v17 = *(uint32_u *)sub_140081740(v15, v16);
    v18 = (struct s_1409a2ca0_35 *)sub_1452fb8a0(v17, 0);
    if (v18 != NULL) {
        if (0.0f >= v18->f0xacc0_f32) {
            return;
        }
    }
    *(v256_u *)&local_2d8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2d8[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_2d8[92] = 0;
    *(uint8_t *)&local_2d8[94] = 0;
    sub_144fd5630(local_2d8, a1, 0, 1, 1);
    v19 = sub_14236d3b0(a1->f0x9c_32, local_2d8, v16, 1, 1, 1);
    v20 = sub_140081a30(a1->f0x9c_32, v16, 1, 1, 1);
    v21 = sub_140086500(*(uint32_u *)v12, v16, 1, 1, 1);
    v22 = sub_140081a30(*(uint32_u *)v12, v16, 1, 1, 1);
    if (((uint32_t)v19 == 1 && (uint32_t)v20 == 1) || (uint32_t)v21 != 1 || (uint32_t)v22 != 1) {
        return;
    }
    *(v256_u *)&local_a8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_a8[92] = 0;
    *(uint8_t *)&local_a8[94] = 0;
    sub_144fd5630(local_a8, a1, 0, 1, 1);
    v23 = *(v256_u *)a2;
    v24 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)&local_a8[56] = *(v256_u *)((void *)a2 + 56);
    *(v256_u *)&local_a8[32] = v24;
    *(v256_u *)local_a8 = v23;
    v25 = sub_14236d3b0(a1->f0x9c_32, local_a8, v16, 1, 1, 1);
    v26 = sub_14236d300(a1->f0x9c_32, local_a8, v16, 1, 1, 1);
    if ((uint32_t)v25 != 1 || (uint32_t)v26 != 1) {
        return;
    }
    sub_1407d1e30(local_278);
    *(uint8_t *)&local_278[23] = 1;
    v27 = a1->f0x30_8;
    v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
    v29 = (uint32_t)(((uint64_t)a1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_278[56] = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
    if ((uint32_t)v19 == 1) {
        if (*(uint32_u *)local_2d8 != a2->f0x0_32 || *(uint32_u *)&local_2d8[4] != a2->f0x4_32) {
            *(uint32_u *)&local_158[16] = 0x7b71425c;
        } else {
            *(uint32_u *)&local_158[16] = 0xaed30765;
        }
    } else {
        *(uint32_u *)&local_158[16] = 0xde86fc4;
    }
    if ((uint8_t)sub_140fbd330(v11, local_278)   != 0) {
        sub_141774140(&g_147c320d4, *(uint32_u *)&g_14a94b1f0, *(uint32_u *)&g_14a94af14);
    }
    sub_1403c9020(local_158);
    if (*(uint16_u *)&local_278[226] == 0) {
        return;
    }
    v30 = *(uint64_u *)&local_278[216];
    if (v30 == 0) {
        return;
    }
    sub_144d9c130(v30);
    return;
}
