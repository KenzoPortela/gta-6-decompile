#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144f82070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/audio/audio_1458ba890.h"

struct class_1465b6a90 *class_1466415e0::vf1()
{
    struct s_140c709e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465b6a90 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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
            v10 = ((struct class_1465b6a90 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465b6a90 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465b6a90 *class_1465b6a90::ctor(struct class_1466415e0 *a2)
{
    struct class_1465b6a90 *self = this;
    struct s_140c70a80_32 *v1, *v22;
    void *v2, *v3, *v4, *v5, *v9, *v12, *v16, *v19, *v24, *v27, *v28, *v29, *v32, *v38, *v39, *v42, *v43,
        *v46, *v47, *v48, *v51, *v57, *v58;
    uint32_t v6, v8, v13, v15, v30, v33, v34, v36, v49, v52, v53, v55;
    uint64_t v7, v10, v11, v14, v17, v18, v20, v25, v26, v31, v35, v37, v44, v45, v50, v54, v56, v60,
        v61;
    uint16_t v21, v23, v41, v62;
    struct s_140c71100_0 *v40;
    struct s_140c71100_0 *v59;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    ((struct class_1465bca70 *)((struct class_1465bca70 *)self))->ctor(a2);
    self->vt = ((struct class_1465b6a90_vtbl *)((void *)&g_1465b6a90));
    *(v256_u *)&self->f0x58_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x78_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x98_64 = v256(0, 0, 0, 0);
    self->f0xb8_16 = 257;
    v1 = (struct s_140c70a80_32 *)self->f0x8_64;
    v2 = (void *)v1->f0x50_64;
    if (v2 != NULL) {
        v3 = (void *)VCALL(v2, 1)(v2);
        self->f0x98_64 = (uint64_t)v3;
        VCALL(v3, 27)(v3, self->f0x38_32);
        v1 = (struct s_140c70a80_32 *)self->f0x8_64;
    }
    v4 = (void *)v1->f0x58_64;
    if (v4 != NULL) {
        v5 = (void *)VCALL(v4, 1)(v4);
        self->f0xa0_64 = (uint64_t)v5;
        VCALL(v5, 27)(v5, self->f0x38_32);
        v1 = (struct s_140c70a80_32 *)self->f0x8_64;
    }
    v6 = v1->f0x38_16;
    if (self->f0x78_32 < v6) {
        v7 = sub_144d9c140(8, v6 << 4);
        v8 = self->f0x7c_32;
        v9 = (void *)self->f0x80_64;
        if (v8 != 0) {
            v10 = (uint64_t)v8 << 4;
            v11 = 0;
            do {
                v12 = (void *)(v7 + v11);
                if (v12 != NULL) {
                    *(uint128_u *)v12 = *(uint128_u *)(((char *)(v9)) + v11);
                }
                v11 = v11 + 16;
            } while (v10 != v11);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        self->f0x80_64 = v7;
        self->f0x78_32 = v6;
        v1 = (struct s_140c70a80_32 *)self->f0x8_64;
    }
    v13 = v1->f0x48_16;
    if (self->f0x88_32 < v13) {
        v14 = sub_144d9c140(8, v13 << 4);
        v15 = self->f0x8c_32;
        v16 = (void *)self->f0x90_64;
        if (v15 != 0) {
            v17 = (uint64_t)v15 << 4;
            v18 = 0;
            do {
                v19 = (void *)(v14 + v18);
                if (v19 != NULL) {
                    *(uint128_u *)v19 = *(uint128_u *)(((char *)(v16)) + v18);
                }
                v18 = v18 + 16;
            } while (v17 != v18);
        }
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        self->f0x90_64 = v14;
        self->f0x88_32 = v13;
    }
    local_78 = (uint64_t)&self->f0x88_32;
    local_80 = (uint64_t)&self->f0x78_32;
    v20 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    v21 = atomic_add16(v20, 1);
    v22 = (struct s_140c70a80_32 *)self->f0x8_64;
    v23 = v22->f0x38_16;
    if (v23 != 0) {
        v24 = (void *)v22->f0x30_64;
        v25 = (uint32_t)v23 << 5;
        v26 = 0;
        do {
            v27 = ((char *)(v24)) + v26;
            v28 = *(ptr_u *)(((char *)(v27)) + 24);
            if (v28 == NULL) goto continue_b25;
            v29 = (void *)VCALL(v28, 1)(v28);
            VCALL(v29, 27)(v29, self->f0x38_32);
            v30 = self->f0x5c_32;
            if (v30 != self->f0x58_32) {
                v31 = v30;
                v32 = (void *)self->f0x60_64;
            } else {
                v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                v32 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
                v34 = self->f0x5c_32;
                if (v34 != 0) {
                    memcpy(v32, ((void *)(self->f0x60_64)), (uint64_t)v34 << 3);
                }
                v35 = self->f0x60_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                self->f0x60_64 = (uint64_t)v32;
                self->f0x58_32 = v33;
                v31 = self->f0x5c_32;
            }
            self->f0x5c_32 = v31 + 1;
            *(ptr_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 3)) = v29;
            v36 = self->f0x7c_32;
            if (v36 == self->f0x78_32) {
                sub_1458bae30(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 120)), (v36 > 1 ? v36 >> 1 : 1) + v36);
                v37 = self->f0x7c_32;
            } else {
                v37 = v36;
            }
            v38 = (void *)self->f0x80_64;
            self->f0x7c_32 = v37 + 1;
            v39 = ((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 4);
            if (v38 != NULL) {
                *(uint128_u *)v39 = 0;
            }
            v40 = (struct s_140c71100_0 *)sub_1454a7930();
            sub_140c71100(v40, ((struct s_14030c430_0 *)(v39)), *(uint64_u *)(((char *)(v27)) + 8), 0, *(uint32_u *)(((char *)(v27)) + 16));
        continue_b25:
            v26 = v26 + 32;
        } while (v25 != v26);
        v22 = (struct s_140c70a80_32 *)self->f0x8_64;
    }
    v41 = v22->f0x48_16;
    local_60 = (uint64_t)&self->f0x58_32;
    v42 = ((char *)((void *)self)) + 168;
    local_68 = (uint64_t)v42;
    local_70 = (uint64_t)&self->f0xb8_16;
    if (v41 != 0) {
        v43 = (void *)v22->f0x40_64;
        v44 = (uint32_t)v41 << 5;
        v45 = 0;
        do {
            v46 = ((char *)(v43)) + v45;
            v47 = *(ptr_u *)(((char *)(v46)) + 24);
            if (v47 == NULL) goto continue_b40;
            v48 = (void *)VCALL(v47, 1)(v47);
            VCALL(v48, 27)(v48, self->f0x38_32);
            v49 = self->f0x6c_32;
            if (v49 != self->f0x68_32) {
                v50 = v49;
                v51 = (void *)self->f0x70_64;
            } else {
                v52 = (v49 < 2 ? 1 : v49 >> 1) + v49;
                v51 = (void *)sub_144d9c140(8, (uint64_t)v52 << 3);
                v53 = self->f0x6c_32;
                if (v53 != 0) {
                    memcpy(v51, ((void *)(self->f0x70_64)), (uint64_t)v53 << 3);
                }
                v54 = self->f0x70_64;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                self->f0x70_64 = (uint64_t)v51;
                self->f0x68_32 = v52;
                v50 = self->f0x6c_32;
            }
            self->f0x6c_32 = v50 + 1;
            *(ptr_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 3)) = v48;
            v55 = self->f0x8c_32;
            if (v55 == self->f0x88_32) {
                sub_1458bae30(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 136)), (v55 > 1 ? v55 >> 1 : 1) + v55);
                v56 = self->f0x8c_32;
            } else {
                v56 = v55;
            }
            v57 = (void *)self->f0x90_64;
            self->f0x8c_32 = v56 + 1;
            v58 = ((char *)(v57)) + ((uint64_t)(uint32_t)v56 << 4);
            if (v57 != NULL) {
                *(uint128_u *)v58 = 0;
            }
            v59 = (struct s_140c71100_0 *)sub_1454a7930();
            sub_140c71100(v59, ((struct s_14030c430_0 *)(v58)), *(uint64_u *)(((char *)(v46)) + 8), 0, *(uint32_u *)(((char *)(v46)) + 16));
        continue_b40:
            v45 = v45 + 32;
        } while (v44 != v45);
    }
    v60 = self->f0x98_64;
    *(uint128_u *)v42 = *(uint128_u *)&self->f0x98_64;
    sub_145211110(self->f0x50_8, 1, v60, ((struct s_1400095e0_32 *)(((char *)((void *)self)) + 120)), ((uint64_t)(((char *)((void *)self)) + 88)), ((uint64_t)(v42)), ((uint64_t)(((char *)((void *)self)) + 184)));
    v61 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v61 != 0) {
        v62 = atomic_add16(v61, 0xffff);
    }
    return self;
}

struct class_1465b72e0 *class_146641680::vf1()
{
    struct s_140c70f70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465b72e0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38438));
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
            v10 = ((struct class_1465b72e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465b72e0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465b72e0 *class_1465b72e0::ctor(struct class_146641680 *a2)
{
    ((struct class_1465bd270 *)((struct class_1465bd270 *)this))->ctor(a2);
    this->vt = ((struct class_1465b72e0_vtbl *)((void *)&g_1465b72e0));
    return this;
}

struct class_1465bd270 *class_1465bd270::ctor(struct class_146641680 *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4, v9;
    uint16_t v5, v10;
    struct s_140c71100_0 *v6;
    struct s_140c71100_0 *v7;
    struct s_140c71100_0 *v8;

    ((struct class_1465bcd70 *)((struct class_1465bcd70 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 96;
    v2 = ((char *)((void *)this)) + 112;
    v3 = ((char *)((void *)this)) + 128;
    this->vt = ((struct class_1465bd270_vtbl *)((void *)&g_1465bd270));
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 116) = v256(0, 0, 0, 0);
    v4 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    v5 = atomic_add16(v4, 1);
    v6 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v6, ((struct s_14030c430_0 *)(v1)), a2->f0x60_64, 0, 0);
    v7 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v7, ((struct s_14030c430_0 *)(v2)), a2->f0x68_64, 0, 0);
    v8 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v8, ((struct s_14030c430_0 *)(v3)), a2->f0x70_64, 0, 0);
    v9 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v9 != 0) {
        v10 = atomic_add16(v9, 0xffff);
    }
    return this;
}

void sub_140c71100(struct s_140c71100_0 *a1, struct s_140c71100_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1;
    struct s_140c71100_32 *v2;
    void *v3, *v4, *v7, *v10;
    uint32_t v5, v8, v9;
    uint64_t v6, v11;
    uint8_t local_148[258];

    if (a3 == 0) {
        return;
    }
    v1 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62700)));
    v2 = (struct s_140c71100_32 *)sub_144f97130(24);
    if (v2 != NULL) {
        v2->f0x0_64 = a3;
        v2->f0x8_64 = (uint64_t)a4;
        v2->f0x10_8 = 0;
    }
    v3 = ((char *)((void *)a1)) + ((int64_t)v1 << 4);
    v4 = ((char *)(v3)) + 4;
    v5 = *(uint32_u *)v4;
    if (v5 != *(uint32_u *)v3) {
        v6 = v5;
        v7 = *(ptr_u *)(((char *)(v3)) + 8);
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = *(uint32_u *)v4;
        if (v9 != 0) {
            memcpy(v7, ((void *)(*(uint64_u *)(((char *)(v3)) + 8))), (uint64_t)v9 << 3);
        }
        v10 = ((char *)(v3)) + 8;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)v10 = v7;
        *(uint32_u *)v3 = v8;
        v6 = *(uint32_u *)v4;
    }
    *(uint32_u *)v4 = v6 + 1;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v2;
    a2->f0x0_64 = a3;
    a2->f0x8_64 = (uint64_t)&v2->f0x10_8;
    if (a1->f0x84_16 != 0) {
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        sub_144f82070(((struct s_140126df0_0 *)(local_148)));
        v2->f0x10_8 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(v2->f0x0_64)), ((struct s_1400704c0_1 *)(local_148)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62700)));
    return;
}

struct class_1465bcd70 *class_1465bcd70::ctor(struct class_146641680 *a2)
{
    struct class_1465bcd70 *self = this;
    uint16_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v6, v8, v12;
    uint32_t v7, v10, v11;

    self->vt = ((struct class_1465bcd70_vtbl *)((void *)&g_1465bcd70));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        v6 = VCALL(v5, 1)(v5);
        v7 = self->f0x14_32;
        if (v7 != self->f0x10_32) {
            v8 = v7;
            v9 = (void *)self->f0x18_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = self->f0x14_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(self->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = self->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            self->f0x18_64 = (uint64_t)v9;
            self->f0x10_32 = v10;
            v8 = self->f0x14_32;
        }
        v4 = v4 + 8;
        self->f0x14_32 = v8 + 1;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    } while (v3 != v4);
    return self;
}

struct class_1465bca70 *class_1465bca70::ctor(struct class_1466415e0 *a2)
{
    struct class_1465bca70 *self = this;
    uint16_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v4, v6, v8, v12;
    uint32_t v7, v10, v11;

    self->vt = ((struct class_1465bca70_vtbl *)((void *)&g_1465bca70));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x10_32 = 0;
    self->f0x20_32 = 0;
    self->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x50_8 = self->f0x50_8 & 0x90;
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        v6 = VCALL(v5, 1)(v5);
        v7 = self->f0x14_32;
        if (v7 != self->f0x10_32) {
            v8 = v7;
            v9 = (void *)self->f0x18_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = self->f0x14_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(self->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = self->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            self->f0x18_64 = (uint64_t)v9;
            self->f0x10_32 = v10;
            v8 = self->f0x14_32;
        }
        v4 = v4 + 8;
        self->f0x14_32 = v8 + 1;
        *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    } while (v3 != v4);
    return self;
}
