#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14421f100.h"
#include "americas/src/sub_story/game/weapons/weapons_1409774a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/script/script_14100abf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7c30 *class_1465b7c30::vf3(uint32_t a2)
{
    this->sub_14421f340();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_1465b7c30::vf5(uint64_t a2, uint64_t a3)
{
    void *rbx;
    void *v1, *v4, *v6, *v7, *v9, *v14, *v17, *v20, *v22, *v24, *v27;
    uint8_t v2, v3, v8, v12, v25, v26;
    uint32_t v5, v16;
    uint64_t v10, v11, v13, v15, v18, v19, v21, v23, v28;

    v1 = (void *)this->f0x48_64;
    if (((v1 != NULL) & (this->f0x40_64 != 0)) != 1) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1;
    }
    v3 = this->f0x51_8;
    this->f0x51_8 = v2;
    if (v2 == 0 && v3 != 0) {
        sub_14100abf0(this->f0x14_32, ((void *)(this->f0x18_64)), (a3 & 0xffffffffffffff00) | 1, 0);
        this->f0x50_8 = 1;
    }
    v4 = (void *)this->f0x20_64;
    sub_145047900();
    v5 = this->f0x14_32;
    if (v5 == 0) {
        if (v4 == NULL) {
            v6 = rbx;
            goto L_b28;
        }
        v7 = v4;
        v8 = 0;
    } else {
        v9 = (void *)this->f0x18_64;
        v10 = (uint64_t)v5 << 3;
        v11 = 0;
        v12 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v9)) + v11);
            VCALL(v6, 2)(v6);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   != 0) {
                this->f0x20_64 = (uint64_t)v6;
                v12 = 1;
            }
            v11 = v11 + 8;
        } while (v10 != v11);
        rbx = (void *)this->f0x20_64;
        if (rbx == NULL) goto L_b28;
        if ((v12 & 1) == 0) {
            v7 = rbx;
            v8 = 0;
            rbx = v6;
        } else {
            if (v4 != rbx) {
                this->f0x28_64 = (uint64_t)rbx;
            }
            v13 = sub_1409774a0(rbx);
            VCALL(rbx, 3)(rbx, this->f0x50_8, (uint32_t)v13);
            v14 = (void *)this->f0x20_64;
            v15 = VCALL(v14, 9)(v14);
            v7 = (void *)this->f0x20_64;
            v8 = 1;
            if ((uint8_t)v15 != 0) {
                this->f0x50_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7);
                v7 = (void *)this->f0x20_64;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 10))(v7)   != 0) {
        v16 = this->f0x14_32;
        if (v16 != 0) {
            v17 = (void *)this->f0x18_64;
            v18 = (uint64_t)v16 << 3;
            v19 = 0;
            do {
                rbx = *(ptr_u *)(((char *)(v17)) + v19);
                v20 = (void *)this->f0x20_64;
                if (rbx != v20) {
                    v21 = VCALL(v20, 8)(v20);
                    VCALL(rbx, 1)(rbx, (uint32_t)v21, 0);
                    v22 = (void *)this->f0x20_64;
                    v23 = VCALL(v22, 8)(v22);
                    VCALL(rbx, 3)(rbx, (uint32_t)v23, 1);
                }
                v19 = v19 + 8;
            } while (v18 != v19);
        }
    }
    if (v8 != 0) {
        v6 = rbx;
    } else {
        this->f0x20_64 = 0;
        sub_14100abf0(this->f0x14_32, ((void *)(this->f0x18_64)), (__clobbered_r8 & 0xffffffffffffff00) | this->f0x50_8, 0);
        v6 = rbx;
    }
L_b28:
    v24 = (void *)this->f0x38_64;
    v25 = (v24 != NULL) & (this->f0x30_64 != 0);
    if (v25 != 1 || *(uint8_t *)v24 != 1) {
        v26 = 0;
    } else {
        v27 = (void *)this->f0x20_64;
        if (v27 == NULL) {
            v26 = 1;
        } else {
            v26 = ((uint8_t (*)(FD_ANYARGS))VCALL(v27, 5))(v27, v25);
        }
    }
    if (v4 == NULL) {
        v28 = 0;
    } else {
        v28 = VCALL(v4, 6)(v4);
    }
    if ((v26 | (uint8_t)v28) == 1) {
        sub_14100abf0(this->f0x14_32, ((void *)(this->f0x18_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        this->f0x50_8 = 1;
    }
    return;
}

void class_1465b7c30::sub_14421f340()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)), 1);
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x20_64 = 0;
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
