#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be1840.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/streaming/streaming_140c725c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463d19b0::dtor()
{
    uint64_t v1, v4, v6, v11, v14, v16, v21, v24, v26, v31, v34, v36;
    void *v2, *v5, *v7, *v8, *v12, *v15, *v17, *v18, *v22, *v25, *v27, *v28, *v32, *v35, *v37, *v38;
    uint32_t v3, v10, v13, v20, v23, v30, v33, v40;
    struct s_142be1840_32 *v9;
    struct s_142be1840_33 *v19;
    struct s_142be1840_34 *v29;
    struct s_142be1840_35 *v39;

    this->vt = ((struct class_1463d19b0_vtbl *)((void *)&g_1463d19b0));
    this->f0x17c_32 = 0;
    v1 = this->f0x180_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    v2 = (void *)this->f0x170_64;
    v3 = this->f0x168_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272 + (uint64_t)v2;
        v5 = ((char *)(v2)) + 24;
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b9;
                *(uint8_t *)v8 = 128;
                v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)v7));
                if (v9 == NULL) goto continue_b9;
                v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
            continue_b9:
                v6 = v6 + 1;
                v7 = ((char *)(v7)) + 16;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 272;
            v5 = ((char *)(v5)) + 272;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)this->f0x170_64;
    }
    this->f0x16c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x13c_32 = 0;
    v11 = this->f0x140_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    v12 = (void *)this->f0x130_64;
    v13 = this->f0x128_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 272 + (uint64_t)v12;
        v15 = ((char *)(v12)) + 24;
        do {
            v16 = 0;
            v17 = v15;
            do {
                v18 = ((char *)(v12)) + v16;
                if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b23;
                *(uint8_t *)v18 = 128;
                v19 = ((struct s_1400189b0_35 *)(*(ptr_u *)v17));
                if (v19 == NULL) goto continue_b23;
                v20 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v19, 0)(v19, 1);
                }
            continue_b23:
                v16 = v16 + 1;
                v17 = ((char *)(v17)) + 16;
            } while (v16 != 16);
            v12 = ((char *)(v12)) + 272;
            v15 = ((char *)(v15)) + 272;
        } while ((uint64_t)v12 != v14);
        v12 = (void *)this->f0x130_64;
    }
    this->f0x12c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0xfc_32 = 0;
    v21 = this->f0x100_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    v22 = (void *)this->f0xf0_64;
    v23 = this->f0xe8_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 * 272 + (uint64_t)v22;
        v25 = ((char *)(v22)) + 24;
        do {
            v26 = 0;
            v27 = v25;
            do {
                v28 = ((char *)(v22)) + v26;
                if (sub_overflow_s8(0, *(uint8_t *)v28)) goto continue_b37;
                *(uint8_t *)v28 = 128;
                v29 = ((struct s_1400189b0_35 *)(*(ptr_u *)v27));
                if (v29 == NULL) goto continue_b37;
                v30 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
                if (v30 == 1) {
                    VCALL(v29, 0)(v29, 1);
                }
            continue_b37:
                v26 = v26 + 1;
                v27 = ((char *)(v27)) + 16;
            } while (v26 != 16);
            v22 = ((char *)(v22)) + 272;
            v25 = ((char *)(v25)) + 272;
        } while ((uint64_t)v22 != v24);
        v22 = (void *)this->f0xf0_64;
    }
    this->f0xec_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xbc_32 = 0;
    v31 = this->f0xc0_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    v32 = (void *)this->f0xb0_64;
    v33 = this->f0xa8_32;
    if (v33 != 0) {
        v34 = (uint64_t)v33 * 272 + (uint64_t)v32;
        v35 = ((char *)(v32)) + 24;
        do {
            v36 = 0;
            v37 = v35;
            do {
                v38 = ((char *)(v32)) + v36;
                if (sub_overflow_s8(0, *(uint8_t *)v38)) goto continue_b51;
                *(uint8_t *)v38 = 128;
                v39 = ((struct s_1400189b0_35 *)(*(ptr_u *)v37));
                if (v39 == NULL) goto continue_b51;
                v40 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
                if (v40 == 1) {
                    VCALL(v39, 0)(v39, 1);
                }
            continue_b51:
                v36 = v36 + 1;
                v37 = ((char *)(v37)) + 16;
            } while (v36 != 16);
            v32 = ((char *)(v32)) + 272;
            v35 = ((char *)(v35)) + 272;
        } while ((uint64_t)v32 != v34);
        v32 = (void *)this->f0xb0_64;
    }
    this->f0xac_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    ((struct class_1465e3fe0 *)((struct class_1465e3fe0 *)this))->dtor(); return;
}

void class_1465e3fe0::dtor()
{
    uint64_t v1, v2, v3, v4, v7, v8, v13, v14;
    void *v5, *v11;
    uint32_t v6, v10, v12, v16;
    struct s_142be1ba0_32 *v9;
    struct s_142be1ba0_33 *v15;

    this->vt = ((struct class_1465e3fe0_vtbl *)((void *)&g_1465e3fe0));
    this->f0x9c_32 = 0;
    v1 = this->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x8c_32 = 0;
    v2 = this->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v3 = this->f0x80_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v4 = this->f0x70_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    v5 = (void *)this->f0x20_64;
    v6 = this->f0x1c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + v8)));
            if (v9 == NULL) goto continue_b13;
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        continue_b13:
            v8 = v8 + 8;
        } while (v7 != v8);
        v5 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v11 = (void *)this->f0x10_64;
    v12 = this->f0xc_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        v14 = 0;
        do {
            v15 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v11)) + v14)));
            if (v15 == NULL) goto continue_b25;
            v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v15, 0)(v15, 1);
            }
        continue_b25:
            v14 = v14 + 8;
        } while (v13 != v14);
        v11 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_1465e3fe0 *class_1465e3fe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

struct class_1463d19b0 *class_1463d19b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}
