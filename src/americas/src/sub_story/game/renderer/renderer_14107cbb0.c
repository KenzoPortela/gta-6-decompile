#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14107cbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/physics/physics_140056e60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/peds/peds_1406ce2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/renderer/renderer_142030940.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1435cc350.h"
#include "americas/src/sub_story/game/system/system_1443c47a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450599f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14107cbb0(struct s_14107cbc0_0 *a1)
{
    return sub_14107cbc0(a1);
}

int8_t sub_14107cbc0(struct s_14107cbc0_0 *a1)
{
    void *v1;
    uint64_t v2, v11;
    struct s_14107cbc0_35 *v3, *v15;
    struct s_14107cbc0_38 *v4;
    struct s_14107cbc0_39 *v5;
    struct s_14107cbc0_41 *v6;
    struct s_14107cbc0_42 *v7;
    struct s_14107cbc0_43 *v8;
    struct s_14107cbc0_44 *v9;
    uint8_t v10, v12, v13;
    struct s_14107cbc0_46 *v14;
    struct s_14107cbc0_50 *v16;
    struct s_14107cbc0_51 *v17;
    uint8_t local_40[8];
    uint128_t local_38;

    sub_1443c47a0();
    sub_140369a80(a1, 18, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 37);
    sub_145215a80();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142030940(*(uint64_u *)v2);
    *(uint8_t *)&g_14855a2e4 = 1;
    sub_144ed7e40(4);
    sub_1426038c0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v2;
    v4 = (struct s_14107cbc0_38 *)sub_1450cc7c0();
    if (v4 != NULL) {
        v5 = (struct s_14107cbc0_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v4->f0x16_16;
            *(uint32_u *)local_40 = v4->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v5, local_40, 259);
        }
    }
    sub_141184770(a1);
    sub_1402aac10(*(uint64_u *)&g_148d59c00, 0);
    sub_1432b1120(*(uint64_u *)(*(uint64_u *)&g_148d59c00 + 8));
    v6 = (struct s_14107cbc0_41 *)sub_1450cc790();
    if (v6 != NULL) {
        v7 = (struct s_14107cbc0_42 *)v6->f0x8_64;
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v6->f0x16_16;
            *(uint32_u *)local_40 = v6->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v7, local_40, 259);
        }
    }
    v8 = (struct s_14107cbc0_43 *)sub_1450cc7c0();
    if (v8 != NULL) {
        v9 = (struct s_14107cbc0_44 *)v8->f0x8_64;
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v8->f0x16_16;
            *(uint32_u *)local_40 = v8->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v9, local_40, 259);
        }
    }
    sub_143274d50();
    sub_14327a110();
    sub_143278060();
    sub_140c5ef80();
    sub_1432791d0();
    sub_141145050();
    v10 = a1->f0xaf5_8;
    v11 = sub_1432b1130(v10);
    v12 = *(uint8_t *)&g_148554a74;
    if ((((uint8_t)v11 | v12) & 1) == 0) {
        v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if ((v10 & 8) != 0) {
            if (v13 == 0) {
                sub_1455db994();
            }
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        } else if (v13 == 0) {
            sub_1455db994();
        }
        v14 = (struct s_14107cbc0_46 *)sub_144e6b090(*(uint64_u *)v2);
        *(uint64_u *)local_40 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        if ((uint8_t)(*(uint8_t *)(v14->f0x8_64 + 0x12295) - 3) < 254) {
            sub_145378ae0(*(uint64_u *)&g_14855a308, v15, local_40, sub_1432b1150);
            sub_140056e60(*(uint64_u *)&g_14855a308, v14, 0, local_40, sub_1432b1150);
        } else {
            sub_1408cf630(v15, local_40, sub_1432b1150);
        }
        local_38 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
        sub_143278f50(v14, 0, &local_38, 0, 0, 0);
        *(uint64_u *)local_40 = 0;
        if ((uint8_t)(*(uint8_t *)(v14->f0x8_64 + 0x12295) - 3) <= 253) {
            sub_1406ce2b0(*(uint64_u *)&g_14855a310, v14, local_40, sub_1432b1160);
        }
        if (*(uint8_t *)&g_148554a74 != 0) goto L_b36;
    } else if ((v12 & 1) != 0) goto L_b36;
    v16 = *(ptr_u *)(*(uint64_u *)&g_14855a2e8 + 8);
    if (v16 != NULL) {
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_40 = 0xffffffff;
            *(uint16_u *)&local_40[4] = 0xffff;
            sub_144dbce00(v3, 1, v16, local_40, 261);
        }
    }
    sub_1432b1170(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_1432b1170(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2);
    sub_1432b1e90(a1);
L_b36:
    sub_1426038c0(1);
    sub_145003ee0(0, __noarg);
    v17 = *(ptr_u *)&g_148fcfa98;
    *(uint8_t *)&g_14855a2e4 = 0;
    if (v17 != NULL) {
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_40 = 0xffffffff;
            *(uint16_u *)&local_40[4] = 0xffff;
            sub_144dbce00(v3, 0, v17, local_40, 259);
        }
    }
    sub_1450599f0();
    sub_1450cc340(1.0f);
    sub_1452d22e0(v3, 4);
    sub_1435cc350(1, 0);
    sub_144fa7ab0(v3);
    return sub_145004160();
}
