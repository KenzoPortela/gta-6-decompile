#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14224d930.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#include "americas/src/sub_story/game/renderer/renderer_141831030.h"
#include "americas/src/sub_story/game/audio/audio_14194c230.h"
#include "americas/src/sub_story/game/task/ai_1419d4910.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/control/control_14224d8c0.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"
#include "americas/src/sub_story/game/network/network_1458574e0.h"

int8_t class_14619a240__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224dc30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146199ec0__vf0(((uint64_t)((struct class_146199ec0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619a240__vf1(uint64_t a1, void *a2)
{
    sub_14224dc30(a2);
    return a2;
}

void *class_14619a240::vf2(void *a2)
{
    class_146199ec0__vf1(((uint64_t)((struct class_146199ec0 *)__noarg)), a2);
    return a2;
}

int8_t class_14619a240::vf17()
{
    uint64_t v1;
    float v2, v5;
    uint8_t v3, v4;

    v1 = ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->vf17();
    v2 = this->f0x24_f32;
    if (__builtin_expect(!!(!(v2 >= 0.0f) || !(1.0f >= v2)), 1)) {
        v3 = 0;
    } else {
        v3 = v2 > this->f0x20_f32;
    }
    if ((uint8_t)v1 == 0) {
        v4 = 0;
    } else {
        v5 = this->f0x20_f32;
        v4 = v3 & ((uint8_t)(v_fcmp_ole32x4((uint128_t)as_u32(v5), 0x3f800000) & v_fcmp_olt32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v2))) & (v5 >= 0.0f));
    }
    return v4;
}

uint64_t sub_14224da30(struct s_14224da30_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t r12;
    uint32_t v1, v2, v5, v6, v7, v14, v16;
    uint8_t v3, v8, v9, v10, v18, v29, v30, v34;
    uint64_t v4, v11, v19, v20, v24;
    struct s_14224da30_32 *v12;
    float v13, v17, v22, v23, v31, v32;
    bool v15, v27;
    int32_t v21;
    uint16_t v25, v33;
    uint16_t v26, v28;
    void *v35, *v36;
    uint8_t local_88[32];
    uint8_t local_68[8];

    *(uint64_u *)local_68 = 4;
    VCALL(a1, 27)(a1, a2, local_68);
    v1 = *(uint32_u *)&local_68[4];
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14ab73138;
    v3 = a1->f0x1c_8;
    v4 = (uint64_t)v1 << 3;
    v5 = a5;
    v7 = v2 + (v2 == 0);
    v6 = (__clobbered_rdx & 0xffffffffffffff00) | (a1->f0x1e_8 ^ 1);
    v8 = a4 ^ a1->f0x1d_8;
    v9 = (uint32_t)1 << (v3 & 0x1f);
    v10 = ~v9;
    v11 = 0;
    do {
        v12 = ((struct s_14194c230_32 *)(*(ptr_u *)(local_88 + v11 + 40)));
        if (v5 == 0) {
            r12 = v6;
        } else {
            if (v5 == 3) {
                v13 = a1->f0x24_f32;
                v14 = a1->f0x18_32;
                v15 = (int16_t)v14 < 1;
                v16 = v15 ? 0 : v14;
                if (v15) goto L_b20;
                v17 = *(float_u *)(((char *)((void *)v12)) + ((uint64_t)v3 << 2) + 60);
                v18 = v12->f0x65_8;
                v19 = (r12 & 0xffffffffffffff00) | v18;
                if (__builtin_expect(!!((v18 & v9) == 0), 1)) {
                    v20 = v16;
                    goto L_b16;
                }
                v21 = (int16_t)v16;
                v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < v13), (uint128_t)as_u32(v17), insert128(0x3f800000, as_u32(1.0f - v17), 0, 32)));
                v23 = (float)v21;
                v24 = (uint32_t)v21;
                v25 = f32_to_i32_trunc(v22 * v23);
                v20 = (uint16_t)v24 < v25 ? 0 : (uint32_t)((v24 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v24 - v25));
                goto L_b16;
            }
            r12 = 0;
        }
        if (__builtin_expect(!!((v8 & 1) == 0), 0)) {
            v26 = a1->f0x1a_16;
            v27 = v26 == 0;
            if (v26 < 0) goto continue_b18;
            v13 = a1->f0x20_f32;
            v20 = (uint16_t)v26;
        } else {
            v28 = a1->f0x18_16;
            v27 = v28 == 0;
            if (v28 < 0) goto continue_b18;
            v13 = a1->f0x24_f32;
            v20 = (uint16_t)v28;
        }
        v29 = (uint8_t)r12 | v27;
        if (__builtin_expect(!!((v29 & 1) == 0), 1)) {
            v17 = *(float_u *)(((char *)((void *)v12)) + ((uint64_t)v3 << 2) + 60);
            v30 = v12->f0x65_8;
            v19 = (r12 & 0xffffffffffffff00) | v30;
            if (__builtin_expect(!!((v30 & v9) != 0), 0)) {
                v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < v13), (uint128_t)as_u32(v17), insert128(0x3f800000, as_u32(1.0f - v17), 0, 32)));
                v32 = (float)(int32_t)(int16_t)v20;
                v33 = f32_to_i32_trunc(v31 * v32);
                v20 = (uint16_t)v20 < v33 ? 0 : (uint32_t)((v20 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v20 - v33));
            }
        L_b16:
            v34 = (uint8_t)v19 | v9;
            v35 = ((char *)((void *)v12)) + ((uint64_t)v3 << 2);
            *(uint32_u *)v35 = v7;
            v12->f0x65_8 = v34;
            *(uint16_u *)(((char *)((void *)v12)) + ((uint64_t)v3 << 1) + 80) = v20;
            *(float_u *)(((char *)(v35)) + 20) = v17;
            *(float_u *)(((char *)(v35)) + 40) = v13;
            r12 = (v19 & 0xffffffffffffff00) | v34;
            v12->f0x60_32 = v12->f0x60_32 + 1;
            goto continue_b18;
        }
        r12 = (r12 & 0xffffffffffffff00) | v29;
    L_b20:
        v36 = ((char *)((void *)v12)) + ((uint64_t)v3 << 2);
        *(float_u *)(((char *)(v36)) + 20) = v13;
        *(float_u *)(((char *)(v36)) + 40) = v13;
        *(float_u *)(((char *)(v36)) + 60) = v13;
        *(uint32_u *)v36 = 0;
        v12->f0x65_8 = v12->f0x65_8 & v10;
        v12->f0x60_32 = v12->f0x60_32 + 1;
    continue_b18:
        v11 = v11 + 8;
    } while (v4 != v11);
    return v4;
}

uint64_t class_146199ec0__vf26(uint64_t a1, struct s_142a47430_0 *a2)
{
    sub_1458574e0(a2);
    return ((uint64_t)(sub_142a47430(a2)));
}

void *class_146199ec0__vf1(uint64_t a1, void *a2)
{
    sub_14224dc20(a2);
    return a2;
}

void sub_14224dc20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b898;
    return;
}

void sub_14224dc30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684bb40;
    return;
}

int8_t class_146199ec0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14224dc20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146196a10__vf0(((uint64_t)((struct class_146196a10 *)__noarg)), &local_18);
    }
    return v3;
}
