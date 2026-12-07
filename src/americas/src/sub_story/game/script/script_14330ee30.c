#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14330ee30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f70.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/system/system_140c3e760.h"
#include "americas/src/sub_story/game/script/script_140ca3740.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"
#include "americas/src/sub_story/game/network/network_141912450.h"
#include "americas/src/sub_story/game/network/network_1419124e0.h"
#include "americas/src/sub_story/game/script/script_14196f750.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/system/system_141c09670.h"
#include "americas/src/sub_story/game/streaming/streaming_142013860.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/peds/peds_143303f40.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/camera/camera_144edd470.h"
#include "americas/src/sub_story/game/stats/stats_145059f80.h"
#include "americas/src/sub_story/game/control/control_1453581c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389480.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd180.h"
#include "americas/src/sub_story/game/network/network_14583c070.h"

void sub_14330ee30(struct s_14330ee30_0 *a1, struct s_14330ee30_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_34[12];
    uint8_t local_28[16];

    v1 = sub_143303f40(a2->f0x14_32, 0x5bd9a456);
    v2 = sub_143303f40(a2->f0x14_32, 0xd25a978a);
    if ((uint8_t)v1 != 0 || (uint8_t)v2 != 0) {
        sub_1401807d0(local_34, 0xc0e2f2f6, 0, a2->f0x14_32);
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_141912450)(local_34, 246, 0)   == 0) {
            sub_1457dd180(local_34, 1);
            if ((uint8_t)sub_14330f6b0(a2->f0x14_32) != 0) {
                sub_1410d75f0(local_28, a1->f0x40_32, a2->f0x10_32, 0xd609028b);
                sub_1409620b0(local_28, 1);
                sub_1409620b0((void *)a1 + 64, 1);
            }
        }
    }
    return;
}

void sub_14330eee0(struct s_14330eee0_0 *a1, struct s_14330eee0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_34[12];
    uint8_t local_28[16];

    v1 = sub_143303f40(a2->f0x14_32, 0x5bd9a456);
    v2 = sub_143303f40(a2->f0x14_32, 0xd25a978a);
    if ((uint8_t)v1 != 0 || (uint8_t)v2 != 0) {
        sub_1401807d0(local_34, 0x7b9f9321, 0, a2->f0x14_32);
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_141912450)(local_34, 33, 0)   == 0) {
            sub_1457dd180(local_34, 1);
            if ((uint8_t)sub_14330f6b0(a2->f0x14_32) != 0) {
                sub_1410d75f0(local_28, a1->f0x50_32, a2->f0x10_32, 0xd609028b);
                sub_1409620b0(local_28, 1);
                sub_1409620b0((void *)a1 + 80, 1);
            }
        }
    }
    return;
}

struct class_1463f1b30 *sub_14330ef90(struct s_14330ef90_0 *a1, struct s_14330ef90_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct class_1463f1b30 *v3;
    uint8_t local_40[12];
    uint8_t local_34[12];

    v1 = *(uint64_u *)&g_14a922f98 + 8264;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = a2->f0x20_32;
    sub_1401807d0(local_34, a1->f0x60_32, 0, a2->f0x14_32);
    ((void (*)(FD_ANYARGS))sub_141795010)(local_34, 1, 0);
    sub_1401807d0(local_40, a1->f0x60_32, a2->f0x10_32, 0);
    sub_141795010(local_40, 1);
    sub_1409620b0((void *)a1 + 96, 1);
    v3 = *(ptr_u *)&g_14a922f98;
    v3->f0x2048_32 = v2;
    return (struct class_1463f1b30 *)v3;
}

uint64_t sub_14330f030(struct s_14330f030_0 *a1, struct s_14330f030_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_54[12];
    uint8_t local_48[12];
    uint8_t local_3c[12];

    sub_1401807d0(local_54, 0x5ed90554, 0, a2->f0x14_32);
    if ((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140c3e760)(local_54, 84, 0)   == 0) {
        sub_1409620b0((void *)a1 + 128, 1);
        sub_1401807d0(local_3c, a1->f0x80_32, a2->f0x10_32, 0);
        sub_141795010(local_3c, 1);
    }
    sub_141795010(local_54, 1);
    sub_1401807d0(local_3c, a1->f0x70_32, a2->f0x10_32, 0);
    sub_141795010(local_3c, 1);
    sub_1409620b0((void *)a1 + 112, 1);
    v1 = (void *)a1 + 144;
    v2 = sub_14179d5e0(v1);
    if ((uint32_t)v2 == a2->f0x14_32) {
        return v2;
    }
    sub_1401807d0(local_48, 0x5ed90554, 0, (uint32_t)v2);
    if ((uint32_t)v2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140c3e760)(local_48, 84, 0);
    }
    v2 = sub_140c3e760(local_54);
    if ((uint32_t)v2 > v3) {
        v2 = sub_14330f150(v1, a2->f0x14_32);
    }
    return v2;
}

int32_t sub_14330f150(struct s_140203db0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140203db0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_14196f750(a1, a2);
}

int8_t sub_14330f180(struct class_1463f1b30 *a1, struct s_14330f180_1 *a2, uint32_t a3, uint64_t a4)
{
    uint8_t v1;
    uint8_t local_79;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((uint8_t)sub_144edd470() == 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_48 = local_68;
        *(ptr_u *)&local_48[8] = (void *)sub_14330f220;
        *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
        *(ptr_u *)local_68 = a1;
        *(uint32_u *)&local_68[8] = a3;
        *(uint64_u *)&local_68[16] = a4;
        local_79 = 0;
        *(ptr_u *)&local_68[24] = &local_79;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(uint64_u *)local_78 = a2->f0x0_64;
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        sub_1453581c0(a1, local_78, local_48);
        v1 = local_79;
    }
    return v1;
}

uint64_t sub_14330f220(struct s_14330f220_0 *a1, struct s_14330f220_1 *a2)
{
    uint64_t v1, v2, v4;
    struct s_145458010_0 *v3;
    uint8_t local_28[12];
    uint8_t local_18[12];

    *(uint32_u *)&local_28[8] = a2->f0x8_32;
    *(uint64_u *)local_28 = a2->f0x0_64;
    v1 = sub_142013860(a1->f0x0_64, local_28, a1->f0x8_32, a1->f0x10_64);
    if ((uint8_t)v1 != 0) {
        *(uint8_t *)a1->f0x18_64 = 1;
        v2 = *(uint64_u *)local_28;
        v3 = *(ptr_u *)&g_1492e0470;
        v4 = (uint64_t)a1->f0x8_32 | 0x100000000;
        *(uint32_u *)&local_18[8] = *(uint32_u *)&local_28[8];
        *(uint64_u *)local_18 = v2;
        v1 = sub_145458010(v3, local_18, 1, v4);
    }
    return v1;
}

uint64_t sub_14330f290(struct s_14330f290_0 *a1, struct s_14330f290_1 *a2)
{
    uint8_t local_10[12];

    *(uint32_u *)&local_10[8] = a2->f0x8_32;
    *(uint64_u *)local_10 = a2->f0x0_64;
    return sub_14330f2d0(a1->f0x0_64, local_10, a1->f0x8_32, a1->f0x10_64);
}

uint64_t sub_14330f2d0(struct s_141ab0690_0 *a1, struct s_14330f2d0_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v5, v14, v18, v22, v23, v25, v26, v27, v28;
    uint32_t v3, v4, v9, v12, v17, v21, v24;
    uint128_t v6;
    float v7;
    uint8_t v8, v10, v16;
    int32_t v11, v15, v19;
    bool v13;
    uint16_t v20;
    struct s_145458010_0 *v29;
    uint64_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = (void *)a1 + 8;
    v2 = a3;
    v3 = (uint32_t)(uint8_t)sub_145059f80(v1, a2) - 1;
    if (v3 > 8) {
        return v3;
    }
    switch ((uint64_t)v3) {
    case 0:
        *(uint32_u *)&local_38[8] = a2->f0x8_32;
        *(uint64_u *)local_38 = a2->f0x0_64;
        v4 = (uint32_t)sub_140ca3740(v1, local_38) + a3;
        local_c8 = a4;
        *(uint32_u *)local_b8 = v4;
        v5 = (uint64_t)local_b8;
        goto L_b36;
    case 1:
        *(uint32_u *)&local_58[8] = a2->f0x8_32;
        *(uint64_u *)local_58 = a2->f0x0_64;
        ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(v1, local_58,   &v6);
        *(uint32_u *)local_b8 = v6;
        if (a3 == 0) goto L_b35;
        v7 = as_f32((uint32_t)v6) + (float)(int32_t)a3;
        *(float_u *)local_b8 = v7;
        if ((a3 >> 31) & 1) {
            if (!(v7 > as_f32((uint32_t)v6))) goto L_b35;
            *(uint32_u *)local_b8 = 0x800000;
            goto L_b35;
        }
        if (!(as_f32((uint32_t)v6) > v7)) goto L_b35;
        *(uint32_u *)local_b8 = 0x7f7fffff;
        goto L_b35;
    case 2:
        return *(int32_u *)(g_146756d28 + ((uint64_t)v3 << 2)) + (uint64_t)g_146756d28;
    case 3:
        *(uint32_u *)&local_a8[8] = a2->f0x8_32;
        *(uint64_u *)local_a8 = a2->f0x0_64;
        v8 = (uint8_t)sub_1419124e0(v1, local_a8);
        *(uint8_t *)local_b8 = v8;
        if (a3 == 0) goto L_14330f534;
        v9 = -(uint32_t)v8;
        v10 = v9 != a3;
        *(uint8_t *)local_b8 = v10;
        v11 = -a3;
        v12 = v11 < 0 ? a3 : (uint32_t)v11;
        if ((int32_t)a3 < 0) {
            v13 = v9 == a3;
            if (v12 > 1 || (v8 | v13) == 0) goto L_14330f670;
            goto L_14330f534;
        }
        if (v12 <= 1 && (v10 | (v8 ^ 1)) != 0) goto L_14330f534;
        *(uint8_t *)local_b8 = 1;
        goto L_14330f534;
    case 4:
        *(uint32_u *)&local_68[8] = a2->f0x8_32;
        *(uint64_u *)local_68 = a2->f0x0_64;
        v14 = sub_14583c070(v1, local_68);
        *(uint8_t *)local_b8 = v14;
        if (a3 == 0) goto L_14330f534;
        v15 = -a3;
        v16 = v14 + v2;
        *(uint8_t *)local_b8 = v16;
        v17 = v15 < 0 ? a3 : (uint32_t)v15;
        if ((int32_t)a3 < 0) {
            if (v17 > 255 || v16 > (uint8_t)v14) goto L_14330f670;
            goto L_14330f534;
        }
        if (v17 <= 255 && v16 >= (uint8_t)v14) goto L_14330f534;
        *(uint8_t *)local_b8 = 255;
        goto L_14330f534;
    case 5:
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        *(uint64_u *)local_78 = a2->f0x0_64;
        v18 = sub_143307bc0(v1, local_78);
        *(uint16_u *)local_b8 = v18;
        if (a3 != 0) {
            v19 = -a3;
            v20 = v18 + v2;
            *(uint16_u *)local_b8 = v20;
            v21 = v19 < 0 ? a3 : (uint32_t)v19;
            if ((int32_t)a3 < 0) {
                if (v21 > 0xffff || v20 > (uint16_t)v18) {
                    *(uint16_u *)local_b8 = 0;
                }
            } else if (v21 > 0xffff || v20 < (uint16_t)v18) {
                *(uint16_u *)local_b8 = 0xffff;
            }
        }
        local_c8 = a4;
        v5 = (uint64_t)local_b8;
        v22 = 2;
        goto L_b40;
    case 6:
        *(uint32_u *)&local_88[8] = a2->f0x8_32;
        *(uint64_u *)local_88 = a2->f0x0_64;
        v23 = sub_140aa4f70(v1, local_88);
        *(uint32_u *)local_b8 = v23;
        if (a3 == 0) goto L_b35;
        v24 = v23 + v2;
        *(uint32_u *)local_b8 = v24;
        if ((int32_t)a3 < 0) {
            if (v24 <= (uint32_t)v23) goto L_b35;
            *(uint32_u *)local_b8 = 0;
            goto L_b35;
        }
        if (v24 >= (uint32_t)v23) goto L_b35;
        *(uint32_u *)local_b8 = 0xffffffff;
        goto L_b35;
    case 7:
        *(uint32_u *)&local_98[8] = a2->f0x8_32;
        *(uint64_u *)local_98 = a2->f0x0_64;
        v25 = sub_140698ee0(v1, local_98);
        *(uint64_u *)local_b8 = v25;
        if (a3 != 0) {
            v26 = (int32_t)a3 + v25;
            *(uint64_u *)local_b8 = v26;
            if ((int32_t)a3 < 0) {
                if (v26 > v25) {
                    *(uint64_u *)local_b8 = 0;
                }
            } else if (v26 < v25) {
                *(uint64_u *)local_b8 = 0xffffffffffffffff;
            }
        }
        local_c8 = a4;
        v5 = (uint64_t)local_b8;
        break;
    case 8:
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        *(uint64_u *)local_48 = a2->f0x0_64;
        v27 = sub_143307b70(v1, local_48);
        local_c8 = a4;
        *(uint64_u *)local_b8 = (int32_t)a3 + v27;
        v5 = (uint64_t)local_b8;
        break;
    default:
        __unreachable();
    }
    v22 = 8;
    goto L_b40;
L_14330f670:
    *(uint8_t *)local_b8 = 0;
L_14330f534:
    local_c8 = a4;
    v5 = (uint64_t)local_b8;
    v22 = 1;
    goto L_b40;
L_b35:
    local_c8 = a4;
    v5 = (uint64_t)local_b8;
L_b36:
    v22 = 4;
L_b40:
    v28 = sub_145389480(a1, a2, v5, v22, local_c8);
    if ((uint8_t)v28 != 0) {
        v29 = *(ptr_u *)&g_1492e0470;
        *(uint32_u *)&local_b8[8] = a2->f0x8_32;
        *(uint64_u *)local_b8 = a2->f0x0_64;
        v28 = sub_145458010(v29, local_b8, 2, v2 | 0x100000000);
    }
    return v28;
}

int32_t sub_14330f6b0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_143303f40(a1, 0xd25a978a);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_141c09670(sub_1403744e0(*(uint64_u *)&g_1499aa6b8), 0x69e0b8df);
}
