#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b8540 *class_1465b8540::deleting_dtor(uint32_t a2)
{
    struct s_14006f6c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38460));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465b8540::dtor()
{
    void *v1, *v2, *v4, *v6, *v7, *v10, *v13, *v17, *v21, *v22, *v24, *v28, *v29, *v31, *v33;
    uint32_t v3, v8, v9, v11, v12, v14, v18, v25, v32, v34, v35;
    uint64_t v5, v15, v16, v19, v20, v26, v27;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v30;

    this->vt = ((struct class_1465b8540_vtbl *)((void *)&g_1465b8540));
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x78_32;
    v4 = (void *)this->f0x80_64;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint64_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) goto L_b17;
            v6 = ((char *)(v6)) + 16;
        }
    }
    if ((uint32_t)v5 != v3) {
        for (;;) {
            v7 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v5 << 4) + 8);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
            for (;;) {
                v8 = (uint32_t)v5 + 1;
                if (v8 >= v3) {
                    if (v8 == v3) {
                        v4 = (void *)this->f0x80_64;
                        goto L_b17;
                    }
                    v5 = v8;
                } else {
                    if (*(uint64_u *)(((char *)(v4)) + ((uint64_t)v8 << 4)) != 0) break;
                    v5 = v8;
                }
            }
            v5 = v8;
        }
    }
L_b17:
    v9 = this->f0x7c_32;
    v10 = v4;
    v11 = v9;
    while (v11 != 0) {
        if (*(uint64_u *)v10 != 0) {
            v12 = v11 - 1;
            *(uint64_u *)v10 = 0;
            this->f0x7c_32 = v12;
            v11 = v12;
        }
        v10 = ((char *)(v10)) + 16;
    }
    if (this->f0x78_32 != 0) {
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        this->f0x80_64 = 0;
        this->f0x78_32 = 0;
    }
    v13 = (void *)this->f0x90_64;
    v14 = this->f0x8c_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 4;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(((char *)(v13)) + v16 + 8);
            if (v17 != NULL) {
                VCALL(v17, 0)(v17, 1);
            }
            v16 = v16 + 16;
        } while (v15 != v16);
        v13 = (void *)this->f0x90_64;
        v18 = this->f0x8c_32;
        if (v18 != 0) {
            v19 = (uint64_t)v18 << 4;
            v20 = 0;
            do {
                v21 = ((char *)(v13)) + v20;
                v22 = ((char *)(v21)) + 8;
                v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
                if (v23 != NULL) {
                    sub_1452e2b10(v23, *(uint16_u *)v21);
                }
                *(uint64_u *)v22 = 0;
                v20 = v20 + 16;
            } while (v19 != v20);
            v13 = (void *)this->f0x90_64;
        }
    }
    this->f0x8c_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x90_64 = 0;
    this->f0x88_32 = 0;
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 40)), 5);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 56)), 5);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 72)), 5);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 88)), 5);
    v24 = (void *)this->f0x90_64;
    v25 = this->f0x8c_32;
    if (v25 != 0) {
        v26 = (uint64_t)v25 << 4;
        v27 = 0;
        do {
            v28 = ((char *)(v24)) + v27;
            v29 = ((char *)(v28)) + 8;
            v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)v29));
            if (v30 != NULL) {
                sub_1452e2b10(v30, *(uint16_u *)v28);
            }
            *(uint64_u *)v29 = 0;
            v27 = v27 + 16;
        } while (v26 != v27);
        v24 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    v31 = (void *)this->f0x80_64;
    v32 = this->f0x7c_32;
    if (v32 != 0) {
        v33 = v31;
        v34 = v32;
        for (;;) {
            if (*(uint64_u *)v33 != 0) {
                v35 = v34 - 1;
                *(uint64_u *)v33 = 0;
                this->f0x7c_32 = v35;
                v34 = v35;
            }
            v33 = ((char *)(v33)) + 16;
            if (v34 == 0) break;
        }
    }
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}
