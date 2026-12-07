#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425acfa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_1402eabb0.h"
#include "americas/src/sub_story/game/audio/audio_14081caa0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_1443d2d60.h"
#include "americas/src/sub_story/game/audio/audio_1443d2dc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"

__regs_t sub_1425acfa0(struct s_1425acfa0_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint8_t v1, v14, v15;
    uint64_t v2, v3, v4, v5, v8, v9, v11, v12, v17, v18, v19, v20, v22, v23, v26;
    struct s_1425acfa0_32 *v6;
    struct s_1402eabb0_0 *v7;
    uint128_t v10;
    struct s_1425acfa0_0 *v13;
    uint16_t v16, v21, v24;
    struct s_1425acfa0_34 *v25;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[4];
    uint8_t local_1a4[4];
    uint8_t local_1a0[8];
    uint8_t local_198[12];
    uint8_t local_18c[12];
    uint8_t local_180[12];
    uint8_t local_174[12];
    uint8_t local_168[12];
    uint8_t local_15c[12];
    uint8_t local_150[12];
    uint8_t local_144[12];
    uint8_t local_138[12];
    uint8_t local_12c[12];
    uint8_t local_120[12];
    uint8_t local_114[12];
    uint8_t local_108[12];
    uint8_t local_fc[12];
    uint8_t local_f0[12];
    uint8_t local_e4[12];
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[12];
    uint8_t local_84[12];
    uint8_t local_78[12];
    uint8_t local_6c[12];
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    if (a1->f0x8_16 == 0) {
        v1 = 1;
    } else {
        v2 = 8;
        v3 = 0;
        v4 = 0;
        do {
            v5 = a1->f0x0_64 + v2;
            v6 = *(ptr_u *)(v5 - 8);
            v7 = *(ptr_u *)v5;
            v8 = sub_1443d2dc0(v6->f0x7e_8, v6->f0x128_16);
            sub_1443d2d60(v6, &local_1ac);
            v9 = ((int32_t (*)(FD_ANYARGS))sub_1402eabb0)(v7, local_1ac, (uint32_t)v8,   &v10);
            v11 = (uint32_t)v9;
            v12 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            v13 = (void *)g_14674fb58 + *(int32_u *)(g_14674fb58 + (v11 << 2));
            switch (v11) {
            case 0:
                v12 = (uint32_t)v3;
                break;
            case 1:
                return __regs(  0,   v10);
            case 2:
                return __regs(  v9,   v10);
            case 3:
                break;
            default:
                __indirect_jump(__undef64(),   v9,   v13,   v12,   (uint32_t)v8,   a1,   v3,   v4,   g_14674fb58,   v7,   v2);
            }
            v4 = v4 + 1;
            v2 = v2 + 16;
            v3 = (uint32_t)v12;
        } while (v4 < a1->f0x8_16);
        v1 = (uint8_t)v12 ^ 1;
    }
    sub_140004b40(&g_149ab80a0);
    v14 = *(uint8_t *)&g_149ab7e70;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149ab80a0,   &v10);
    if (((v1 | v14) & 1) != 0) {
        return __regs(  (uint32_t)v14 ^ 1,   v10);
    }
    sub_140004b40(&g_149ab80a0);
    v15 = *(uint8_t *)&g_149ab7e70;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149ab80a0,   &v10);
    if (v15 != 0) {
        return __regs(  0,   v10);
    }
    sub_144e65ca0(local_1a4, 0xffffffff);
    sub_144e65ca0(local_198, 0xffffffff);
    sub_144e65ca0(local_18c, 0xffffffff);
    sub_144e65ca0(local_180, 0xffffffff);
    sub_144e65ca0(local_174, 0xffffffff);
    sub_144e65ca0(local_168, 0xffffffff);
    sub_144e65ca0(local_15c, 0xffffffff);
    sub_144e65ca0(local_150, 0xffffffff);
    sub_144e65ca0(local_144, 0xffffffff);
    sub_144e65ca0(local_138, 0xffffffff);
    sub_144e65ca0(local_12c, 0xffffffff);
    sub_144e65ca0(local_120, 0xffffffff);
    sub_144e65ca0(local_114, 0xffffffff);
    sub_144e65ca0(local_108, 0xffffffff);
    sub_144e65ca0(local_fc, 0xffffffff);
    sub_144e65ca0(local_f0, 0xffffffff);
    sub_144e65ca0(local_e4, 0xffffffff);
    sub_144e65ca0(local_d8, 0xffffffff);
    sub_144e65ca0(local_cc, 0xffffffff);
    sub_144e65ca0(local_c0, 0xffffffff);
    sub_144e65ca0(local_b4, 0xffffffff);
    sub_144e65ca0(local_a8, 0xffffffff);
    sub_144e65ca0(local_9c, 0xffffffff);
    sub_144e65ca0(local_90, 0xffffffff);
    sub_144e65ca0(local_84, 0xffffffff);
    sub_144e65ca0(local_78, 0xffffffff);
    sub_144e65ca0(local_6c, 0xffffffff);
    sub_144e65ca0(local_60, 0xffffffff);
    sub_144e65ca0(local_54, 0xffffffff);
    sub_144e65ca0(local_48, 0xffffffff);
    v16 = a1->f0x8_16;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = 0;
        v19 = 0;
        v20 = (uint64_t)local_1a0;
        v21 = v16;
        do {
            if (v18 > 29) goto continue_b17;
            sub_144fb9860(*(uint16_u *)(*(uint64_u *)(a1->f0x0_64 + v19 + 8) + 180));
            v22 = a1->f0x0_64 + v19;
            v23 = *(uint64_u *)(v22 + 8);
            if (v23 == 0) {
                v24 = 0xffff;
            } else {
                v24 = (uint32_t)mulhi_u64(v23 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11;
            }
            *(uint16_u *)(v20 - 8) = v24;
            sub_1443d2d60(*(uint64_u *)v22, &local_1b0);
            *(uint32_u *)(v20 - 4) = local_1b0;
            v25 = *(ptr_u *)(a1->f0x0_64 + v19);
            *(uint32_u *)v20 = (uint32_t)sub_1443d2dc0(v25->f0x7e_8, v25->f0x128_16);
            v21 = a1->f0x8_16;
        continue_b17:
            v18 = v18 + 1;
            v17 = v21;
            v19 = v19 + 16;
            v20 = v20 + 12;
        } while (v18 < v17);
    }
    v26 = ((int32_t (*)(FD_ANYARGS))sub_1443b14e0)(local_1a8, v17,   &v10);
    if ((uint8_t)v26 == 0) {
        return __regs(  2,   v10);
    }
    return __regs(  0,   v10);
}
