#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450548d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14655e498::dtor()
{
    struct s_1450548d0_32 *v1;
    uint32_t v2, v3, v4, v5, v11, v12, v15, v16;
    uint64_t v6, v7, v17, v18;
    struct s_1450548d0_33 *v8;
    uint16_t v9, v14, v20;
    void *v10;
    struct s_1450548d0_35 *v13;
    struct s_1450548d0_34 *v19;

    this->vt = ((struct class_14655e498_vtbl *)((void *)&g_14655e498));
    this->sub_145054a60();
    v1 = (struct s_1450548d0_32 *)this->f0x60_64;
    v2 = this->f0x5c_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (v1->f0x0_64 != 0) {
                sub_145054ba0(v1);
                v4 = this->f0x5c_32 - 1;
                this->f0x5c_32 = v4;
                v3 = v4;
            }
            v1 = ((struct s_1450548d0_32 *)(((char *)((void *)v1)) + 128));
        } while (v3 != 0);
        v1 = (struct s_1450548d0_32 *)this->f0x60_64;
    }
    v5 = this->f0x58_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 << 7;
        v7 = 0;
        do {
            v8 = ((struct s_1407645f0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + v7)));
            if (v8 == NULL) goto continue_b4;
            v9 = atomic_add16((uint64_t)&v8->f0x38_16, 0xffff);
            if (v9 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        continue_b4:
            v7 = v7 + 128;
        } while (v6 != v7);
        v1 = (struct s_1450548d0_32 *)this->f0x60_64;
    }
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)this + 104 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x58_32 = 4;
    this->f0x60_64 = 0;
    v10 = (void *)this->f0x10_64;
    v11 = this->f0xc_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = v11;
        do {
            v13 = ((struct s_1407645f0_33 *)(*(ptr_u *)v10));
            if (v13 == NULL) goto continue_b20;
            v14 = atomic_add16((uint64_t)&v13->f0x38_16, 0xffff);
            if (v14 == 1) {
                VCALL(v13, 0)(v13, 1);
            }
            *(uint64_u *)v10 = 0;
            v15 = this->f0xc_32 - 1;
            this->f0xc_32 = v15;
            v12 = v15;
        continue_b20:
            v10 = ((char *)(v10)) + 8;
        } while (v12 != 0);
        v10 = (void *)this->f0x10_64;
    }
    v16 = this->f0x8_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 << 3;
        v18 = 0;
        do {
            v19 = ((struct s_1407645f0_33 *)(*(ptr_u *)(((char *)(v10)) + v18)));
            if (v19 == NULL) goto continue_b11;
            v20 = atomic_add16((uint64_t)&v19->f0x38_16, 0xffff);
            if (v20 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
        continue_b11:
            v18 = v18 + 8;
        } while (v17 != v18);
        v10 = (void *)this->f0x10_64;
    }
    if (__builtin_expect(!!((uint64_t)this + 24 != (uint64_t)v10 && v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x8_32 = 8;
    this->f0x10_64 = 0;
    return;
}

void class_14655e498::sub_145054a60()
{
    uint32_t v1, v6, v10, v12, v14, v15;
    struct s_145054a60_32 *v2, *v4, *v13;
    uint64_t v3, v8, v11;
    struct s_145054a60_33 *v5;
    void *v7;
    struct s_14019a6a0_0 *v9;

    v1 = this->f0x58_32;
    v2 = (struct s_145054a60_32 *)this->f0x60_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (v4->f0x0_64 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b5;
            v4 = ((struct s_1450548d0_32 *)(((char *)((void *)v4)) + 128));
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 != v1), 0)) {
        v5 = ((struct s_145054a60_33 *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v3 << 7)));
        for (;;) {
            sub_14019a990(((struct s_14019a990_0 *)(v5->f0x0_64)), ((uint64_t)(this)));
            v6 = v5->f0x8_32;
            v7 = (void *)v5->f0x10_64;
            if (v6 == 0) {
                v8 = 0;
            } else {
                v8 = 0;
                while (*(uint64_u *)(((char *)(v7)) + (v8 << 3)) == 0) {
                    v8 = v8 + 1;
                    if (v6 == v8) goto L_145054b40;
                }
            }
            if ((uint32_t)v8 != v6) {
                v9 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 3))));
                for (;;) {
                    sub_14019a6a0(v9);
                    for (;;) {
                        v10 = (uint32_t)v8 + 1;
                        if (v10 >= v6) {
                            if (v10 == v6) goto L_145054b40;
                            v8 = v10;
                        } else {
                            v9 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)v10 << 3))));
                            if (v9 != NULL) break;
                            v8 = v10;
                        }
                    }
                    v8 = v10;
                }
            }
        L_145054b40:
            if (__builtin_expect(!!((uint32_t)v3 == v1), 1)) {
                v11 = v1;
                v12 = v1;
            } else {
                v12 = (uint32_t)v3 + 1;
                for (;;) {
                    if (__builtin_expect(!!(v12 >= v1), 0)) {
                        if (v12 == v1) {
                            v11 = v1;
                            v12 = v1;
                            break;
                        }
                    } else {
                        v11 = v12;
                        if (*(uint64_u *)(((char *)((void *)v2)) + (v11 << 7)) != 0) break;
                    }
                    v12 = v12 + 1;
                }
            }
            v13 = (struct s_145054a60_32 *)this->f0x60_64;
            v5 = ((struct s_145054a60_33 *)(((char *)((void *)v2)) + (v11 << 7)));
            if ((uint64_t)v5 == ((uint64_t)this->f0x58_32 << 7) + (uint64_t)v13) {
                v2 = v13;
                break;
            }
            v3 = v12;
        }
    }
L_b5:
    v14 = this->f0x5c_32;
    for (; v14 != 0; v2 = ((struct s_1450548d0_32 *)((uint64_t)v2 + 128))) {
        if (__builtin_expect(!!(v2->f0x0_64 != 0), 0)) {
            sub_145054ba0(v2);
            v15 = this->f0x5c_32 - 1;
            this->f0x5c_32 = v15;
            v14 = v15;
        }
    }
    return;
}

void sub_145054ba0(struct s_145054ba0_0 *a1)
{
    struct s_145054ba0_32 *v1;
    uint16_t v2;
    void *v3, *v7, *v8, *v11, *v16;
    uint32_t v4, v9, v10, v12, v13;
    uint64_t v5, v6, v14, v15;

    v1 = (struct s_145054ba0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = atomic_add16((uint64_t)&v1->f0x38_16, 0xffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x0_64 = 0;
    }
    v3 = (void *)a1->f0x60_64;
    v4 = a1->f0x5c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)v4 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v3)) + v6);
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 104 != (uint64_t)v3 && v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x58_32 = 2;
    a1->f0x60_64 = 0;
    v8 = (void *)a1->f0x10_64;
    v9 = a1->f0xc_32;
    if (v9 != 0) {
        v10 = v9;
        do {
            v11 = *(ptr_u *)v8;
            if (v11 != NULL) {
                VCALL(v11, 2)(v11);
                *(uint64_u *)v8 = 0;
                v12 = a1->f0xc_32 - 1;
                a1->f0xc_32 = v12;
                v10 = v12;
            }
            v8 = ((char *)(v8)) + 8;
        } while (v10 != 0);
        v8 = (void *)a1->f0x10_64;
    }
    v13 = a1->f0x8_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 3;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(((char *)(v8)) + v15);
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                VCALL(v16, 2)(v16);
            }
            v15 = v15 + 8;
        } while (v14 != v15);
        v8 = (void *)a1->f0x10_64;
    }
    if (__builtin_expect(!!((uint64_t)a1 + 24 != (uint64_t)v8 && v8 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x8_32 = 8;
    a1->f0x10_64 = 0;
    return;
}
