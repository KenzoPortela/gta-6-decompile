#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f14bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/peds/peds_1407c6b20.h"
#include "americas/src/sub_story/game/animation/animation_1420b79c0.h"

void sub_140f14bf0(struct class_1465b8c00 *a1)
{
    struct s_140f14bf0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v6, v8, v9, v11, v12, v14;
    float v5, v10, v13;
    struct s_140f14bf0_33 *v7;

    v1 = (struct s_140f14bf0_32 *)a1->f0x28_64;
    v2 = *(uint64_u *)atan2f;
    v3 = v1->f0x10_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x28_f32;
    v6 = ((fn_t)v2)(*(uint128_u *)(((char *)((void *)v1)) + 32) ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x24_32);
    a1->f0x1c90_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), ((fn_t)v2)(v4, v3), v6);
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)a1 + 2032)))->vf10(0);
    v7 = (struct s_140f14bf0_33 *)a1->f0x20_64;
    v8 = v7->f0x10_32;
    v9 = v7->f0x30_32;
    v10 = v7->f0x28_f32;
    v11 = ((fn_t)v2)(*(uint128_u *)(((char *)((void *)v7)) + 32) ^ u128(0x8000000080000000, 0x8000000080000000), v7->f0x24_32);
    v12 = ((fn_t)v2)(v9, v8);
    v13 = a1->f0x1c94_f32 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)), v12, v11));
    a1->f0x1c94_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), (uint128_t)as_u32(v13), (uint128_t)as_u32(v13 + 6.2831855f)), (uint128_t)as_u32(v13 + -6.2831855f));
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)a1 + 1872)))->vf10(0);
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)a1 + 1712)))->vf10(0);
    v14 = a1->f0x1c20_64;
    a1->f0x1c20_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v14, 0xbfc7f1e6, 4, 1, 2, 3), v_shuffle32x4(v14, 0x3fc7f1e6, 0, 4, 2, 3)), v14, 0x3fc7f1e6bfc7f1e6);
    ((struct class_1465c0cf0 *)((struct class_1465c0cf0 *)((uint64_t)a1 + 2608)))->vf10(); return;
}

void class_1465c0cf0::vf10()
{
    struct class_1465c0cf0 *self = this;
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
            if (((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0) {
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
                self->sub_1420b79c0();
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
                    if (v13 < 4294967296) {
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
