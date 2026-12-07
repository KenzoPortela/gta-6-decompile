#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14571a400.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"
#include "americas/src/sub_story/game/frontend/frontend_1412930b0.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/peds/peds_142d98d90.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

int32_t sub_14571a400(struct class_1463fc300 *a1)
{
    struct class_1465b24e0 *v1, *v2, *v3, *v6, *v16;
    uint8_t v4;
    struct s_14571a400_32 *v5, *v17;
    uint128_t v7;
    uint32_t v8, v10, v12, v13, v14, v21, v22;
    void *v9;
    struct s_14571a400_34 *v11;
    struct s_1412930b0_1 *v15;
    uint64_t v18, v19;
    struct s_14571a400_33 *v20;
    uint32_t local_24;
    uint8_t local_20[8];

    v1 = (struct class_1465b24e0 *)a1->f0x768_64;
    if (v1 != NULL && (int32_t)v1->f0xa0_32 >= 3) {
        if ((uint8_t)sub_140e21c40(v1->f0x90_32, v1->f0x94_32) == 0) {
            v2 = (struct class_1465b24e0 *)a1->f0x768_64;
            if ((uint8_t)sub_140e21ca0(v2->f0x90_32, v2->f0x94_32) == 0) {
                v3 = (struct class_1465b24e0 *)a1->f0x768_64;
                if ((uint8_t)sub_140e35c10(v3->f0x90_32, v3->f0x94_32) == 0) {
                    if (!(a1->f0x9d4_f32 >= 0.0f)) goto L_b15;
                    v4 = 0;
                    goto L_b32;
                }
            }
        }
    }
    if (!(a1->f0x9d4_f32 >= 0.0f)) {
        v5 = (struct s_14571a400_32 *)a1->f0x7d0_64;
        if (v5 == NULL) goto L_b8;
        v4 = 1;
        goto L_b3;
    }
    v4 = 1;
L_b32:
    v6 = (struct class_1465b24e0 *)a1->f0x768_64;
    v7 = sub_140e27a80(v6->f0x90_32, v6->f0x94_32, 0);
    if (v4 != 0 || as_f32((uint32_t)v7) > a1->f0x9d4_f32) {
        v5 = (struct s_14571a400_32 *)a1->f0x7d0_64;
        if (v5 == NULL) goto L_b7;
    L_b3:
        v8 = v5->f0x64_32;
        v9 = ((char *)((void *)v5)) + 16;
        local_24 = v5->f0x60_32;
        v10 = v5->f0x0_32;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_14050c730_0 *)(*(ptr_u *)&g_14ab7f648));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((v10 ^ v13) > 0x1ffff || (v14 = v11->f0x30_32, (v13 & v14) != v14)) {
                v15 = NULL;
            } else {
                v15 = (struct s_1412930b0_1 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        } else {
            v15 = NULL;
        }
        if ((uint8_t)sub_14571a750(a1, v15, ((struct s_1416eb680_33 *)(v9)), &local_24, v8) == 0) {
            sub_140e3af80(((struct s_140321750_0 *)(a1)), 1);
            return sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
        }
        *(uint32_u *)(a1->f0x7d0_64 + 96) = 0x1ffff;
        sub_140e3af80(((struct s_140321750_0 *)(a1)), 0);
        a1->f0x9d4_32 = 0xbf800000;
    L_b7:
        if (v4 == 0) goto L_b15;
    L_b8:
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_140e282f0(a1, 0);
        return 0;
    }
L_b15:
    v16 = (struct class_1465b24e0 *)a1->f0x768_64;
    if (v16 != NULL) {
        if ((uint8_t)sub_1454c57f0(v16->f0x90_32, v16->f0x284_8) == 0) {
            if ((uint8_t)sub_1433c8200(a1) != 0) {
                v17 = (struct s_14571a400_32 *)a1->f0x7d0_64;
                if (v17 != NULL && (v17->f0x14_8 & 1) != 0) {
                    sub_140e3b360(((struct s_140321750_0 *)(a1)));
                    sub_140e3b060(((struct s_140321750_0 *)(a1)));
                }
                v18 = *(uint64_u *)(a1->f0x768_64 + 144);
                a1->f0x9d4_32 = (uint32_t)sub_140e35c90(v18, v18 >> 32);
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
            }
        }
    }
    v19 = *(uint64_u *)(a1->f0x768_64 + 144);
    sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_20);
    if (*(uint32_u *)local_20 == (uint32_t)v19 && *(uint32_u *)&local_20[4] == (uint32_t)(v19 >> 32)) {
        sub_140e24e00(a1, 0);
    }
    if ((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(a1))) != 0) {
        v20 = (struct s_14571a400_33 *)a1->f0x630_64;
        if (v20 == NULL) {
            v21 = 0;
        } else if ((uint8_t)sub_140a0e620(((struct s_14050c730_0 *)(v20))) == 0) {
            v21 = 0;
        } else {
            v21 = v20->f0x110_32;
        }
        if ((uint8_t)sub_140e33d20(((struct s_1400016d0_33 *)(a1->f0x10_64)), v21) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_140e280e0(a1);
            return 0;
        }
    }
    if ((uint8_t)sub_140e33c10(a1) == 0) {
        sub_140e25da0(a1);
        return 0;
    }
    v22 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
    return v22;
}

void sub_14571a740(uint32_t a1)
{
    sub_140c3c590(a1); return;
}

int32_t sub_14571a750(struct class_1463fc300 *a1, struct s_1412930b0_1 *a2, struct s_14571a750_2 *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v6, v7, v8, v10, v11;
    uint32_t v2, v3;
    struct s_14571a750_33 *v4;
    bool v5;
    uint8_t v9, v12;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_cc;
    uint32_t local_c8;

    v1 = sub_1404a56a0(a3->f0x8_32);
    v2 = a3->f0xc_32;
    local_d8 = 0;
    local_dc = 0xffffffff;
    if ((uint8_t)sub_140e40fb0(a1, (uint16_t)v1, v2, &local_d8, ((uint64_t)(&local_dc))) == 0) {
        v3 = 0;
    } else {
        a1->f0x364_32 = 0x1ffff;
        v4 = (struct s_14571a750_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
        v5 = v4 == NULL;
        if (v5) {
            sub_140e20780(a1);
            sub_140e3b6f0(a1, 0);
            sub_140e3c0c0(((struct s_140321750_0 *)(a1)), 0xffffffff, 0xffffffff);
            sub_140e3ecf0(a1);
            sub_140e3b320(((struct s_140321750_0 *)(a1)));
            sub_140e3b020(((struct s_140321750_0 *)(a1)));
        } else {
            v4->f0x14_8 = v4->f0x14_8 | 0x10;
            sub_140e20780(a1);
            sub_140e3b6f0(a1, 0);
            sub_140e3c0c0(((struct s_140321750_0 *)(a1)), 0xffffffff, 0xffffffff);
            sub_140e3ecf0(a1);
            sub_140e3b320(((struct s_140321750_0 *)(a1)));
            sub_140e3b020(((struct s_140321750_0 *)(a1)));
            v4->f0x14_8 = v4->f0x14_8 & 0xef;
        }
        a1->f0xb72_8 = a1->f0xb72_8 & 0x7f;
        v6 = a1->f0x598_64;
        if ((v6 >> 29) & 1) {
            a1->f0x598_64 = v6 & 0xffffffffdfffffff;
        }
        sub_145416810(((struct s_1408fd100_0 *)(&local_c8)));
        memcpy(((char *)((void *)a1)) + 896, &local_c8, 144);
        sub_145416810(((struct s_1408fd100_0 *)(&local_c8)));
        memcpy(((char *)((void *)a1)) + 1040, &local_c8, 144);
        sub_140f96fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
        if (a1->f0x110_16 != (uint16_t)v1) {
            a1->f0x110_16 = v1;
        }
        v7 = a5;
        a1->f0x4c8_64 = local_d8;
        if (a2 != NULL) {
            ((struct class_1463fc300 *)(a1))->vf135(a2);
        }
        local_cc = *(uint32_u *)a4;
        sub_140e3afe0(((struct s_140321750_0 *)(a1)), &local_cc);
        sub_140e3c0c0(((struct s_140321750_0 *)(a1)), local_dc, v7);
        v8 = a1->f0x598_64;
        v9 = (uint8_t)v8 & 0x40;
        if (v9 != 0) {
            v8 = v8 & 0xffffffffffffffbf;
        }
        if ((v8 >> 8) & 1) {
            v10 = v8 | 0x80;
        } else {
            v10 = v8 | 0x180;
        }
        if (((v9 == 0) & ((~(uint32_t)v8 & 0x180) == 0)) == 0) {
            a1->f0x598_64 = v10;
        }
        a1->f0xac8_32 = a3->f0x10_32;
        v11 = sub_140e3b780(a1, &local_c8);
        v12 = (local_c8 != 1) | (uint8_t)v11;
        v3 = (v7 & 0xffffffffffffff00) | v12;
        if (v12 == 0) {
            if (!v5) {
                sub_142d9a290(v4->f0x8_64);
            }
        } else {
            sub_140e40c60(a1);
            if (a3->f0x0_32 == 1) {
                sub_140e29870(a1);
            }
        }
    }
    return v3;
}
