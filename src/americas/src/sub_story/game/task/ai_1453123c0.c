#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453123c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c6470.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/renderer/renderer_141075a60.h"
#include "americas/src/sub_story/game/weapons/weapons_1439ad890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"

int8_t sub_1453123c0(struct s_1453123d0_0 *a1)
{
    return sub_1453123d0(a1);
}

int8_t sub_1453123d0(struct s_1453123d0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x10_8;
    if (v1 == 0 && a1->f0x2a_8 == 0) {
        a1->f0x2d_8 = 0;
        if ((uint8_t)sub_145312430(a1) != 0) {
            if ((*(uint8_t *)(sub_144e371c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 20) & 8) == 0) {
                sub_14069bc40(a1, 1);
                a1->f0x2d_8 = 1;
            }
        }
    }
    return v1 == 0;
}

int32_t sub_145312430(struct s_145312430_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4;
    uint8_t v2, v3;
    struct s_145312430_32 *v5;
    struct s_145312430_33 *v6;
    struct s_144ef62d0_0 *v7;
    uint8_t local_b0[152];

    a1->f0x11_8 = 0;
    if ((uint8_t)sub_1453126b0(a1) == 0) {
        return 0;
    }
    a1->f0x31_8 = 0;
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, local_b0) != 0) {
        v2 = 1;
    } else {
        v3 = 2;
        if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, local_b0) != 0) {
            a1->f0x11_8 = v3;
            return v1;
        }
        v3 = 3;
        if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 3, local_b0) != 0) {
            a1->f0x11_8 = v3;
            return v1;
        }
        v3 = 4;
        if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 4, local_b0) != 0) {
            a1->f0x11_8 = v3;
            return v1;
        }
        v3 = 5;
        if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 5, local_b0) != 0) {
            a1->f0x11_8 = v3;
            return v1;
        }
        v3 = 6;
        if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 6, local_b0) != 0) {
            a1->f0x11_8 = v3;
            return v1;
        }
        v3 = 7;
        if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 7, local_b0) != 0) {
            a1->f0x11_8 = v3;
            return v1;
        }
        v3 = 8;
        if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 8, local_b0) != 0) {
            a1->f0x11_8 = v3;
            return v1;
        }
        v2 = 9;
        if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 9, local_b0) == 0) {
            v3 = 10;
            if ((uint8_t)sub_1453125d0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 10, local_b0) == 0) {
                return 0;
            }
            a1->f0x11_8 = v3;
            return v1;
        }
    }
    a1->f0x11_8 = v2;
    v4 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v5 = (struct s_145312430_32 *)sub_144e23bb0(v4);
    if (v5 == NULL || (v5->f0x10_8 & 1) == 0) {
        return v1;
    }
    v6 = (struct s_145312430_33 *)sub_144e23c00(v4);
    if (v6 != NULL) {
        if ((uint8_t)sub_144e23d10(v6->f0x48_32) != 0) {
            return v1;
        }
    }
    v7 = (struct s_144ef62d0_0 *)sub_144e59150(v4);
    if (v7 != NULL) {
        if ((uint8_t)sub_144ef62d0(v7, 0) != 0) {
            return v1;
        }
    }
    a1->f0x31_8 = 1;
    return v1;
}

int8_t sub_1453125d0(struct s_1453125d0_0 *a1, uint32_t a2, struct s_1405c65c0_1 *a3)
{
    uint64_t v1;
    struct s_1453125d0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x8_64;
    v2 = (struct s_1453125d0_32 *)sub_144da10f0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return (uint8_t)a2 == 1;
    }
    if (v2->f0xdb1_8 == 1) {
        return (uint8_t)a2 == 1;
    }
    if (a1->f0x2a_8 == 1) {
        if ((uint8_t)a2 != 9) {
            return 0;
        }
        v2 = (struct s_1453125d0_32 *)sub_1439aef60(v1, a3);
    } else {
        if (a1->f0x12_8 == (uint8_t)a2) {
            return 1;
        }
        v3 = (uint32_t)(uint8_t)a2 - 2;
        if (v3 > 8) {
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0:
            v2 = (struct s_1453125d0_32 *)sub_1405c66d0(a1, a3);
            break;
        case 1:
            v2 = (struct s_1453125d0_32 *)((int32_t (*)(FD_ANYARGS))sub_1405c6480)(v1, 12);
            break;
        case 2: case 4:
            return 0;
        case 3:
            v2 = (struct s_1453125d0_32 *)sub_1405c6470();
            break;
        case 5:
            v2 = (struct s_1453125d0_32 *)sub_1405c65c0(v1, a3);
            break;
        case 6:
            ((void (*)(FD_ANYARGS))sub_1405c6500)(a1, 12);
            return 0;
        case 7:
            v2 = (struct s_1453125d0_32 *)sub_1405c6bf0(v1, a3);
            break;
        case 8:
            v2 = (struct s_1453125d0_32 *)((int32_t (*)(FD_ANYARGS))sub_1405c6870)(v1, 12);
            break;
        default:
            __unreachable();
        }
    }
    if ((uint8_t)(uint64_t)v2 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1453126b0(struct s_1453126b0_0 *a1)
{
    uint64_t v1, v11, v15, v16, v18;
    void *v2, *v9, *v17;
    uint32_t v3, v6, v12, v14;
    struct s_1453126b0_32 *v4;
    struct s_1453126b0_33 *v5;
    struct s_1453126b0_34 *v7;
    struct s_1453126b0_35 *v8;
    int32_t v10;
    struct s_1453126b0_36 *v13;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((*(uint32_u *)(v1 + 232) & 0x380000) == 0x180000) {
        return 0;
    }
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1453126b0_32 *)sub_144e371c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0x63_8 & 0x40) == 0) {
        return 0;
    }
    v5 = (struct s_1453126b0_33 *)sub_144ef6310(v3);
    if (v5 != NULL) {
        if ((uint8_t)sub_140bdead0(v5) != 0) {
            v6 = *(uint32_u *)v2;
            goto L_b7;
        }
        if ((uint8_t)sub_14513b880(v5->f0x14_32, v5->f0x30_8) != 0) {
            return 0;
        }
        v6 = *(uint32_u *)v2;
    } else {
        v6 = v3;
    }
    v7 = (struct s_1453126b0_34 *)sub_144f20050(v6);
    if (v7 != NULL && v7->f0x1098_8 != 0) {
        return 0;
    }
L_b7:
    v8 = (struct s_1453126b0_35 *)sub_144fdf400(v6);
    if (v8 != NULL && a1->f0x10_8 == 0) {
        v9 = (void *)v8 + 768;
        sub_140004b40(v9);
        v10 = v8->f0x2fc_32;
        sub_144d9dab0(v9);
        if (v10 > 0) {
            return 0;
        }
        v6 = *(uint32_u *)v2;
    }
    v11 = sub_144f01400(v6);
    if (v11 != 0) {
        if ((uint8_t)sub_1405c69f0(v11 + 16) != 0) {
            return 0;
        }
    }
    if (v8 == NULL || v8->f0x1ac_8 == 0) {
        v12 = *(uint32_u *)v2;
        v13 = (struct s_1453126b0_36 *)sub_144f12500(v12);
        if (v13 == NULL) {
            v14 = v12;
        } else {
            if (sub_1405c64c0(v13->f0x1b0_64) != 0) {
                return 0;
            }
            v14 = *(uint32_u *)v2;
        }
        v15 = sub_144f3aef0(v14);
        if (v15 != 0) {
            v16 = sub_1450e52e0(v15 + 16, 143);
            if ((uint32_t)v16 != 0) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v16, 143)   < 5000) {
                    return 0;
                }
            }
        }
        v17 = (void *)sub_145009180(*(uint32_u *)v2);
        if (v17 == NULL) {
            return 1;
        }
        v18 = sub_1452ec100(v17, 0);
        return (uint8_t)v18 ^ 1;
    }
    return 0;
}
