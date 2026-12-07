#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_14154dc60.h"
#include "americas/src/sub_story/game/task/ai_141550310.h"
#include "americas/src/sub_story/game/task/ai_141550380.h"
#include "americas/src/sub_story/game/scene/scene_1415503b0.h"
#include "americas/src/sub_story/game/scene/scene_141550660.h"
#include "americas/src/sub_story/game/scene/scene_141550970.h"
#include "americas/src/sub_story/game/task/ai_141550c90.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/network/network_141bc27e0.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/task/ai_143b7d470.h"
#include "americas/src/sub_story/game/task/ai_143b7d520.h"
#include "americas/src/sub_story/game/task/ai_143b7d5e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14576a810.h"
#include "americas/src/sub_story/game/task/ai_14576a950.h"
#include "americas/src/sub_story/game/task/ai_14576ab60.h"

void *sub_14154fb00(struct s_14154fb00_0 *a1)
{
    struct s_14154fb00_33 *v1;
    struct s_14154fb00_34 *v2;
    uint64_t v3;
    struct s_1415503b0_3 *v4;
    void *v5;
    uint128_t local_28;

    v1 = (struct s_14154fb00_33 *)sub_1415502d0(a1->f0xb8_32);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1, a1)   == 0) {
        return NULL;
    }
    v2 = (struct s_14154fb00_34 *)sub_14154fd70(a1);
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = a1->f0x90_64;
        v2->f0x838_32 = v2->f0x838_32 | (uint32_t)v3;
        v2->f0x83c_32 = v2->f0x83c_32 | (uint32_t)(v3 >> 32);
        v2->f0x850_32 = v2->f0x850_32 | a1->f0x98_32;
        sub_141550660(((struct class_14652e0f0 *)(v2)), ((void *)(a1->f0x18_64)));
        sub_141550970(((struct class_14652e0f0 *)(v2)), ((void *)(a1->f0x28_64)));
        sub_141550c90(((struct class_14652e0f0 *)(v2)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)));
        v4 = (struct s_1415503b0_3 *)v1->f0x40_64;
        v5 = (void *)a1->f0x8_64;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        sub_1415503b0(((struct class_14652e0f0 *)(v2)), &local_28, v5, v4);
        sub_14154fc60(((struct class_14652e0f0 *)(v2)), a1->f0xbc_32);
        v2->f0x8b0_32 = a1->f0xa0_32;
        v2->f0x8b4_32 = a1->f0xa4_32;
        v2->f0x8b8_32 = a1->f0xa8_32;
        v2->f0x8bc_32 = a1->f0xac_32;
        v2->f0x8c0_32 = a1->f0xb0_32;
        v2->f0x8c4_32 = a1->f0xb4_32;
        sub_14154fcb0(a1, v2);
        sub_14154fc70(v2, a1->f0xb8_32);
        VCALL(v1, 1)(v1, a1, v2);
        return (void *)v2;
    }
    return NULL;
}

void sub_14154fc60(struct s_14154fc60_0 *a1, uint32_t a2)
{
    a1->f0x808_32 = a2;
    if (a2 != 0) {
        sub_141bc27e0(a1); return;
    }
    return;
}

void sub_14154fc70(struct s_14154fc70_0 *a1, uint32_t a2)
{
    struct s_14154fc70_32 *v1;

    if (a1->f0x880_32 != a2) {
        a1->f0x880_32 = a2;
    }
    v1 = (struct s_14154fc70_32 *)sub_141550310(a2);
    if (v1 != NULL) {
        a1->f0x850_32 = a1->f0x850_32 | v1->f0x34_32;
    }
    return;
}

void sub_14154fcb0(struct s_14154fcb0_0 *a1, struct s_143b7d0d0_1 *a2)
{
    struct s_14154fd20_0 *v1;
    uint32_t v2;

    v1 = (struct s_14154fd20_0 *)a1->f0x8_64;
    if ((uint8_t)sub_14154fd20(v1) != 0) {
        sub_143b7d0d0(v1, a2); return;
    }
    v2 = a1->f0x9c_32;
    if (v2 == 1) {
        sub_14576a950(a1, ((struct class_14652e0f0 *)(a2))); return;
    }
    if (v2 == 2) {
        sub_143b7d130(v1, ((struct class_14652e0f0 *)(a2))); return;
    }
    return;
}

int8_t sub_14154fd20(struct s_14154fd20_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14154fd20_33 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144ef6110(v1)));
    if (v2 != 0) {
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v2))))) + 14) & 0x20) != 0) {
            v3 = (struct s_14154fd20_33 *)sub_144edb7b0(v1);
            if (v3 != NULL) {
                return v3->f0x1b80_64 != 0;
            }
        }
    }
    return 0;
}

uint64_t sub_14154fd70(struct s_14154fd70_0 *a1)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)sub_1415502d0(a1->f0xb8_32);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1);
    if (v2 == 5) {
        return sub_14154fe10(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    }
    v3 = v2 - 1;
    if (v3 > 5) {
        return 0;
    }
    switch ((uint64_t)v3) {
    case 0:
        return sub_143b7d370(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    case 1:
        return sub_143b7d470(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    case 2:
        return sub_143b7d520(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0xb8_32);
    case 3:
        return sub_14576a810(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    case 4:
        break;
    case 5:
        return sub_143b7d5e0(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    default:
        __unreachable();
    }
    return 0;
}

uint64_t sub_14154fe10(struct s_14154fe10_0 *a1)
{
    struct s_1450caf90_0 *v1;
    struct s_14154fe10_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    if (a1 != NULL) {
        v1 = (struct s_1450caf90_0 *)sub_1415502f0(a1->f0x9c_32);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_14652e0f0 *)((struct class_14652e0f0 *)v11))->ctor(v1);
                return (uint64_t)v11;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return 0;
}

void class_14652d750::vf1(struct s_14154ffd0_1 *a2, struct s_14154fec0_2 *a3)
{
    float v1, v2, v4, v6;
    uint64_t v3, v5, v8;
    uint32_t v7, v10;
    struct s_14154fec0_32 *v9;
    uint32_t local_1c;

    v1 = this->f0x4c_f32;
    if (v1 > 0.0f) {
        a3->f0x9d0_f32 = v1;
    }
    v2 = this->f0x50_f32;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (this->f0x54_f32 - v2) * 3.051851e-5f;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), v4, v2);
    if (v6 > 0.0f) {
        a3->f0x9d4_f32 = v6;
    }
    if (this->f0x58_8 == 1) {
        a3->f0x9cd_8 = 1;
    }
    if (this->f0x59_8 == 1) {
        v7 = a3->f0x83c_32;
        if (!((v7 >> 25) & 1)) {
            a3->f0x83c_32 = v7 | 0x2000000;
        }
    }
    if ((uint8_t)sub_1415501a0(a2) == 0) {
        v8 = this->vt->vf9(this, &local_1c, a2, a3);
        if (v8 != 0) {
            this->vt->vf7(this, v8);
            v9 = (struct s_14154fec0_32 *)a3->f0x8a8_64;
            v10 = local_1c;
            sub_140be86b0(v9);
            v9->f0x18_32 = v10;
        }
    }
    return;
}

int32_t class_14652d750::vf2(struct s_14154ffd0_1 *a2)
{
    uint64_t rbp;
    void *v1, *v11, *v14;
    uint64_t v2, v3, v6, v7, v13;
    uint32_t v4, v5, v9, v10, v12, v15;
    uint8_t v8;
    uint8_t local_80[17];
    uint8_t local_68[64];

    v1 = (void *)sub_141550230(((struct s_1400016d0_33 *)(a2->f0x8_64)), a2->f0xb8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 14)(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_1415501a0(a2);
    v4 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_68)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 48)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_68))) == 0) {
        return 0;
    }
    sub_141550380(this->f0x6c_32, this->f0x70_32, ((struct s_1402ab5e0_0 *)(local_80)), ((struct s_1401013c0_1 *)(local_68)), a2->f0xc4_8);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = *(uint64_u *)local_80;
    if (v5 == 0) {
        v7 = 12;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v11 = (void *)(v2 + v7);
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                if (v12 == -1 || v12 > *(uint32_u *)&g_14abbef40) {
                    v9 = v9 + 1;
                    v10 = v10 + (*(uint64_u *)(((char *)(v11)) - 12) == v6);
                    goto continue_b19;
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)(((char *)(v11)) - 12) = 0;
            }
            v8 = (v8 & 1) == 0 ? 1 : (uint32_t)v8;
        continue_b19:
            v7 = v7 + 56;
        } while (v7 != 1804);
    } else {
        v13 = 12;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            v14 = (void *)(v2 + v13);
            v15 = *(uint32_u *)v14;
            if (v15 != 0) {
                if (v15 == -1 || v15 > v5) {
                    v9 = v9 + 1;
                    v10 = v10 + (*(uint64_u *)(((char *)(v14)) - 12) == v6);
                    goto continue_b9;
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)(((char *)(v14)) - 12) = 0;
            }
            v8 = (v8 & 1) == 0 ? 1 : (uint32_t)v8;
        continue_b9:
            v13 = v13 + 56;
        } while (v13 != 1804);
    }
    if ((v8 & 1) == 0) {
        v4 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
        return v4;
    }
    if (*(uint8_t *)&local_80[16] != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
        return v4;
    }
    if (*(uint32_u *)&local_80[8] > v10) {
        v4 = (rbp & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&local_80[12] > v9);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
        return v4;
    }
    v4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    return v4;
}

int32_t sub_1415501a0(struct s_1415501a0_0 *a1)
{
    struct s_141550230_0 *v1;
    void *v2, *v3, *v6;
    uint32_t v4;
    struct s_1415501a0_32 *v5;

    v1 = (struct s_141550230_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 48;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        return 0;
    }
    v3 = (void *)sub_141550230(v1, a1->f0xb8_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3, 0);
    if (v4 != 0) {
        v5 = (struct s_1415501a0_32 *)VCALL(v3, 15)(v3, v4);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x8_64;
            if (v6 != NULL) {
                return sub_1451ab600(((struct s_1401013c0_1 *)(VCALL(v6, 4)(v6))), ((struct s_1401013c0_1 *)(v2)), 1.1920929e-7f);
            }
        }
    }
    return 0;
}

uint64_t sub_141550230(struct s_141550230_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)sub_1415502d0(a2);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1);
    if (v2 == 5) {
        return ((uint64_t)(sub_1415502f0(a1->f0x9c_32)));
    }
    v3 = v2 - 1;
    if (v3 > 5) {
        return 0;
    }
    switch ((uint64_t)v3) {
    case 0:
        return ((uint64_t)(sub_143b7ac40(a1->f0x9c_32)));
    case 1:
        return sub_143b7ac60(a1->f0x9c_32);
    case 2:
        return ((uint64_t)(sub_143b7acb0(a1->f0x9c_32)));
    case 3:
        return sub_14154dc60(a1);
    case 4:
        break;
    case 5:
        return ((uint64_t)(sub_14576ab60(a1->f0x9c_32)));
    default:
        __unreachable();
    }
    return 0;
}

void *sub_1415502d0(uint32_t a1)
{
    void *v1;

    if (a1 != 0) {
        v1 = (void *)sub_141550310(a1);
        if (v1 != NULL) {
            return v1;
        }
    }
    return ((void *)(sub_14199ec40()));
}

void *sub_1415502f0(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1403acc10(a1)));
    return (void *)(v1 != 0 ? v1 + 816 : v1);
}
