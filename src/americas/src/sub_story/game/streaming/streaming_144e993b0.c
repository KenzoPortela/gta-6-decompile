#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e993b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e993b0(uint64_t a1, uint64_t a2, struct s_144e99580_0 *a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v5, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_144e993b0_32 *v4;
    struct s_144e993b0_33 *v6;
    struct s_144e99580_1 *v7, *v10;
    uint128_t v11, v12;
    uint8_t local_8028[32776];

    *(uint64_u *)&local_8028[32768] = rax;
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return;
    }
    __chkstk();
    *(uint64_u *)local_8028 = a1;
    *(uint64_u *)&local_8028[8] = a2;
    v1 = 1;
    do {
        v2 = (uint32_t)(v1 - 1);
        v3 = (uint64_t)local_8028 + (v2 << 4);
        v4 = *(ptr_u *)v3;
        v5 = v3 + 8;
        v6 = *(ptr_u *)v5;
        if (v4->f0x28_8 == 0 && v6->f0x28_8 != 1) goto continue_b4;
        if ((void *)v4 == v6) {
            v7 = (struct s_144e99580_1 *)v4->f0x30_64;
            v8 = v4->f0x38_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                *(ptr_u *)v3 = v7;
                *(ptr_u *)v5 = v7;
                v9 = (uint64_t)local_8028 + ((uint64_t)(uint32_t)v1 << 4);
                *(uint64_u *)v9 = v8;
                *(uint64_u *)(v9 + 8) = v8;
                *(uint128_t *)(local_8028 + ((uint64_t)(uint32_t)(v1 + 1) << 4)) = *(uint128_t *)&v4->f0x30_64;
                v2 = (uint32_t)v1 + 2;
                goto continue_b4;
            }
            v10 = v7;
        } else {
            v11 = v_fcmp_ole32x4(*(uint128_t *)v4, *(uint128_u *)((void *)v6 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v6, *(uint128_u *)((void *)v4 + 16));
            v12 = (uint32_t)v11;
            if ((v_shuffle32x4(v12, v12, 0, 0, 0, 0) & v_shuffle32x4(v11, v11, 1, 1, 5, 5) & v_shuffle32x4(v11, v11, 2, 2, 6, 6)) == 0) goto continue_b4;
            v13 = v4->f0x38_64;
            v14 = v6->f0x38_64;
            if (v13 != 0) {
                v15 = (uint32_t)v1;
                if (v14 == 0) {
                    v16 = (uint64_t)local_8028 + (v15 << 4);
                    *(uint64_u *)v3 = v4->f0x30_64;
                    *(uint64_u *)v16 = v13;
                    *(ptr_u *)(v16 + 8) = v6;
                    v2 = (uint32_t)v1 + 1;
                    goto continue_b4;
                }
                v17 = v6->f0x30_64;
                v18 = v4->f0x30_64;
                *(uint64_u *)v5 = v17;
                *(uint64_u *)v3 = v18;
                v19 = (uint64_t)local_8028 + (v15 << 4);
                *(uint64_u *)v19 = v13;
                *(uint64_u *)(v19 + 8) = v17;
                v20 = (uint64_t)local_8028 + ((uint64_t)(uint32_t)(v1 + 1) << 4);
                *(uint64_u *)v20 = v18;
                *(uint64_u *)(v20 + 8) = v14;
                v21 = (uint64_t)local_8028 + ((uint64_t)(uint32_t)(v1 + 2) << 4);
                *(uint64_u *)v21 = v13;
                *(uint64_u *)(v21 + 8) = v14;
                v2 = (uint32_t)v1 + 3;
                goto continue_b4;
            }
            if (v14 != 0) {
                *(uint64_u *)v5 = v6->f0x30_64;
                v22 = (uint64_t)local_8028 + ((uint64_t)(uint32_t)v1 << 4);
                *(ptr_u *)v22 = v4;
                *(uint64_u *)(v22 + 8) = v14;
                v2 = (uint32_t)v1 + 1;
                goto continue_b4;
            }
            v7 = (struct s_144e99580_1 *)v4->f0x30_64;
            v10 = (struct s_144e99580_1 *)v6->f0x30_64;
        }
        sub_144e99580(a3, v7, v10);
    continue_b4:
        v1 = (uint32_t)v2;
    } while ((uint32_t)v2 != 0);
    return;
}

void sub_144e99580(struct s_144e99580_0 *a1, struct s_144e99580_1 *a2, struct s_144e99580_2 *a3)
{
    struct class_146321c50 *v1;
    struct s_144e99580_32 *v2;
    uint32_t v3, v7, v8, v9, v11, v12, v13, v14, v19;
    uint64_t v4, v5, v10, v16, v17, v18;
    struct s_144e99580_33 *v6;
    bool v15;

    v1 = (struct class_146321c50 *)a1->f0x0_64;
    if ((a3->f0x54_32 & v1->f0x40_32) == 0) {
        if ((a3->f0x58_32 & v1->f0x44_32) == 0 && (a3->f0x5c_32 & v1->f0x48_32) == 0 && (a3->f0x60_32 & v1->f0x4c_32) == 0 && (a3->f0x64_32 & v1->f0x50_32) == 0 && (a3->f0x68_32 & v1->f0x54_32) == 0) {
            if ((a3->f0x6c_32 & v1->f0x58_32) == 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_144e996d0(a2, a3) == 0) {
        return;
    }
    v2 = (struct s_144e99580_32 *)a2->f0x88_64;
    v3 = a3->f0x14_32;
    while (v2 != NULL) {
        if (v2->f0x38_32 == v3) {
            return;
        }
        v2 = (struct s_144e99580_32 *)v2->f0x48_64;
    }
    if (a1->f0x10_8 == 1) {
        v4 = (uint64_t)v1->vt->vf8;
        if (__builtin_expect(!!(v4 != (uint64_t)class_146321c50__vf8), 0)) {
            v5 = ((fn_t)v4)(v1);
        } else {
            v5 = class_146321c50__vf8(v1);
        }
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            return;
        }
    }
    v6 = (struct s_144e99580_33 *)a1->f0x8_64;
    v7 = v6->f0x0_32;
    if (v6->f0x8_32 - v6->f0x4_32 >= v7) {
        return;
    }
    v8 = v7;
    do {
        v9 = v8 - 1;
        v10 = v6->f0x8_32;
        for (;;) {
            v11 = *(uint32_u *)(v6->f0x10_64 + ((uint64_t)((uint32_t)v10 & v9) << 2));
            if (__builtin_expect(!!(v11 != (uint32_t)v10), 1)) {
                v12 = v6->f0x8_32;
                if (v11 < (uint32_t)v10) break;
                v10 = v12;
            } else {
                v13 = v10 + 1;
                v14 = atomic_cas32((uint64_t)&v6->f0x8_32, (uint32_t)v10, v13);
                v15 = (uint32_t)v10 == v14;
                v16 = v15 ? v10 : (uint64_t)v14;
                if ((uint32_t)v10 == v14) {
                    v17 = (uint32_t)v16 & v9;
                    v18 = v6->f0x18_64 + (v17 << 4);
                    *(ptr_u *)v18 = a2;
                    *(ptr_u *)(v18 + 8) = a3;
                    *(uint32_u *)(v6->f0x10_64 + (v17 << 2)) = v13;
                    return;
                }
                v10 = v16;
            }
        }
        v19 = v6->f0x0_32;
        v8 = v19;
    } while (v12 - v6->f0x4_32 < v8);
    return;
}

uint64_t class_146321c50__vf8(struct class_146321c50 *self)
{
    return ((fn_t)self->f0x1b8_64)(((uint64_t)self + 375) & 0xfffffffffffffff0);
}

int8_t sub_144e996d0(struct s_144e996d0_0 *a1, struct s_144e996d0_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v3;

    if (a1->f0x50_f32 > a2->f0xa0_f32) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)((void *)a1 + 96);
        v3 = *(uint128_t *)((void *)a2 + 144);
        if ((uint8_t)movemask32x4(v_fcmp_olt32x4(insert128(*(uint128_u *)((void *)a2 + 164), (uint64_t)v2, 64, 64), insert128(*(uint128_u *)((void *)a1 + 84), (uint64_t)v3, 64, 64))) != 0) {
            v1 = 0;
        } else {
            v1 = (uint8_t)(v_fcmp_uge32x4(v2, v3) >> 64);
        }
    }
    return v1 & 1;
}
