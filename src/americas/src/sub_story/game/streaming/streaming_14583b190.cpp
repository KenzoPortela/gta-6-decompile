#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583b190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_14134b5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/system/system_141bafcc0.h"
#include "americas/src/sub_story/game/control/control_141bc03b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f86de0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/script/script_145320c20.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_14547b440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aa280.h"

__regs_t class_1461dcb50::vf3()
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v9, v10, v11, v13;
    uint128_t v2;
    struct s_1451e3ff0_1 *v3, *v8, *v15;
    uint32_t v4, v6, v12, v17;
    int32_t v5, v16;
    struct s_1458aa280_0 *v7;
    struct s_1458aa280_0 *v14;
    struct s_1458aa280_0 *v18;
    uint32_t local_64;
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint8_t local_58[4];
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint8_t local_3c[4];
    uint8_t local_38[4];
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    v1 = this->vt->vf4(this,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    v3 = (struct s_1451e3ff0_1 *)this->f0x8_64;
    v4 = *(uint32_u *)&g_149ab3c74;
    v5 = (uint32_t)sub_145352f00(v3, 0x1e3147ce);
    if (v5 < 0) {
        v6 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_2c, v3, (uint32_t)v5);
        v6 = local_2c;
        r14 = (uint64_t)&local_2c;
    }
    v7 = (struct s_1458aa280_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v6, 227);
    if (v7 != NULL) {
        sub_141bc03b0(v7, ((struct s_141b08270_0 *)(&g_14764fb08)));
    }
    sub_14583b640(v4);
    v8 = (struct s_1451e3ff0_1 *)this->f0x8_64;
    if (v4 != 0) {
        v9 = v4 - 1;
        v10 = *(int32_u *)(g_14674d4d4 + (v9 << 2)) + (uint64_t)g_14674d4d4;
        switch (v9) {
        case 0:
            v11 = sub_145352f00(v8, 0x4d026e7f);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_38;
            break;
        case 1:
            v11 = sub_145352f00(v8, 0xe5119b20);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_3c;
            break;
        case 2:
            v11 = sub_145352f00(v8, 0x2a9acf12);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_40;
            break;
        case 3:
            v11 = sub_145352f00(v8, 0xe4e6eb3c);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_44;
            break;
        case 4:
            v11 = sub_145352f00(v8, 0xcc7939bf);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_48;
            break;
        case 5:
            v11 = sub_145352f00(v8, 0x59a8d420);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_4c;
            break;
        case 6:
            v11 = sub_145352f00(v8, 0x8b2531e0);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_50;
            break;
        case 7:
            v11 = sub_145352f00(v8, 0x1942ce1d);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_54;
            break;
        case 8:
            v11 = sub_145352f00(v8, 0x6ba6b31d);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_58;
            break;
        case 9:
            v11 = sub_145352f00(v8, 0xcf21fa12);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_5c;
            break;
        case 10:
            v11 = sub_145352f00(v8, 0x1c7404ca);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_30;
            break;
        case 11:
            v11 = sub_145352f00(v8, 0x7fb6df1e);
            if ((int32_t)v11 < 0) {
                v12 = 0xffffffff;
                goto L_b9;
            }
            v13 = (uint64_t)local_60;
            break;
        default:
            __indirect_jump(__undef64(),   v10,   g_14674d4d4,   v8,   this,   v4,   r14);
        }
    } else {
        v11 = sub_145352f00(v8, 0x1c7404ca);
        if ((int32_t)v11 < 0) {
            v12 = 0xffffffff;
            goto L_b9;
        }
        v13 = (uint64_t)local_34;
    }
    sub_1451e3fc0(((void *)(v13)), v8, (uint32_t)v11);
    v12 = *(uint32_u *)v13;
L_b9:
    v14 = (struct s_1458aa280_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v12, 227);
    this->sub_14583b500(v4, (uint64_t)(&v1), (uint64_t)(&v2));
    if (v14 == NULL) {
        return __regs(  v1,   v2);
    }
    v15 = (struct s_1451e3ff0_1 *)this->f0x8_64;
    v16 = (uint32_t)sub_145352f00(v15, 0x8665a629);
    if (v16 < 0) {
        v17 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_64, v15, (uint32_t)v16);
        v17 = local_64;
    }
    v18 = (struct s_1458aa280_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v17, 227);
    if (v18 != NULL) {
        sub_141bc03b0(v18, ((struct s_141b08270_0 *)(&g_14764e900)));
    }
    sub_141bc03b0(v14, ((struct s_141b08270_0 *)(&g_14764e880)));
    return __tailcall(sub_141b08270(((struct s_141b08270_0 *)(&g_14764e880)), ((struct s_1402618a0_32 *)(&g_14764e900))));
}

int8_t sub_14583b4f0(struct s_14583b4f0_0 *a1)
{
    return a1->f0x8_64 != 0;
}

uint64_t class_1461dcb50::sub_14583b500(uint64_t a2, uint64_t x1, uint64_t x2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    struct class_1465f48b0 *v1;
    uint64_t v2, v3, v6, v7, v9, v10, v11, v12;
    struct s_14583b500_32 *v4;
    bool v5, v8;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbp;
    local_20 = rbx;
    v1 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
    if (v1 == NULL) {
        v2 = a2;
    } else {
        v3 = v1->vt->vf5(v1);
        if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf4)(v1)   != 0) {
            v4 = (struct s_14583b500_32 *)this->f0x20_64;
            if ((uint8_t)v3 == 0) {
                v5 = v4 == NULL;
                v6 = 0x1c7404ca;
            } else {
                v5 = v4 == NULL;
                v6 = 0x57803f11;
            }
            v7 = sub_145546f50(v4, v6);
            v8 = (((int32_t)v7 < 0) | v5) == 0;
            goto L_b15;
        }
        v2 = __clobbered_rdx;
        rbp = (uint32_t)v3;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    if ((uint32_t)a2 > 1) {
        v9 = (uint32_t)a2 - 2;
        v10 = *(int32_u *)(g_14674d504 + (v9 << 2)) + (uint64_t)g_14674d504;
        switch (v9) {
        case 0: case 1:
            v4 = (struct s_14583b500_32 *)this->f0x20_64;
            v11 = 0x2a9acf12;
            break;
        case 2:
            v4 = (struct s_14583b500_32 *)this->f0x20_64;
            v11 = 0xe4e6eb3c;
            break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 10:
            v4 = (struct s_14583b500_32 *)this->f0x20_64;
            v11 = 0xcf21fa12;
            break;
        case 9:
            goto L_14583b536;
        default:
            __indirect_jump(__undef64(),   g_14674d504,   v10,   v2,   v1,   rbp,   this,   v9,   r8,   r9,   r10,   r11);
        }
        v7 = sub_145546f50(v4, v11);
        v8 = ((v4 == NULL) | ((int32_t)v7 < 0)) == 0;
        goto L_b15;
    }
L_14583b536:
    v4 = (struct s_14583b500_32 *)this->f0x20_64;
    v7 = sub_145546f50(v4, 0x1c7404ca);
    if ((int32_t)v7 < 0 || v4 == NULL) {
        v12 = 0xffffffff;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14583b600)(v12)));
    }
    v12 = 0xffffffff;
    if (v4->f0x8_32 <= (uint32_t)v7) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14583b600)(v12)));
    }
    v12 = *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v7 << 3) + 16);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14583b600)(v12)));
L_b15:
    if (!v8) {
        v12 = 0xffffffff;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14583b600)(v12)));
    }
    v12 = 0xffffffff;
    if (v4->f0x8_32 <= (uint32_t)v7) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14583b600)(v12)));
    }
    v12 = *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v7 << 3) + 16);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14583b600)(v12)));
}

void sub_14583b600(uint32_t a1)
{
    sub_144f86de0(((struct s_140004c80_0 *)(&g_14764e980)));
    if (a1 + 2 < 3) {
        sub_145271bd0(((struct s_140004c80_0 *)(&g_14764e980)), 0x5a071693); return;
    }
    sub_144f86e10(((struct s_140004c80_0 *)(&g_14764e980)), a1); return;
}

void sub_14583b640(uint32_t a1)
{
    struct class_1465f48b0 *v1;
    uint64_t v2, v3, v6, v7, v11;
    struct s_14583b640_32 *v4;
    bool v5;
    uint32_t v8;
    struct s_141998d00_0 *v9;
    struct s_1414a55d0_0 *v10;
    uint8_t local_28[16];

    v1 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
    if (v1 == NULL) {
        if (*(uint8_t *)&g_149aea534 != 1) goto L_b3;
    } else {
        v2 = v1->vt->vf5(v1);
        v3 = v1->vt->vf4(v1);
        if (*(uint8_t *)&g_149aea534 == 0) {
            if ((uint8_t)v3 == 0) goto L_b3;
            v4 = ((struct s_1405db500_36 *)(*(ptr_u *)&g_147594788));
            if ((uint8_t)v2 == 0) {
                v5 = v4 == NULL;
                v6 = 0x1c7404ca;
            } else {
                v5 = v4 == NULL;
                v6 = 0x57803f11;
            }
            v7 = sub_14134b5d0(v4, v6);
            if ((((int32_t)v7 < 0) | v5) == 0) goto L_b6;
            goto L_b25;
        }
    }
    v4 = ((struct s_1405db500_36 *)(*(ptr_u *)&g_147594788));
    v7 = sub_14134b5d0(v4, 0xeaba665f);
    if (((v4 == NULL) | ((int32_t)v7 < 0)) != 0) {
        goto L_b25;
    L_b3:
        if (a1 != 0 && a1 != 11) goto L_b25;
        v4 = ((struct s_1405db500_36 *)(*(ptr_u *)&g_147594788));
        v7 = sub_14134b5d0(v4, 0x1c7404ca);
        if ((int32_t)v7 < 0 || v4 == NULL) goto L_b25;
    }
L_b6:
    if (v4->f0xd_32 > (uint32_t)v7) {
        v8 = *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v7 << 3) + 21);
        if (v8 + 2 >= 3) {
            if (*(uint64_u *)&g_149e25fb8 != 0) {
                if (*(uint32_u *)&g_1475947a0 == v8) {
                    return;
                }
                *(uint32_u *)&g_1475947a0 = v8;
                v9 = (struct s_141998d00_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v8, 3);
                if (v9 == NULL) {
                    return;
                }
                sub_141bafcc0(((struct s_1404cd4d0_32 *)(*(uint64_u *)&g_149e25fb8)), v9, 1); return;
            }
            *(uint32_u *)&g_1475947a0 = v8;
            v10 = (struct s_1414a55d0_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v8, 3);
            if (v10 == NULL) {
                return;
            }
            *(uint128_t *)local_28 = 0;
            sub_1414a55d0(v10, &g_149e25fb8, 0, ((struct s_1400095e0_32 *)(local_28)), 0xffffffff, 1);
            sub_1407b0760(((struct s_1404cd4d0_32 *)(local_28)));
            v11 = *(uint64_u *)&local_28[8];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            return;
        }
    }
L_b25:
    if (*(uint64_u *)&g_149e25fb8 == 0) {
        return;
    }
    sub_145320c20(63);
    *(uint32_u *)&g_1475947a0 = 0xffffffff;
    return;
}
