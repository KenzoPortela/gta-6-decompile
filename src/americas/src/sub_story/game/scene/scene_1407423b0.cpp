#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407423b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/scene/scene_1407427e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b8540 *class_146646640::vf2(uint64_t a2)
{
    struct s_1407423b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465b8540 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38460));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465b8540 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465b8540 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465b8540 *class_1465b8540::ctor(struct class_146646640 *a2, uint64_t a3)
{
    void *v1, *v4, *v5, *v7, *v10, *v13, *v14, *v15, *v22, *v24, *v27, *v29, *v30, *v33, *v34, *v35, *v36,
        *v37, *v38;
    uint64_t v2, v8, v9, v18, v19, v23, v25, v28;
    struct class_146646640 *v3;
    uint16_t v6, v12;
    struct s_140742450_32 *v11;
    struct s_140742450_33 *v16;
    uint32_t v17, v20, v21;
    struct s_1450caf90_0 *v26;
    struct s_1452e2b10_0 *v31;
    struct s_1450caf90_0 *v32;
    struct s_140c71100_0 *v39;
    struct s_140c71100_0 *v40;
    struct s_140c71100_0 *v41;
    struct s_140c71100_0 *v42;
    uint8_t local_68[8];
    uint8_t local_60[24];
    uint64_t local_48;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b8540_vtbl *)((void *)&g_1465b8540));
    this->f0x18_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 120;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x98_64 = a2->f0x18_64;
    this->f0xa0_64 = 0;
    this->f0xa8_8 = 0;
    this->f0xb0_64 = a3;
    this->f0xb8_8 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(a2->f0x58_32,   &v2);
    this->f0xa4_32 = v2;
    v3 = (struct class_146646640 *)this->f0x18_64;
    v4 = (void *)v3->f0x60_64;
    if (v4 != NULL) {
        this->f0x68_64 = VCALL(v4, 2)(v4, this->f0xb0_64);
        v3 = (struct class_146646640 *)this->f0x18_64;
    }
    v5 = (void *)v3->f0x68_64;
    if (v5 != NULL) {
        this->f0x70_64 = VCALL(v5, 2)(v5, this->f0xb0_64);
        v3 = (struct class_146646640 *)this->f0x18_64;
    }
    v6 = v3->f0x98_16;
    if (v6 != 0) {
        v7 = (void *)v3->f0x90_64;
        v8 = (uint32_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            if (v10 != NULL) {
                v11 = (struct s_140742450_32 *)VCALL(v10, 2)(v10, this->f0xb0_64);
                local_48 = v11->f0x98_64;
                sub_1407427e0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_68)), &local_48);
                *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_60[4] << 4) + 8) = v11;
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v3 = (struct class_146646640 *)this->f0x18_64;
    }
    v12 = v3->f0x88_16;
    if (v12 != 0) {
        v13 = (void *)v3->f0x80_64;
        v14 = ((char *)(v13)) + ((uint64_t)v12 << 3);
        *(ptr_u *)&local_60[16] = v14;
        do {
            v15 = *(ptr_u *)v13;
            if (v15 == NULL) goto continue_b33;
            v16 = (struct s_140742450_33 *)VCALL(v15, 1)(v15);
            VCALL(v16, 7)(v16, this->f0xb0_64);
            *(ptr_u *)local_60 = v16;
            *(uint16_u *)local_68 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(v16)), local_60);
            v17 = this->f0x8c_32;
            if (v17 != this->f0x88_32) {
                v18 = v17;
                v19 = this->f0x90_64;
            } else {
                v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v19 = sub_144d9c140(8, (uint64_t)v20 << 4);
                v21 = this->f0x8c_32;
                v22 = (void *)this->f0x90_64;
                if (v21 != 0) {
                    v23 = (uint64_t)v21 << 4;
                    v24 = (void *)(v19 + 8);
                    v25 = 0;
                    do {
                        if (v19 + v25 == 0) goto continue_b19;
                        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v22)) + v25 + 8)));
                        v27 = ((char *)(v24)) + v25;
                        *(ptr_u *)v27 = v26;
                        if (v26 != NULL) {
                            *(uint16_u *)(((char *)(v27)) - 8) = (uint16_t)sub_1450caf90(v26, v27);
                        }
                    continue_b19:
                        v25 = v25 + 16;
                    } while (v23 != v25);
                    v28 = 0;
                    do {
                        v29 = ((char *)(v22)) + v28;
                        v30 = ((char *)(v29)) + 8;
                        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)v30));
                        if (v31 != NULL) {
                            sub_1452e2b10(v31, *(uint16_u *)v29);
                        }
                        *(uint64_u *)v30 = 0;
                        v28 = v28 + 16;
                    } while (v23 != v28);
                    v22 = (void *)this->f0x90_64;
                    v14 = *(ptr_u *)&local_60[16];
                }
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
                this->f0x90_64 = v19;
                this->f0x88_32 = v20;
                v18 = this->f0x8c_32;
            }
            this->f0x8c_32 = v18 + 1;
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
            if (v19 != 0) {
                v33 = (void *)(v19 + ((uint64_t)(uint32_t)v18 << 4));
                v34 = ((char *)(v33)) + 8;
                *(ptr_u *)v34 = v32;
                if (v32 == NULL) goto continue_b33;
                *(uint16_u *)v33 = (uint16_t)sub_1450caf90(v32, v34);
                v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
            }
            if (v32 != NULL) {
                sub_1452e2b10(v32, *(uint16_u *)local_68);
            }
        continue_b33:
            v13 = ((char *)(v13)) + 8;
        } while (v13 != v14);
        v3 = (struct class_146646640 *)this->f0x18_64;
    }
    v35 = ((char *)((void *)this)) + 88;
    v36 = ((char *)((void *)this)) + 72;
    v37 = ((char *)((void *)this)) + 56;
    v38 = ((char *)((void *)this)) + 40;
    v39 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v39, ((struct s_14030c430_0 *)(v38)), v3->f0x78_64, ((void *)(this->f0xb0_64)), 5);
    v40 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v40, ((struct s_14030c430_0 *)(v37)), *(uint64_u *)(this->f0x18_64 + 40), ((void *)(this->f0xb0_64)), 5);
    v41 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v41, ((struct s_14030c430_0 *)(v36)), *(uint64_u *)(this->f0x18_64 + 56), ((void *)(this->f0xb0_64)), 5);
    v42 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v42, ((struct s_14030c430_0 *)(v35)), *(uint64_u *)(this->f0x18_64 + 72), ((void *)(this->f0xb0_64)), 5);
    return this;
}
