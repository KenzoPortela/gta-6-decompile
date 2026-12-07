#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143ed4f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a0a0.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/audio/audio_14065fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140660010.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd6840.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/control/control_1414e8cd0.h"
#include "americas/src/sub_story/game/control/control_1414e8d10.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/peds/peds_141c41b20.h"
#include "americas/src/sub_story/game/physics/physics_143181440.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_143ed4f80(uint64_t a1, struct class_14655e290 *a2, struct s_143ed4f80_2 *a3)
{
    void *v1, *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a3)) + 24;
    a2->f0x10_64 = a3->f0x10_64;
    a2->vt = ((struct class_14655e290_vtbl *)((void *)&g_14655e290));
    a2->f0x8_64 = (uint64_t)&g_14655e2c0;
    v2 = ((char *)((void *)a2)) + 24;
    *(uint128_u *)v2 = 0;
    sub_143ed6990(((struct s_143ed6990_0 *)(v2)), ((struct s_143ed6990_1 *)(v1))); return;
}

void class_14655e290__ctor(struct class_14655e290 *self)
{
    if (self != NULL) {
        self->f0x10_64 = 0;
        ((struct class_14655e1a0 *)((struct class_14655e1a0 *)&self->f0x8_64))->ctor();
        self->vt = ((struct class_14655e290_vtbl *)((void *)&g_14655e290));
        self->f0x8_64 = (uint64_t)&g_14655e2c0;
        *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    }
    return;
}

void sub_143ed5010(struct s_143ed5010_0 *a1)
{
    uint64_t v1, v2, v3, v7;
    struct s_143ed5010_0 *v4;
    void *v5;
    uint32_t v6;
    uint64_t local_20;

    v1 = *(uint64_u *)&g_14abce178;
    local_20 = (uint64_t)a1;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1), 1)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_20 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_20 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (struct s_143ed5010_0 *)local_20;
        }
    }
    v4 = (struct s_143ed5010_0 *)(a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 8);
    v5 = (void *)v4->f0x20_64;
    v6 = v4->f0x1c_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (void *)v4->f0x20_64;
    }
    v4->f0x1c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    v4->f0x18_32 = 0;
    v4->f0x20_64 = 0;
    return;
}

void sub_143ed50d0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1498fa4b0))); return;
}

struct class_14655e1a0 *class_14655e1a0::ctor()
{
    this->vt = ((struct class_14655e1a0_vtbl *)((void *)&g_14655e1a0));
    this->f0x8_64 = 0;
    return this;
}

int32_t class_14655e1a0::vf0()
{
    return sub_14408a300(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 72) + 28));
}

int32_t class_14655e1a0::vf1()
{
    return *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 64) + 28) & 0x7fffffff;
}

int32_t class_14655e1a0::vf2(void *a2)
{
    struct s_143ed5130_33 *v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    v1 = ((struct s_140014650_34 *)(*(ptr_u *)(this->f0x8_64 + 72)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    v3 = v1->f0x20_64;
    v4 = (void *)(v3 != 1 ? v3 + (uint64_t)v1 + 32 : 0);
    v5 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v5 == 0) {
        return 0;
    }
    v6 = (v5 << 3) + (v5 << 6);
    while (*(uint32_u *)(((char *)(v4)) + 64) != (uint32_t)v2) {
        if (v6 == 72) {
            v4 = NULL;
            break;
        }
        v4 = ((char *)(v4)) + 72;
        v6 = v6 - 72;
    }
    return (uint32_t)(v4 != NULL);
}

uint64_t class_14655e1a0::vf3(void *a2)
{
    struct s_143ed51a0_33 *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    struct s_143ed51a0_34 *v4;
    void *v8;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct s_140014650_34 *)(*(ptr_u *)(this->f0x8_64 + 72)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    v3 = v1->f0x20_64;
    v4 = (struct s_143ed51a0_34 *)(v3 != 1 ? v3 + (uint64_t)v1 + 32 : 0);
    v5 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v5 != 0) {
        v6 = (v5 << 3) + (v5 << 6);
        do {
            if (v4->f0x40_32 == (uint32_t)v2) {
                sub_143ed60d0(((struct s_143ed60d0_0 *)(&local_28)), ((struct s_1400603b0_32 *)(v4)), v1);
                goto L_b6;
            }
            v4 = ((struct s_1400df830_33 *)(((char *)((void *)v4)) + 72));
            v6 = v6 - 72;
        } while (v6 != 0);
    }
    sub_14039a120(&local_28);
L_b6:
    sub_14039a120(&local_20);
    if (__builtin_expect(!!((uint8_t)sub_143ed6180(((struct s_14039a140_0 *)(&local_28)), ((struct s_14039a140_0 *)(&local_20))) == 0), 1)) {
        v7 = sub_143ed61c0(local_28);
        sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_1498fa2d0)));
        v8 = (void *)local_20;
        if (v8 != NULL) {
            v9 = sub_145171ec0(((uint64_t)(v8)));
            ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v8 + 8)))->ctor_2(((void *)(v7)));
            sub_145171ef0((uint32_t)v9);
            return (uint64_t)v8;
        }
        ((struct class_14655e138 *)((struct class_14655e138 *)8))->ctor_2(((void *)(v7)));
    }
    return 0;
}

int8_t class_14655e1a0::vf4(void *a2)
{
    uint64_t v1;
    bool v2;
    uint8_t local_38[44];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    *(uint64_u *)local_38 = *(uint64_u *)(this->f0x8_64 + 64);
    *(uint64_u *)&local_38[8] = 0xffffffff;
    *(uint64_u *)&local_38[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_38[40] = v1;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_38)));
    v2 = (uint32_t)sub_141c41b20(((struct s_141c41b20_0 *)(local_38))) != 0;
    return v2;
}

void *class_14655e1a0::vf5(uint32_t a2)
{
    struct s_143ed52f0_33 *v1;
    uint64_t v2, v5;
    void *v3, *v4;
    uint64_t local_20;

    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    v2 = v1->f0x20_64;
    v3 = (void *)((uint64_t)a2 * 80 + (v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0));
    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fee488)));
    v4 = (void *)local_20;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        ((struct class_14655e138 *)((struct class_14655e138 *)8))->ctor(v3);
    } else {
        v5 = sub_145171ec0(((uint64_t)(v4)));
        ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v4 + 8)))->ctor(v3);
        sub_145171ef0((uint32_t)v5);
    }
    return v4;
}

struct s_1406b19e0_16 *class_14655e1a0::vf6(void *a2)
{
    uint64_t v1, v5, v6, v7, v8, v13;
    struct s_143ed5380_16 *v2;
    struct s_143ed5380_33 *v3;
    void *v4, *v9;
    bool v10;
    uint32_t v11, v12, v15;
    float v14;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = (struct s_143ed5380_16 *)sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_149fee488)));
    if (v2 == NULL) {
        local_64 = 0xffffffff;
    } else {
        local_64 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
    }
    v3 = ((struct class_1465a3000 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if ((v3->f0x1c_32 & 0x7fffffff) != 0) {
        *(ptr_u *)&local_50[8] = ((char *)((void *)v3)) + 32;
        v4 = ((char *)((void *)v3)) + 32;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v3->f0x20_64;
            sub_1410e7590(((struct s_1410e7590_0 *)(&local_60)), ((struct s_1400603b0_32 *)((v7 != 1 ? v7 + (uint64_t)v4 : 0) + v5)), v3);
            if (*(uint32_u *)(((char *)(sub_143ed5ea0(&local_60))) + 64) != (uint32_t)v1) goto continue_b17;
            v8 = sub_143ed5ec0(local_60);
            sub_1402a5ca0(local_50, ((struct s_1400bd5f0_0 *)(&g_149fee488)));
            v9 = *(ptr_u *)local_50;
            v10 = v9 == NULL;
            if (__builtin_expect(!!(v10), 0)) {
                v11 = 0xffffffff;
            } else {
                v11 = (uint32_t)sub_145171ec0(((uint64_t)(v9)));
            }
            ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v9 + 8)))->ctor(((void *)(v8)));
            local_58 = (uint64_t)v2;
            v12 = v2->f0x8_32;
            if (v12 == v2->f0xc_32) {
                if (v12 < 32) {
                    v13 = 32;
                } else {
                    v14 = (float)(int64_t)(uint64_t)v12;
                    v15 = f32_to_i64_trunc(v14 + v14);
                    v13 = (v12 == v15) + v15;
                }
                v2 = (struct s_143ed5380_16 *)sub_140aeb590(v12, v13, ((struct s_1408f6da0_32 *)(v2->f0x20_64)));
                sub_1410752f0(v2, ((struct s_1406b19e0_16 *)(local_58)));
            }
            *(ptr_u *)local_50 = v9;
            sub_140e5eee0(v2, local_50);
            sub_1414a2360(&local_58, ((uint64_t)(v2)));
            v2 = (struct s_143ed5380_16 *)local_58;
            sub_145171ef0(local_64);
            if (v2 != NULL) {
                local_64 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
            }
            if (!v10) {
                sub_145171ef0(v11);
            }
            v4 = *(ptr_u *)&local_50[8];
        continue_b17:
            v6 = v6 + 1;
            v5 = v5 + 80;
        } while (v6 < (v3->f0x1c_32 & 0x7fffffff));
    }
    if (v2 != NULL) {
        sub_145171ef0(local_64);
    }
    return v2;
}

struct s_1406b19e0_16 *class_14655e1a0::vf7(float a2, float a3)
{
    struct s_143ed5550_16 *v1;
    struct s_143ed5550_33 *v2;
    uint64_t v3, v4, v5, v8, v12;
    float v6, v13;
    struct s_143ed5550_35 *v7;
    void *v9;
    bool v10;
    uint32_t v11, v14;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = (struct s_143ed5550_16 *)sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_149fee488)));
    if (v1 == NULL) {
        local_98 = 0xffffffff;
    } else {
        local_98 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    v2 = ((struct class_1465a3000 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if ((v2->f0x1c_32 & 0x7fffffff) != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = v2->f0x20_64;
            sub_1410e7590(((struct s_1410e7590_0 *)(&local_80)), ((struct s_1400603b0_32 *)((v5 != 1 ? v5 + (uint64_t)&v2->f0x20_64 : 0) + v3)), v2);
            v6 = *(float_u *)(((char *)(sub_143ed5ea0(&local_80))) + 72);
            v7 = (struct s_143ed5550_35 *)sub_143ed5ea0(&local_80);
            if (!(a3 >= v6)) goto continue_b17;
            if (!(v7->f0x4c_f32 >= a2)) goto continue_b17;
            v8 = sub_143ed5ec0(local_80);
            sub_1402a5ca0(&local_88, ((struct s_1400bd5f0_0 *)(&g_149fee488)));
            v9 = (void *)local_88;
            v10 = v9 == NULL;
            if (__builtin_expect(!!(v10), 0)) {
                local_94 = 0xffffffff;
            } else {
                local_94 = (uint32_t)sub_145171ec0(((uint64_t)(v9)));
            }
            ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v9 + 8)))->ctor(((void *)(v8)));
            local_90 = (uint64_t)v1;
            v11 = v1->f0x8_32;
            if (v11 == v1->f0xc_32) {
                if (v11 < 32) {
                    v12 = 32;
                } else {
                    v13 = (float)(int64_t)(uint64_t)v11;
                    v14 = f32_to_i64_trunc(v13 + v13);
                    v12 = (v11 == v14) + v14;
                }
                v1 = (struct s_143ed5550_16 *)sub_140aeb590(v11, v12, ((struct s_1408f6da0_32 *)(v1->f0x20_64)));
                sub_1410752f0(v1, ((struct s_1406b19e0_16 *)(local_90)));
            }
            local_88 = (uint64_t)v9;
            sub_140e5eee0(v1, &local_88);
            sub_1414a2360(&local_90, ((uint64_t)(v1)));
            v1 = (struct s_143ed5550_16 *)local_90;
            sub_145171ef0(local_98);
            if (v1 != NULL) {
                local_98 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
            }
            if (!v10) {
                sub_145171ef0(local_94);
            }
        continue_b17:
            v4 = v4 + 1;
            v3 = v3 + 80;
        } while (v4 < (v2->f0x1c_32 & 0x7fffffff));
    }
    if (v1 != NULL) {
        sub_145171ef0(local_98);
    }
    return v1;
}

struct s_1406b19e0_16 *class_14655e1a0::vf8(void *a2, float a3, float a4)
{
    uint64_t v1, v4, v6, v7, v10, v14;
    struct s_143ed5760_16 *v2;
    struct s_143ed5760_33 *v3;
    uint32_t v5, v13, v16;
    float v8, v15;
    struct s_143ed5760_36 *v9;
    void *v11;
    bool v12;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = (struct s_143ed5760_16 *)sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_149fee488)));
    if (v2 == NULL) {
        local_9c = 0xffffffff;
    } else {
        local_9c = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
    }
    v3 = ((struct class_1465a3000 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if ((v3->f0x1c_32 & 0x7fffffff) != 0) {
        local_98 = v1;
        v4 = 0;
        v5 = v1;
        v6 = 0;
        do {
            v7 = v3->f0x20_64;
            sub_1410e7590(((struct s_1410e7590_0 *)(&local_80)), ((struct s_1400603b0_32 *)((v7 != 1 ? v7 + (uint64_t)&v3->f0x20_64 : 0) + v4)), v3);
            if (*(uint32_u *)(((char *)(sub_143ed5ea0(&local_80))) + 64) != v5) goto continue_b19;
            v8 = *(float_u *)(((char *)(sub_143ed5ea0(&local_80))) + 72);
            v9 = (struct s_143ed5760_36 *)sub_143ed5ea0(&local_80);
            if (!(a4 >= v8)) goto continue_b19;
            if (!(v9->f0x4c_f32 >= a3)) goto continue_b19;
            v10 = sub_143ed5ec0(local_80);
            sub_1402a5ca0(&local_88, ((struct s_1400bd5f0_0 *)(&g_149fee488)));
            v11 = (void *)local_88;
            v12 = v11 == NULL;
            if (__builtin_expect(!!(v12), 0)) {
                local_94 = 0xffffffff;
            } else {
                local_94 = (uint32_t)sub_145171ec0(((uint64_t)(v11)));
            }
            ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v11 + 8)))->ctor(((void *)(v10)));
            local_90 = (uint64_t)v2;
            v13 = v2->f0x8_32;
            if (v13 == v2->f0xc_32) {
                if (v13 < 32) {
                    v14 = 32;
                } else {
                    v15 = (float)(int64_t)(uint64_t)v13;
                    v16 = f32_to_i64_trunc(v15 + v15);
                    v14 = (v13 == v16) + v16;
                }
                v2 = (struct s_143ed5760_16 *)sub_140aeb590(v13, v14, ((struct s_1408f6da0_32 *)(v2->f0x20_64)));
                sub_1410752f0(v2, ((struct s_1406b19e0_16 *)(local_90)));
            }
            local_88 = (uint64_t)v11;
            sub_140e5eee0(v2, &local_88);
            sub_1414a2360(&local_90, ((uint64_t)(v2)));
            v2 = (struct s_143ed5760_16 *)local_90;
            sub_145171ef0(local_9c);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                local_9c = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
            }
            if (!v12) {
                sub_145171ef0(local_94);
            }
            v5 = local_98;
        continue_b19:
            v6 = v6 + 1;
            v4 = v4 + 80;
        } while (v6 < (v3->f0x1c_32 & 0x7fffffff));
    }
    if (v2 != NULL) {
        sub_145171ef0(local_9c);
    }
    return v2;
}

struct s_1406b19e0_16 *class_14655e1a0::vf9(void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v9, v10, v14;
    struct s_143ed59a0_16 *v2;
    struct s_143ed59a0_33 *v3;
    uint32_t v5, v13, v16;
    struct s_144d9e2f0_0 *v8;
    void *v11;
    bool v12;
    float v15;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)&local_58[8] = a3;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = (struct s_143ed59a0_16 *)sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_149fee488)));
    if (v2 == NULL) {
        local_6c = 0xffffffff;
    } else {
        local_6c = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
    }
    v3 = ((struct class_1465a3000 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if ((v3->f0x1c_32 & 0x7fffffff) != 0) {
        local_68 = v1;
        v4 = 0;
        v5 = v1;
        v6 = 0;
        do {
            v7 = v3->f0x20_64;
            sub_1410e7590(((struct s_1410e7590_0 *)(&local_48)), ((struct s_1400603b0_32 *)((v7 != 1 ? v7 + (uint64_t)&v3->f0x20_64 : 0) + v4)), v3);
            if (*(uint32_u *)(((char *)(sub_143ed5ea0(&local_48))) + 64) != v5) goto continue_b18;
            v8 = (struct s_144d9e2f0_0 *)sub_143ed5ea0(&local_48);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)&local_58[8],   &v9);
            if (sub_144d9e2e0(v8, (uint32_t)v9) == 0) goto continue_b18;
            v10 = sub_143ed5ec0(local_48);
            sub_1402a5ca0(local_58, ((struct s_1400bd5f0_0 *)(&g_149fee488)));
            v11 = *(ptr_u *)local_58;
            v12 = v11 == NULL;
            if (__builtin_expect(!!(v12), 0)) {
                local_64 = 0xffffffff;
            } else {
                local_64 = (uint32_t)sub_145171ec0(((uint64_t)(v11)));
            }
            ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v11 + 8)))->ctor(((void *)(v10)));
            local_60 = (uint64_t)v2;
            v13 = v2->f0x8_32;
            if (v13 == v2->f0xc_32) {
                if (v13 < 32) {
                    v14 = 32;
                } else {
                    v15 = (float)(int64_t)(uint64_t)v13;
                    v16 = f32_to_i64_trunc(v15 + v15);
                    v14 = (v13 == v16) + v16;
                }
                v2 = (struct s_143ed59a0_16 *)sub_140aeb590(v13, v14, ((struct s_1408f6da0_32 *)(v2->f0x20_64)));
                sub_1410752f0(v2, ((struct s_1406b19e0_16 *)(local_60)));
            }
            *(ptr_u *)local_58 = v11;
            sub_140e5eee0(v2, local_58);
            sub_1414a2360(&local_60, ((uint64_t)(v2)));
            v2 = (struct s_143ed59a0_16 *)local_60;
            sub_145171ef0(local_6c);
            if (__builtin_expect(!!(v2 != NULL), 1)) {
                local_6c = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
            }
            if (!v12) {
                sub_145171ef0(local_64);
            }
            v5 = local_68;
        continue_b18:
            v6 = v6 + 1;
            v4 = v4 + 80;
        } while (v6 < (v3->f0x1c_32 & 0x7fffffff));
    }
    if (v2 != NULL) {
        sub_145171ef0(local_6c);
    }
    return v2;
}

struct s_1406b19e0_16 *class_14655e1a0::vf10(void *a2, uint64_t a3, float a4, uint32_t a5)
{
    uint64_t v1, v5, v7, v8, v12, v13, v17;
    struct s_143ed5bb0_16 *v2;
    struct s_143ed5bb0_33 *v3;
    float v4, v9, v18;
    uint32_t v6, v16, v19;
    struct s_143ed5bb0_36 *v10;
    struct s_144d9e2f0_0 *v11;
    void *v14;
    bool v15;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;

    *(uint64_u *)&local_90[8] = a3;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = (struct s_143ed5bb0_16 *)sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_149fee488)));
    if (v2 == NULL) {
        local_a4 = 0xffffffff;
    } else {
        local_a4 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
    }
    v3 = ((struct class_1465a3000 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if ((v3->f0x1c_32 & 0x7fffffff) != 0) {
        v4 = as_f32(a5);
        local_a0 = v1;
        v5 = 0;
        v6 = v1;
        v7 = 0;
        do {
            v8 = v3->f0x20_64;
            sub_1410e7590(((struct s_1410e7590_0 *)(&local_80)), ((struct s_1400603b0_32 *)((v8 != 1 ? v8 + (uint64_t)&v3->f0x20_64 : 0) + v5)), v3);
            if (*(uint32_u *)(((char *)(sub_143ed5ea0(&local_80))) + 64) != v6) goto continue_b20;
            v9 = *(float_u *)(((char *)(sub_143ed5ea0(&local_80))) + 72);
            v10 = (struct s_143ed5bb0_36 *)sub_143ed5ea0(&local_80);
            if (!(v4 >= v9)) goto continue_b20;
            if (!(v10->f0x4c_f32 >= a4)) goto continue_b20;
            v11 = (struct s_144d9e2f0_0 *)sub_143ed5ea0(&local_80);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)&local_90[8],   &v12);
            if (sub_144d9e2e0(v11, (uint32_t)v12) == 0) goto continue_b20;
            v13 = sub_143ed5ec0(local_80);
            sub_1402a5ca0(local_90, ((struct s_1400bd5f0_0 *)(&g_149fee488)));
            v14 = *(ptr_u *)local_90;
            v15 = v14 == NULL;
            if (__builtin_expect(!!(v15), 1)) {
                local_9c = 0xffffffff;
            } else {
                local_9c = (uint32_t)sub_145171ec0(((uint64_t)(v14)));
            }
            ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v14 + 8)))->ctor(((void *)(v13)));
            local_98 = (uint64_t)v2;
            v16 = v2->f0x8_32;
            if (__builtin_expect(!!(v16 == v2->f0xc_32), 1)) {
                if (v16 < 32) {
                    v17 = 32;
                } else {
                    v18 = (float)(int64_t)(uint64_t)v16;
                    v19 = f32_to_i64_trunc(v18 + v18);
                    v17 = (v16 == v19) + v19;
                }
                v2 = (struct s_143ed5bb0_16 *)sub_140aeb590(v16, v17, ((struct s_1408f6da0_32 *)(v2->f0x20_64)));
                sub_1410752f0(v2, ((struct s_1406b19e0_16 *)(local_98)));
            }
            *(ptr_u *)local_90 = v14;
            sub_140e5eee0(v2, local_90);
            sub_1414a2360(&local_98, ((uint64_t)(v2)));
            v2 = (struct s_143ed5bb0_16 *)local_98;
            sub_145171ef0(local_a4);
            if (v2 != NULL) {
                local_a4 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
            }
            if (!v15) {
                sub_145171ef0(local_9c);
            }
            v6 = local_a0;
        continue_b20:
            v7 = v7 + 1;
            v5 = v5 + 80;
        } while (v7 < (v3->f0x1c_32 & 0x7fffffff));
    }
    if (v2 != NULL) {
        sub_145171ef0(local_a4);
    }
    return v2;
}

void *sub_143ed5e20(struct s_143ed5e20_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v4 = ((char *)((void *)a1)) - 8;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
    }
    return v4;
}

void *sub_143ed5ea0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!((*(uint8_t *)a1 & 1) != 0), 0)) {
        return ((void *)(sub_143ed5ec0(((uint64_t)(v1)))));
    }
    return v1;
}

uint64_t sub_143ed5ec0(uint64_t a1)
{
    struct s_143ed5ec0_32 *v1;
    uint64_t v2, v3, v6;
    uint16_t v4;
    struct s_143ed5ec0_33 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a7a10)));
    if (__builtin_expect(!!((uint8_t)sub_143ed5f90(a1) != 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10)));
        return a1;
    }
    v1 = (struct s_143ed5ec0_32 *)sub_143ed5fd0(a1);
    if (v1 == NULL) {
        a1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10)));
        return a1;
    }
    v2 = a1 >> 48;
    if (v2 < v1->f0x2_16) {
        v3 = v1->f0x8_64 + (v2 << 2);
        if ((uint32_t)a1 >> 16 == *(uint16_u *)(v3 + 2)) {
            v4 = *(uint16_u *)v3;
            if (v4 != 0xffff) {
                v5 = (struct s_143ed5ec0_33 *)v1->f0x10_64;
                v6 = v5->f0x20_64;
                a1 = ((uint32_t)((uint64_t)v4 * 5) << 4) + (v6 != 1 ? v6 + (uint64_t)v5 + 32 : 0);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10)));
                return a1;
            }
        }
    }
    a1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10)));
    return a1;
}

void sub_143ed5f60(struct s_143ed5f60_0 *a1, struct class_14655e138 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655e138_vtbl *)((void *)&g_14655e138));
        a2->f0x8_64 = (uint64_t)&g_14655e170;
        a2->f0x10_64 = a1->f0x8_64;
    }
    return;
}

int32_t sub_143ed5f90(uint8_t a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a7a10)));
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((a1 & 1) == 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a7a10)));
    return v1;
}

void *sub_143ed5fd0(uint64_t a1)
{
    uint64_t v1;

    v1 = ~a1 & 0xffff00000000;
    return (void *)(((uint8_t)a1 & 1) != 0 ? (v1 == 0 ? v1 : ((uint32_t)(uint16_t)(a1 >> 32) << 5) + *(uint64_u *)&g_1499a7a08) : 0);
}

void sub_143ed6010(struct s_143ed6010_0 *a1, struct s_143ed6010_1 *a2)
{
    uint64_t v1, v4, v5, v6;
    uint32_t v2;
    uint16_t v3;

    v1 = a2->f0x0_64;
    if ((((uint16_t)v1 != 0) | ((uint16_t)(v1 >> 16) == 0)) != 0) {
        v2 = v1;
    } else {
        if (a1->f0x0_16 >= (uint16_t)(v1 >> 16)) {
            v3 = (uint16_t)(v1 >> 16);
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_16 = 0;
            v5 = sub_144d9c140(2, (uint32_t)(uint16_t)(v1 >> 16) << 2);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_16 = (uint16_t)(v1 >> 16);
            v3 = a2->f0x2_16;
        }
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint32_t)v3 << 2);
        v2 = a2->f0x0_64;
    }
    a1->f0x0_32 = v2;
    a2->f0x0_32 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_16 = 0;
    return;
}

void sub_143ed60d0(struct s_143ed60d0_0 *a1, struct s_143ed60d0_1 *a2, struct s_143ed60d0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    if (a2 == NULL) {
        sub_14039a120(a1);
    } else {
        if (a3 != NULL) {
            v1 = a3->f0x1c_32;
            if ((uint32_t)sub_14408a300(v1) != 0) {
                v2 = a3->f0x20_64;
                v3 = ((int64_t)((uint64_t)a2 - (v2 != 1 ? v2 + (uint64_t)a3 + 32 : 0)) >> 3) * -8198552921648689607;
                if ((v1 & 0x7fffffff) > (uint32_t)v3) {
                    sub_143ed6350(((struct s_1410e79b0_0 *)(a1)), a3, v3);
                    a2->f0x3a_16 = a1->f0x6_16;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
                }
            }
        }
        a1->f0x0_64 = (uint64_t)a2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
}

int8_t sub_143ed6180(struct s_143ed6180_0 *a1, struct s_143ed6180_1 *a2)
{
    bool v1;

    if ((a1->f0x0_8 & 1) != 0) {
        if ((a2->f0x0_8 & 1) == 0 || a1->f0x4_16 != a2->f0x4_16 || a1->f0x6_16 != a2->f0x6_16) {
            return 0;
        }
        v1 = a1->f0x2_16 == a2->f0x2_16;
    } else {
        v1 = a1->f0x0_64 == a2->f0x0_64;
    }
    return v1;
}

uint64_t sub_143ed61c0(uint64_t a1)
{
    struct s_143ed61c0_32 *v1;
    uint64_t v2, v3, v6;
    uint16_t v4;
    struct s_143ed61c0_33 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    if (__builtin_expect(!!((uint8_t)sub_143ed62d0(a1) != 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
        return a1;
    }
    v1 = (struct s_143ed61c0_32 *)sub_143ed6310(a1);
    if (v1 == NULL) {
        a1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
        return a1;
    }
    v2 = a1 >> 48;
    if (v2 < v1->f0x2_16) {
        v3 = v1->f0x8_64 + (v2 << 2);
        if ((uint32_t)a1 >> 16 == *(uint16_u *)(v3 + 2)) {
            v4 = *(uint16_u *)v3;
            if (v4 != 0xffff) {
                v5 = (struct s_143ed61c0_33 *)v1->f0x10_64;
                v6 = v5->f0x20_64;
                a1 = (v6 != 1 ? v6 + (uint64_t)v5 + 32 : 0) + (uint64_t)v4 * 72;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
                return a1;
            }
        }
    }
    a1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
    return a1;
}

struct class_14655e138 *class_14655e138::ctor_2(void *a2)
{
    ((struct class_14655e130 *)((struct class_14655e130 *)this))->ctor_2();
    this->vt = ((struct class_14655e138_vtbl *)((void *)&g_14655e138));
    this->f0x8_64 = (uint64_t)&g_14655e140;
    this->f0x10_64 = (uint64_t)a2;
    return this;
}

void sub_143ed62a0(struct s_143ed62a0_0 *a1, struct class_14655e138 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655e138_vtbl *)((void *)&g_14655e138));
        a2->f0x8_64 = (uint64_t)&g_14655e140;
        a2->f0x10_64 = a1->f0x8_64;
    }
    return;
}

int32_t sub_143ed62d0(uint8_t a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((a1 & 1) == 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
    return v1;
}

void *sub_143ed6310(uint64_t a1)
{
    uint64_t v1;

    v1 = ~a1 & 0xffff00000000;
    return (void *)(((uint8_t)a1 & 1) != 0 ? (v1 == 0 ? v1 : ((uint32_t)(uint16_t)(a1 >> 32) << 5) + *(uint64_u *)&g_1499a6d80) : 0);
}

void sub_143ed6350(struct s_1410e79b0_0 *a1, void *a2, uint16_t a3)
{
    uint8_t v1;
    uint64_t v2, v5, v9, v10, v11, v12, v13, v18, v19, v21, v22, v23, v24, v25, v28, v29, v30;
    struct s_143ed6350_32 *v3;
    uint16_t v4, v7, v8, v17, v26, v27;
    struct s_143ed6350_33 *v6;
    void *v14, *v15, *v16, *v20;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    v1 = *(uint8_t *)&g_149e4ff30;
    sub_144ec6720();
    *(uint8_t *)&g_149e4ff30 = 0;
    v2 = sub_143ed65e0(a2);
    if ((uint16_t)v2 == 0xffff) {
        v3 = (struct s_143ed6350_32 *)sub_143ed6640(((uint64_t)(a2)));
        v4 = v3->f0x2_16;
        if (v4 != v3->f0x0_16) {
            v5 = v4;
            v6 = (struct s_143ed6350_33 *)v3->f0x8_64;
        } else {
            v7 = (v4 > 1 ? (uint32_t)v4 >> 1 : 1) + v4;
            v6 = (struct s_143ed6350_33 *)sub_144d9c140(2, (uint32_t)v7 << 2);
            v8 = v3->f0x2_16;
            if (v8 != 0) {
                memcpy(v6, ((void *)(v3->f0x8_64)), (uint32_t)v8 << 2);
            }
            v9 = v3->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v3->f0x8_64 = (uint64_t)v6;
            v5 = v3->f0x2_16;
            v3->f0x0_16 = v7;
        }
        v3->f0x2_16 = v5 + 1;
        if (v6 != NULL) {
            *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)(uint16_t)v5 << 2)) = a3;
        }
        v10 = (uint32_t)sub_143ed65e0(a2);
        v11 = 0;
        v12 = *(uint16_u *)(v3->f0x8_64 + 2);
    } else {
        v13 = *(uint64_u *)&g_1499a6d80 + ((uint32_t)(uint16_t)v2 << 5);
        v14 = (void *)(v13 + 8);
        v15 = *(ptr_u *)v14;
        v16 = (void *)(v13 + 2);
        v17 = *(uint16_u *)v16;
        if (v17 != 0) {
            v18 = (uint64_t)v17 << 2;
            v19 = 0;
            do {
                if (*(uint16_u *)(((char *)(v15)) + v19) == a3) {
                    v11 = v19 >> 2;
                    v12 = *(uint16_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)(v19 >> 2) << 2) + 2);
                    goto L_b30;
                }
                v19 = v19 + 4;
            } while (v18 != v19);
            v11 = 0;
            do {
                v20 = ((char *)(v15)) + (v11 << 2);
                if (*(uint16_u *)v20 == 0xffff) {
                    *(uint16_u *)v20 = a3;
                    v21 = *(uint64_u *)&g_14abc3ca8;
                    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                    *(uint64_u *)&g_14abc3ca8 = v22;
                    *(uint16_u *)(((char *)(v20)) + 2) = (uint32_t)v22 != -1 ? (uint32_t)v22 : 0;
                    v23 = (uint16_t)v11;
                    goto L_b29;
                }
                v11 = v11 + 1;
            } while (v17 != v11);
        }
        if (v17 != *(uint16_u *)v13) {
            v24 = v17;
            v25 = v17;
        } else {
            v26 = (v17 > 1 ? (uint32_t)v17 >> 1 : 1) + v17;
            v15 = (void *)sub_144d9c140(2, (uint32_t)v26 << 2);
            v27 = *(uint16_u *)v16;
            if (v27 != 0) {
                memcpy(v15, ((void *)(*(uint64_u *)v14)), (uint32_t)v27 << 2);
            }
            v28 = *(uint64_u *)v14;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(ptr_u *)v14 = v15;
            *(uint16_u *)v13 = v26;
            v24 = *(uint16_u *)v16;
            v25 = v24;
            v2 = (uint32_t)v2;
        }
        *(uint16_u *)v16 = (uint32_t)v24 + 1;
        if (v15 != NULL) {
            *(uint16_u *)(((char *)(v15)) + (v25 << 2)) = a3;
        }
        v29 = *(uint64_u *)&g_14abc3ca8;
        v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        *(uint64_u *)&g_14abc3ca8 = v30;
        *(uint16_u *)(((char *)(v15)) + (v25 << 2) + 2) = (uint32_t)v30 != -1 ? (uint32_t)v30 : 0;
        v23 = v17;
        v11 = v17;
    L_b29:
        v12 = *(uint16_u *)(((char *)(v15)) + (v23 << 2) + 2);
    L_b30:
        v10 = (uint32_t)v2;
    }
    sub_1410e79b0(a1, v10, v11, v12);
    sub_144ec6670();
    *(uint8_t *)&g_149e4ff30 = v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88))); return;
}

int32_t sub_143ed65e0(void *a1)
{
    uint64_t rsi;
    uint16_t v1;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    v1 = *(uint16_u *)&g_1499a6d7a;
    v2 = (rsi & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
        return v2;
    }
    v3 = *(ptr_u *)&g_1499a6d80;
    v4 = v3;
    v5 = (uint32_t)v1 << 5;
    while (*(uint64_u *)(((char *)(v4)) + 16) != (uint64_t)a1) {
        if (v5 == 32) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
            return v2;
        }
        v4 = ((char *)(v4)) + 32;
        v5 = v5 - 32;
    }
    v2 = ((uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)v3) >> 5;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
    return v2;
}

void *sub_143ed6640(uint64_t a1)
{
    uint16_t v1, v8, v9;
    void *v2, *v3, *v5, *v10, *v13, *v14, *v15, *v17, *v19, *v21, *v22, *v24;
    uint64_t v4, v6, v7, v11, v12, v18, v20, v23;
    uint32_t v16;
    uint64_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499a6d88)));
    v1 = *(uint16_u *)&g_1499a6d7a;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499a6d80;
        v3 = ((char *)(v2)) + 16;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == 0) {
                *(uint64_u *)v3 = a1;
                v5 = ((char *)(v2)) + ((uint32_t)(uint16_t)v4 << 5);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
                return v5;
            }
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 32;
        } while (v1 != v4);
    }
    if (v1 != *(uint16_u *)&g_1499a6d78) {
        v6 = v1;
        v7 = *(uint64_u *)&g_1499a6d80;
    } else {
        v8 = (v1 > 1 ? (uint32_t)v1 >> 1 : 1) + v1;
        v7 = sub_144d9c140(8, (uint32_t)v8 << 5);
        v9 = *(uint16_u *)&g_1499a6d7a;
        v10 = *(ptr_u *)&g_1499a6d80;
        if (v9 != 0) {
            local_48 = a1;
            v11 = (uint32_t)v9 << 5;
            v12 = 0;
            do {
                v13 = (void *)(v7 + v12);
                if (v13 == NULL) goto continue_b14;
                v14 = ((char *)(v13)) + 8;
                *(uint64_u *)v14 = 0;
                *(uint32_u *)v13 = 0;
                v15 = ((char *)(v10)) + v12;
                v16 = *(uint64_u *)v15;
                if (__builtin_expect(!!((((uint16_t)v16 != 0) | ((uint16_t)(v16 >> 16) == 0)) != 1), 1)) {
                    *(uint64_u *)v14 = 0;
                    *(uint16_u *)v13 = 0;
                    v17 = (void *)sub_144d9c140(2, (uint32_t)(uint16_t)(v16 >> 16) << 2);
                    *(ptr_u *)v14 = v17;
                    if (v17 == NULL) {
                        __trap("bp");
                    }
                    *(uint16_u *)v13 = (uint16_t)(v16 >> 16);
                    memcpy(v17, ((void *)(*(uint64_u *)(((char *)(v15)) + 8))), (uint32_t)*(uint16_u *)(((char *)(v15)) + 2) << 2);
                    v18 = *(uint64_u *)v14;
                    *(uint32_u *)v15 = 0;
                    *(uint32_u *)v13 = *(uint32_u *)v15;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                } else {
                    *(uint32_u *)v13 = v16;
                    *(uint32_u *)v15 = 0;
                }
                *(uint64_u *)v14 = 0;
                v19 = ((char *)(v15)) + 8;
                *(uint64_u *)v19 = 0;
                *(uint64_u *)v14 = *(uint64_u *)v19;
                *(uint16_u *)v15 = 0;
                *(uint8_t *)(((char *)(v13)) + 24) = *(uint8_t *)(((char *)(v15)) + 24);
                *(uint64_u *)(((char *)(v13)) + 16) = *(uint64_u *)(((char *)(v15)) + 16);
            continue_b14:
                v12 = v12 + 32;
            } while (v11 != v12);
            v20 = 0;
            do {
                v21 = ((char *)(v10)) + v20;
                *(uint16_u *)(((char *)(v21)) + 2) = 0;
                v22 = ((char *)(v21)) + 8;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint16_u *)v21 = 0;
                *(uint64_u *)v22 = 0;
                v20 = v20 + 32;
            } while (v11 != v20);
            v10 = *(ptr_u *)&g_1499a6d80;
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        *(uint64_u *)&g_1499a6d80 = v7;
        *(uint16_u *)&g_1499a6d78 = v8;
        v6 = *(uint16_u *)&g_1499a6d7a;
    }
    *(uint16_u *)&g_1499a6d7a = v6 + 1;
    if (v7 != 0) {
        v24 = (void *)(v7 + ((uint32_t)(uint16_t)v6 << 5));
        *(uint64_u *)(((char *)(v24)) + 8) = 0;
        *(uint32_u *)v24 = 0;
        *(uint64_u *)(((char *)(v24)) + 16) = a1;
        *(uint8_t *)(((char *)(v24)) + 24) = 1;
    }
    v4 = sub_143ed65e0(((void *)(a1)));
    v2 = *(ptr_u *)&g_1499a6d80;
    v5 = ((char *)(v2)) + ((uint32_t)(uint16_t)v4 << 5);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499a6d88)));
    return v5;
}

struct class_14655e290 *class_14655e290::vf0(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_14655e290::vf4(struct class_14655e290 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->f0x10_64 = this->f0x10_64;
    a2->vt = ((struct class_14655e290_vtbl *)((void *)&g_14655e290));
    a2->f0x8_64 = (uint64_t)&g_14655e2c0;
    v1 = ((char *)((void *)a2)) + 24;
    *(uint128_u *)v1 = 0;
    sub_143ed6990(((struct s_143ed6990_0 *)(v1)), ((struct s_143ed6990_1 *)(((char *)((void *)this)) + 24))); return;
}

int32_t sub_143ed6990(struct s_143ed6990_0 *a1, struct s_143ed6990_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v10;
    struct s_143ed6990_32 *v6, *v9;
    struct class_146529318 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = sub_144d9c140(8, (uint64_t)v1 << 4);
            a1->f0x8_64 = v4;
            if (v4 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b12;
            v2 = v5;
        }
        v6 = (struct s_143ed6990_32 *)a2->f0x8_64;
        v7 = (v2 << 4) + (uint64_t)v6;
        v8 = (struct class_146529318 *)a1->f0x8_64;
        v9 = v6;
        do {
            if (v8 != NULL) {
                ((struct class_146529318 *)(v8))->ctor_2(((struct s_140007210_32 *)(v9)));
            }
            v9 = ((struct s_1400535c0_34 *)(((char *)((void *)v9)) + 16));
            v8 = ((struct class_146529318 *)(((char *)((void *)v8)) + 16));
        } while ((uint64_t)v9 != v7);
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((struct s_1400535c0_34 *)(((char *)((void *)v6)) + 16));
        } while ((uint64_t)v6 != v7);
    }
L_b12:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

int32_t sub_143ed6a90(struct s_143ed6a90_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10;
    bool v9;
    uint64_t v11, v12;

    v1 = a1->f0x101c_32;
    v2 = a1->f0x1020_32;
    for (;;) {
        if (v1 == v2) {
            return 0xffffffff;
        }
        v3 = a1->f0x1018_32;
        v4 = v3 - 1;
        for (;;) {
            v5 = a1->f0x101c_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(a1->f0x1028_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) goto continue_143ed6b0a;
            v8 = atomic_cas32((uint64_t)&a1->f0x101c_32, v5, v6);
            v9 = v5 == v8;
            v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
            if (v5 == v8) {
                v11 = (uint64_t)(v10 & v4) << 2;
                v12 = *(uint32_u *)(a1->f0x1030_64 + v11);
                *(uint32_u *)(a1->f0x1028_64 + v11) = v5 + v3;
                *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3) + 8) = a2;
                break;
            }
        continue_143ed6b0a:
            if (v6 > v7) goto continue_143ed6b0c;
        }
        return v12;
    continue_143ed6b0c:
        v1 = a1->f0x101c_32;
        v2 = a1->f0x1020_32;
    }
}

struct class_14655f050 *class_14655f050::deleting_dtor(uint32_t a2)
{
    ((struct class_14655f048 *)((struct class_14655f048 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_14655f048::dtor()
{
    this->vt = ((struct class_14655f048_vtbl *)((void *)&g_14655f048));
    if (this->f0x1010_8 == 1) {
        sub_141626580(((char *)((void *)this)) + 8);
        this->f0x1010_8 = 0;
    }
    return;
}

struct class_14655f048 *class_14655f048::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_143ed6bc0(uint64_t a1, struct class_14655e200 *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    if (a2 != NULL) {
        a2->vt = ((struct class_14655e200_vtbl *)((void *)&g_14655e200));
        a2->f0x8_64 = (uint64_t)&g_14655e230;
        v1 = *(uint128_u *)(((char *)(a3)) + 16);
        *(uint128_u *)(((char *)((void *)a2)) + 16) = v1;
        v2 = *(uint64_u *)&g_14abce178;
        if (((v2 + 0x1fffff >= (uint64_t)(v1 >> 64)) & (v2 <= (uint64_t)(v1 >> 64))) == 1) {
            v3 = ((char *)((void *)a2)) + 24;
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)v3 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)v3 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            }
        }
    }
    return;
}

void class_14655e200__ctor(struct class_14655e200 *self)
{
    if (self != NULL) {
        self->f0x10_64 = 0;
        ((struct class_14655e1a0 *)((struct class_14655e1a0 *)&self->f0x8_64))->ctor();
        self->vt = ((struct class_14655e200_vtbl *)((void *)&g_14655e200));
        self->f0x8_64 = (uint64_t)&g_14655e230;
        self->f0x18_64 = 0;
    }
    return;
}

uint64_t sub_143ed6c80(uint64_t a1)
{
    uint64_t rax;
    uint64_t v1, v2, v3;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    if (((v1 + 0x1fffff >= a1) & (v1 <= a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    return local_8;
}

void sub_143ed6cd0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1498fa410))); return;
}

void class_14655e200::vf4(struct class_14655e200 *a2)
{
    uint128_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    if (a2 != NULL) {
        a2->vt = ((struct class_14655e200_vtbl *)((void *)&g_14655e200));
        a2->f0x8_64 = (uint64_t)&g_14655e230;
        v1 = *(uint128_u *)(((char *)((void *)this)) + 16);
        *(uint128_u *)(((char *)((void *)a2)) + 16) = v1;
        v2 = *(uint64_u *)&g_14abce178;
        if (((v2 + 0x1fffff >= (uint64_t)(v1 >> 64)) & (v2 <= (uint64_t)(v1 >> 64))) == 1) {
            v3 = ((char *)((void *)a2)) + 24;
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)v3 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)v3 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            }
        }
    }
    return;
}

void sub_143ed6d60(struct class_14655e138 *a1)
{
    if (a1 != NULL) {
        ((struct class_14655e138 *)(a1))->ctor_3(); return;
    }
    return;
}

uint64_t sub_143ed6d70(void *a1)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1), 1)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    v4 = (void *)((a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 8) + 8);
    return VCALL(v4, 0)(v4, 0);
}

void sub_143ed6df0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1498fa370))); return;
}

struct class_14655e138 *class_14655e138::ctor_3()
{
    ((struct class_14655e130 *)((struct class_14655e130 *)this))->ctor_2();
    this->vt = ((struct class_14655e138_vtbl *)((void *)&g_14655e138));
    this->f0x8_64 = (uint64_t)&g_14655e140;
    return this;
}
