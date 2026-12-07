#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167bad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/frontend/frontend_140be7fb0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14167bf80.h"
#include "americas/src/sub_story/game/task/ai_1438b8530.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t class_146519440::vf28()
{
    struct s_14167bad0_32 *v1;
    uint32_t v2, v6, v10;
    struct s_14167bad0_33 *v3;
    float v4;
    struct s_14167bad0_34 *v5;
    uint64_t v7, v8, v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14167bad0_32 *)this->f0x208_64;
    if (v1 == NULL && (int32_t)(this->f0xd0_32 << 7) > 33554431) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_14167bad0_33 *)this->f0x10_64;
    if (v1 != NULL && v1->f0x8_16 >= 2) {
        if ((uint8_t)sub_14167bf80(v1, ((struct class_1461d2350 *)(((char *)((void *)this)) + 448))) == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v4 = this->f0x29c_f32;
    if (v4 > 0.0f) {
        if (this->f0xd8_f32 > v4) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    sub_14167bd20(((struct s_1400016d0_33 *)(this->f0x10_64)));
    sub_14167be00(((struct s_14167be00_0 *)(((char *)((void *)this)) + 768)));
    sub_14167bc40(*(uint32_u *)(this->f0x10_64 + 156), this->f0x160_32);
    v5 = (struct s_14167bad0_34 *)this->f0x18_64;
    if (v5 == NULL || (v5->f0xd0_32 & 0x7ff) != 123) {
        v6 = v3->f0x9c_32;
        if ((uint8_t)sub_1409ebea0(v6) == 0) {
            v7 = ((uint64_t)(((char *)(sub_144e371c0(v6))) + 20));
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xf9;
        }
    }
    v8 = sub_144f3aef0(v3->f0x9c_32);
    if (v8 != 0) {
        v9 = sub_1450e52e0(((void *)(v8 + 16)), 92);
        v10 = f32_to_i64_trunc(*(float_u *)&g_14a02db44 * 1000.0f);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 92)   > v10) {
            sub_140be7fb0(((struct s_140955d50_0 *)(*(uint64_u *)&g_14a951458 + 656)), v3, 148);
        }
    }
    sub_14167bc70(*(uint32_u *)(this->f0x10_64 + 156), this->f0xd0_32);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_14167bc40(uint32_t a1, uint32_t a2)
{
    struct s_1406b0800_0 *v1;

    v1 = (struct s_1406b0800_0 *)sub_1450bcca0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1406b0800(v1, a2, 8); return;
}

void sub_14167bc70(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_14167bcb0(a1, a2);
    v2 = sub_144e63d10(a1) + 564;
    *(uint32_u *)v2 = (*(uint32_u *)v2 & 0xfffffbff) | ((uint32_t)(uint8_t)v1 << 10);
    return;
}

int32_t sub_14167bcb0(uint32_t a1, uint32_t a2)
{
    struct s_14167bcb0_32 *v1;
    uint64_t v2;
    struct s_144fb8950_0 *v3;
    uint32_t v4;

    v1 = (struct s_14167bcb0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144eada70(v1->f0x14_32, v1->f0x40_8, 4) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v3 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_144eadaa0(v3) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (int32_t)(a2 << 7) >> 25;
    if (v4 > 24) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (uint32_t)0xffbf87 >> ((uint8_t)v4 & 0x1f);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14167bd20(struct s_14167bd20_0 *a1)
{
    uint32_t v1;
    struct s_14167bd20_32 *v2;
    struct s_14167bd20_33 *v3;
    struct s_14167bd20_35 *v4;
    uint64_t v5, v6, v7;
    uint8_t local_29[1];
    uint8_t local_28[32];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (sub_144f03110(v1) == 0) {
        return;
    }
    v2 = (struct s_14167bd20_32 *)sub_144fc0920(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14167bd20_33 *)sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)));
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
        return;
    }
    v4 = ((struct s_14001b020_1 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v4 == NULL || v4->f0x0_64 != 0) {
        return;
    }
    if (v4->f0x8_32 == 0) {
        return;
    }
    v5 = sub_144f3aef0(v1);
    if (v5 != 0) {
        v6 = sub_1450e52e0(((void *)(v5 + 16)), 25);
        if ((uint32_t)v6 != 0) {
            v7 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 25);
            if ((uint32_t)v7 < *(uint32_u *)&g_14a950434) {
                *(ptr_u *)local_28 = local_29;
                *(ptr_u *)&local_28[8] = (void *)sub_1438b8530;
                *(ptr_u *)&local_28[16] = (void *)sub_140004380;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return;
}

void sub_14167be00(struct s_14167be00_0 *a1)
{
    struct s_14167be00_32 *v1;
    uint32_t v2, v4, v5;
    struct s_14167be00_33 *v3;
    uint128_t v6, v12, v13, v14;
    struct s_144e2d5a0_0 *v7;
    uint8_t v8;
    uint64_t v9;
    float v10, v11;
    uint8_t local_58[12];
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = (struct s_14167be00_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14167be00_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x1550_32;
        local_48 = *(uint128_t *)(((char *)((void *)v3)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v5, 1,   &v6);
        v7 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v3);
        sub_141083180(v3->f0x8_64, ((struct s_140008a30_3 *)(local_58)), v7, v6);
        if (*(float_u *)&local_58[4] > 0.0f) {
            a1->f0x8_8 = 0;
            a1->f0xc_64 = 0;
            v8 = 0;
            a1->f0x9_8 = v8;
            return;
        }
        v4 = *(uint32_u *)(a1->f0x0_64 + 156);
    }
    v9 = sub_144e63d10(v4);
    sub_1406e5a30(((struct s_1406e5a30_0 *)(v9 + 1600)), local_58);
    v10 = *(float_u *)&local_58[8];
    sub_1406e5a30(((struct s_1406e5a30_0 *)(v9 + 1760)), local_38);
    v11 = v10 - *(float_u *)&local_38[8];
    if (f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) > *(float_u *)&g_149c37858) {
        a1->f0x8_8 = 1;
        a1->f0xc_f32 = a1->f0xc_f32 + *(float_u *)&g_14abbef4c;
    } else {
        a1->f0x8_8 = 0;
        a1->f0xc_32 = 0;
    }
    v12 = cosf(*(float_u *)&g_149c37868 * 0.017453292f);
    v13 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v9 + 1632), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (as_f32((uint32_t)v12) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
        v8 = 1;
        a1->f0x9_8 = v8;
    }
    return;
}
