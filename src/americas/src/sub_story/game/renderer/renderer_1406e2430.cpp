#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

void sub_1406e2430(void *a1)
{
    void *v1;

    ((struct class_1466e18f0 *)((struct class_1466e18f0 *)((uint64_t)a1 + 1456)))->vf2((uint64_t)(0));
    ((struct class_1466e1890 *)((struct class_1466e1890 *)((uint64_t)a1 + 928)))->vf2((uint64_t)(0));
    v1 = ((char *)(a1)) + 4832;
    ((void (*)(FD_ANYARGS))sub_1406e24b0)(((char *)(a1)) + 2208, *(uint8_t *)v1);
    sub_1406e2690(((struct s_1406e2690_0 *)(((char *)(a1)) + 3472)), *(uint8_t *)v1, *(uint8_t *)(((char *)(a1)) + 4833) & 1);
    ((void (*)(FD_ANYARGS))sub_1406e24c0)(((char *)(a1)) + 2672, *(uint8_t *)v1);
    ((void (*)(FD_ANYARGS))sub_1406e2510)(((char *)(a1)) + 48, *(uint8_t *)v1); return;
}

void sub_1406e24b0(void *a1)
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 8)))->vf10(0); return;
}

void sub_1406e24c0(void *a1)
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 24)))->vf10(0); return;
}

void class_1466e18f0::vf2(uint64_t x1)
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 56)))->vf10(0); return;
}

void class_1466e1890::vf2(uint64_t x1)
{
    ((struct class_1465bbd20 *)((struct class_1465bbd20 *)((uint64_t)this + 64)))->vf10(0);
    ((struct class_1465bbd20 *)((struct class_1465bbd20 *)((uint64_t)this + 224)))->vf10(0); return;
}

void sub_1406e2510(void *a1)
{
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 72)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 200)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 328)))->vf10(0); return;
}

void class_1465bbd20::vf10(uint64_t a2)
{
    struct class_1465bbd20 *self = this;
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
                self->sub_14031c540();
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

void sub_1406e2690(struct s_1406e2690_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v8;
    void *v2, *v6;
    uint64_t v3, v4;
    uint8_t v5, v7;

    a1->f0x37c_32 = *(uint32_u *)(a1->f0x0_64 + ((uint64_t)a3 << 2) + 8);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 208)))->vf10(0);
    v1 = a1->f0xb4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0xb8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        v5 = 1;
        for (;;) {
            v6 = ((char *)(v2)) + v4;
            if (*(uint8_t *)(((char *)(v6)) + 9) != 1) {
                if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
                    v5 = 0;
                } else {
                    v5 = *(uint8_t *)(((char *)(v6)) + 8);
                }
            } else {
                v7 = 1;
                if ((v5 & 1) == 0) {
                    v5 = *(uint8_t *)(((char *)(v6)) + 8);
                } else {
                    v5 = v7;
                }
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
        if (v5 != 0) {
            v8 = 0x3f800000;
        } else {
            v8 = 0xbf800000;
        }
    } else {
        v8 = 0x3f800000;
    }
    a1->f0x384_32 = v8;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 336)))->vf10(0);
    a1->f0x38c_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)(a1->f0x0_64 + 36) * 0.001f;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 464)))->vf10(0);
    a1->f0x394_32 = *(uint32_u *)(a1->f0x0_64 + 28);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 592)))->vf10(0);
    a1->f0x3a0_32 = *(uint32_u *)(a1->f0x0_64 + 32);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 720)))->vf10(0); return;
}
