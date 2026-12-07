#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/audio/audio_1407a3940.h"
#include "americas/src/sub_story/game/peds/peds_1408de4b0.h"
#include "americas/src/sub_story/game/animation/animation_1411009e0.h"
#include "americas/src/sub_story/game/scene/scene_14119d610.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720b00.h"
#include "americas/src/sub_story/game/audio/audio_145720c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1457211b0.h"

uint64_t class_1465b8df0::vf3()
{
    void *v1, *v17, *v18;
    struct s_140975e60_32 *v2;
    uint8_t v3, v10;
    struct s_140975e60_35 *v4, *v6;
    uint32_t v5, v9, v14, v15;
    uint128_t v7, v8, v13;
    uint64_t v11;
    float v12;
    struct s_145720c90_0 *v16;
    uint8_t local_48[8];

    sub_140976020(this);
    sub_140976080(this, ((struct s_140976080_1 *)(((char *)((void *)this)) + 80)));
    v1 = ((char *)((void *)this)) + 304;
    v2 = (struct s_140975e60_32 *)sub_145073c10();
    v3 = 1;
    if (v2->f0xb88_8 == 0) {
        if (*(uint8_t *)(((char *)(sub_145073c10())) + 2953) == 0) {
            v3 = (uint8_t)sub_144fce560(((void *)(*(uint64_u *)(((char *)(sub_145073c10())) + 2344))));
        }
    }
    this->f0x290_8 = v3;
    v4 = (struct s_140975e60_35 *)this->f0x48_64;
    v5 = (uint32_t)v4->f0x8_16 & 0x40;
    ((struct class_1465c0f60 *)((struct class_1465c0f60 *)((uint64_t)this + 192)))->vf10(((uint64_t)(v5 >> 6) & 0xffffffffffffff00) | ((uint8_t)(v5 >> 6) | (*(uint32_u *)v4->f0x18_64 == 0)));
    v6 = (struct s_140975e60_35 *)this->f0x48_64;
    ((struct class_1465c0ba0 *)((struct class_1465c0ba0 *)v1))->vf10((uint8_t)(((uint32_t)v6->f0x8_16 & 0x40) >> 6) | (*(uint32_u *)v6->f0x18_64 == 0));
    v7 = *(uint128_t *)(((char *)((void *)this)) + 672);
    v8 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v9 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v7, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v10 = ~(uint8_t)v9;
    v11 = ((uint64_t)v9 & 0xffffffffffffff00) | v10;
    if (__builtin_expect(!!((v10 & 7) == 0), 1)) {
        return v11;
    }
    v12 = this->f0x18_f32;
    v13 = atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    v14 = -(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) + -1.0f);
    if (!(v12 > -1.0f)) {
        v15 = 0xbfc90fdb;
    } else if (!(1.0f > v12)) {
        v15 = 0x3fc90fdb;
    } else {
        v15 = (uint32_t)as_u128(asinf(v12));
    }
    v16 = (struct s_145720c90_0 *)this->f0x20_64;
    *(uint32_u *)local_48 = ~v14 & (uint32_t)v13;
    *(uint32_u *)&local_48[4] = v15;
    sub_145720c90(v16, local_48);
    v17 = (void *)this->f0x30_64;
    VCALL(v17, 3)(v17);
    v18 = (void *)this->f0x28_64;
    VCALL(v18, 3)(v18);
    sub_145720b00(((struct s_1404a8c10_0 *)(this->f0x38_64)));
    return ((uint64_t)(sub_1457211b0(((struct s_1457211b0_0 *)(this->f0x40_64)))));
}

void sub_140976020(struct class_1465b8df0 *a1)
{
    uint128_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = *(uint128_t *)(a1->f0x28_64 + 32);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = ((char *)((void *)a1)) + 672;
    *(uint128_t *)v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)v6;
    return;
}

void sub_140976080(struct class_1465b8df0 *a1, struct s_140976080_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;
    struct s_140976080_32 *v7, *v8;

    *(uint128_t *)a2 = *(uint128_t *)(a1->f0x28_64 + 64);
    v1 = ((char *)((void *)a2)) + 16;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)v1;
    v2 = *(uint128_t *)(a1->f0x28_64 + 32);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(a1->f0x20_64 + 7200);
    v7 = (struct s_140976080_32 *)a1->f0x20_64;
    a2->f0x40_32 = v7->f0x14_32;
    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)(((char *)((void *)v7)) + 2672);
    v8 = (struct s_140976080_32 *)a1->f0x20_64;
    a2->f0x60_32 = v8->f0xe30_32;
    a2->f0x64_32 = (uint32_t)sub_140976140(v8->f0xb00_32);
    return;
}

int32_t sub_140976140(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 - a1;
}

void class_1465c0f60::vf10(uint32_t a2)
{
    struct class_1465c0f60 *self = this;
    uint32_t v1, v6, v8, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v7;
    bool v9, v11, v16, v20;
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
        v7 = v6;
        if ((v6 & 0x1ff0000) == 0) {
            v8 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v9 = v6 == v8;
            if (v6 == v8) {
                self->sub_1411009e0(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v9 ? v7 : (uint64_t)v8;
        } else {
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v7 : (uint64_t)v10;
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
            v6 = v7;
        }
    }
}

void class_1465c0ba0::vf10(uint8_t a2)
{
    struct class_1465c0ba0 *self = this;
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
                self->sub_14119d610(a2);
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
