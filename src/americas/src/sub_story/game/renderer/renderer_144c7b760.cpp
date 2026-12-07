#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f65e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f66a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7b690.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/audio/audio_1455af990.h"

uint64_t class_146710280::vf40()
{
    struct s_144c7b760_32 *v1;
    uint32_t v2, v5, v6;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_144c7b760_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (uint32_t)this->f0x88_64 & 0x20;
    if (v2 != 0) {
        return v2;
    }
    v3 = (uint8_t)sub_144c7b910(this);
    v4 = sub_1425f65e0(v1, v3, 0);
    if ((uint8_t)v4 == 0) {
        v1 = (struct s_144c7b760_32 *)v4;
    } else {
        if (*(uint8_t *)(this->f0x8_64 + 64) != 0) {
            v5 = 4096;
        } else {
            v5 = v1->f0x30_8 == 2 ? (uint32_t)4096 : 1024;
        }
        v6 = ((uint32_t)(v3 == 0) << 25) | ((v1->f0x34_32 & 0xfdffebff) | v5);
        v1->f0x34_32 = v6;
        this->f0x98_8 = 1;
        v1 = (struct s_144c7b760_32 *)(uint64_t)v6;
    }
    return (uint64_t)v1;
}

void class_146710280::vf41()
{
    struct s_144c7b7f0_32 *v1;
    uint64_t v2;

    if (this->f0x98_8 == 1) {
        v1 = (struct s_144c7b7f0_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        v2 = sub_144c7b910(this);
        if (v1 != NULL) {
            if ((uint32_t)sub_1455af990(v1) != (uint8_t)v2) {
                sub_1425f65e0(v1, (uint8_t)v2, 0);
                v1->f0x34_32 = ((uint32_t)((uint8_t)v2 == 0) << 12) | (v1->f0x34_32 & 0xffffefff);
            }
        }
    }
    return;
}

void class_146710280::vf42()
{
    struct s_144c7b860_32 *v1;
    uint64_t v2;

    if (this->f0x98_8 == 1) {
        v1 = (struct s_144c7b860_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            sub_1425f66a0(v1);
            v2 = sub_144f40590(v1, __noarg);
            v1->f0x34_32 = ((uint32_t)(uint8_t)v2 << 10) | (v1->f0x34_32 & 0xfdffebff);
            this->f0x98_8 = 0;
        }
    }
    return;
}

uint64_t class_146710280::vf44()
{
    struct s_144c7b8c0_32 *v1;
    void *v2;
    struct s_144d9f880_0 *v3;

    this->f0x80_8 = this->f0x80_8 | 0x28;
    v1 = (struct s_144c7b8c0_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x38_64;
    if (v2 != NULL) {
        v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
        v1 = (struct s_144c7b8c0_32 *)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146de6fd8)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            this->f0x80_8 = this->f0x80_8 | 0x10;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_144c7b910(struct class_146710280 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144c7b910_33 *v2, *v6, *v9;
    struct s_144d9f880_0 *v3;
    void *v4, *v8;
    uint64_t v5;
    struct s_144d9f880_0 *v7;
    uint128_t v10;
    uint8_t local_19;

    local_19 = 255;
    v1 = (rbx & 0xffffffffffffff00) | 255;
    v2 = ((struct s_144c7b910_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
    v4 = *(ptr_u *)&g_146de6f58;
    v5 = sub_144d9f880(v3, v4);
    v6 = ((struct s_144c7b910_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        if (v6 != NULL) {
            v7 = (struct s_144d9f880_0 *)VCALL(v6, 1)(v6, v4);
            v8 = *(ptr_u *)&g_146de6fd8;
            if ((uint8_t)sub_144d9f880(v7, v8) != 0) {
                v9 = ((struct s_144c7b910_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
                v10 = a1->vt->vf25(a1, v8);
                sub_144c7b9b0(v9->f0x14_32, ((struct s_140ac32e0_1 *)(v9->f0x18_64)), v10, &local_19);
                v1 = (rbx & 0xffffffffffffff00) | local_19;
            }
        }
    } else {
        v1 = (rbx & 0xffffffffffffff00) | v6->f0x8_8;
    }
    return v1;
}

void sub_144c7b9b0(int32_t a1, struct s_144c7b9c0_1 *a2, uint128_t a3, void *a4)
{
    sub_144c7b9c0((uint32_t)a1, a2, a3, a4); return;
}

void sub_144c7b9c0(int32_t a1, struct s_144c7b9c0_1 *a2, uint128_t a3, void *a4)
{
    float v1, v5, v6, v7, v10, v13, v16, v17;
    void *v2, *v4, *v8, *v12;
    uint64_t v3;
    int64_t v9;
    uint128_t v11, v14, v15;
    uint32_t local_18;
    uint32_t local_10;

    if (a1 == 0) {
        return;
    }
    if (a1 != 1) {
        v1 = a2->f0xc_f32;
        if (!(v1 >= as_f32((uint32_t)a3))) {
            if (a1 >= 2) {
                v2 = ((char *)((void *)a2)) + 12;
                v3 = 1;
                do {
                    v4 = ((char *)(v2)) + 24;
                    v5 = *(float_u *)v4;
                    if (!(v5 >= as_f32((uint32_t)a3))) goto continue_144c7ba34;
                    v6 = *(float_u *)v2;
                    if (as_f32((uint32_t)a3) > v6) {
                        v7 = v5 - v6;
                        v8 = ((char *)((void *)a2)) + v3 * 24;
                        v9 = *(uint32_u *)(((char *)(v8)) + 8);
                        v10 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)((void *)a2)) + (v3 - 1) * 24 + 16);
                        local_10 = as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v8)) + 16));
                        local_18 = as_u32(v10);
                        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(a3, as_u32((as_f32((uint32_t)a3) - v6) / v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        goto L_b11;
                    }
                continue_144c7ba34:
                    v3 = v3 + 1;
                    v2 = v4;
                } while ((uint32_t)a1 != v3);
            }
            v12 = ((char *)((void *)a2)) + (uint64_t)(uint32_t)(a1 - 1) * 24;
            v9 = *(uint32_u *)(((char *)(v12)) + 8);
            v13 = (float)(int32_t)(uint32_t)a2->f0x10_8;
            local_10 = as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v12)) + 16));
            local_18 = as_u32(v13);
            v11 = 0x3f800000;
            v14 = 0;
            v15 = 0x3f800000;
            goto L_b13;
        }
        v9 = a2->f0x8_32;
        v16 = (float)(int32_t)(uint32_t)a2->f0x10_8;
        local_10 = as_u32(v16);
        local_18 = as_u32(v16);
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(a3, as_u32((as_f32((uint32_t)a3) - v1) / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    L_b11:
        v15 = 0x3f800000;
    } else {
        v9 = a2->f0x8_32;
        v17 = (float)(int32_t)(uint32_t)a2->f0x10_8;
        local_10 = as_u32(v17);
        local_18 = as_u32(v17);
        v11 = 0;
        v15 = 0x3f800000;
    }
    v14 = 0;
L_b13:
    *(uint8_t *)a4 = f32_to_i32_trunc(as_f32((uint32_t)sub_145210d50(v9, v11, v14, v15, local_18, local_10)));
    return;
}
