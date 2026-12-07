#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1416eeb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14067a730.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/audio/audio_1410e9770.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/renderer/renderer_141400c20.h"
#include "americas/src/sub_story/game/physics/physics_1414b2330.h"
#include "americas/src/sub_story/game/system/system_141b98a30.h"
#include "americas/src/sub_story/game/peds/peds_1430a7d90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1463c5db0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (this->f0x290_64 == 0) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_1416eeba0(this);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1416eedc0(this);
            return 0;
        }
        if (a2 == 0) {
            if (a3 == 0) {
                sub_1416eece0(this);
                return 0;
            }
            if (a3 != 1) {
                if (a3 != 2) {
                    return 0;
                }
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            return sub_1416eec80(this);
        }
        if (a2 != 2) {
            return 1;
        }
        if (a3 == 1) {
            sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
            sub_144ecf9b0();
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    }
    return v1;
}

void sub_1416eeba0(struct class_1463c5db0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v14;
    struct s_1416eeba0_33 *v13;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = sub_144d9fa40(v1);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 == 30) {
        v7 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            v13 = NULL;
                            goto L_b2;
                        }
                        v8 = v12;
                    }
                }
            }
        }
    } else {
        v8 = v6;
    }
    v13 = ((struct s_140675b60_34 *)(*(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160)));
L_b2:
    v14 = v13->f0x119_8;
    if ((v14 & 0x10) == 0 && ((v13->f0x116_8 == 0 && (v13->f0x11a_8 & 8) != 0) || (v14 & 8) != 0)) {
        sub_1414b23b0(a1, v13->f0x10c_32, ((struct s_1407a11e0_2 *)(v2 + 8144)));
    }
    sub_141400c40(a1);
    sub_144ecf9b0(); return;
}

int32_t sub_1416eec80(struct class_1463c5db0 *a1)
{
    uint32_t v1, v3;
    bool v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (uint32_t)sub_1411af4f0(((struct class_1463c2af0 *)(a1)));
    v2 = v1 == 2;
    if (v1 > 1) {
        if (v2) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    } else {
        a1->f0x770_8 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
        v3 = 0;
    }
    sub_144ecf9b0();
    return v3;
}

void sub_1416eece0(struct class_1463c5db0 *a1)
{
    struct s_1416eece0_33 *v1;
    struct s_1416eece0_34 *v2;
    uint8_t v3;
    uint128_t v4;
    struct s_1416eece0_36 *v5;
    uint8_t local_38[12];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1416eece0_33 *)a1->f0x10_64;
    v2 = (struct s_1416eece0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(v2))), local_38);
    a1->f0x7ac_32 = *(uint32_u *)&local_38[8];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x790_32 = v2->f0x6364_32;
    v3 = (uint8_t)sub_145126dc0(v2->f0x1b8_32, (uint8_t)v2->f0x1bc_32);
    a1->f0x7b9_8 = v3;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_141b98a30)(v1,   &v4);
        a1->f0x3b8_32 = v4;
        v5 = (struct s_1416eece0_36 *)sub_144e63d10(v1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x8c0_32 = 0x43c80000;
            a1->f0x7bf_8 = 1;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1416eedc0(struct class_1463c5db0 *a1)
{
    struct s_1416eedc0_32 *v1;
    uint8_t v2;
    uint32_t v3, v6, v10, v12, v14;
    void *v4;
    struct s_1416eedc0_34 *v5;
    uint128_t v7, v9, v11, v15;
    uint64_t v8;
    struct s_1416eedc0_35 *v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[20];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1410e9ab0(((struct class_1463c5260 *)(a1)));
    v1 = (struct s_1416eedc0_32 *)sub_140c05760(((struct s_14067ec80_0 *)(a1)));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    a1->f0x7ba_8 = (uint8_t)sub_1416eef60(((struct s_140a310b0_32 *)(v1->f0x20_64)), 0xcfdbaa3d);
    v2 = (uint8_t)sub_1416eef60(((struct s_140a310b0_32 *)(v1->f0x20_64)), 0xf6b60e06);
    a1->f0x7bb_8 = v2;
    if (v2 == 0 && a1->f0x7ba_8 == 0) {
        sub_144ecf9b0(); return;
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = (void *)sub_144d9f7c0(v3);
    v5 = (struct s_1416eedc0_34 *)sub_145033e90(v4);
    v6 = v5->f0x10_32;
    local_68 = *(uint128_t *)v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v6, 1,   &v7);
    v8 = sub_1430a7d90(v3);
    if (a1->f0x7ba_8 == 1) {
        a1->f0x7b0_32 = v8;
        v9 = *(uint128_t *)(((char *)(v4)) + 0x2910);
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        local_78 = v9;
        sub_1452444e0(local_58, &local_78);
        v10 = *(uint32_u *)&local_58[16];
        local_88 = *(uint128_t *)local_58;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v10, 1,   &v11);
        v12 = (uint32_t)sub_145244b60((uint32_t)v8, v11, v7);
        a1->f0x7a0_32 = v12;
        a1->f0x7a4_32 = v12;
    }
    if (a1->f0x7bb_8 == 1) {
        a1->f0x7b0_32 = v8;
        v13 = (struct s_1416eedc0_35 *)sub_144ecfea0(v4);
        v14 = v13->f0x10_32;
        local_98 = *(uint128_t *)v13;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v14, 1,   &v15);
        a1->f0x79c_32 = v15;
        a1->f0x7a8_32 = (uint32_t)sub_145244b60(a1->f0x7b4_32, v15, v7);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_1416eef60(struct s_144f99480_0 *a1, uint32_t a2)
{
    uint8_t local_4[4];

    return sub_144f99480(a1, a2, local_4, 1);
}
