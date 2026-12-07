#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dbb2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/weapons/weapons_140677de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b7130.h"

void class_1465b8ac0::vf3()
{
    uint64_t rax;
    v256_t v1, v3, v5, v12;
    void *v2, *v4, *v6;
    uint8_t v7, v9, v10;
    uint64_t v8, v11;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(v256_u *)(((char *)((void *)this)) + 16);
    v2 = ((char *)((void *)this)) + 224;
    v3 = *(v256_u *)v2;
    v4 = ((char *)((void *)this)) + 256;
    v5 = *(v256_u *)v4;
    v6 = ((char *)((void *)this)) + 288;
    *(v256_u *)(((char *)((void *)this)) + 128) = *(v256_u *)(((char *)((void *)this)) + 48);
    *(v256_u *)(((char *)((void *)this)) + 96) = v1;
    *(v256_u *)(((char *)((void *)this)) + 160) = v3;
    *(v256_u *)(((char *)((void *)this)) + 192) = v5;
    v7 = this->f0x160_8;
    this->f0x1f0_8 = (this->f0x1f0_8 & 0xfb) | (uint8_t)((v7 & 1) == 0 ? (uint32_t)((uint8_t)(((rax & 0xffffffffffffff00) | v7) << 1) & 4) : 4);
    ((struct class_1465bbb40 *)((struct class_1465bbb40 *)v6))->vf10();
    v8 = ((struct class_1465bbb40 *)((struct class_1465bbb40 *)v6))->vf6();
    v9 = this->f0x1f0_8;
    if ((uint8_t)v8 != 0) {
        if ((v9 & 1) == 0) {
            v10 = 0;
        } else {
            v10 = ((uint8_t)~v9 >> 1) & 2;
        }
    } else {
        v10 = 0;
    }
    this->f0x1f0_8 = (v9 & 0xfd) | v10;
    v11 = ((struct class_1465bbb40 *)((struct class_1465bbb40 *)v6))->vf6();
    this->f0x1f0_8 = (this->f0x1f0_8 & 0xfe) | (uint8_t)v11;
    sub_14037fea0(((struct class_1465bbed0 *)(v6)));
    v12 = *(v256_u *)local_68;
    *(v256_u *)v4 = *(v256_u *)local_48;
    *(v256_u *)v2 = v12;
    return;
}

void class_1465bbb40::vf10(uint64_t x1, uint64_t x2)
{
    struct class_1465bbb40 *self = this;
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
                self->sub_1407b7130();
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
