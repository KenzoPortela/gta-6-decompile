#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145595e10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"

int32_t class_1465f87a0::vf14(uint32_t a2, struct s_140017050_2 *a3)
{
    struct class_1465f87a0 *self = this;
    uint64_t rax;
    uint8_t v1, v14, v15;
    uint64_t v2, v4, v6, v9, v22;
    void *v3, *v7, *v11, *v18, *v19, *v20, *v27, *v32, *v33, *v34;
    int8_t v5;
    uint16_t v8, v17, v31;
    uint32_t v10, v12, v13, v16, v21, v25, v26, v28, v29, v30, v35;
    v256_t v23, v24;
    uint8_t local_b4[28];
    uint8_t local_98[84];

    v1 = a3->f0x4f_8;
    *(uint32_u *)&local_b4[16] = a2;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_144ddb170(self->f0x104_16);
    }
    a3->f0x4f_8 = v2;
    v3 = *(ptr_u *)&g_149ce1000;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
    v5 = *(uint8_t *)v4;
    *(uint64_u *)&local_b4[4] = v4;
    v6 = (uint64_t)(uint32_t)v5 << 1;
    v7 = ((char *)(v3)) + v6;
    v8 = *(uint16_u *)v7;
    *(ptr_u *)&local_b4[20] = v7;
    v9 = sub_144ddb170(v8);
    sub_144ddb0d0(local_b4);
    sub_144ddb0e0(local_b4, *(uint16_u *)v7);
    *(uint8_t *)&local_b4[2] = 0;
    sub_144ddb0e0(local_b4, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v6));
    sub_144ddb0e0(((void *)(v6 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)((uint8_t)v9 != 0 ? *(uint64_u *)&local_b4[20] : (uint64_t)&self->f0x104_16));
    *(uint8_t *)&local_b4[2] = 1;
    if (self->f0x100_32 == 0) {
        v10 = 0;
        v11 = *(ptr_u *)&local_b4[4];
    } else {
        v12 = *(uint32_u *)&local_b4[16];
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do {
            v17 = *(uint16_u *)(((char *)((void *)self)) + ((int64_t)(int32_t)v13 << 1) + 180);
            if (v17 == 0xffff) goto continue_b10;
            v18 = *(ptr_u *)&g_14ab73aa0;
            if (v18 == NULL) goto continue_b10;
            v19 = *(ptr_u *)(((char *)(v18)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v19 == NULL) goto continue_b10;
            v20 = ((char *)(v19)) + v17 * *(uint32_u *)&g_14ab73a88;
            v21 = (uint32_t)*(uint8_t *)(((char *)(v20)) + 254) & 3;
            if (v21 != 2) {
                if (v21 == 3) {
                    v22 = *(uint64_u *)(*(uint64_u *)v20 + 80);
                    if (v22 == (uint64_t)class_1465f7e20__deleting_dtor) {
                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v20, 1);
                    } else if (v22 == (uint64_t)class_1465f9850__deleting_dtor) {
                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v20, 1);
                    } else {
                        ((fn_t)v22)(v20, 1);
                    }
                    sub_144ed3190(((struct class_1465f9850 *)(self)), v13, 0);
                    v15 = 1;
                    goto continue_b10;
                }
            } else {
                v23 = *(v256_u *)a3;
                v24 = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)&local_98[52] = *(v256_u *)(((char *)((void *)a3)) + 52);
                *(v256_u *)&local_98[32] = v24;
                *(v256_u *)local_98 = v23;
                v14 = v14 | (uint8_t)sub_144ddab50(((struct class_1465f7e20 *)(v20)), v12, ((struct s_144ddab50_2 *)(local_98)));
            }
            v16 = v16 + 1;
        continue_b10:
            v25 = self->f0x100_32;
            v26 = v13 + 1;
            v13 = v26;
        } while (v13 < v25);
        if ((v14 & 1) == 0) {
            v10 = 0;
            v11 = *(ptr_u *)&local_b4[4];
        } else if (self->f0x107_8 == 1) {
            v10 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
            if ((v15 & 1) == 0) {
                v11 = *(ptr_u *)&local_b4[4];
            } else if (self->f0x106_8 != 0) {
                v11 = *(ptr_u *)&local_b4[4];
            } else {
                if (v25 != 0) {
                    v27 = *(ptr_u *)&g_14ab73aa0;
                    v28 = *(uint32_u *)&g_14ab73a88;
                    v29 = 0;
                    v30 = v25;
                    do {
                        v31 = *(uint16_u *)(((char *)((void *)self)) + ((int64_t)(int32_t)v29 << 1) + 180);
                        if (((v31 == 0xffff) | (v27 == NULL)) != 0) goto continue_b35;
                        v32 = *(ptr_u *)(((char *)(v27)) + (uint64_t)self->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v32 == NULL) goto continue_b35;
                        v33 = ((char *)(v32)) + v31 * v28;
                        if ((*(uint8_t *)(((char *)(v33)) + 254) & 3) == 2) {
                            v34 = ((char *)(v33)) + 247;
                            *(uint8_t *)v34 = *(uint8_t *)v34 | 0x20;
                            v30 = self->f0x100_32;
                        }
                    continue_b35:
                        v35 = v29 + 1;
                        v29 = v35;
                    } while (v29 < v30);
                }
                self->f0x106_8 = 1;
                v11 = *(ptr_u *)&local_b4[4];
            }
        } else {
            v11 = *(ptr_u *)&local_b4[4];
            v10 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
            if (v16 == 1) {
                if ((uint8_t)sub_144ddb170(self->f0x104_16) == 0) {
                    sub_145006230(((struct class_1465f9850 *)(self)));
                }
            }
        }
    }
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v11 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_b4);
    sub_144ddb0c0(*(uint16_u *)local_b4);
    return v10;
}
