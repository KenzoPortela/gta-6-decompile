#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9aa30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140a9aa30(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140a9aad0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 224))(*(uint64_u *)&g_14a924830);
    if ((uint8_t)v1 == 0) {
        *(uint8_t *)&g_14a92d658 = *(uint8_t *)&g_14a92d658 ^ 1;
    }
    return v1;
}

int8_t sub_140a9aaa0(void)
{
    return sub_140a9aab0();
}

int8_t sub_140a9aab0(void)
{
    uint8_t v1;

    sub_144ec8b40();
    v1 = *(uint8_t *)sub_145245a00(sub_1452459f0());
    return v1;
}

void sub_140a9aad0(struct s_140a9aad0_0 *a1)
{
    struct s_1453f1950_0 *v1;
    struct s_140a9aad0_32 *v2;
    struct s_140a9aad0_33 *v3;
    uint32_t v4, v8, v9, v10, v13, v14, v22;
    void *v5, *v23;
    struct s_140a9aad0_35 *v6;
    int32_t v7;
    struct s_140a9aad0_36 *v11;
    struct s_140a9aad0_37 *v12;
    bool v15;
    uint64_t v16, v17, v18, v19;
    struct s_140a9aad0_38 *v20;
    struct s_140a9aad0_39 *v21;
    uint8_t local_98[61];
    uint8_t local_58[60];

    v1 = *(ptr_u *)&g_14a925418;
    if (v1 != NULL) {
        sub_1453f1950(v1, a1);
        v2 = *(ptr_u *)&g_14a925418;
        *(uint128_u *)&local_98[12] = 0;
        *(uint128_t *)local_98 = 0;
        *(uint128_t *)&local_98[32] = 0;
        *(uint128_u *)&local_98[44] = 0;
        *(uint8_t *)&local_98[60] = 1;
        if ((uint8_t)sub_14524dab0(v2, local_98) != 0) {
            v3 = (struct s_140a9aad0_33 *)v2->f0x0_64;
            v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
            *(uint32_u *)&local_98[12] = v4;
            *(uint32_u *)&local_98[8] = v4;
            v5 = *(ptr_u *)local_98;
            if (v5 != NULL) {
                memcpy(g_14a925420 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x3800, v5, 0x3800);
                sub_144e8abd0(local_98);
            }
        }
    }
    v6 = *(ptr_u *)&g_14a92c440;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x50_32;
    if (v7 > -1 || (((*(uint32_u *)&g_14a9437ac << 4) ^ v7) & 0x7ffffff0) == 0) {
        v8 = v7;
    } else {
        v9 = (uint32_t)sub_144f244b0((uint8_t)v6->f0x54_32, (uint32_t)(v7 + 1) & 0xf);
        v10 = atomic_cas32((uint64_t)&v6->f0x50_32, (uint32_t)v7, v9);
        v8 = v9;
    }
    v11 = *(ptr_u *)((void *)v6 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v6->f0x54_32, v8 & 0xf) << 3));
    v12 = *(ptr_u *)(g_14a9253d8 + ((uint64_t)*(uint32_u *)&g_14a92d658 << 3));
    if (v11 != NULL) {
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(a1, 0, v11, local_98, 281);
        }
    }
    if (v12 != NULL) {
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a1->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(a1, 0, v12, local_98, 280);
        }
    }
    a1->f0x121a4_8 = 1;
    v13 = ((uint32_t)v11->f0xc_16 & 0xfff) * v11->f0x8_32;
    v14 = ((uint32_t)v12->f0xc_16 & 0xfff) * v12->f0x8_32;
    v15 = v13 < v14;
    if (v13 != v14) {
        if (!v15) {
            *(uint32_u *)local_98 = 0;
            *(ptr_u *)&local_98[8] = v12;
            *(uint64_u *)&local_98[16] = 0;
            *(uint128_u *)&local_98[32] = 0;
            *(uint128_u *)&local_98[44] = 0;
            *(uint32_u *)local_58 = 0;
            *(ptr_u *)&local_58[8] = v11;
            *(uint64_u *)&local_58[16] = 0;
            *(uint128_u *)&local_58[32] = 0;
            *(uint128_u *)&local_58[44] = 0;
            *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
            *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
            v16 = (uint64_t)local_58;
            v17 = (uint64_t)local_98;
            sub_1452dd400(a1, v16, v17);
        }
    } else {
        *(uint32_u *)local_98 = 0;
        *(ptr_u *)&local_98[8] = v12;
        *(uint32_u *)&local_98[56] = 0xffffffff;
        *(uint64_u *)&local_98[16] = 0;
        *(uint32_u *)local_58 = 0;
        *(ptr_u *)&local_58[8] = v11;
        *(uint32_u *)&local_58[56] = 0xffffffff;
        *(uint64_u *)&local_58[16] = 0;
        *(uint128_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
        *(uint128_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[48] = 0;
        *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
        v18 = (uint64_t)local_58;
        v19 = (uint64_t)local_98;
        sub_1452dd400(a1, v18, v19);
    }
    sub_1453f1950(*(uint64_u *)&g_14a92c440, a1);
    v20 = *(ptr_u *)&g_14a92c440;
    *(uint128_u *)&local_98[12] = 0;
    *(uint128_t *)local_98 = 0;
    *(uint128_t *)&local_98[32] = 0;
    *(uint128_u *)&local_98[44] = 0;
    *(uint8_t *)&local_98[60] = 1;
    if ((uint8_t)sub_14524dab0(v20, local_98) != 0) {
        v21 = (struct s_140a9aad0_39 *)v20->f0x0_64;
        v22 = ((uint32_t)v21->f0xc_16 & 0xfff) * v21->f0x8_32;
        *(uint32_u *)&local_98[12] = v22;
        *(uint32_u *)&local_98[8] = v22;
        v23 = *(ptr_u *)local_98;
        if (v23 != NULL) {
            memcpy(g_14a92c450 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 11), v23, 2048);
            sub_144e8abd0(local_98);
        }
    }
    return;
}
