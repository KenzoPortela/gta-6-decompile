#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_140334520.h"
#include "americas/src/sub_story/game/physics/physics_140334a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"

uint64_t sub_14072cfb0(struct s_14072cfb0_0 *a1, struct s_14072cfb0_1 *a2)
{
    struct class_14651ccc0 *v1;
    struct s_14072d330_0 *v2;
    uint64_t v3;
    uint16_t v4;
    uint16_t local_1a;

    v1 = (struct class_14651ccc0 *)a2->f0x8_64;
    v2 = (struct s_14072d330_0 *)v1->vt->vf58(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        local_1a = (uint32_t)a1->f0x2_16 & 0x1fff;
        v3 = sub_14072d330(v2, &local_1a, a2->f0x26_16);
        v4 = local_1a;
        if (__builtin_expect(!!(v4 > 8191), 0)) {
            v3 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            a1->f0x2_16 = v4 | ((uint32_t)a1->f0x2_16 & 0xffffe000);
        }
    } else {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v3;
}

uint64_t class_146208640::vf58()
{
    struct s_14072d020_32 *v1;
    uint64_t v2;

    v1 = (struct s_14072d020_32 *)this->vt->vf53(this);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xe0_64;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_14667cf40__vf2(struct class_14667cf40 *self, struct s_14543a8a0_2 *a2, void *a3)
{
    void *v1;
    float v2, v3, v4, v5;
    uint8_t v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13;
    uint32_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((self->f0x1bd_8 & 8) == 0), 1)) {
        return 0;
    }
    v1 = ((char *)((void *)self)) + 928;
    local_48 = *(uint128_t *)v1;
    ((struct class_14667aee0 *)(self))->sub_14543a8a0(&local_78, a2, ((struct s_140005a50_0 *)(&local_48)));
    v2 = self->f0x1b8_f32;
    if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
        v3 = v2 * as_f32(local_78);
    } else {
        v3 = as_f32(as_u32(v2) ^ 0x80000000);
    }
    v4 = self->f0x198_f32;
    if (__builtin_expect(!!(v4 >= 0.0f), 0)) {
        v5 = v4 * as_f32(local_78);
    } else {
        v5 = as_f32(as_u32(v4) ^ 0x80000000);
    }
    v6 = self->f0x38c_8;
    v7 = self->f0x38d_8;
    v8 = (uint128_t)as_u32(f32_min_x86(v3, v5));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    local_68 = *(uint128_t *)v1;
    sub_140334520(v6, v7, &local_58, a2, ((uint64_t)(&local_68)));
    v10 = rcpps(v9);
    v11 = local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v11), *(uint128_u *)a3) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return 1;
    }
    v12 = self->f0x180_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((v_fcmp_uge32x4(v_fmul32x4(v13, u128(0x3f7333333f733333, 0x3f7333333f733333)), v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return (v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}

int8_t class_14667cfd0::vf2(struct s_1405ab720_37 *a2, void *a3)
{
    void *v1;
    float v2, v3, v4, v5;
    uint8_t v6, v7;
    uint128_t v8, v9, v10, v11, v12, v13;
    uint32_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((this->f0x1bd_8 & 8) == 0), 0)) {
        return 0;
    }
    v1 = ((char *)((void *)this)) + 912;
    local_48 = *(uint128_t *)v1;
    sub_1409b9690(this, &local_78, a2, ((struct s_140005a50_0 *)(&local_48)));
    v2 = this->f0x1b8_f32;
    if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
        v3 = v2 * as_f32(local_78);
    } else {
        v3 = as_f32(as_u32(v2) ^ 0x80000000);
    }
    v4 = this->f0x198_f32;
    if (__builtin_expect(!!(v4 >= 0.0f), 0)) {
        v5 = v4 * as_f32(local_78);
    } else {
        v5 = as_f32(as_u32(v4) ^ 0x80000000);
    }
    v6 = this->f0x38c_8;
    v7 = this->f0x38d_8;
    v8 = (uint128_t)as_u32(f32_min_x86(v3, v5));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    local_68 = *(uint128_t *)v1;
    sub_140334a50(v6, v7, &local_58, a2, ((uint64_t)(&local_68)));
    v10 = rcpps(v9);
    v11 = local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v11), *(uint128_u *)a3) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 1;
    }
    v12 = this->f0x180_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v13, u128(0x3f7333333f733333, 0x3f7333333f733333)), v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        return (v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}

uint64_t sub_14072d330(struct s_14072d330_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    uint64_t v1, v9, v11;
    int32_t v2;
    int64_t v3, v7;
    uint8_t v4, v5, v6, v10, v12;
    float v8;
    uint16_t v13;
    uint8_t local_5b[3];

    if (__builtin_expect(!!(a1->f0x28_64 == 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a1->f0x34_32;
        if (v2 >= 1) {
            *(uint16_u *)&local_5b[1] = a3;
            v3 = 0;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = (uint32_t)v2;
            for (;;) {
                *(uint8_t *)local_5b = 0;
                v8 = as_f32((uint32_t)sub_14072d490(a1, (uint32_t)v3, local_5b));
                if (1.0f > v8) {
                    v4 = v4 | *(uint8_t *)local_5b;
                    v9 = a1->f0x48_64 + (uint64_t)*(uint8_t *)(a1->f0x38_64 + (v3 << 2)) * 608 + 1;
                    v10 = *(uint8_t *)v9;
                    if (!f32_lessgreater(v8, 0.0f) && !f32_unordered(v8, 0.0f) && (v10 & 8) == 0) {
                        v3 = v3 + 1;
                        *(uint8_t *)v9 = v10 | 4;
                        v7 = (int32_t)a1->f0x34_32;
                        if (v3 < v7) {
                            v5 = 1;
                            continue;
                        }
                        v11 = *(uint16_u *)a2;
                        v12 = v6 ^ 1;
                        goto L_b20;
                    }
                    v6 = 1;
                    if ((v10 & 4) != 0) {
                        *(uint8_t *)v9 = (v10 & 0xf3) | 8;
                        *(uint16_u *)a2 = 0;
                        v7 = a1->f0x34_32;
                    }
                }
                v3 = v3 + 1;
                if (__builtin_expect(!!(v3 >= (int32_t)v7), 1)) {
                    v11 = *(uint16_u *)a2;
                    v12 = v6 ^ 1;
                    if ((v5 & 1) != 0) goto L_b20;
                    v13 = *(uint16_u *)&local_5b[1];
                    if (__builtin_expect(!!((v4 & 1) != 0 && (uint32_t)v13 << 1 > (uint16_t)v11), 0)) {
                        v1 = 0;
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                    a3 = v13;
                    v1 = (v11 & 0xffffffffffffff00) | (((uint16_t)v11 >= (uint16_t)a3) | v12);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        }
        v11 = *(uint16_u *)a2;
        v12 = 1;
        v1 = (v11 & 0xffffffffffffff00) | (((uint16_t)v11 >= (uint16_t)a3) | v12);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
L_b20:
    if ((uint32_t)((uint64_t)*(uint16_u *)&local_5b[1] * 5) > (uint16_t)v11) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v13 = *(uint16_u *)&local_5b[1];
    if ((v4 & 1) != 0 && (uint32_t)v13 << 1 > (uint16_t)v11) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    a3 = v13;
    v1 = (v11 & 0xffffffffffffff00) | (((uint16_t)v11 >= (uint16_t)a3) | v12);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

float sub_14072d490(struct s_14072d490_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v5, *v6, *v11;
    uint8_t v3;
    uint16_t v4;
    float v7, v15;
    bool v8;
    uint128_t v9, v12, v13, v14;
    uint32_t v10;

    v1 = (void *)a1->f0x38_64;
    v2 = ((char *)(v1)) + ((uint64_t)a2 << 2);
    v3 = *(uint8_t *)(((char *)(v2)) + 1);
    if ((v3 & 8) != 0) {
        return 1.0f;
    }
    v4 = a1->f0x8_16;
    if (__builtin_expect(!!((((~v3 & 3) != 0) | (v4 == a2)) != 0), 1)) {
        return 1.0f;
    }
    v5 = (void *)a1->f0x48_64;
    v6 = ((char *)(v5)) + (uint64_t)*(uint8_t *)v2 * 608;
    v7 = (float)(int32_t)popcnt32((uint32_t)*(uint16_u *)(((char *)(v6)) + 10)) / (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v6)) + 404);
    v8 = f32_unordered(v7, 1.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v7, 1.0f) && !v8 && *(uint16_u *)(((char *)(v6)) + 6) == 0 && (*(uint8_t *)(((char *)(v6)) + 1) & 2) == 0), 0)) {
        return 0.0f;
    }
    if (a3 != NULL) {
        *(uint8_t *)a3 = !f32_lessgreater(v7, 1.0f) & !f32_unordered(v7, 1.0f);
    }
    v9 = *(uint128_t *)(((char *)(v6)) + 304);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
        v10 = 0x3f800000;
    } else {
        v11 = ((char *)(v1)) + ((uint64_t)v4 << 2);
        v12 = v_fsub32x4(*(uint128_t *)(((~*(uint8_t *)(((char *)(v11)) + 1) & 3) != 0 ? (uint64_t)v5 + 144 : (uint64_t)v5 + 304) + (uint64_t)*(uint8_t *)v11 * 608), v9);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        if (0.01f > v15) {
            v10 = 0x3f800000;
        } else {
            v10 = as_u32(f32_min_x86(f32_max_x86(f32_fma(f32_min_x86(f32_max_x86(v15, 0.0f), 1.0f), -0.75f, f32_fma(v7, -0.25f, 1.0f)), 0.001f), 1.0f));
        }
    }
    return as_f32(v10);
}
