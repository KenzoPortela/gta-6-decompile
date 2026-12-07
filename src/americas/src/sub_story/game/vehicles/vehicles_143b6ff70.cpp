#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b6ff70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/audio/audio_1410ee160.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1452a1b30.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14652c990 *class_14652c990::ctor(uint64_t a2, struct s_143b6ff70_2 *a3, struct s_1400095e0_32 *a4)
{
    struct class_14652c990 *self = this;
    v256_t v1, v2, v3;
    void *v4, *v11, *v13, *v16, *v18, *v19, *v22, *v23, *v24, *v29, *v35, *v36, *v38, *v43, *v47;
    uint32_t v5, v7, v8, v10, v21, v25, v27, v28, v33, v37, v42, v44, v46;
    uint64_t v6, v9, v12, v14, v17, v30, v31, v32, v39, v40, v41, v45, v48, v49;
    struct s_1450caf90_0 *v15;
    struct s_1452e2b10_0 *v20;
    struct s_143b6ff70_35 *v26, *v34;
    struct s_143b6ff70_38 *v50;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    v1 = *(v256_t *)&g_146177c40;
    v2 = *(v256_t *)&g_146177c60;
    self->vt = ((struct class_14652c990_vtbl *)((void *)&g_14652c990));
    self->f0x20_64 = a2;
    self->f0x28_64 = (uint64_t)a3;
    self->f0x30_16 = 0;
    self->f0x34_64 = 0;
    self->f0x3c_8 = 0;
    self->f0x40_64 = a3->f0x0_64;
    self->f0x65_64 = 0;
    *(v256_u *)&self->f0x48_32 = v256(0, 0, 0, 0);
    self->f0x70_64 = 0x700000007;
    self->f0x94_64 = 0x400000004;
    *(v256_u *)(((char *)((void *)self)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    self->f0xf0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 276) = v1;
    v3 = *(v256_t *)&g_146177c80;
    *(v256_u *)(((char *)((void *)self)) + 308) = v2;
    *(v256_u *)(((char *)((void *)self)) + 244) = v3;
    self->f0x154_8 = 255;
    self->f0x160_16 = 0;
    self->f0x158_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x164_32 = 0;
    }
    self->f0x168_8 = 0;
    self->f0x170_32 = 0;
    self->f0x178_64 = 127;
    self->f0x180_16 = 0;
    self->f0x182_8 = 0;
    self->f0x184_32 = 0;
    self->f0x188_8 = 0;
    self->f0x18c_32 = *(uint32_u *)&g_14abbef40;
    self->f0x190_32 = 0;
    self->f0x1a0_64 = 2;
    *(uint64_u *)(((char *)((void *)self)) + 432) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 440) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 576) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)self)) + 584) = 0x8080808080808080;
    memset(((char *)((void *)self)) + 120, 0, (uint64_t)self->f0x74_32 << 2);
    memset(((char *)((void *)self)) + 156, 0, (uint64_t)self->f0x98_32 << 2);
    sub_143b57280(((struct s_140d72a80_0 *)(a3)));
    if (self->f0x58_32 <= 1) {
        v4 = (void *)sub_144d9c140(8, 16);
        v5 = self->f0x5c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(self->f0x60_64)), (uint64_t)v5 << 3);
        }
        v6 = self->f0x60_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        self->f0x60_64 = (uint64_t)v4;
        self->f0x58_32 = 2;
    }
    v7 = a4->f0x4_32;
    if (self->f0x48_32 >= v7) {
        v8 = v7;
    } else {
        v9 = sub_144d9c140(8, (uint64_t)v7 << 4);
        v10 = self->f0x4c_32;
        v11 = (void *)self->f0x50_64;
        if (v10 != 0) {
            v12 = (uint64_t)v10 << 4;
            v13 = (void *)(v9 + 8);
            v14 = 0;
            do {
                if (v9 + v14 == 0) goto continue_b44;
                v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v11)) + v14 + 8)));
                v16 = ((char *)(v13)) + v14;
                *(ptr_u *)v16 = v15;
                if (v15 != NULL) {
                    *(uint16_u *)(((char *)(v16)) - 8) = (uint16_t)sub_1450caf90(v15, v16);
                }
            continue_b44:
                v14 = v14 + 16;
            } while (v12 != v14);
            v17 = 0;
            do {
                v18 = ((char *)(v11)) + v17;
                v19 = ((char *)(v18)) + 8;
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                if (v20 != NULL) {
                    sub_1452e2b10(v20, *(uint16_u *)v18);
                }
                *(uint64_u *)v19 = 0;
                v17 = v17 + 16;
            } while (v12 != v17);
            v11 = (void *)self->f0x50_64;
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        self->f0x50_64 = v9;
        self->f0x48_32 = v7;
        v8 = a4->f0x4_32;
    }
    if (v8 == 0) {
        v21 = 0;
    } else {
        v22 = (void *)a4->f0x8_64;
        v23 = (void *)self->f0x50_64;
        v24 = ((char *)(v22)) + ((uint64_t)v8 << 3);
        if (v23 == NULL) {
            v25 = self->f0x4c_32;
            v21 = 0;
            do {
                v26 = ((struct s_14000bb80_33 *)(*(ptr_u *)v22));
                v27 = v25 + 1;
                self->f0x4c_32 = v27;
                v28 = v26->f0x24_32;
                if (v28 == 0) goto continue_b28;
                v29 = (void *)v26->f0x28_64;
                v30 = (uint64_t)v28 << 3;
                v31 = 0;
                do {
                    v32 = v31 + 8;
                    v21 = v21 + *(uint32_u *)(*(uint64_u *)(((char *)(v29)) + v31) + 120);
                    v31 = v32;
                } while (v30 != v31);
            continue_b28:
                v22 = ((char *)(v22)) + 8;
                v25 = v27;
            } while (v22 != v24);
        } else {
            v21 = 0;
            for (;;) {
                v33 = self->f0x4c_32;
                v34 = ((struct s_14000bb80_33 *)(*(ptr_u *)v22));
                self->f0x4c_32 = v33 + 1;
                if (v23 != NULL) {
                    v35 = ((char *)(v23)) + ((uint64_t)v33 << 4);
                    v36 = ((char *)(v35)) + 8;
                    *(ptr_u *)v36 = v34;
                    if (v34 != NULL) {
                        *(uint16_u *)v35 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(v34)), v36);
                    }
                }
                v37 = v34->f0x24_32;
                if (v37 != 0) {
                    v38 = (void *)v34->f0x28_64;
                    v39 = (uint64_t)v37 << 3;
                    v40 = 0;
                    do {
                        v41 = v40 + 8;
                        v21 = v21 + *(uint32_u *)(*(uint64_u *)(((char *)(v38)) + v40) + 120);
                        v40 = v41;
                    } while (v39 != v40);
                }
                v22 = ((char *)(v22)) + 8;
                if (v22 == v24) break;
                v23 = (void *)self->f0x50_64;
            }
        }
    }
    v42 = v21 + 2;
    if (self->f0x58_32 < v42) {
        v43 = (void *)sub_144d9c140(8, (uint64_t)v42 << 3);
        v44 = self->f0x5c_32;
        if (v44 != 0) {
            memcpy(v43, ((void *)(self->f0x60_64)), (uint64_t)v44 << 3);
        }
        v45 = self->f0x60_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
        self->f0x60_64 = (uint64_t)v43;
        self->f0x58_32 = v42;
    }
    v46 = a4->f0x4_32;
    if (v46 != 0) {
        v47 = (void *)a4->f0x8_64;
        v48 = (uint64_t)v46 << 3;
        v49 = 0;
        do {
            v50 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v47)) + v49)));
            sub_1452a1b30(v50->f0x24_32, ((void *)(v50->f0x28_64)), self);
            v49 = v49 + 8;
        } while (v48 != v49);
    }
    self->f0x34_32 = (uint32_t)sub_144eb94c0(((struct s_1400f4b50_32 *)(self->f0x20_64)), self);
    self->f0x38_32 = (uint32_t)sub_144eb97d0(((char *)((void *)self)) + 64);
    return self;
}
