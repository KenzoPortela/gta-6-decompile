#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be7810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c8910.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/network/network_141de01b0.h"
#include "americas/src/sub_story/game/network/network_141de01c0.h"
#include "americas/src/sub_story/game/network/network_141de01d0.h"
#include "americas/src/sub_story/game/network/network_141de01e0.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145be7810(void)
{
    uint64_t v1, v5, v7, v8, v12, v13, v14, v18, v19, v20, v26, v28, v29, v30, v31, v37, v38, v39, v40,
        v49;
    struct s_145be7810_35 *v2, *v32, *v44, *v48, *v50;
    struct s_145be7810_36 *v3;
    struct s_145be7810_37 *v4;
    uint16_t v6, v11, v17, v24, v27, v34, v36;
    struct s_145be7810_38 *v9;
    struct s_145be7810_39 *v10;
    struct s_145be7810_40 *v15;
    struct s_145be7810_41 *v16;
    struct s_145be7810_56 *v21;
    struct s_145be7810_57 *v22;
    struct s_145be7810_58 *v23;
    struct s_145be7810_42 *v25;
    uint8_t v33;
    void *v35, *v41, *v45;
    struct s_145be7810_47 *v42;
    struct s_145be7810_48 *v43;
    struct s_145be7810_51 *v46;
    struct s_145be7810_52 *v47;
    uint8_t local_20[8];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_145be7810_36 *)sub_145be7eb0();
    if (v3 != NULL) {
        v4 = (struct s_145be7810_37 *)v3->f0x8_64;
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v3->f0x16_16;
            *(uint32_u *)local_20 = v3->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v4, local_20, 259);
        }
    }
    v5 = sub_145be7eb0();
    v6 = *(uint16_u *)&g_147b9a77c;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = (uint64_t)v2 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v5) {
            *(uint64_u *)v8 = v5;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v2, v6, 0);
            *(uint16_u *)((void *)v2 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = (struct s_145be7810_38 *)sub_141de01b0();
    if (v9 != NULL) {
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v2, 0, v9, local_20, 259);
        }
    }
    v10 = (struct s_145be7810_39 *)sub_141de01b0();
    v11 = *(uint16_u *)&g_147b9a77e;
    if (v11 != 0) {
        v12 = v10->f0x28_64;
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)v2 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v2, v11, 0);
            *(uint16_u *)((void *)v2 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = (struct s_145be7810_40 *)sub_141de01c0();
    if (v15 != NULL) {
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v2, 0, v15, local_20, 259);
        }
    }
    v16 = (struct s_145be7810_41 *)sub_141de01c0();
    v17 = *(uint16_u *)&g_147b9a780;
    if (v17 != 0) {
        v18 = v16->f0x28_64;
        v19 = (uint32_t)v17 >> 2;
        v20 = (uint64_t)v2 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v18) {
            *(uint64_u *)v20 = v18;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v2, v17, 0);
            *(uint16_u *)((void *)v2 + (v19 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_1406c8960() != 0), 0)) {
        v21 = (struct s_145be7810_56 *)sub_1426242f0();
        if (v21 != NULL) {
            v22 = (struct s_145be7810_57 *)v21->f0x8_64;
            if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_20[4] = v21->f0x1c_16;
                *(uint32_u *)local_20 = v21->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v22, local_20, 259);
            }
        }
        v23 = (struct s_145be7810_58 *)sub_1426242f0();
        v24 = *(uint16_u *)&g_147b9a782;
        if (v24 == 0) goto L_b24;
        v25 = (struct s_145be7810_42 *)v23->f0x8_64;
        v26 = v24;
    } else {
        v27 = *(uint16_u *)&g_147b9a782;
        if (v27 == 0) goto L_b24;
        v25 = *(ptr_u *)&g_14a958670;
        v26 = v27;
    }
    v28 = v25->f0x28_64;
    v29 = (uint32_t)v26 >> 2;
    v30 = (uint64_t)v2 + (v29 << 3) + 64;
    if (*(uint64_u *)v30 != v28) {
        *(uint64_u *)v30 = v28;
        v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
        sub_144d9dcb0(v2, v26, 0);
        *(uint16_u *)((void *)v2 + (v29 << 1) + 0x6200) = 0;
    }
L_b24:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1453fa0a0(*(uint64_u *)v1);
    v31 = sub_1452b8c10();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)local_20 = v31;
    v32 = *(ptr_u *)v1;
    sub_1453b60f0(v32, v31 != 0, local_20, 0, 0, 0, 0);
    v33 = *(uint8_t *)&g_14a9583d8;
    if (__builtin_expect(!!(v2->f0x1236c_8 != v33), 0)) {
        v2->f0x1236c_8 = v33;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v33) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v34 = *(uint16_u *)&g_147b9a71a;
    if (v2->f0x12378_16 != v34) {
        v2->f0x12378_16 = v34;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v35 = (void *)v2 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint64_u *)v35 = 0x3f8000003f800000;
        *(uint64_u *)(v35 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (__builtin_expect(!!(v2->f0x12360_64 != -1), 0)) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v36 = *(uint16_u *)&g_149dd6f40;
    if (v2->f0x1236e_16 != v36) {
        v2->f0x1236e_16 = v36;
        v37 = v2->f0x12520_64;
        if (__builtin_expect(!!(v2->f0x123ee_16 == v36), 0)) {
            v38 = v37 & 0xffffffffffefffff;
        } else {
            v38 = v37 | 0x100000;
        }
        v2->f0x12520_64 = v38;
    }
    if (__builtin_expect(!!(v2->f0x12368_32 != 255), 1)) {
        v2->f0x12368_32 = 255;
        v39 = v2->f0x12520_64;
        if (__builtin_expect(!!(v2->f0x123e8_32 == 255), 0)) {
            v40 = v39 & 0xfffffffffdffffff;
        } else {
            v40 = v39 | 0x2000000;
        }
        v2->f0x12520_64 = v40;
    }
    sub_1452d22e0(v2, 22);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v41 = *(ptr_u *)&g_147b9a670;
    v42 = *(ptr_u *)(*(uint64_u *)(v41 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v41 + 8) + 40);
    if (v42 != NULL) {
        v43 = (struct s_145be7810_48 *)v42->f0x8_64;
        if ((uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v44 = *(ptr_u *)v1;
            *(uint16_u *)&local_20[4] = v42->f0x16_16;
            *(uint32_u *)local_20 = v42->f0x12_32;
            v44->f0x121a4_8 = 1;
            sub_144dbce00(v44, 1, v43, local_20, 259);
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v45 = *(ptr_u *)&g_147b9a680;
    v46 = *(ptr_u *)(*(uint64_u *)(v45 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v45 + 8) + 40);
    if (v46 != NULL) {
        v47 = (struct s_145be7810_52 *)v46->f0x8_64;
        if ((uint16_t)((uint32_t)v47->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v48 = *(ptr_u *)v1;
            *(uint16_u *)&local_20[4] = v46->f0x16_16;
            *(uint32_u *)local_20 = v46->f0x12_32;
            v48->f0x121a4_8 = 1;
            sub_144dbce00(v48, 1, v47, local_20, 259);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141de01d0() != 0), 0)) {
        v49 = 0;
    } else {
        v49 = ((uint64_t)*(uint8_t *)(*(uint64_u *)&g_147b9a790 + 128) << 2) + 1;
    }
    sub_141de01e0(v49);
    sub_144fa7ab0(v2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v50 = *(ptr_u *)v1;
    if (v50->f0x1237c_8 == 1) {
        v50->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)v1;
    }
    sub_1453f9fa0(v50); return;
}

void *sub_145be7eb0(void)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint64_u *)&g_147b99f70 == 0), 0)) {
        v1 = *(uint64_u *)(*(uint64_u *)&g_147b99f58 + 8) + 40;
    } else {
        v1 = ((uint64_t)*(uint32_u *)&g_147b99eb4 << 3) + (uint64_t)g_147b99f90;
    }
    return *(ptr_u *)v1;
}
