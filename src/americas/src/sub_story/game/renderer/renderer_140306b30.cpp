#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_140ed5560.h"
#include "americas/src/sub_story/game/audio/audio_144f58d40.h"
#include "americas/src/sub_story/game/network/network_1451c3d90.h"

uint64_t class_1465b8b00::vf3()
{
    uint64_t v1;

    sub_140306e00(this);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 352)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 480)))->vf10(0);
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 608)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 768)))->vf10(0);
    ((struct class_1465bbc30 *)((struct class_1465bbc30 *)((uint64_t)this + 1024)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 1184)))->vf10(0);
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 1440)))->vf10(0);
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)this + 1600)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 1760)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 1888)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 2016)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 2784)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 2912)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 3040)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 3168)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 3296)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 3424)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 2144)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 2272)))->vf10(0);
    this->f0x80_f32 = this->f0xe64_f32 + this->f0xe68_f32;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 2400)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 2528)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 2656)))->vf10(0);
    sub_140306fd0(this);
    ((void (*)(FD_ANYARGS))sub_140306f60)(this,   &v1);
    sub_140306f90(this);
    this->f0x14_8 = this->f0xe60_f32 >= 0.5f;
    return v1;
}

void class_1465bb960::vf10(uint64_t a2)
{
    struct class_1465bb960 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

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
                self->sub_144f58d40();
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
                local_40 = v18;
                for (; v18 <= 4294967295; v18 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_40 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}

void sub_140306e00(struct class_1465b8b00 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 3584) = *(uint128_t *)(a1->f0xde0_64 + 64);
    return;
}

void class_1465bc000::vf10(uint64_t a2)
{
    struct class_1465bc000 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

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
                self->sub_1451c3d90();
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
                local_40 = v18;
                for (; v18 <= 4294967295; v18 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_40 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}

void sub_140306f60(struct class_1465b8b00 *a1)
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 896)))->vf10(0);
    a1->f0x20_f32 = a1->f0x20_f32 + a1->f0xe48_f32;
    return;
}

void sub_140306f90(struct class_1465b8b00 *a1)
{
    if (a1->f0x88_f32 >= a1->f0x84_f32) {
        if (a1->f0x90_f32 >= a1->f0x8c_f32) {
            return;
        }
    }
    *(uint128_u *)&a1->f0x84_32 = 0;
    a1->f0x94_64 = 0;
    return;
}

void sub_140306fd0(struct class_1465b8b00 *a1)
{
    float v1, v2, v3, v5, v6;
    uint128_t v4;

    v1 = a1->f0x30_f32;
    v2 = a1->f0x34_f32;
    v3 = a1->f0xe3c_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v1), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, v3)));
    a1->f0xe40_32 = v4;
    v5 = a1->f0xe44_f32;
    if (v5 > 1e-6f) {
        v6 = as_f32((uint32_t)v4) * v5;
        a1->f0xe40_f32 = v6;
        v4 = insert128(v4, as_u32(v6), 0, 32);
    }
    a1->f0x20_32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v4))));
    return;
}
