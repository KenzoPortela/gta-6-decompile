#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d565d0.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/scene/scene_141490d30.h"
#include "americas/src/sub_story/game/streaming/streaming_141490df0.h"
#include "americas/src/sub_story/game/streaming/streaming_141490ec0.h"
#include "americas/src/sub_story/game/camera/camera_1438284d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465468e0 *class_1465468e0::ctor_2(struct class_1465468e0 *a2)
{
    struct class_1465468e0 *self = this;
    v256_t v1, v11, v38;
    uint32_t v2, v6, v12, v23, v29, v34, v40, v45;
    void *v3, *v5, *v7, *v9, *v10, *v13, *v14, *v16, *v19, *v20, *v21, *v22, *v24, *v26, *v27, *v28, *v30,
        *v33, *v35, *v37, *v39, *v41, *v43, *v44, *v46, *v48;
    uint64_t v4, v8, v15, v18, v25, v31, v36, v42, v47;
    struct s_143d565d0_32 *v17, *v32;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    self->vt = ((struct class_1465468e0_vtbl *)((void *)&g_1465468e0));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 40);
    *(v256_u *)(((char *)((void *)self)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
    *(v256_u *)(((char *)((void *)self)) + 40) = v1;
    self->f0x48_32 = a2->f0x48_32;
    *(uint128_t *)&self->f0x50_32 = 0;
    v2 = a2->f0x54_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x58_64;
        v4 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, v4);
        self->f0x58_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        self->f0x50_32 = v2;
        memcpy(v5, v3, v4);
        self->f0x54_32 = v2;
    }
    *(uint128_t *)&self->f0x60_32 = 0;
    v6 = a2->f0x64_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x68_64;
        v8 = (uint64_t)v6 << 2;
        v9 = (void *)sub_144d9c140(4, v8);
        self->f0x68_64 = (uint64_t)v9;
        if (v9 == NULL) {
            __trap("bp");
        }
        self->f0x60_32 = v6;
        memcpy(v9, v7, v8);
        self->f0x64_32 = v6;
    }
    v10 = ((char *)((void *)self)) + 200;
    self->f0xae_64 = a2->f0xae_64;
    v11 = *(v256_u *)(((char *)((void *)a2)) + 112);
    *(v256_u *)(((char *)((void *)self)) + 144) = *(v256_u *)(((char *)((void *)a2)) + 144);
    *(v256_u *)(((char *)((void *)self)) + 112) = v11;
    self->f0xc0_64 = (uint64_t)v10;
    self->f0xb8_64 = 8;
    v12 = a2->f0xbc_32;
    if (v12 != 0) {
        v13 = (void *)a2->f0xc0_64;
        local_60 = (uint64_t)self;
        local_68 = (uint64_t)a2;
        if (v12 >= 9) {
            v14 = (void *)sub_144d9c140(8, (uint64_t)v12 * 120);
            if (v14 == NULL) {
                v14 = v10;
            }
            self->f0xc0_64 = (uint64_t)v14;
            self->f0xb8_32 = v12;
            v10 = v14;
        }
        v15 = (uint64_t)v12 * 0xffffffffffffff88;
        v16 = ((char *)(v13)) + 8;
        local_70 = v12;
        v17 = ((struct s_1438284d0_32 *)(((char *)(v10)) + 64));
        v18 = 64;
        for (;;) {
            v19 = ((char *)((void *)v17)) - 32;
            *(ptr_u *)(((char *)((void *)v17)) - 64) = (void *)&g_146546908;
            v20 = ((char *)(v16)) + v18;
            *(uint32_u *)(((char *)((void *)v17)) - 56) = *(uint32_u *)(((char *)(v20)) - 64);
            *(uint16_u *)(((char *)((void *)v17)) - 52) = *(uint16_u *)(((char *)(v20)) - 60);
            v21 = ((char *)((void *)v17)) - 40;
            *(ptr_u *)v21 = v19;
            v22 = ((char *)((void *)v17)) - 48;
            *(uint64_u *)v22 = 4;
            v23 = *(uint32_u *)(((char *)(v20)) - 52);
            if (v23 != 0) {
                v24 = *(ptr_u *)(((char *)(v20)) - 48);
                v25 = (uint64_t)v23 << 2;
                if (v23 >= 5) {
                    v26 = (void *)sub_144d9c140(4, v25);
                    if (v26 == NULL) {
                        v26 = v19;
                    }
                    *(ptr_u *)v21 = v26;
                    *(uint32_u *)v22 = v23;
                    v19 = v26;
                }
                memcpy(v19, v24, v25);
                *(uint32_u *)(((char *)((void *)v17)) - 44) = v23;
            }
            v27 = ((char *)((void *)v17)) - 8;
            *(ptr_u *)v27 = v17;
            v28 = ((char *)((void *)v17)) - 16;
            *(uint64_u *)v28 = 4;
            v29 = *(uint32_u *)(((char *)(v20)) - 20);
            if (v29 != 0) {
                v30 = *(ptr_u *)(((char *)(v20)) - 16);
                v31 = (uint64_t)v29 << 1;
                if (v29 > 4) {
                    v32 = (struct s_143d565d0_32 *)sub_144d9c140(2, v31);
                    if (v32 == NULL) {
                        v32 = v17;
                    }
                    *(ptr_u *)v27 = v32;
                    *(uint32_u *)v28 = v29;
                } else {
                    v32 = v17;
                }
                memcpy(v32, v30, v31);
                *(uint32_u *)(((char *)((void *)v17)) - 12) = v29;
            }
            v33 = ((char *)((void *)v17)) + 24;
            v17->f0x10_64 = (uint64_t)v33;
            v17->f0x8_64 = 4;
            v34 = *(uint32_u *)(((char *)(v20)) + 4);
            if (v34 == 0) goto continue_b22;
            v35 = *(ptr_u *)(((char *)(v20)) + 8);
            v36 = (uint64_t)v34 << 1;
            if (v34 > 4) {
                v37 = (void *)sub_144d9c140(2, v36);
                if (v37 == NULL) {
                    v37 = v33;
                }
                v17->f0x10_64 = (uint64_t)v37;
                v17->f0x8_32 = v34;
                v33 = v37;
            }
            memcpy(v33, v35, v36);
            v17->f0xc_32 = v34;
        continue_b22:
            v17->f0x30_64 = *(uint64_u *)(((char *)(v20)) + 40);
            *(uint128_u *)(((char *)((void *)v17)) + 32) = *(uint128_u *)(((char *)(v20)) + 24);
            if (v15 + v18 != -56) {
                v17 = ((struct s_1438284d0_32 *)(((char *)((void *)v17)) + 120));
                v18 = v18 + 120;
            } else {
                break;
            }
        }
        self->f0xbc_32 = v12;
    }
    v38 = *(v256_u *)(((char *)((void *)a2)) + 1160);
    v39 = ((char *)((void *)self)) + 1248;
    *(v256_u *)(((char *)((void *)self)) + 1180) = *(v256_u *)(((char *)((void *)a2)) + 1180);
    *(v256_u *)(((char *)((void *)self)) + 1160) = v38;
    self->vt = ((struct class_1465468e0_vtbl *)((void *)&g_1465468b0));
    self->f0x4c0_64 = a2->f0x4c0_64;
    self->f0x4c8_32 = a2->f0x4c8_32;
    self->f0x4d8_64 = (uint64_t)v39;
    self->f0x4d0_64 = 8;
    v40 = a2->f0x4d4_32;
    if (v40 != 0) {
        v41 = (void *)a2->f0x4d8_64;
        v42 = (uint64_t)v40 << 2;
        if (v40 >= 9) {
            v43 = (void *)sub_144d9c140(4, v42);
            if (v43 == NULL) {
                v43 = v39;
            }
            self->f0x4d8_64 = (uint64_t)v43;
            self->f0x4d0_32 = v40;
            v39 = v43;
        }
        memcpy(v39, v41, v42);
        self->f0x4d4_32 = v40;
    }
    v44 = ((char *)((void *)self)) + 1296;
    self->f0x508_64 = (uint64_t)v44;
    self->f0x500_64 = 8;
    v45 = a2->f0x504_32;
    if (v45 == 0) {
        self->f0x530_32 = a2->f0x530_32;
        return self;
    }
    v46 = (void *)a2->f0x508_64;
    v47 = (uint64_t)v45 << 2;
    if (v45 >= 9) {
        v48 = (void *)sub_144d9c140(4, v47);
        if (v48 == NULL) {
            v48 = v44;
        }
        self->f0x508_64 = (uint64_t)v48;
        self->f0x500_32 = v45;
        v44 = v48;
    }
    memcpy(v44, v46, v47);
    self->f0x504_32 = v45;
    self->f0x530_32 = a2->f0x530_32;
    return self;
}
