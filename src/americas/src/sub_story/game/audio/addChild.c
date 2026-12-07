#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/addChild.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/control/control_140d04520.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140de8b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/system/system_140f3dd80.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/network/network_1412dc7a0.h"
#include "americas/src/sub_story/game/peds/peds_1414c4ec0.h"
#include "americas/src/sub_story/game/audio/audio_1414e60d0.h"
#include "americas/src/sub_story/game/audio/audio_141701ae0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/physics/physics_14518ab10.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_14161b910(void *a1, struct class_1461ac4d0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    return sub_14161b950(a2, a3, a4, a6, a7, a1, a5);
}

int32_t sub_14161b950(struct s_14161b950_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t rbp;
    uint32_t v1, v5, v8;
    struct s_14161b950_32 *v2;
    void *v3;
    bool v4;
    struct s_14161b950_34 *v6;
    uint128_t v7;
    struct s_14161b950_36 *v9;
    uint8_t local_78[48];

    v1 = a7;
    v2 = (struct s_14161b950_32 *)a6;
    v3 = (void *)a1 + 16;
    v4 = a2 == NULL;
    if (__builtin_expect(!!(((a3 == NULL) | v4) != 0), 0)) {
        if (a2 == NULL) goto L_b19;
        if ((uint8_t)sub_140595c10(*(uint64_u *)(*(uint64_u *)(v2->f0x20_64 + 8) + 24), v2->f0x30_64, a2, v3) == 0) {
            v5 = 0;
            a3 = a2;
        } else if ((a1->f0x28_32 & 0x8f) == 10) {
            v5 = (rbp & 0xffffffffffffff00) | 1;
            a3 = a2;
        } else {
            v5 = 0;
            a3 = a2;
        }
    } else {
        v6 = *(ptr_u *)(v2->f0x20_64 + 8);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v5 = 0;
        } else if ((uint32_t)sub_14083e670(*(uint8_t *)(v6->f0x18_64 + 32)) != 2) {
            v2 = (struct s_14161b950_32 *)a6;
            v5 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_14161bba0)(local_78, v6, a2, a4, a5,   &v7);
            if (__builtin_expect(!!((void *)v3 != local_78), 1)) {
                if ((a1->f0x28_8 & 0x40) != 0) {
                    sub_140eaec00(v3, a1->f0x30_64);
                    a1->f0x20_64 = 0;
                }
                v8 = *(uint32_u *)&local_78[24];
                a1->f0x28_32 = v8;
                v7 = *(uint128_u *)&local_78[32];
                *(uint128_u *)&a1->f0x30_64 = v7;
                if (((uint8_t)v8 & 0x40) != 0) {
                    v9 = *(ptr_u *)&local_78[16];
                    a1->f0x20_64 = (uint64_t)v9;
                    sub_140596d10(v9, v3, (uint64_t)v7);
                }
            }
            if ((*(uint8_t *)&local_78[24] & 0x40) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140eaec00)(local_78, *(uint64_u *)&local_78[32],   &v7);
            }
            v2 = (struct s_14161b950_32 *)a6;
            if ((a1->f0x28_32 & 0x8f) != 10) {
                v5 = 0;
            } else {
                *(uint128_t *)local_78 = v_eq32x4(v7, v7);
                *(uint64_u *)&local_78[16] = 0;
                *(uint32_u *)&local_78[24] = 6;
                *(ptr_u *)&local_78[32] = a3;
                if ((uint8_t)sub_140ea9050(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 8) + 24), a1->f0x30_64, "name", local_78) == 0) {
                    v5 = 0;
                } else {
                    v5 = (uint32_t)sub_140ead860(*(uint64_u *)(*(uint64_u *)(v2->f0x20_64 + 8) + 24), v2->f0x30_64, 0, "addChild", v3, 1);
                }
            }
        }
    }
    if (__builtin_expect(!!(v4 || (~(v4 | (uint8_t)v5) & (uint8_t)((v1 & 4) >> 2)) != 0), 0)) {
    L_b19:
        v5 = (uint32_t)sub_14161bbf0(*(uint64_u *)(*(uint64_u *)(v2->f0x20_64 + 8) + 24), v2->f0x30_64, v3, a3);
    }
    if ((uint8_t)v5 != 0 && (v1 & 1) == 0) {
        VCALL(a1, 7)(a1, (v1 & 2) >> 1);
    }
    return v5;
}

void sub_14161bba0(struct s_14161bba0_0 *a1, struct s_14161bba0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t xmm0;
    void *v1;
    uint32_t local_8;

    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    if (a2 != NULL) {
        v1 = (void *)a2->f0x18_64;
        local_8 = a4;
        sub_140f3ddb0(v1);
    }
    return;
}

int32_t sub_14161bbf0(struct s_14161bbf0_0 *a1, struct s_14161bbf0_1 *a2, struct s_140596900_2 *a3, void *a4)
{
    struct s_14161bbf0_32 *v1;
    struct s_14161bbf0_33 *v2;
    struct s_14161bbf0_34 *v3;
    struct s_141126d90_0 *v4;
    uint64_t v5;
    uint8_t v6, v7;
    uint32_t v8, v12, v16;
    struct s_14161bbf0_35 *v9;
    struct s_14161bbf0_36 *v10;
    struct s_14161bbf0_37 *v11;
    void *v13;
    struct s_14161bbf0_38 *v14, *v15;
    uint8_t local_58[8];
    uint8_t local_50[24];

    v1 = (struct s_14161bbf0_32 *)a2->f0x28_64;
    if (v1->f0x90_32 - 31 > 4) {
        return 0;
    }
    if ((v1->f0x88_8 & 0x20) != 0) {
        return 0;
    }
    v2 = (struct s_14161bbf0_33 *)a2->f0x88_64;
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    v3 = (struct s_14161bbf0_34 *)a1->f0x88_64;
    v4 = (struct s_141126d90_0 *)v3->f0x1c8_64;
    *(uint32_u *)local_58 = 0;
    v5 = sub_1414c4ec0(v3, "flash.display.Sprite", v4, local_50, local_58, 0);
    v6 = v3->f0xb8_8;
    v7 = v6;
    if (v6 == 1) {
        v8 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            sub_141127fb0(v3, 1);
            v7 = v3->f0xb8_8;
        }
        if ((v7 & 1) != 0) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)&local_50[16];
            v10 = (struct s_14161bbf0_36 *)v9->f0x28_64;
            if (v10->f0x90_32 - 24 > 11) {
                v8 = 0;
            } else if ((v10->f0x88_8 & 0x20) != 0) {
                v8 = 0;
            } else {
                v11 = (struct s_14161bbf0_37 *)sub_140ea9360(a1->f0x3b8_64, a4);
                *(ptr_u *)local_58 = v11;
                v11->f0x18_32 = v11->f0x18_32 + 1;
                sub_1412dc830(v9, local_58);
                v12 = v11->f0x18_32;
                v11->f0x18_32 = v12 - 1;
                if (__builtin_expect(!!(v12 == 1), 0)) {
                    sub_140d0a190(v11, __noarg);
                }
                v13 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
                v14 = (struct s_14161bbf0_38 *)VCALL(v13, 5)(v13);
                v15 = (struct s_14161bbf0_38 *)(v14 == NULL ? (uint64_t)v14 : (uint64_t)v14 - 72);
                sub_14161bd90(v15, v9->f0x88_64, *(uint32_u *)(v15->f0x18_64 + 224));
                sub_140596900(a1, local_50, a3);
                v8 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v16 = *(uint32_u *)local_50;
    if ((v16 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v16 >> 9) & 1), 0)) {
            sub_141a1bbd0(local_50);
        } else {
            sub_145282af0(local_50);
        }
    }
    return v8;
}

void sub_14161bd90(struct s_14161bd90_0 *a1, struct s_14161bd90_1 *a2, uint32_t a3)
{
    struct s_14161bd90_32 *v1, *v7;
    uint32_t v2, v3, v9;
    struct s_14161bd90_33 *v4;
    void *v5, *v11, *v14, *v15;
    struct s_141701ae0_0 *v6;
    uint16_t v8, v10;
    struct s_140d06c40_0 *v12;
    struct s_14161bd90_1 *v13;
    uint8_t local_40[32];

    v1 = (struct s_14161bd90_32 *)a1->f0x18_64;
    v2 = v1->f0xe0_32;
    v3 = v2 < a3 ? v2 : a3;
    v4 = (struct s_14161bd90_33 *)a2->f0x38_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((void *)v4 == v1) {
            sub_1414e60d0(a1, a2, v3); return;
        }
        v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
        v6 = (struct s_141701ae0_0 *)VCALL(v5, 5)(v5, v1, v3);
        sub_141701ae0(v6 == NULL ? (uint64_t)v6 : (uint64_t)v6 - 72, a2);
        v7 = (struct s_14161bd90_32 *)a1->f0x18_64;
    } else {
        v7 = v1;
    }
    sub_140de8b80((void *)v1 + 216, v7, v3, a2);
    v1->f0x102_8 = v1->f0x102_8 | 3;
    v8 = a2->f0x6a_16;
    if (__builtin_expect(!!(((uint8_t)v8 & 0x10) != 0), 0)) {
        v9 = (uint32_t)v8 & 0xefef;
        a2->f0x6a_16 = v9;
        if ((v8 >> 9) & 1) {
            sub_140d05be0(a2);
            v10 = a2->f0x6a_16;
        } else {
            v10 = v9;
        }
    } else {
        v10 = v8;
    }
    a2->f0x38_64 = a1->f0x18_64;
    a2->f0x2c_32 = 0xffffffff;
    if ((int8_t)v10 <= -1) {
        if ((uint8_t)sub_14518ab10(a2) != 0) {
            v11 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
            v12 = (struct s_140d06c40_0 *)VCALL(v11, 1)(v11);
            sub_140d06c40(v12 == NULL ? (uint64_t)v12 : (uint64_t)v12 - 56);
            v10 = a2->f0x6a_16;
        }
    }
    v13 = (v10 >> 8) & 1 ? a2 : NULL;
    v14 = (void *)v13 + ((uint64_t)v13->f0x6d_8 << 2);
    VCALL(v14, 19)(v14, 0);
    v15 = (void *)v13->f0x80_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        *(v256_u *)local_40 = *(v256_u *)v15;
        sub_1445b2440(v13, local_40);
    }
    return;
}
