#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ce190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013adf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355c280.h"
#include "americas/src/sub_story/game/renderer/renderer_1435dd490.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bc9f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1411ce190(struct s_1411ce1a0_0 *a1)
{
    return sub_1411ce1a0(a1);
}

int8_t sub_1411ce1a0(struct s_1411ce1a0_0 *a1)
{
    void *v1, *v8, *v9, *v19, *v23, *v24, *v25, *v29, *v30, *v31;
    uint64_t v2, v4, v5, v6, v11, v22, v27, v35;
    struct s_1411ce1a0_35 *v3, *v14;
    struct s_1411ce1a0_34 *v7, *v21, *v28;
    struct s_145003f30_0 *v10;
    struct s_1411ce1a0_40 *v12;
    struct s_1411ce1a0_41 *v13;
    struct s_1411ce1a0_42 *v15;
    uint8_t v16;
    v256_t v17, v18, v20, v26;
    struct s_145003f30_0 *v32;
    struct s_1411ce1a0_49 *v33;
    struct s_1411ce1a0_50 *v34;
    uint64_t local_828;
    uint64_t local_820;
    uint64_t local_818;
    uint8_t local_810[40];
    uint8_t local_7e8[77];
    uint8_t local_798[1848];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    local_818 = (uint64_t)v3;
    sub_14249d0f0(1, v3, 0x1064448b);
    sub_1452151f0(a1, 74, 0);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 0);
    sub_1400c4de0(0);
    sub_1435dd490();
    v4 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 35);
    v5 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24;
    sub_14355c280(a1->f0x73a0_8 >> 7);
    if ((a1->f0x73a1_8 & 1) != 0) {
        sub_144ff4a70(local_798);
        *(ptr_u *)&local_798[8] = (void *)sub_145383100;
        *(ptr_u *)local_798 = (void *)sub_1455bc9f0;
        sub_14013aae0();
        v6 = v5 + 528;
        sub_144ff4760(*(uint64_u *)v6 + 1248, 3, 1, v4, 1, 0xffffffff, local_798, 0);
        sub_144e55d80(1.0f);
        sub_14013a6f0();
        sub_14013aae0();
        sub_144ff4760(*(uint64_u *)v6 + 1392, 3, 1, v4, 1, 0xffffffff, local_798, 0);
        sub_144e55d80(1.0f);
        sub_14013a6f0();
    }
    sub_1451d17a0(local_798);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8 = (void *)v7->f0x12b8_64;
    local_828 = (uint64_t)v7;
    *(ptr_u *)&local_798[1840] = v8;
    if (v8 != NULL) {
        memcpy(local_798, v8, 1840);
    }
    sub_145005030(63);
    sub_14013a5d0(0, 0);
    v9 = *(ptr_u *)&local_798[1840];
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        memcpy(v9, local_798, 1840);
        sub_144fa3ae0(*(uint64_u *)&local_798[1840]);
        v10 = *(ptr_u *)&local_798[1840];
    }
    v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145003f30(v10, v11);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)&g_148d42248;
    if (v12 != NULL) {
        v13 = (struct s_1411ce1a0_41 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = *(ptr_u *)v2;
            *(uint16_u *)&local_798[4] = v12->f0x16_16;
            *(uint32_u *)local_798 = v12->f0x12_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 1, v13, local_798, 261);
        }
    }
    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_820 = v2;
    if (v15->f0x8_8 == 0) {
        sub_1455db994();
        v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        sub_144ff4a70(local_7e8);
        *(ptr_u *)&local_7e8[8] = (void *)sub_145383100;
        sub_141b92100(local_810, sub_1452db3c0);
        v17 = *(v256_u *)local_810;
        *(uint64_u *)&local_798[32] = *(uint64_u *)&local_810[32];
        *(v256_u *)local_798 = v17;
        if (v16 == 0) {
            sub_1455db994();
        }
    } else {
        sub_144ff4a70(local_7e8);
        *(ptr_u *)&local_7e8[8] = (void *)sub_145383100;
        sub_141b92100(local_810, sub_1452db3c0);
        v18 = *(v256_u *)local_810;
        *(uint64_u *)&local_798[32] = *(uint64_u *)&local_810[32];
        *(v256_u *)local_798 = v18;
    }
    v19 = (void *)*(uint64_t __seg_gs *)0x58;
    v20 = *(v256_u *)local_798;
    v21 = *(ptr_u *)v19;
    v21->f0x1168_64 = *(uint64_u *)&local_798[32];
    *(v256_u *)((void *)v21 + 4424) = v20;
    sub_14013adf0();
    v22 = v5 + 528;
    sub_144ff4760(*(uint64_u *)v22 + 864, 2, 1, v4, 1, 0xffffffff, local_7e8, 0);
    sub_144ff4760(*(uint64_u *)v22 + 912, 2, 1, v4, 1, 0xffffffff, local_7e8, 0);
    sub_144ff4760(*(uint64_u *)v22 + 960, 2, 1, v4, 1, 0xffffffff, local_7e8, 0);
    sub_144e55d80(1.0f);
    sub_1401399d0();
    sub_14013adf0();
    v23 = (void *)(*(uint64_u *)v22 + 1008);
    *(uint8_t *)&local_7e8[76] = 1;
    sub_144ff4760(v23, 2, 1, v4, 1, 0xffffffff, local_7e8, 0);
    sub_144e55d80(1.0f);
    sub_1401399d0();
    sub_14013adf0();
    v24 = (void *)(*(uint64_u *)v22 + 1248);
    *(uint8_t *)&local_7e8[76] = 0;
    sub_144ff4760(v24, 2, 1, v4, 1, 0xffffffff, local_7e8, 0);
    sub_144e55d80(1.0f);
    sub_1401399d0();
    sub_144e72fd0(local_798);
    if (*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = (void *)*(uint64_t __seg_gs *)0x58;
    v26 = *(v256_u *)local_798;
    v27 = local_828 + 4792;
    v28 = *(ptr_u *)v25;
    v28->f0x1168_64 = *(uint64_u *)&local_798[32];
    *(v256_u *)((void *)v28 + 4424) = v26;
    sub_1400c4de0(1);
    sub_1451d17a0(local_798);
    if (*(uint8_t *)(*(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)v27;
    v30 = (void *)local_820;
    *(ptr_u *)&local_798[1840] = v29;
    if (v29 != NULL) {
        memcpy(local_798, v29, 1840);
    }
    sub_145005030(63);
    sub_145215550();
    v31 = *(ptr_u *)&local_798[1840];
    if (v31 == NULL) {
        v32 = NULL;
    } else {
        memcpy(v31, local_798, 1840);
        sub_144fa3ae0(*(uint64_u *)&local_798[1840]);
        v32 = *(ptr_u *)&local_798[1840];
    }
    sub_145003f30(v32, v11);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v33 = *(ptr_u *)&g_148d42240;
    if (v33 != NULL) {
        if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v34 = *(ptr_u *)v30;
            v34->f0x121a4_8 = 1;
            *(uint32_u *)local_798 = 0xffffffff;
            *(uint16_u *)&local_798[4] = 0xffff;
            sub_144dbce00(v34, 0, v33, local_798, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v30);
    v35 = sub_145003da0();
    sub_14249d1a0(local_818, 0x1064448b);
    return v35;
}
