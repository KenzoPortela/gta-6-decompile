#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed4c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/game/physics/physics_14123dfe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720b00.h"
#include "americas/src/sub_story/game/audio/audio_145720c90.h"
#include "americas/src/sub_story/game/streaming/streaming_145720ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457211b0.h"

uint64_t class_1465b87f0::vf3()
{
    uint128_t v1, v3, v7, v14, v15, v16, v17, v18;
    void *v2, *v11, *v12, *v20, *v22;
    uint32_t v4, v8, v9;
    uint8_t v5;
    float v6;
    struct s_145720c90_0 *v10;
    struct s_1404a8c10_0 *v13;
    struct s_1457211b0_16 *v19;
    struct s_145720ec0_0 *v21;
    uint8_t local_48[8];

    sub_140ed4e90(this);
    sub_140ed4e60(this);
    ((struct class_1465c0a50 *)((struct class_1465c0a50 *)((uint64_t)this + 112)))->vf10(*(uint32_u *)*(uint64_u *)(this->f0x20_64 + 24) < 2);
    v1 = *(uint128_t *)(((char *)((void *)this)) + 560);
    v2 = ((char *)((void *)this)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v3) & v_fcmp_ole32x4(v3, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v5 = ~(uint8_t)v4;
    if (__builtin_expect(!!((v5 & 7) == 0), 1)) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v6 = this->f0x18_f32;
    v7 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v8 = -(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) + -1.0f);
    if (__builtin_expect(!!(!(v6 > -1.0f)), 0)) {
        v9 = 0xbfc90fdb;
    } else if (!(1.0f > v6)) {
        v9 = 0x3fc90fdb;
    } else {
        v9 = (uint32_t)as_u128(asinf(v6));
    }
    v10 = (struct s_145720c90_0 *)this->f0x28_64;
    *(uint32_u *)local_48 = ~v8 & (uint32_t)v7;
    *(uint32_u *)&local_48[4] = v9;
    sub_145720c90(v10, local_48);
    v11 = (void *)this->f0x38_64;
    VCALL(v11, 3)(v11);
    v12 = (void *)this->f0x30_64;
    VCALL(v12, 3)(v12);
    v13 = (struct s_1404a8c10_0 *)this->f0x40_64;
    v14 = *(uint128_t *)(this->f0x30_64 + 32);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    *(uint128_t *)v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    sub_145720b00(v13);
    v19 = (struct s_1457211b0_16 *)sub_1457211b0(((struct s_1457211b0_0 *)(this->f0x48_64)));
    if (this->f0x60_64 == 0) {
        return (uint64_t)v19;
    }
    v20 = (void *)this->f0x50_64;
    if (v20 != NULL) {
        VCALL(v20, 3)(v20);
    }
    v21 = (struct s_145720ec0_0 *)this->f0x58_64;
    if (v21 != NULL) {
        sub_145720ec0(v21);
    }
    v22 = (void *)this->f0x60_64;
    return VCALL(v22, 7)(v22, v2);
}

void sub_140ed4e60(struct class_1465b87f0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x60_64;
    v2 = ((char *)((void *)a1)) + 576;
    *(uint128_t *)v2 = *(uint128_t *)(a1->f0x48_64 + 16);
    if (v1 != NULL) {
        *(uint128_t *)v2 = *(uint128_t *)(((char *)(v1)) + 848);
    }
    return;
}

void sub_140ed4e90(struct class_1465b87f0 *a1)
{
    void *v1, *v8;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint128_t *)(a1->f0x30_64 + 32);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    } else {
        v7 = *(uint128_t *)(((char *)(v1)) + 16);
    }
    v8 = ((char *)((void *)a1)) + 560;
    *(uint128_t *)v8 = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)v8;
    return;
}

void class_1465c0a50::vf10(uint8_t a2)
{
    struct class_1465c0a50 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0), 0)) {
                self->vt->vf4(self, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = self->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                self->sub_14123dfe0(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = self->f0x28_64;
                v14 = v12;
                for (;;) {
                    if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                        pause();
                        v13 = self->f0x28_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b23;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = self->f0x28_64;
            do {
                local_48 = v18;
                for (; v18 <= 4294967295; v18 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_48 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}
