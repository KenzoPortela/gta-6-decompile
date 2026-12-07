#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_14047ce80.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabc60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140b7c1d0(struct s_140b7c1d0_0 *a1)
{
    uint64_t rsi;
    uint8_t v1, v6;
    struct s_140b7c1d0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v7;

    v1 = a1->f0x3d_8;
    if ((v1 & 1) == 0) {
        v2 = (struct s_140b7c1d0_33 *)a1->f0x28_64;
        if (v2 != NULL) {
            if (v2->f0xa_8 == 1) goto L_140b7c205;
            return 0;
        }
    }
    if ((a1->f0x3c_8 & 4) == 0) {
        return 0;
    }
L_140b7c205:
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 & 0x2c) != 32) {
        return v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 5003;
        v6 = *(uint8_t *)v5;
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v6 = *(uint8_t *)v5;
    }
    *(uint8_t *)v5 = 1;
    if (a1->f0x8_16 != 0) {
        v7 = 0;
        do {
            sub_140b7c310(a1, *(uint64_u *)(a1->f0x0_64 + (v7 << 3)), 1, -1.0f);
            v7 = v7 + 1;
        } while (v7 < a1->f0x8_16);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v5 = v6;
    return v3;
}

void sub_140b7c310(struct s_140b7c310_0 *a1, struct s_140b7c310_1 *a2, uint64_t a3, uint128_t a4)
{
    struct s_140b7c310_1 *v1, *v3, *v7, *v10;
    void *v2, *v9;
    uint8_t v4, v6, v8;
    uint32_t v5;

    if ((uint8_t)a3 != 0) {
        if ((int8_t)a1->f0x3c_8 >= 0) {
            v1 = (struct s_140b7c310_1 *)a1->f0x28_64;
            if (v1 != NULL) {
                v2 = (void *)v1 + 4;
                sub_140b7c3b0(a2, a1->f0x10_64, *(uint32_u *)v2); return;
            }
        }
        v2 = (void *)a1 + 52;
        sub_140b7c3b0(a2, a1->f0x10_64, *(uint32_u *)v2); return;
    }
    if ((a1->f0x3d_8 & 2) != 0) {
        v3 = a2;
        v4 = a1->f0x3c_8;
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        v6 = (v4 & 8) >> 3;
    } else {
        v7 = (struct s_140b7c310_1 *)a1->f0x28_64;
        if (v7 == NULL) {
            v8 = a1->f0x3c_8;
            v5 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
            v6 = (v8 & 8) >> 3;
        } else {
            v5 = ((uint64_t)v7 & 0xffffffffffffff00) | a1->f0x3c_8;
            v6 = v7->f0xb_8;
        }
    }
    if ((int8_t)v5 < 0) {
        v9 = (void *)a1 + 52;
    } else {
        v10 = (struct s_140b7c310_1 *)a1->f0x28_64;
        if (v10 == NULL) {
            v9 = (void *)a1 + 52;
        } else {
            v9 = (void *)v10 + 4;
        }
    }
    sub_140b7c480(a2, a1->f0x10_64, a4, *(uint32_u *)v9, v6, 0);
    return;
}

void sub_140b7c3b0(struct s_140b7c3b0_0 *a1, struct s_1450bc1b0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x131f_8;
    if ((v1 & 1) == 0) {
        if (a2 == NULL) {
            return;
        }
        if ((a1->f0x12d0_64 | a1->f0x12d8_64) == 0) {
            return;
        }
        if ((a1->f0x131e_8 & 1) == 0) {
            return;
        }
        sub_1450bc1b0(a1, a2);
        a1->f0x131e_8 = a1->f0x131e_8 | 0x80;
        if (a1->f0x1314_8 == 0) {
            v2 = *(uint32_u *)&g_14abbef40;
            v3 = v2 - a1->f0x12e8_32;
            a1->f0x12ec_f32 = f32_fma((float)(int64_t)(uint64_t)v3, 0.001f, a1->f0x12ec_f32) * 0.5f;
            if (v3 < a3) {
                return;
            }
            a1->f0x12e8_32 = v2;
            sub_140ab98f0(a1);
        }
        sub_140ab31f0(a1);
        sub_140aabe60(a1, 0.0f); return;
    }
    a1->f0x131f_8 = v1 & 0xfe;
    return;
}

void sub_140b7c480(struct s_140b7c480_0 *a1, struct s_140b7c480_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v4, v7, v9, v10, v11, v14, v15;
    void *v3;
    uint64_t v5, v6, v8;
    uint32_t v12, v13;

    v1 = a6;
    v2 = a5;
    if (a1->f0x1315_8 == 4) {
        v3 = (void *)a1->f0x12d8_64;
        if (v3 == NULL) {
            v3 = (void *)a1->f0x12d0_64;
        }
        if (*(uint8_t *)(v3 + 33) == 1) {
            a1->f0x131f_8 = a1->f0x131f_8 | 1;
            return;
        }
        sub_140aabc60(a1, 1);
    }
    a1->f0x131e_8 = a1->f0x131e_8 & 0x7f;
    a1->f0x131f_8 = (a1->f0x131f_8 & 0xfd) | (v2 << 1);
    sub_140aabc70(a1);
    if (a2 == NULL) {
        return;
    }
    if ((a1->f0x12d0_64 | a1->f0x12d8_64) == 0) {
        return;
    }
    v4 = a1->f0x131e_8;
    if ((v4 & 2) == 0 && (v4 & 1) == 0) {
        return;
    }
    v5 = sub_144ef6280(a2->f0x9c_32);
    if (v5 != 0 && (*(int8_t *)(v5 + 145) < 0 || *(int8_t *)(v5 + 285) < 0)) {
        return;
    }
    sub_1450bc1b0(a1, a2);
    if (v1 == 0) {
        v6 = a1->f0x12d8_64;
        if (v6 == 0) {
            v6 = a1->f0x12d0_64;
        }
        v7 = *(uint8_t *)(v6 + 19);
        a1->f0x131e_8 = (a1->f0x131e_8 & 0xbf) | (v7 << 6);
        if (v7 != 1) {
        } else {
            v8 = sub_140526b10(a1);
        }
    } else {
        a1->f0x131e_8 = a1->f0x131e_8 | 0x40;
        v8 = sub_140526b10(a1);
    }
    if (a1->f0x1314_8 == 0) {
        v9 = a1->f0x131e_8;
        v10 = v9;
        if ((v9 & 2) != 0 && (v9 & 1) == 0) {
            v11 = (v9 & 0xfc) + 1;
            a1->f0x131e_8 = v11;
            v10 = v11;
        }
        if ((v10 & 1) != 0) {
            v12 = *(uint32_u *)&g_14abbef40;
            v13 = v12 - a1->f0x12e8_32;
            a1->f0x12ec_f32 = f32_fma((float)(int64_t)(uint64_t)v13, 0.001f, a1->f0x12ec_f32) * 0.5f;
            if (v13 < a4) {
                return;
            }
            a1->f0x12e8_32 = v12;
            v14 = a1->f0x1315_8;
            if (v14 == 2) {
                sub_140aabc60(a1, 3);
            } else {
                if (v14 == 1) {
                    sub_140aabc60(a1, 2);
                }
                sub_140ab98f0(a1);
            }
        }
    }
    if ((a1->f0x131e_8 & 1) == 0) {
        return;
    }
    if (a1->f0x1315_8 == 2) {
        sub_140ab31f0(a1);
    }
    if (a1->f0x1314_8 == 0) {
        sub_140aabc60(a1, 3);
    }
    sub_140aabe60(a1, a3);
    if (a1->f0x1315_8 == 3 || (a1->f0x131e_8 & 0x40) != 0) {
        if ((uint8_t)sub_140ab9440(a1) != 0) {
            a1->f0x1308_32 = *(uint32_u *)&g_14abbef40;
            sub_140aabc60(a1, 4);
        }
    }
    v15 = a1->f0x131e_8;
    if ((v15 & 0x40) == 0) {
        return;
    }
    a1->f0x131f_8 = a1->f0x131f_8 | 1;
    a1->f0x131e_8 = v15 & 0xbf;
    return;
}
