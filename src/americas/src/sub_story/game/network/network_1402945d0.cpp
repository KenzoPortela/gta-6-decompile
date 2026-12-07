#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1402945d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/scene/scene_141585b70.h"
#include "americas/src/sub_story/game/stats/stats_1420ac330.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/scene/scene_144efce80.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"
#include "americas/src/sub_story/game/camera/camera_1451d2be0.h"
#include "americas/src/sub_story/game/network/network_1452d8a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145de1fb0.h"

__regs_t sub_1402945d0(struct s_1402945d0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v3, v6, v7, v8, v16, v19, v20, v21;
    struct s_1402945d0_36 *v2, *v10;
    struct s_1402945d0_34 *v4;
    uint8_t v5, v18;
    uint32_t v9, v11, v12, v13, v14, v15;
    int32_t v17;
    void *v22;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[42];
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
    local_38 = rbx;
    local_78 = 0;
    v1 = (uint32_t)a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = (struct s_1402945d0_36 *)a3;
        v3 = a4;
    } else {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        v2 = (struct s_1402945d0_36 *)__clobbered_r8;
        v3 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    local_80 = 0x7fffffff;
    local_70 = 0;
    v4 = (struct s_1402945d0_34 *)a1->f0x8_64;
    v5 = v4->f0x1d_8;
    if (v5 == 9) {
        return __regs(  v5,   xmm0);
    }
    if (v5 == 2 || v5 == 4) {
        v6 = v5;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140293fd0)(a1, a2, &local_78, &local_80,   &xmm0,   &v7);
        v4 = (struct s_1402945d0_34 *)a1->f0x8_64;
        v6 = (v7 & 0xffffffffffffff00) | v4->f0x1d_8;
        v2 = (struct s_1402945d0_36 *)__clobbered_r8;
        v3 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    v8 = (uint8_t)v6;
    if ((uint8_t)v6 > 11) {
        v9 = (uint32_t)-(int32_t)((uint8_t)v6 != 7) | 0xff;
        v10 = (struct s_1402945d0_36 *)(uint64_t)v9;
        a3 = v9 < (uint32_t)a3 ? (uint64_t)v10 : a3;
    } else {
        v3 = *(int32_u *)(g_146762610 + (v8 << 2)) + (uint64_t)g_146762610;
        switch (v8) {
        case 0:
            v11 = 0xffff;
            v2 = (struct s_1402945d0_36 *)g_146762610;
            break;
        case 1: case 11:
            v12 = v4->f0x2c_32;
            v2 = (struct s_1402945d0_36 *)g_146762610;
            v10 = (struct s_1402945d0_36 *)(uint64_t)v12;
            a3 = v12 < (uint32_t)a3 ? (uint64_t)v10 : a3;
            goto L_b22;
        case 2: case 4: case 9:
            v2 = (struct s_1402945d0_36 *)(uint64_t)(int32_t)v4->f0x2c_32;
            if ((uint64_t)v2 != a3) {
                v2 = ((struct s_140004330_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
                v10 = (struct s_1402945d0_36 *)(v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104);
                if ((v10->f0x11_8 & 1) != 0) goto L_b22;
                return __regs(  v6,   xmm0);
            }
            if ((uint8_t)v6 == 9) {
                v10 = (struct s_1402945d0_36 *)0xffff;
                goto L_b22;
            }
            if ((uint8_t)v6 == 8) {
                v13 = 0xffff;
                v10 = (struct s_1402945d0_36 *)(uint64_t)v13;
                a3 = v13 < (uint32_t)a3 ? (uint64_t)v10 : a3;
                goto L_b22;
            }
            v14 = v8 - 2;
            if (v14 < 3) {
                v10 = (struct s_1402945d0_36 *)(uint64_t)v14;
                goto L_b22;
            }
            v11 = (uint32_t)-(int32_t)((uint8_t)v6 != 7) | 0xff;
            break;
        case 3:
            goto L_b8;
        case 5:
            v2 = (struct s_1402945d0_36 *)g_146762610;
            v11 = (uint32_t)-(int32_t)((uint8_t)v6 != 7) | 0xff;
            break;
        case 6:
            v2 = (struct s_1402945d0_36 *)g_146762610;
            v11 = (uint32_t)-(int32_t)((uint8_t)v6 != 7) | 0xff;
            break;
        case 7:
            v2 = (struct s_1402945d0_36 *)g_146762610;
            v11 = (uint32_t)-(int32_t)((uint8_t)v6 != 7) | 0xff;
            break;
        case 8:
            v15 = 0xffff;
            v2 = (struct s_1402945d0_36 *)g_146762610;
            v10 = (struct s_1402945d0_36 *)(uint64_t)v15;
            a3 = v15 < (uint32_t)a3 ? (uint64_t)v10 : a3;
            goto L_b22;
        case 10:
            v2 = (struct s_1402945d0_36 *)g_146762610;
            v11 = (uint32_t)-(int32_t)((uint8_t)v6 != 7) | 0xff;
            break;
        default:
            __unreachable();
        }
        v10 = (struct s_1402945d0_36 *)(uint64_t)v11;
        a3 = v11 < (uint32_t)a3 ? (uint64_t)v10 : a3;
    }
L_b22:
    if ((uint8_t)v6 <= 12) {
        v16 = *(int32_u *)(g_146762640 + (v8 << 2)) + (uint64_t)g_146762640;
        switch (v8) {
        case 0:
            ((void (*)(FD_ANYARGS))sub_1451d2be0)(a1, ((char *)(a2)) + v4->f0x10_64, a3, (uint8_t)a4,   &v6,   &xmm0);
            goto L_b9;
        case 1:
            v6 = ((uint64_t)(sub_14405eb30(v4, a2)));
            v17 = v4->f0x2c_32;
            *(uint32_u *)v6 = (int32_t)a3 < v17 ? (uint32_t)a3 : (uint32_t)v17;
            goto L_b9;
        case 2: case 4: case 9:
            v6 = (uint64_t)g_146762640;
            goto L_b9;
        case 3:
            break;
        case 5:
            ((void (*)(FD_ANYARGS))sub_14405e700)(a1, ((char *)(a2)) + v4->f0x10_64, a3, (uint8_t)a4,   &v6,   &xmm0);
            goto L_b9;
        case 6: case 7: case 8:
            ((__regs_t (*)(FD_ANYARGS))sub_14405e860)(a1, ((char *)(a2)) + v4->f0x10_64, a3, local_80, (uint8_t)a4,   &xmm0);
            ((void (*)(FD_ANYARGS))sub_141585b70)(a1->f0x8_64, a2, a3,   &v6);
            goto L_b9;
        case 10:
            ((void (*)(FD_ANYARGS))sub_1452d8a60)(a1, ((char *)(a2)) + v4->f0x10_64, a3, (uint8_t)a4,   &v6,   &xmm0);
            goto L_b9;
        case 11:
            ((void (*)(FD_ANYARGS))sub_1420ac330)(a1, ((char *)(a2)) + v4->f0x10_64, a3, v1,   &v6,   &xmm0);
            goto L_b9;
        case 12:
            ((void (*)(FD_ANYARGS))sub_145de1fb0)(a1, ((char *)(a2)) + v4->f0x10_64, a3, (uint8_t)a4,   &v6,   &xmm0);
            goto L_b9;
        default:
            __indirect_jump(__undef64(),   g_146762640,   v16,   v10,   v1,   a1,   a2,   v2,   v3,   r10,   r11,   a3,   v4);
        }
    L_b8:
        ((__regs_t (*)(FD_ANYARGS))sub_14405e860)(a1, ((char *)(a2)) + v4->f0x10_64, a3, local_80, (uint8_t)a4,   &v6,   &xmm0);
    }
L_b9:
    if (((uint8_t)a4 & 2) == 0) {
        return __regs(  v6,   xmm0);
    }
    v18 = *(uint8_t *)(a1->f0x8_64 + 29);
    if (v18 <= 9 && ((uint32_t)532 >> ((uint32_t)v18 & 0x1f)) & 1) {
        return __regs(  v18,   xmm0);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140293fd0)(a1, a2, &local_78, &local_70,   &xmm0,   &v6);
    v19 = local_80;
    v20 = local_70;
    if (v19 < v20) {
        v21 = local_78;
        do {
            v22 = (void *)sub_1451612c0(((struct s_140293fd0_32 *)(a1->f0x8_64)), ((void *)(v21)), v19);
            ((struct class_14659ef10 *)((struct class_14659ef10 *)local_68))->ctor();
            *(ptr_u *)local_68 = (void *)&g_1465a0890;
            *(uint16_u *)&local_68[40] = 0;
            ((struct class_1465a0890 *)((struct class_1465a0890 *)local_68))->vf71(v22, ((struct class_14659e760 *)(a1->f0x10_64)), (uint64_t)(&xmm0), (uint64_t)(&v6));
            v19 = v19 + 1;
        } while (v20 != v19);
    }
    return __regs(  v6,   xmm0);
}
