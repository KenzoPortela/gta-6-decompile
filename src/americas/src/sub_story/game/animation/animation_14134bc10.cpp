#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14134bc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14550f170.h"

uint64_t class_1465cfd10::vf4()
{
    struct class_1465cfd10 *self = this;
    struct s_14134bc10_33 *v1;
    uint32_t v2, v7, v10, v14, v21, v24;
    void *v3, *v6, *v8, *v11, *v15, *v23;
    uint64_t v4, v9, v12, v16, v17, v18, v22, v25;
    struct s_14134bc10_34 *v5, *v19;
    struct s_14134bc10_32 *v13;
    struct s_1418d8b20_0 *v20;
    uint32_t local_2c;

    sub_14550f170(self);
    v1 = ((struct s_14134bc10_33 *)(*(ptr_u *)(self->f0x40_64 + 32)));
    if (v1 != NULL) {
        self->f0xb8_32 = v1->f0x8_32;
        if ((uint64_t)v1 != (uint64_t)self + 176) {
            self->f0xc4_32 = 0;
            v2 = v1->f0x14_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x18_64;
                v4 = (uint64_t)v2 << 2;
                sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)self)) + 192)), v2);
                memcpy(((void *)(self->f0xc8_64)), v3, v4);
                self->f0xc4_32 = v2;
            }
        }
    }
    sub_14134bed0(self, &local_2c);
    self->f0xb8_32 = local_2c;
    v5 = (struct s_14134bc10_34 *)self->f0x30_64;
    if (v5 != NULL) {
        if (v5->f0x74_32 != 0) {
            v6 = ((char *)((void *)self)) + 192;
            if ((uint64_t)v5 + 112 != (uint64_t)v6) {
                self->f0xc4_32 = 0;
                v7 = v5->f0x74_32;
                if (v7 != 0) {
                    v8 = (void *)v5->f0x78_64;
                    v9 = (uint64_t)v7 << 2;
                    sub_1418d8b20(((struct s_1409cd730_32 *)(v6)), v7);
                    memcpy(((void *)(self->f0xc8_64)), v8, v9);
                    self->f0xc4_32 = v7;
                    v5 = (struct s_14134bc10_34 *)self->f0x30_64;
                    if (v5 == NULL) goto L_b6;
                }
            }
        }
        if (v5->f0x54_32 != 0) {
            if ((uint64_t)v5 + 80 == (uint64_t)&self->f0x80_32) goto L_b14;
            self->f0x84_32 = 0;
            v10 = v5->f0x54_32;
            if (v10 == 0) goto L_b14;
            v11 = (void *)v5->f0x58_64;
            v12 = (uint64_t)v10 << 2;
            sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)self)) + 128)), v10);
            memcpy(((void *)(self->f0x88_64)), v11, v12);
            self->f0x84_32 = v10;
            goto L_b14;
        }
    }
L_b6:
    v13 = (struct s_14134bc10_32 *)self->f0x40_64;
    if ((uint64_t)v13 + 40 != (uint64_t)&self->f0x80_32) {
        self->f0x84_32 = 0;
        v14 = v13->f0x2c_32;
        if (v14 != 0) {
            v15 = (void *)v13->f0x30_64;
            v16 = (uint64_t)v14 << 2;
            if (self->f0x80_32 < v14) {
                v17 = self->f0x88_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                self->f0x88_64 = 0;
                self->f0x80_32 = 0;
                v18 = sub_144d9c140(4, v16);
                self->f0x88_64 = v18;
                if (v18 == 0) {
                    __trap("bp");
                }
                self->f0x80_32 = v14;
            }
            memcpy(((void *)(self->f0x88_64)), v15, v16);
            self->f0x84_32 = v14;
        }
    }
L_b14:
    v19 = (struct s_14134bc10_34 *)self->f0x30_64;
    if (v19 != NULL) {
        if (v19->f0x64_32 != 0) {
            v20 = ((struct s_1409cd730_32 *)(((char *)((void *)self)) + 144));
            if ((uint64_t)v19 + 96 == (uint64_t)v20) {
                return (uint64_t)v19;
            }
            self->f0x94_32 = 0;
            v21 = v19->f0x64_32;
            if (v21 == 0) {
                return (uint64_t)v19;
            }
            v22 = v21;
            v23 = (void *)v19->f0x68_64;
            goto L_b32;
        }
    }
    v19 = (struct s_14134bc10_34 *)self->f0x40_64;
    v20 = ((struct s_1409cd730_32 *)(((char *)((void *)self)) + 144));
    if ((uint64_t)v19 + 56 == (uint64_t)v20) {
        return (uint64_t)v19;
    }
    self->f0x94_32 = 0;
    v24 = *(uint32_u *)(((char *)((void *)v19)) + 60);
    if (v24 == 0) {
        return (uint64_t)v19;
    }
    v22 = v24;
    v23 = *(ptr_u *)(((char *)((void *)v19)) + 64);
L_b32:
    v25 = v22 << 2;
    sub_1418d8b20(v20, (uint32_t)v22);
    v19 = (struct s_14134bc10_34 *)memcpy(((void *)(self->f0x98_64)), v23, v25);
    self->f0x94_32 = v22;
    return (uint64_t)v19;
}

void sub_14134bed0(struct class_1465cfd10 *a1, void *a2)
{
    struct s_14134bed0_32 *v1;
    uint32_t v2, v3, v5;
    struct s_14134bed0_33 *v4;

    v1 = (struct s_14134bed0_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x4c_32;
        if (v2 != 0x79301c77) {
            v3 = v2;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v4 = ((struct s_14132fa40_33 *)(*(ptr_u *)(a1->f0x40_64 + 32)));
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        if (v5 != 0) {
            v3 = v5;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = a1->f0x38_32 == 0 ? (uint32_t)0xc6b235ee : 0xb44710a8;
    *(uint32_u *)a2 = v3;
    return;
}
