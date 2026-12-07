#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b03dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/network/network_14162d820.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/audio/audio_142d57b60.h"
#include "americas/src/sub_story/game/peds/peds_142d58320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

void sub_144b03dd0(struct class_1466d3810 *a1)
{
    struct s_144b03dd0_32 *v1;
    uint32_t v2, v4, v5, v19;
    struct s_144b03dd0_33 *v3;
    void *v6, *v7, *v21, *v22, *v23;
    struct s_144b03dd0_34 *v8;
    struct s_144b03dd0_35 *v9;
    uint64_t v10, v11, v14, v15, v16, v17, v20;
    struct s_145224ba0_1 *v12;
    struct s_144b03dd0_36 *v13;
    bool v18;
    struct class_146216120 *v24;
    uint8_t local_60[64];

    v1 = (struct s_144b03dd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x17c_32 == 0) {
        return;
    }
    v2 = a1->f0x120_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = (struct s_144b03dd0_34 *)sub_1402eb370(((struct s_1400016d0_33 *)(v7)), 0);
    if (v8 == NULL) {
        return;
    }
    if (v8->f0xb22c_32 == 3) {
        return;
    }
    if ((v8->f0xb26e_8 & 4) == 0 || v8->f0xb268_32 != 3) {
        return;
    }
    v9 = (struct s_144b03dd0_35 *)sub_144f68b80(*(uint32_u *)(((char *)(v7)) + 156));
    if (v9 == NULL) {
        return;
    }
    v10 = sub_144ef6280(v1->f0x9c_32);
    if (v10 != 0) {
        if ((*(uint8_t *)(v10 + 140) & 0x20) != 0 || (*(uint8_t *)(v10 + 280) & 0x20) != 0) goto L_b15;
    }
    v11 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v9->f0x5dbc_32, (uint32_t)v11) > 0x240c83ff) {
        return;
    }
L_b15:
    v12 = (struct s_145224ba0_1 *)sub_144b04470(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v12 == NULL) {
        return;
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v22))->ctor_2(v12);
            v23 = ((char *)(v22)) + 843;
            *(uint8_t *)v23 = *(uint8_t *)v23 | 8;
            v24 = (struct class_146216120 *)sub_140871a00();
            if (__builtin_expect(!!(v24 != NULL), 0)) {
                sub_145ca3af0(((struct s_1403315c0_1 *)(local_60)));
                ((struct class_146216120 *)(v24))->ctor(2, ((struct s_1400016d0_33 *)(v22)), 0, 405, ((uint64_t)(local_60)), 0, 0, 0);
                sub_140871790(v1->f0x9c_32, v24);
            }
            return;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

void sub_144b04000(struct s_144b04000_0 *a1, struct s_144b04000_1 *a2)
{
    uint8_t v1;
    struct s_144b04000_32 *v2;
    struct s_144b04000_33 *v3;
    void *v4, *v6;
    uint64_t v5, v9;
    struct s_144b04000_34 *v7;
    uint32_t v8, v11, v12;
    struct s_144b04000_35 *v10;
    uint128_t v13;
    uint8_t local_21;

    v1 = a2->f0xfa_8;
    if (__builtin_expect(!!(v1 > 14), 0)) {
        return;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1) || v1 > 11) {
        return;
    }
    v2 = (struct s_144b04000_32 *)sub_144eb3750(a2->f0x9c_32);
    if ((((void *)v2 == a1) | (v2 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1452e3590(v2, a1) == 0) {
        return;
    }
    v3 = (struct s_144b04000_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x10a0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = sub_1436003b0(a1->f0x9c_32, 18);
    v6 = ((char *)(v4)) + 0x3580;
    if ((uint8_t)v5 != 0) {
        if ((uint8_t)sub_144af1680(a2, ((struct s_144af1680_1 *)(v6))) != 0) {
            sub_142d57ca0(a1, ((struct s_14003d350_38 *)(v2))); return;
        }
        if ((uint8_t)sub_144af1770(a2, ((struct s_1430f24b0_55 *)(v6))) != 0) {
            sub_142d57ba0(a1, ((struct s_14003d350_38 *)(v2))); return;
        }
        v7 = (struct s_144b04000_34 *)sub_1407ba8d0(a1->f0x9c_32);
        if (v7 == NULL) {
            sub_144b042f0(a1, ((struct s_14003d350_38 *)(v2)), a2, -1.0f, ((uint64_t)(&local_21)));
            return;
        }
        v8 = v7->f0xb84_32;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v11 = v8 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v9 = 0;
            } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
            }
        }
        if (v9 == (uint64_t)a2) {
            v13 = v7->f0xb88_32;
        } else {
            v13 = 0xbf800000;
        }
        local_21 = 0;
        if ((uint8_t)sub_144b042f0(a1, ((struct s_14003d350_38 *)(v2)), a2, v13, ((uint64_t)(&local_21))) == 0) {
            return;
        }
        sub_1439a1250(v7, ((struct s_1400016d0_33 *)(local_21 != 0 ? 0 : (uint64_t)a2)));
        return;
    }
    if ((uint8_t)sub_144af1770(a2, ((struct s_1430f24b0_55 *)(v6))) == 0) {
        return;
    }
    sub_142d57ba0(a1, ((struct s_14003d350_38 *)(v2))); return;
}

void sub_144b041e0(struct class_1466d3810 *a1, struct s_144b041e0_1 *a2)
{
    struct s_144b041e0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    v1 = (struct s_144b041e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1436003b0(v2, 17) == 0) {
        return;
    }
    if ((uint8_t)sub_1436003b0(v2, 18) != 0) {
        sub_144b042a0(v2, a2);
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = sub_144dc06d0(a1->f0x17c_32, v3);
        if ((uint32_t)v4 >= *(uint32_u *)&g_14a9451e4) {
            v5 = sub_144dc06d0(a1->f0x180_32, v3);
            if ((uint32_t)v5 >= *(uint32_u *)&g_14a9451ec) {
                sub_140cb1280(v1, a2, 2, 0);
                a1->f0x180_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}

void sub_144b042a0(uint32_t a1, struct s_144b042a0_1 *a2)
{
    struct s_144b042a0_32 *v1;
    struct s_144b042a0_33 *v2;

    v1 = (struct s_144b042a0_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        v1->f0xe60_64 = v1->f0xe60_64 | 0x2000000000000;
    }
    v2 = (struct s_144b042a0_33 *)sub_144fa1860(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xe60_64 = v2->f0xe60_64 | 0x2000000000000;
    }
    return;
}

int32_t sub_144b042f0(struct s_144b042f0_0 *a1, struct s_142d58320_1 *a2, struct s_144b042f0_2 *a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4;
    struct s_144b042f0_32 *v3;
    uint128_t v5;
    uint64_t v6, v7;
    bool v8;

    v1 = (void *)a5;
    v2 = a3->f0x9c_32;
    v3 = (struct s_144b042f0_32 *)sub_1450572a0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xc4_32;
    if (v4 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(v2) != 0) {
        return 0;
    }
    v5 = ((uint128_t (*)(FD_ANYARGS))sub_144e68600)(v4, v3->f0xc8_64,   &v6);
    if (__builtin_expect(!!((f32_lessgreater(as_f32((uint32_t)a4), -1.0f) || f32_unordered(as_f32((uint32_t)a4), -1.0f)) && as_f32((uint32_t)v5) > as_f32((uint32_t)a4)), 0)) {
        *(uint8_t *)v1 = 1;
    } else {
        v7 = sub_144da28f0(a1->f0x9c_32);
        v8 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !v8) {
            if (((uint8_t)v7 | (!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) & !f32_unordered(as_f32((uint32_t)a4), 0.0f))) != 0) {
                return 0;
            }
            sub_142d58510(a1, a2, a3);
            return 0;
        }
        if ((uint8_t)sub_144b04420(v5, a4) == 0) {
            return 0;
        }
        *(uint8_t *)v1 = 0;
        if ((uint8_t)v7 == 0) {
            return sub_142d58320(a1, a2, a3);
        }
        ((void (*)(FD_ANYARGS))sub_142d584a0)(a1,   &v6);
    }
    return (v6 & 0xffffffffffffff00) | 1;
}

uint64_t sub_144b04420(uint128_t a1, float a2)
{
    uint64_t v1;

    if (f32_lessgreater(as_f32((uint32_t)a1), 0.0f) || f32_unordered(as_f32((uint32_t)a1), 0.0f)) {
        if (__builtin_expect(!!(!(a2 > 0.0f) || !(0.05f > a2 - as_f32((uint32_t)a1))), 1)) {
            v1 = (uint32_t)(v_fcmp_ole32x4(a1, 0x3dcac083) & v_fcmp_ole32x4(0x3c23d70a, a1));
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void *sub_144b04470(struct s_144b04470_0 *a1)
{
    struct s_144b04470_32 *v1;
    uint128_t v2, v6, v8, v9;
    uint32_t v3;
    struct s_144b04470_33 *v4;
    struct s_144ef6160_0 *v5;
    float v7;
    uint64_t v10;
    struct s_144b04470_34 *v11;
    struct s_144b04470_38 *v12;
    struct s_144b04470_35 *v13;
    struct s_144b04470_36 *v14;
    struct s_144b04470_37 *v15;
    int32_t v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144b04470_32 *)sub_145311e50(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_78);
    if ((int16_t)v1->f0x2d8_16 < 1) {
        return NULL;
    }
    v2 = local_78;
    v3 = 0;
    do {
        v4 = (struct s_144b04470_33 *)sub_1452cd160(v1, v3);
        if (v4 == NULL) goto continue_b18;
        v5 = (struct s_144ef6160_0 *)sub_140b5c2a0(v4->f0x18_32);
        if (v5 == NULL) goto continue_b18;
        local_98 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_98, &local_88);
        v6 = v_fsub32x4(v2, local_88);
        v7 = *(float_u *)&g_14a94b9a8;
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) >= v7 * v7) goto continue_b18;
        if ((uint8_t)sub_144ef6160(v5) == 0) goto continue_b18;
        v10 = ((uint64_t)(sub_145234a80(v5, 0, 0)));
        v11 = (struct s_144b04470_34 *)v4->f0x0_64;
        if (v10 == 0) {
            if (v11 == NULL) goto continue_b18;
            v12 = (struct s_144b04470_38 *)sub_144ed0b20(v11->f0xc_32);
            if (v12 != NULL) {
                if ((uint8_t)sub_144fd5390(v12->f0x50_32) != 0) {
                    return (void *)v5;
                }
            }
        } else {
            if (v11 == NULL) {
                return (void *)v5;
            }
            v13 = (struct s_144b04470_35 *)sub_144ed0b20(v11->f0xc_32);
            if (v13 == NULL) {
                return (void *)v5;
            }
            v14 = (struct s_144b04470_36 *)v13->f0x178_64;
            if (v14 == NULL) {
                return (void *)v5;
            }
            v15 = (struct s_144b04470_37 *)sub_144ed0b20(v14->f0xc_32);
            if (v15 == NULL) {
                return (void *)v5;
            }
            if ((v15->f0x215_8 & 2) != 0 && (int32_t)v15->f0x208_32 <= 2) {
                return (void *)v5;
            }
        }
    continue_b18:
        v16 = v3 + 1;
        v3 = v16;
    } while ((int32_t)v3 < (int16_t)v1->f0x2d8_16);
    return NULL;
}
