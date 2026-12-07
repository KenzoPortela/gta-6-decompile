#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c5c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_140487390.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/game/peds/peds_1407c6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"

void sub_1407c5c40(struct s_1407c5c40_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    float v3;

    ((struct class_1465bb960 *)((struct class_1465bb960 *)a1))->vf10(0);
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)a1 + 512)))->vf10(0);
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)((uint64_t)a1 + 384)))->vf10(0);
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)a1 + 896)))->vf1((uint64_t)(0));
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)a1 + 1304)))->vf1((uint64_t)(0));
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 1712)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 1840)))->vf10(0);
    v1 = ((char *)((void *)a1)) + 1968;
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)v1))->vf10(0);
    v2 = ((char *)((void *)a1)) + 2104;
    ((struct class_1465bbed0 *)((struct class_1465bbed0 *)v2))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 640)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 768)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 128)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 256)))->vf10(0);
    v3 = a1->f0x528_f32;
    a1->f0xa78_f32 = (a1->f0x390_f32 + a1->f0x388_f32) * a1->f0x38c_f32;
    a1->f0xa70_f32 = (v3 + a1->f0x520_f32) * a1->f0x524_f32;
    a1->f0xa9c_8 = (uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v1))->vf6();
    a1->f0xa9d_8 = (uint8_t)((struct class_1465bbed0 *)((struct class_1465bbed0 *)v2))->vf6();
    ((struct class_1465c0c10 *)((struct class_1465c0c10 *)((uint64_t)a1 + 2240)))->vf10(a2); return;
}

void class_1465bbd90::vf1(uint64_t x1)
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 24)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 152)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 280)))->vf10(0); return;
}

void class_1465c0c10::vf10(uint8_t a2)
{
    struct class_1465c0c10 *self = this;
    uint32_t v1, v6, v8, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v7;
    bool v9, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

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
        v7 = v6;
        if ((v6 & 0x1ff0000) == 0) {
            v8 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v9 = v6 == v8;
            if (v6 == v8) {
                self->sub_140b69900(a2);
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
