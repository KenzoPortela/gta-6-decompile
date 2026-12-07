#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141029760.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/animation/animation_144c3fbb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146715e00::vf44()
{
    uint64_t v1, v2, v3, v9;
    uint32_t v4;
    struct s_141029760_32 *v5;
    uint128_t v6, v10;
    float v7;
    struct s_141029760_33 *v8;
    uint64_t local_30;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    v4 = (uint32_t)v3 | this->f0x80_32;
    this->f0x80_32 = v4;
    v5 = (struct s_141029760_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v5->f0x3a_8 == 1 && v5->f0x44_32 != 0), 0)) {
        this->f0x80_32 = v4 | 0x20;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this, 16,   &v6);
    v7 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(this))));
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v6), v7) && !f32_unordered(as_f32((uint32_t)v6), v7)), 0)) {
        sub_140c92be0(((struct class_146707380 *)(this)), 1);
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_30);
    v8 = (struct s_141029760_33 *)local_30;
    if (v8 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 17))(v8)   != 0) {
            v8->f0x39f_8 = 1;
        }
    }
    v9 = ((uint64_t (*)(FD_ANYARGS))sub_141029840)(this,   &v10);
    this->f0xa0_32 = v10;
    return v9;
}

uint64_t sub_141029840(struct class_146715e00 *a1)
{
    uint128_t v1, v2, v7;
    struct s_141029840_33 *v3;
    uint32_t v4;
    void *v5, *v12, *v14, *v18, *v22, *v26;
    float v6, v10, v31;
    uint64_t v8, v9, v11, v15, v19, v23, v27;
    struct s_144d9f880_0 *v13;
    struct s_141029840_34 *v16;
    struct s_144d9f880_0 *v17;
    struct s_141029840_35 *v20;
    struct s_144d9f880_0 *v21;
    struct s_141029840_37 *v24;
    struct s_144d9f880_0 *v25;
    struct s_141029840_38 *v28;
    struct s_144d9f880_0 *v29;
    struct s_141029840_39 *v30;

    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = ((struct s_14003eee0_32 *)(*(ptr_u *)(a1->f0x8_64 + 88)));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        return (uint64_t)v3;
    }
    v5 = (void *)v3->f0x18_64;
    v6 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    v7 = insert128(v1, as_u32(v6), 0, 32);
    v8 = (uint64_t)v4 << 4;
    v9 = 0;
    v10 = 0.0f;
    do {
        v11 = (uint64_t)v5 + v9 + 8;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) goto continue_b10;
        v13 = (struct s_144d9f880_0 *)VCALL(v12, 1)(v12);
        v14 = *(ptr_u *)&g_146de7098;
        v15 = sub_144d9f880(v13, v14);
        v16 = ((struct s_141029840_34 *)(*(ptr_u *)v11));
        if (__builtin_expect(!!((uint8_t)v15 != 0), 0)) {
            v3 = (struct s_141029840_33 *)sub_141029a70(v16->f0xc_32, ((struct s_140004550_0 *)(v16->f0x10_64)), v7, v7);
        } else {
            v17 = (struct s_144d9f880_0 *)VCALL(v16, 1)(v16, v14);
            v18 = *(ptr_u *)&g_146de6ca8;
            v19 = sub_144d9f880(v17, v18);
            v20 = ((struct s_141029840_35 *)(*(ptr_u *)v11));
            if (__builtin_expect(!!((uint8_t)v19 == 0), 0)) {
                v21 = (struct s_144d9f880_0 *)VCALL(v20, 1)(v20, v18);
                v22 = *(ptr_u *)&g_146de6e28;
                v23 = sub_144d9f880(v21, v22);
                v24 = ((struct s_141029840_37 *)(*(ptr_u *)v11));
                if ((uint8_t)v23 == 0) {
                    v25 = (struct s_144d9f880_0 *)VCALL(v24, 1)(v24, v22);
                    v26 = *(ptr_u *)&g_146de72f8;
                    v27 = sub_144d9f880(v25, v26);
                    v28 = ((struct s_141029840_38 *)(*(ptr_u *)v11));
                    if ((uint8_t)v27 == 0) {
                        v29 = (struct s_144d9f880_0 *)VCALL(v28, 1)(v28, v26);
                        v3 = (struct s_141029840_33 *)sub_144d9f880(v29, ((void *)(*(uint64_u *)&g_146de75c0)));
                        if ((uint8_t)(uint64_t)v3 == 0) goto continue_b10;
                        v30 = ((struct s_141029840_39 *)(*(ptr_u *)v11));
                        v3 = (struct s_141029840_33 *)sub_144c3fda0(v30->f0xc_32, ((struct s_140004550_0 *)(v30->f0x10_64)), v7, v7);
                    } else {
                        v3 = (struct s_141029840_33 *)sub_144c3fda0(v28->f0xc_32, ((struct s_140004550_0 *)(v28->f0x10_64)), v7, v7);
                    }
                } else {
                    v3 = (struct s_141029840_33 *)sub_144c3fd90(v24->f0xc_32, ((struct s_140004550_0 *)(v24->f0x10_64)), v7, v7);
                }
            } else {
                v3 = (struct s_141029840_33 *)sub_1410299f0(v20->f0xc_32, ((struct s_140004550_0 *)(v20->f0x10_64)), v7, v7);
            }
        }
        if (v3 == NULL) goto continue_b10;
        v31 = *(float_u *)(((char *)((void *)v3)) + 12);
        if (v31 > v10) {
            v10 = v31;
        }
    continue_b10:
        v9 = v9 + 16;
    } while (v8 != v9);
    return (uint64_t)v3;
}

uint64_t sub_1410299f0(uint32_t a1, struct s_141029a00_1 *a2, uint128_t a3, uint128_t a4)
{
    return ((uint64_t)(sub_141029a00(a1, a2, a3, a4)));
}

void *sub_141029a00(uint32_t a1, struct s_141029a00_1 *a2, uint128_t a3, float a4)
{
    float v1, v2, v3, v4, v8, v9, v10, v11;
    uint64_t v5, v7;
    void *v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = as_f32((uint32_t)a3) - a2->f0xc_f32;
    v2 = as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = f32_max_x86(v2, v1);
    if (a1 == 1) {
        v4 = v3;
        v5 = 0;
    } else {
        v6 = ((char *)((void *)a2)) + 36;
        v5 = 0;
        v7 = 1;
        do {
            v8 = as_f32((uint32_t)a3) - *(float_u *)v6;
            v9 = as_f32((uint32_t)(insert128(a3, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v10 = f32_max_x86(v9, v8);
            v11 = f32_min_x86(v10, v3);
            v4 = v11;
            v5 = v3 > v10 ? (uint32_t)v7 : (uint32_t)v5;
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 24;
            v3 = v11;
        } while (a1 != v7);
    }
    if (__builtin_expect(!!(a4 >= v4), 1)) {
        return ((char *)((void *)a2)) + v5 * 24;
    }
    return NULL;
}

uint64_t sub_141029a70(uint32_t a1, struct s_141029a80_1 *a2, uint128_t a3, uint128_t a4)
{
    return ((uint64_t)(sub_141029a80(a1, a2, a3, a4)));
}

void *sub_141029a80(uint32_t a1, struct s_141029a80_1 *a2, uint128_t a3, float a4)
{
    float v1, v2, v3, v7, v8, v9, v10, v11;
    void *v4;
    uint64_t v5, v6;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = as_f32((uint32_t)a3) - a2->f0xc_f32;
    v2 = as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = f32_max_x86(v2, v1);
    if (__builtin_expect(!!(a1 != 1), 0)) {
        v4 = ((char *)((void *)a2)) + 36;
        v5 = 0;
        v6 = 1;
        do {
            v7 = as_f32((uint32_t)a3) - *(float_u *)v4;
            v8 = as_f32((uint32_t)(insert128(a3, as_u32(v7), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v9 = f32_max_x86(v8, v7);
            v10 = f32_min_x86(v9, v3);
            v11 = v10;
            v5 = v3 > v9 ? (uint32_t)v6 : (uint32_t)v5;
            v6 = v6 + 1;
            v4 = ((char *)(v4)) + 24;
            v3 = v10;
        } while (a1 != v6);
    } else {
        v11 = v3;
        v5 = 0;
    }
    if (a4 >= v11) {
        return ((char *)((void *)a2)) + v5 * 24;
    }
    return NULL;
}
