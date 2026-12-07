#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8d0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1454e9620.h"

struct class_14667c4d0 *class_14667c4d0::ctor(struct s_140032130_34 *a2)
{
    struct class_14667c4d0 *self = this;
    uint128_t xmm4;
    uint128_t ymm4h;
    int16_t v1;
    bool v2;
    int64_t v3, v6, v8, v11, v12, v15, v16, v28, v31, v32, v33, v36, v37;
    void *v4, *v14, *v26, *v35;
    uint32_t v5, v7, v24, v25, v27;
    v256_t v9, v10, v13, v17, v18, v19, v20, v21, v23, v29, v30, v34, v38, v39, v40, v41, v42, v44;
    uint128_t v22, v43;

    self->vt = ((struct class_14667c4d0_vtbl *)((void *)&g_14667c4d0));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    *(v256_u *)&self->f0x20_32 = v256(0, 0, 0, 0);
    v1 = a2->f0x8_16;
    v2 = v1 == 0;
    if (!v2) {
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v3);
        v5 = self->f0x24_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(self->f0x28_64)), (uint64_t)v5 << 2);
        }
        v6 = self->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        self->f0x28_64 = (uint64_t)v4;
        self->f0x20_32 = v1;
        v7 = self->f0x24_32;
        if (v7 == v1) {
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        } else {
            v8 = (uint64_t)v7 << 2;
            v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v10 = v_eq32x8(v9, v9);
            v11 = v3 - v8 - 4;
            v12 = ((v11 >> 2) + 8) & 0xfffffffffffffff8;
            v13 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = ((char *)(v4)) + v8;
            v15 = 0;
            do {
                v16 = v15 + 8;
                v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)((uint64_t)v14 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v10);
                v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v10);
                v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
                v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v14,   0,   trunc128_256(v23),   0,   extract128_256(v23, 128));
                v14 = ((char *)(v14)) + 32;
                v15 = v16;
            } while (v12 != v15);
            xmm4 = trunc128_256(v10);
            ymm4h = extract128_256(v10, 128);
        }
    }
    self->f0x24_32 = v1;
    v24 = self->f0x34_32;
    if (v24 < v1) {
        if (self->f0x30_32 >= v1) {
            v25 = v24;
            v26 = (void *)self->f0x38_64;
        } else {
            v26 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
            v27 = self->f0x34_32;
            if (v27 != 0) {
                memcpy(v26, ((void *)(self->f0x38_64)), (uint64_t)v27 << 2);
            }
            v28 = self->f0x38_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            self->f0x38_64 = (uint64_t)v26;
            self->f0x30_32 = v1;
            v25 = self->f0x34_32;
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
        if (v25 != v1) {
            v29 = concat256_128(ymm4h, xmm4);
            v30 = v_eq32x8(v29, v29);
            v31 = (uint64_t)v25 << 2;
            v32 = ((uint64_t)v1 << 2) - v31 - 4;
            v33 = ((v32 >> 2) + 8) & 0xfffffffffffffff8;
            v34 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v35 = ((char *)(v26)) + v31;
            v36 = 0;
            do {
                v37 = v36 + 8;
                v38 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
                v39 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 24), (uint128_t)((uint64_t)v35 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v35 + 16), (uint128_t)((uint64_t)v35 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 8), (uint128_t)((uint64_t)v35 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)((uint64_t)v35 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v30);
                v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v38, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34)));
                v42 = xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v30);
                v43 = (((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40)));
                v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v35,   0,   trunc128_256(v44),   0,   extract128_256(v44, 128));
                v35 = ((char *)(v35)) + 32;
                v36 = v37;
            } while (v33 != v36);
        }
    }
    self->f0x34_32 = v1;
    if (!v2) {
        memset(((void *)(self->f0x38_64)), 0, (uint32_t)v1 << 2);
    }
    return self;
}

struct class_14667c6d0 *class_14667c6d0::ctor(struct s_140032130_34 *a2)
{
    struct class_14667c6d0 *self = this;
    int16_t v1;
    bool v2;
    uint64_t v3, v6, v8, v10, v15, v16, v18;
    void *v4, *v9, *v13, *v17;
    uint32_t v5, v7, v11, v12, v14;

    self->vt = ((struct class_14667c6d0_vtbl *)((void *)&g_14667c6d0));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    *(v256_u *)&self->f0x20_32 = v256(0, 0, 0, 0);
    v1 = a2->f0x8_16;
    v2 = v1 == 0;
    if (!v2) {
        v3 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v4 = (void *)sub_144d9c140(16, v3);
        v5 = self->f0x24_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(self->f0x28_64)), ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6));
        }
        v6 = self->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        self->f0x28_64 = (uint64_t)v4;
        self->f0x20_32 = v1;
        v7 = self->f0x24_32;
        if (v7 != v1) {
            v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
            v9 = ((char *)(v4)) + v8;
            v10 = v3 - v8;
            do {
                if (v9 != NULL) {
                    *(v256_u *)(((char *)(v9)) + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v9)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v9 = v256(0, 0, 0, 0);
                }
                v9 = ((char *)(v9)) + 80;
                v10 = v10 - 80;
            } while (v10 != 0);
        }
    }
    self->f0x24_32 = v1;
    v11 = self->f0x34_32;
    if (v11 < v1) {
        if (self->f0x30_32 >= v1) {
            v12 = v11;
            v13 = (void *)self->f0x38_64;
        } else {
            v13 = (void *)sub_144d9c140(16, (uint32_t)v1 << 7);
            v14 = self->f0x34_32;
            if (v14 != 0) {
                memcpy(v13, ((void *)(self->f0x38_64)), (uint64_t)v14 << 7);
            }
            v15 = self->f0x38_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            self->f0x38_64 = (uint64_t)v13;
            self->f0x30_32 = v1;
            v12 = self->f0x34_32;
        }
        if (v12 != v1) {
            v16 = (uint64_t)v12 << 7;
            v17 = ((char *)(v13)) + v16;
            v18 = ((uint32_t)v1 << 7) - v16;
            do {
                if (v17 != NULL) {
                    *(v256_u *)(((char *)(v17)) + 96) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v17)) + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v17)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v17 = v256(0, 0, 0, 0);
                }
                v17 = ((char *)(v17)) + 128;
                v18 = v18 - 128;
            } while (v18 != 0);
        }
    }
    self->f0x34_32 = v1;
    if (!v2) {
        memset(((void *)(self->f0x38_64)), 0, (uint32_t)v1 << 7);
    }
    return self;
}

struct class_14667ca50 *class_14667ca50::ctor(struct s_141053010_0 *a2)
{
    struct class_14667ca50 *self = this;
    int16_t v1;
    uint32_t v2, v3, v6, v9;
    uint64_t v4, v7, v10;
    void *v5, *v8;

    self->vt = ((struct class_14667ca50_vtbl *)((void *)&g_14667ca50));
    self->f0x8_64 = (uint64_t)a2 + 160;
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    v1 = a2->f0xb8_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v4 = (uint32_t)v1 << 4;
        v5 = (void *)sub_144d9c140(16, v4);
        v6 = self->f0x14_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(self->f0x18_64)), (uint64_t)v6 << 4);
        }
        v7 = self->f0x18_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        self->f0x18_64 = (uint64_t)v5;
        self->f0x10_32 = v1;
        v2 = self->f0x24_32;
        v3 = self->f0x20_32;
    }
    self->f0x14_32 = v1;
    if (v2 < v1 && v3 < v1) {
        v8 = (void *)sub_144d9c140(16, v4);
        v9 = self->f0x24_32;
        if (v9 != 0) {
            memcpy(v8, ((void *)(self->f0x28_64)), (uint64_t)v9 << 4);
        }
        v10 = self->f0x28_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        self->f0x28_64 = (uint64_t)v8;
        self->f0x20_32 = v1;
        v5 = (void *)self->f0x18_64;
    }
    self->f0x24_32 = v1;
    memcpy(v5, ((void *)(((uint32_t)*(uint16_u *)(self->f0x8_64 + 48) << 4) + a2->f0x0_64)), v4);
    memcpy(((void *)(self->f0x28_64)), ((void *)(((uint32_t)*(uint16_u *)(self->f0x8_64 + 48) << 4) + a2->f0x0_64)), v4);
    return self;
}

struct class_14667be78 *class_14667be78::ctor(struct s_141053de0_33 *a2, uint16_t a3)
{
    struct class_14667be78 *self = this;
    struct s_1447db610_0 *v1;
    struct s_1447db4c0_1 *v2;
    uint32_t v3, v7, v10, v11;
    struct s_1454e9620_1 *v4;
    uint64_t v5, v8, v12;
    struct class_14667c350 *v6;
    void *v9;
    uint8_t local_44[4];

    self->vt = ((struct class_14667be78_vtbl *)((void *)&g_14667be78));
    self->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x18_32 = 0;
    v1 = (struct s_1447db610_0 *)sub_144f97130(80);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
    self->f0x10_64 = (uint64_t)v1;
    sub_1447db610(v1, a2, a3);
    v2 = (struct s_1447db4c0_1 *)self->f0x8_64;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return self;
    }
    v4 = (struct s_1454e9620_1 *)(v2->f0x8_64 + 104);
    v5 = (uint64_t)v3 << 7;
    do {
        *(uint16_u *)&local_44[2] = 0;
        *(uint8_t *)local_44 = 1;
        v6 = (struct class_14667c350 *)sub_144f97130(72);
        if (v6 != NULL) {
            ((struct class_14667c350 *)(v6))->ctor(v4, local_44);
        }
        v7 = self->f0x1c_32;
        if (v7 != self->f0x18_32) {
            v8 = v7;
            v9 = (void *)self->f0x20_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = self->f0x1c_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(self->f0x20_64)), (uint64_t)v11 << 3);
            }
            v12 = self->f0x20_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            self->f0x20_64 = (uint64_t)v9;
            self->f0x18_32 = v10;
            v8 = self->f0x1c_32;
        }
        self->f0x1c_32 = v8 + 1;
        *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        v4 = ((struct s_140040120_33 *)(((char *)((void *)v4)) + 128));
        v5 = v5 - 128;
    } while (v5 != 0);
    return self;
}

void sub_1447db610(struct s_1447db610_0 *a1, struct s_1447db610_1 *a2, uint16_t a3)
{
    uint16_t v1, v3, v10, v18;
    uint32_t v2, v5, v8, v12, v14, v16, v20;
    void *v4, *v7, *v11, *v15, *v19;
    uint64_t v6, v9, v13, v17, v21;

    v1 = a2->f0x20_16;
    if (a1->f0x4_32 >= v1) {
        v2 = v1;
        v3 = v1;
    } else if (a1->f0x0_32 >= v1) {
        v2 = v1;
        v3 = v1;
    } else {
        v4 = (void *)sub_144d9c140(16, (uint32_t)v1 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a1->f0x8_64)), (uint64_t)v5 << 4);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v1;
        v2 = a2->f0x20_16;
        v3 = v2;
    }
    a1->f0x4_32 = v1;
    if (a1->f0x14_32 < v2) {
        if (a1->f0x10_32 < v2) {
            v7 = (void *)sub_144d9c140(16, (uint32_t)v3 << 4);
            v8 = a1->f0x14_32;
            if (v8 != 0) {
                memcpy(v7, ((void *)(a1->f0x18_64)), (uint64_t)v8 << 4);
            }
            v9 = a1->f0x18_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x18_64 = (uint64_t)v7;
            a1->f0x10_32 = v2;
        }
    }
    a1->f0x14_32 = v2;
    v10 = *(uint16_u *)(a2->f0x8_64 + 112);
    if (a1->f0x24_32 < v10) {
        if (a1->f0x20_32 < v10) {
            v11 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v12 = a1->f0x24_32;
            if (v12 != 0) {
                memcpy(v11, ((void *)(a1->f0x28_64)), (uint64_t)v12 << 2);
            }
            v13 = a1->f0x28_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x28_64 = (uint64_t)v11;
            a1->f0x20_32 = v10;
        }
    }
    a1->f0x24_32 = v10;
    v14 = a3;
    if (a1->f0x34_32 < v14) {
        if (a1->f0x30_32 < v14) {
            v15 = (void *)sub_144d9c140(4, (uint64_t)a3 << 2);
            v16 = a1->f0x34_32;
            if (v16 != 0) {
                memcpy(v15, ((void *)(a1->f0x38_64)), (uint64_t)v16 << 2);
            }
            v17 = a1->f0x38_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a1->f0x38_64 = (uint64_t)v15;
            a1->f0x30_32 = v14;
        }
    }
    a1->f0x34_32 = v14;
    v18 = *(uint16_u *)(a2->f0x8_64 + 112);
    if (a1->f0x44_32 >= v18) {
        a1->f0x44_32 = v18;
        return;
    }
    if (a1->f0x40_32 >= v18) {
        a1->f0x44_32 = v18;
        return;
    }
    v19 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
    v20 = a1->f0x44_32;
    if (v20 != 0) {
        memcpy(v19, ((void *)(a1->f0x48_64)), (uint64_t)v20 << 2);
    }
    v21 = a1->f0x48_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x48_64 = (uint64_t)v19;
    a1->f0x40_32 = v18;
    a1->f0x44_32 = v18;
    return;
}

struct class_14667be78 *class_14667be78::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_14667be78::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14667be78_vtbl *)((void *)&g_14667be78));
    this->sub_1447db880();
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void class_14667be78::sub_1447db880()
{
    struct s_1447db880_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v10;
    uint32_t v7;
    void *v8, *v11;

    v1 = (struct s_1447db880_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->f0x44_32 = 0;
        v2 = v1->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x40_32 = 0;
        v1->f0x48_64 = 0;
        v1->f0x34_32 = 0;
        v3 = v1->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x30_32 = 0;
        v1->f0x38_64 = 0;
        v1->f0x24_32 = 0;
        v4 = v1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x14_32 = 0;
        v5 = v1->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x4_32 = 0;
        v6 = v1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    v7 = this->f0x1c_32;
    if (v7 == 0) {
        this->f0x1c_32 = 0;
        return;
    }
    v8 = (void *)this->f0x20_64;
    v9 = (uint64_t)v7 << 3;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(((char *)(v8)) + v10);
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1);
        }
        v10 = v10 + 8;
    } while (v9 != v10);
    this->f0x1c_32 = 0;
    return;
}

struct class_14667ca50 *class_14667ca50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667ca50_vtbl *)((void *)&g_14667ca50));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14667c950 *class_14667c950::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14667c950_vtbl *)((void *)&g_14667c9d0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_14667c9d0::vf1()
{
    uint16_t v1;
    void *v2, *v4, *v8, *v13;
    uint64_t v3, v7, v9, v12, v14;
    uint32_t v5, v6, v10, v11;

    v1 = this->f0x18_16;
    if (this->f0x1a_16 > v1) {
        v2 = (void *)this->f0x10_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x10_64 = 0;
            this->f0x18_32 = 0;
        } else {
            v3 = (uint64_t)((uint32_t)v1 << 3) * 5;
            v4 = (void *)sub_144d9c140(4, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x1a_16 = v1;
            this->f0x10_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x20_32;
    if (v5 != 0) {
        v6 = this->f0x24_32;
        if (v5 > v6) {
            if (v6 == 0) {
                v7 = this->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x28_64 = 0;
            } else {
                v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 3);
                memcpy(v8, ((void *)(this->f0x28_64)), (uint64_t)this->f0x24_32 << 3);
                v9 = this->f0x28_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x28_64 = (uint64_t)v8;
            }
            this->f0x20_32 = v6;
        }
    }
    v10 = this->f0x30_32;
    if (v10 == 0) {
        return;
    }
    v11 = this->f0x34_32;
    if (v10 <= v11) {
        return;
    }
    if (v11 == 0) {
        v12 = this->f0x38_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        this->f0x38_64 = 0;
    } else {
        v13 = (void *)sub_144d9c140(4, (uint64_t)v11 << 3);
        memcpy(v13, ((void *)(this->f0x38_64)), (uint64_t)this->f0x34_32 << 3);
        v14 = this->f0x38_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        this->f0x38_64 = (uint64_t)v13;
    }
    this->f0x30_32 = v11;
    return;
}

void class_14667c950::vf5()
{
    uint128_t xmm4;
    uint32_t v1;
    void *v2;
    uint128_t v3, v8;
    uint64_t v4, v5, v6, v10, v13, v14, v16, v18, v19;
    v256_t v7, v9, v11, v12, v15, v17, v20, v21;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x28_64;
    v3 = v_eq32x4(xmm4, xmm4);
    v4 = (uint64_t)v1 + 0x1fffffffffffffff;
    v5 = v4 & 0x1fffffffffffffff;
    v6 = v5 - ((uint32_t)v4 & 7) + 8;
    v7 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
    v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
    v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v3);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint32_u *)(((char *)(v2)) + (v10 << 3) + 4) = 0;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v2)) + (v10 << 3) + 12) = 0;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(((char *)(v2)) + (v10 << 3) + 20) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v2)) + (v10 << 3) + 28) = 0;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v3);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v2)) + (v10 << 3) + 36) = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v2)) + (v10 << 3) + 44) = 0;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v2)) + (v10 << 3) + 52) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v2)) + (v10 << 3) + 60) = 0;
        }
        v10 = v10 + 8;
    } while (v6 != v10);
    return;
}

int8_t sub_1447dbe10(struct s_1447dbe10_0 *a1)
{
    return a1->f0x18_16 != 0;
}

void class_14667c950::vf12()
{
    uint32_t v1;

    v1 = this->f0x34_32;
    if (v1 == 0) {
        return;
    }
    memset(((void *)(this->f0x38_64)), 0, (uint64_t)v1 << 3); return;
}

void sub_1447dbe40(int32_t a1, struct s_1447dbe40_1 *a2, void *a3, struct s_1447dbe40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v20, *v28, *v35, *v37, *v128, *v130;
    float v4;
    uint128_t v5, v21, v22, v24, v26, v29, v30, v32, v34, v36, v38, v39, v40, v41, v43, v44, v45, v47,
        v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v62, v63, v64, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v76, v78, v80, v81, v82, v84, v85, v86, v87, v88, v89, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v129, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v186, v187, v188, v189, v190, v194, v195, v199, v200, v204, v205,
        v206, v207, v211, v212, v213, v214, v215;
    int32_t v6, v216;
    uint64_t v7, v10, v127, v183, v184, v185, v191, v192, v193, v196, v197, v198, v201, v202, v203, v208,
        v209, v210;
    uint32_t v8;
    struct s_1447dbe40_1 *v9;
    uint16_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v25, v27, v31, v33, v42, v46, v54, v61,
        v65, v75, v77, v79, v83, v90;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 < 4) {
        return;
    }
    v4 = a4->f0xc_f32;
    v5 = a4->f0x18_32;
    v6 = a4->f0x0_32;
    v7 = (uint32_t)a1 & 0x7ffffffc;
    v8 = 0;
    do {
        v9 = a2;
        v10 = 0;
        do {
            v11 = v9->f0x2_16;
            v12 = v9->f0x2a_16;
            v13 = v9->f0x52_16;
            v14 = v9->f0x0_16;
            v15 = v9->f0x4_16;
            v17 = v9->f0x50_16;
            v16 = v9->f0x28_16;
            v19 = v9->f0x2c_16;
            v18 = v9->f0x78_16;
            v20 = ((char *)(v1)) + ((uint32_t)v14 << 4);
            v21 = *(uint128_t *)v20;
            v22 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v11 << 4));
            v23 = v9->f0x56_16;
            v24 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v12 << 4));
            v25 = v9->f0x54_16;
            v26 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v15 << 4));
            v27 = v9->f0x7c_16;
            v28 = ((char *)(v1)) + ((uint32_t)v16 << 4);
            v29 = *(uint128_t *)v28;
            v30 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v19 << 4));
            v31 = v9->f0x30_16;
            v32 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v13 << 4));
            v33 = v9->f0x7a_16;
            v34 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v14 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v16 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v17 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v18 << 2)), 0, 1, 2, 4);
            v35 = ((char *)(v1)) + ((uint32_t)v17 << 4);
            v36 = *(uint128_t *)v35;
            v37 = ((char *)(v1)) + ((uint32_t)v18 << 4);
            v38 = *(uint128_t *)v37;
            v39 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v11 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v12 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v13 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v33 << 2)), 0, 1, 2, 4);
            v40 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v15 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v19 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v25 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v27 << 2)), 0, 1, 2, 4);
            v41 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v25 << 4));
            v42 = v9->f0x6_16;
            v43 = v_shuffle32x4(v21, v36, 0, 4, 1, 5);
            v44 = v_shuffle32x4(v29, v38, 0, 4, 1, 5);
            v45 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v33 << 4));
            v46 = v9->f0x2e_16;
            v47 = v_shuffle32x4(v_shuffle32x4(v21, v36, 2, 6, 3, 7), v_shuffle32x4(v29, v38, 2, 6, 3, 7), 0, 4, 1, 5);
            v48 = v_shuffle32x4(v22, v32, 0, 4, 1, 5);
            v49 = v_shuffle32x4(v43, v44, 0, 4, 1, 5);
            v50 = v_shuffle32x4(v43, v44, 2, 6, 3, 7);
            v51 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v23 << 4));
            v52 = v_shuffle32x4(v24, v45, 0, 4, 1, 5);
            v53 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v27 << 4));
            v54 = v9->f0x7e_16;
            v55 = v_shuffle32x4(v48, v52, 2, 6, 3, 7);
            v56 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v42 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v46 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v23 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v54 << 2)), 0, 1, 2, 4);
            v57 = v_shuffle32x4(v_shuffle32x4(v22, v32, 2, 6, 3, 7), v_shuffle32x4(v24, v45, 2, 6, 3, 7), 0, 4, 1, 5);
            v58 = v_shuffle32x4(v48, v52, 0, 4, 1, 5);
            v59 = v_shuffle32x4(v30, v53, 0, 4, 1, 5);
            v60 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v54 << 4));
            v61 = v9->f0x58_16;
            v62 = v_shuffle32x4(v26, v41, 0, 4, 1, 5);
            v63 = v_shuffle32x4(v_shuffle32x4(v26, v41, 2, 6, 3, 7), v_shuffle32x4(v30, v53, 2, 6, 3, 7), 0, 4, 1, 5);
            v64 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v46 << 4));
            v65 = v9->f0x8_16;
            v66 = v_shuffle32x4(v62, v59, 0, 4, 1, 5);
            v67 = v_shuffle32x4(v62, v59, 2, 6, 3, 7);
            v68 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v42 << 4));
            v69 = v_shuffle32x4(v64, v60, 0, 4, 1, 5);
            v70 = v_shuffle32x4(v68, v51, 0, 4, 1, 5);
            v71 = v_shuffle32x4(v_shuffle32x4(v68, v51, 2, 6, 3, 7), v_shuffle32x4(v64, v60, 2, 6, 3, 7), 0, 4, 1, 5);
            v72 = v_shuffle32x4(v70, v69, 0, 4, 1, 5);
            v73 = v_shuffle32x4(v70, v69, 2, 6, 3, 7);
            v74 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v65 << 4));
            v75 = v9->f0x32_16;
            v76 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v31 << 4));
            v77 = v9->f0xa_16;
            v78 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v61 << 4));
            v79 = v9->f0x80_16;
            v80 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v65 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v31 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v61 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v79 << 2)), 0, 1, 2, 4);
            v81 = v_shuffle32x4(v74, v78, 0, 4, 1, 5);
            v82 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v79 << 4));
            v83 = v9->f0x5a_16;
            v84 = v_shuffle32x4(v76, v82, 0, 4, 1, 5);
            v85 = v_shuffle32x4(v_shuffle32x4(v74, v78, 2, 6, 3, 7), v_shuffle32x4(v76, v82, 2, 6, 3, 7), 0, 4, 1, 5);
            v86 = v_shuffle32x4(v81, v84, 0, 4, 1, 5);
            v87 = v_shuffle32x4(v81, v84, 2, 6, 3, 7);
            v88 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v77 << 4));
            v89 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v83 << 4));
            v90 = v9->f0x82_16;
            v91 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v77 << 2)), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v75 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v83 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)v90 << 2)), 0, 1, 2, 4);
            v92 = v_shuffle32x4(v88, v89, 0, 4, 1, 5);
            v93 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v90 << 4));
            v94 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)v75 << 4));
            v95 = v_shuffle32x4(v94, v93, 0, 4, 1, 5);
            v96 = v_shuffle32x4(v92, v95, 0, 4, 1, 5);
            v97 = v_shuffle32x4(v92, v95, 2, 6, 3, 7);
            v98 = v_shuffle32x4(v_shuffle32x4(v88, v89, 2, 6, 3, 7), v_shuffle32x4(v94, v93, 2, 6, 3, 7), 0, 4, 1, 5);
            v99 = v_fadd32x4(v63, v71);
            v100 = v_fadd32x4(v67, v73);
            v101 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v99, v_fadd32x4(v57, v47)));
            v102 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v100, v_fadd32x4(v50, v55)));
            v103 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fsub32x4(v98, v99), v85));
            v104 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v87, v_fsub32x4(v97, v100)));
            v105 = v_fadd32x4(v66, v72);
            v106 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v105, v_fadd32x4(v58, v49)));
            v107 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v86, v_fsub32x4(v96, v105)));
            v108 = v_fmuladd32x4(v101, v101, v_fmuladd32x4(v102, v102, v_fmul32x4(v106, v106)));
            v109 = v_fmuladd32x4(v103, v103, v_fmuladd32x4(v104, v104, v_fmul32x4(v107, v107)));
            v110 = v_fmuladd32x4(v_fsub32x4(v63, v71), v_fmuladd32x4(v_fneg32x4(v104), v106, v_fmul32x4(v107, v102)), v_fmuladd32x4(v_fsub32x4(v67, v73), v_fmuladd32x4(v_fneg32x4(v107), v101, v_fmul32x4(v103, v106)), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v103), v102, v_fmul32x4(v104, v101)), v_fsub32x4(v66, v72))));
            v111 = v_fmul32x4(v109, v108);
            v112 = rsqrtps(v111);
            v113 = v_fmuladd32x4(v101, v103, v_fmuladd32x4(v102, v104, v_fmul32x4(v107, v106)));
            v114 = v_fcmp_uge32x4(v111, u128(0x80000000800000, 0x80000000800000)) & v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112);
            v115 = v_fmul32x4(v113, v114);
            v116 = v_fadd32x4(v115, u128(0x3f8000083f800008, 0x3f8000083f800008));
            v117 = rcpps(v116);
            v118 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v9->f0xc_32, (uint128_t)v9->f0x34_32, 0, 4, 2, 3), (uint128_t)v9->f0x5c_32, 0, 1, 4, 3), (uint128_t)v9->f0x84_32, 0, 1, 2, 4);
            v119 = ((v110 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v110, 0);
            v120 = v_fadd32x4(v115, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v121 = v_fmul32x4(v_fmax_x86_32x4(0, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v117, v116, u128(0xbf800000bf800000, 0xbf800000bf800000)), v117, v_fneg32x4(v117)), v_fsub32x4(v115, u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v122 = rsqrtps(v121);
            v123 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v121) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v121), v119);
            v124 = v_fmuladd32x4(v123, v_fmul32x4(v120, v120), v_fmul32x4(v119, u128(0x358637bd358637bd, 0x358637bd358637bd)));
            v125 = v_fmax_x86_32x4(v_fmul32x4(v_fmul32x4(v118, v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v9->f0x14_32, (uint128_t)v9->f0x3c_32, 0, 4, 2, 3), (uint128_t)v9->f0x64_32, 0, 1, 4, 3), (uint128_t)v9->f0x8c_32, 0, 1, 2, 4)), u128(0x219392f7219392f7, 0x219392f7219392f7));
            v126 = v_fsub32x4(v123, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v9->f0x10_32, (uint128_t)v9->f0x38_32, 0, 4, 2, 3), (uint128_t)v9->f0x60_32, 0, 1, 4, 3), (uint128_t)v9->f0x88_32, 0, 1, 2, 4));
            v127 = v10 << 3;
            v128 = ((char *)(v3)) + v127;
            v129 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v128)) + 4), (uint128_t)*(uint32_u *)(((char *)(v128)) + 12), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v128)) + 20), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v128)) + 28), 0, 1, 2, 4);
            v130 = ((char *)(v2)) + v127;
            v131 = rcpps(v124);
            v132 = v_fcmp_oeq32x4(v108, 0);
            v133 = rcpps(v108);
            v134 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v124, v131, u128(0xbf800000bf800000, 0xbf800000bf800000))), v131, v131) & v_fcmp_une32x4(v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v118 ^ u128(0x8000000080000000, 0x8000000080000000), v114));
            v135 = v_fmul32x4(v134, ~v132 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v108, u128(0xbf800000bf800000, 0xbf800000bf800000))), v133, v133));
            v136 = v_fmul32x4(v135, v_fmuladd32x4(v113, v106, v_fneg32x4(v_fmul32x4(v107, v108))));
            v137 = v_fmul32x4(v135, v_fmuladd32x4(v113, v102, v_fneg32x4(v_fmul32x4(v104, v108))));
            v138 = v_fmul32x4(v_fmuladd32x4(v113, v101, v_fneg32x4(v_fmul32x4(v103, v108))), v135);
            v139 = rcpps(v109);
            v140 = v_fcmp_oeq32x4(v109, 0);
            v141 = v_fmul32x4(v134, ~v140 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v139, v139));
            v142 = v_fmul32x4(v141, v_fmuladd32x4(v109, v101, v_fneg32x4(v_fmul32x4(v113, v103))));
            v143 = v_fmul32x4(v141, v_fmuladd32x4(v109, v106, v_fneg32x4(v_fmul32x4(v113, v107))));
            v144 = v_fmul32x4(v141, v_fmuladd32x4(v109, v102, v_fneg32x4(v_fmul32x4(v113, v104))));
            v145 = v_fadd32x4(v142, v138);
            v146 = v_fadd32x4(v137, v144);
            v147 = v_fadd32x4(v143, v136);
            v148 = v_fmuladd32x4(v_fadd32x4(v40, v56), v_fmuladd32x4(v145, v145, v_fmuladd32x4(v146, v146, v_fmul32x4(v147, v147))), v_fmuladd32x4(v_fadd32x4(v80, v91), v_fmuladd32x4(v142, v142, v_fmuladd32x4(v144, v144, v_fmul32x4(v143, v143))), v_fmuladd32x4(v_fadd32x4(v34, v39), v_fmuladd32x4(v138, v138, v_fmuladd32x4(v137, v137, v_fmul32x4(v136, v136))), v125)));
            v149 = rcpps(v148);
            v150 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128(insert128(insert128((uint128_t)*(uint32_u *)v130, *(uint32_u *)(((char *)(v130)) + 8), 32, 32), *(uint32_u *)(((char *)(v130)) + 16), 64, 32), *(uint32_u *)(((char *)(v130)) + 24), 96, 32) & u128(0x100000001, 0x100000001))), ~(v140 | v132) & u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fsub32x4(v126, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v130)) + 4), (uint128_t)*(uint32_u *)(((char *)(v130)) + 12), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v130)) + 20), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v130)) + 28), 0, 1, 2, 4)), v_fadd32x4(v118, v118), v_fmul32x4(v125, v129))), v_fmuladd32x4(v_fmuladd32x4(v149, v148, u128(0xbf800000bf800000, 0xbf800000bf800000)), v149, v_fneg32x4(v149)));
            v151 = v_fmul32x4(v150, v34);
            v152 = v_fmul32x4(v150, v39);
            v153 = v_fmul32x4(v150, v80);
            v154 = v_fmul32x4(v150, v40);
            v155 = v_fmuladd32x4(v151, v136, v49);
            v156 = v_fmuladd32x4(v151, v137, v50);
            v157 = v_fmuladd32x4(v138, v151, v47);
            v158 = v_fmuladd32x4(v152, v136, v58);
            v159 = v_fmuladd32x4(v152, v137, v55);
            v160 = v_fmuladd32x4(v152, v138, v57);
            v161 = v_fneg32x4(v154);
            v162 = v_fmuladd32x4(v161, v147, v66);
            v163 = v_fmuladd32x4(v161, v146, v67);
            v164 = v_fmuladd32x4(v_fneg32x4(v145), v154, v63);
            v165 = v_fneg32x4(v_fmul32x4(v150, v56));
            v166 = v_fmuladd32x4(v165, v147, v72);
            v167 = v_fmuladd32x4(v165, v146, v73);
            v168 = v_fmuladd32x4(v165, v145, v71);
            v169 = v_fmul32x4(v150, v91);
            v170 = v_fmuladd32x4(v153, v143, v86);
            v171 = v_fmuladd32x4(v169, v143, v96);
            v172 = v_fmuladd32x4(v153, v144, v87);
            v173 = v_fmuladd32x4(v169, v144, v97);
            v174 = v_fmuladd32x4(v142, v153, v85);
            v175 = v_shuffle32x4(v155, v157, 0, 4, 1, 5);
            v176 = v_shuffle32x4(v155, v157, 2, 6, 3, 7);
            v177 = v_shuffle32x4(v156, 0, 2, 6, 3, 7);
            v178 = v_shuffle32x4(v156, 0, 0, 4, 1, 5);
            *(uint128_t *)v20 = v_shuffle32x4(v175, v178, 0, 4, 1, 5);
            *(uint128_t *)v28 = v_shuffle32x4(v175, v178, 2, 6, 3, 7);
            *(uint128_t *)v35 = v_shuffle32x4(v176, v177, 0, 4, 1, 5);
            *(uint128_t *)v37 = v_shuffle32x4(v176, v177, 2, 6, 3, 7);
            v179 = v_shuffle32x4(v158, v160, 0, 4, 1, 5);
            v180 = v_shuffle32x4(v158, v160, 2, 6, 3, 7);
            v181 = v_shuffle32x4(v159, 0, 2, 6, 3, 7);
            v182 = v_shuffle32x4(v159, 0, 0, 4, 1, 5);
            v184 = (uint32_t)v9->f0x52_16 << 4;
            v183 = (uint32_t)v9->f0x2a_16 << 4;
            v185 = (uint32_t)v9->f0x7a_16 << 4;
            *(uint128_t *)(((char *)(v1)) + ((uint32_t)v9->f0x2_16 << 4)) = v_shuffle32x4(v179, v182, 0, 4, 1, 5);
            *(uint128_t *)(((char *)(v1)) + v183) = v_shuffle32x4(v179, v182, 2, 6, 3, 7);
            *(uint128_t *)(((char *)(v1)) + v184) = v_shuffle32x4(v180, v181, 0, 4, 1, 5);
            *(uint128_t *)(((char *)(v1)) + v185) = v_shuffle32x4(v180, v181, 2, 6, 3, 7);
            v186 = v_shuffle32x4(v163, 0, 2, 6, 3, 7);
            v187 = v_shuffle32x4(v162, v164, 0, 4, 1, 5);
            v188 = v_shuffle32x4(v162, v164, 2, 6, 3, 7);
            v189 = v_shuffle32x4(v163, 0, 0, 4, 1, 5);
            v190 = v_fmuladd32x4(v169, v142, v98);
            v192 = (uint32_t)v9->f0x54_16 << 4;
            v191 = (uint32_t)v9->f0x2c_16 << 4;
            v193 = (uint32_t)v9->f0x7c_16 << 4;
            v194 = v_shuffle32x4(v167, 0, 2, 6, 3, 7);
            *(uint128_t *)(((char *)(v1)) + ((uint32_t)v9->f0x4_16 << 4)) = v_shuffle32x4(v187, v189, 0, 4, 1, 5);
            *(uint128_t *)(((char *)(v1)) + v191) = v_shuffle32x4(v187, v189, 2, 6, 3, 7);
            *(uint128_t *)(((char *)(v1)) + v192) = v_shuffle32x4(v188, v186, 0, 4, 1, 5);
            *(uint128_t *)(((char *)(v1)) + v193) = v_shuffle32x4(v188, v186, 2, 6, 3, 7);
            v195 = v_shuffle32x4(v167, 0, 0, 4, 1, 5);
            v196 = (uint32_t)v9->f0x2e_16 << 4;
            v197 = (uint32_t)v9->f0x7e_16 << 4;
            v198 = (uint32_t)v9->f0x56_16 << 4;
            v199 = v_shuffle32x4(v166, v168, 0, 4, 1, 5);
            v200 = v_shuffle32x4(v166, v168, 2, 6, 3, 7);
            *(uint128_t *)(((char *)(v1)) + ((uint32_t)v9->f0x6_16 << 4)) = v_shuffle32x4(v199, v195, 0, 4, 1, 5);
            *(uint128_t *)(((char *)(v1)) + v196) = v_shuffle32x4(v199, v195, 2, 6, 3, 7);
            *(uint128_t *)(((char *)(v1)) + v198) = v_shuffle32x4(v200, v194, 0, 4, 1, 5);
            *(uint128_t *)(((char *)(v1)) + v197) = v_shuffle32x4(v200, v194, 2, 6, 3, 7);
            v202 = (uint32_t)v9->f0x58_16 << 4;
            v201 = (uint32_t)v9->f0x30_16 << 4;
            v203 = (uint32_t)v9->f0x80_16 << 4;
            v204 = v_shuffle32x4(v172, 0, 0, 4, 1, 5);
            v205 = v_shuffle32x4(v170, v174, 0, 4, 1, 5);
            v206 = v_shuffle32x4(v170, v174, 2, 6, 3, 7);
            v207 = v_shuffle32x4(v172, 0, 2, 6, 3, 7);
            *(uint128_t *)(((char *)(v1)) + ((uint32_t)v9->f0x8_16 << 4)) = v_shuffle32x4(v205, v204, 0, 4, 1, 5);
            *(uint128_t *)(((char *)(v1)) + v201) = v_shuffle32x4(v205, v204, 2, 6, 3, 7);
            *(uint128_t *)(((char *)(v1)) + v202) = v_shuffle32x4(v206, v207, 0, 4, 1, 5);
            *(uint128_t *)(((char *)(v1)) + v203) = v_shuffle32x4(v206, v207, 2, 6, 3, 7);
            v208 = (uint32_t)v9->f0x32_16 << 4;
            v210 = (uint32_t)v9->f0x82_16 << 4;
            v209 = (uint32_t)v9->f0x5a_16 << 4;
            v211 = v_shuffle32x4(v171, v190, 0, 4, 1, 5);
            v212 = v_shuffle32x4(v171, v190, 2, 6, 3, 7);
            v213 = v_shuffle32x4(v173, 0, 0, 4, 1, 5);
            v214 = v_shuffle32x4(v173, 0, 2, 6, 3, 7);
            *(uint128_t *)(((char *)(v1)) + ((uint32_t)v9->f0xa_16 << 4)) = v_shuffle32x4(v211, v213, 0, 4, 1, 5);
            v215 = v_fadd32x4(v150, v129);
            *(uint128_t *)(((char *)(v1)) + v208) = v_shuffle32x4(v211, v213, 2, 6, 3, 7);
            *(uint128_t *)(((char *)(v1)) + v209) = v_shuffle32x4(v212, v214, 0, 4, 1, 5);
            *(uint128_t *)(((char *)(v1)) + v210) = v_shuffle32x4(v212, v214, 2, 6, 3, 7);
            *(uint128_u *)(((char *)(v128)) + 16) = v_shuffle32x4(v126, v215, 2, 6, 3, 7);
            *(uint128_u *)v128 = v_shuffle32x4(v126, v215, 0, 4, 1, 5);
            v10 = v10 + 4;
            v9 = ((struct s_1447dbe40_1 *)(((char *)((void *)v9)) + 160));
        } while (v10 < v7);
        v216 = v8 + 1;
        if (v216 >= v6) break;
        v8 = v216;
    } while (0.0f > v4);
    return;
}

struct class_14667c850 *class_14667c850::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14667c850_vtbl *)((void *)&g_14667c8d0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14667c8d0::vf1()
{
    uint16_t v1;
    void *v2, *v4, *v8, *v13;
    uint64_t v3, v7, v9, v12, v14;
    uint32_t v5, v6, v10, v11;

    v1 = this->f0x18_16;
    if (this->f0x1a_16 > v1) {
        v2 = (void *)this->f0x10_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x10_64 = 0;
            this->f0x18_32 = 0;
        } else {
            v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
            v4 = (void *)sub_144d9c140(4, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x1a_16 = v1;
            this->f0x10_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x20_32;
    if (v5 != 0) {
        v6 = this->f0x24_32;
        if (v5 > v6) {
            if (v6 == 0) {
                v7 = this->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x28_64 = 0;
            } else {
                v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
                memcpy(v8, ((void *)(this->f0x28_64)), (uint64_t)this->f0x24_32 << 2);
                v9 = this->f0x28_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x28_64 = (uint64_t)v8;
            }
            this->f0x20_32 = v6;
        }
    }
    v10 = this->f0x30_32;
    if (v10 == 0) {
        return;
    }
    v11 = this->f0x34_32;
    if (v10 <= v11) {
        return;
    }
    if (v11 == 0) {
        v12 = this->f0x38_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        this->f0x38_64 = 0;
    } else {
        v13 = (void *)sub_144d9c140(4, (uint64_t)v11 << 3);
        memcpy(v13, ((void *)(this->f0x38_64)), (uint64_t)this->f0x34_32 << 3);
        v14 = this->f0x38_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        this->f0x38_64 = (uint64_t)v13;
    }
    this->f0x30_32 = v11;
    return;
}

void sub_1447dce10(struct s_1447dce10_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    memset(((void *)(a1->f0x28_64)), 0, (uint64_t)v1 << 2); return;
}

void class_14667c850::vf12()
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4;

    v1 = this->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != 16), 0)) {
        if (v1 != 4) {
            memset(v2, 0, (uint64_t)v1 << 3); return;
        }
        v3 = 0;
        v4 = 0;
    } else {
        *(v256_u *)(((char *)(v2)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
        v3 = 0;
        v4 = 0;
    }
    *(v256_u *)v2 = concat256_128(v4, v3);
    return;
}

struct class_14667c750 *class_14667c750::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14667c750_vtbl *)((void *)&g_14667c7d0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_14667c7d0::vf1()
{
    uint16_t v1;
    void *v2, *v4, *v8, *v13;
    uint64_t v3, v7, v9, v12, v14;
    uint32_t v5, v6, v10, v11;

    v1 = this->f0x18_16;
    if (this->f0x1a_16 > v1) {
        v2 = (void *)this->f0x10_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x10_64 = 0;
            this->f0x18_32 = 0;
        } else {
            v3 = (uint64_t)v1 * 44;
            v4 = (void *)sub_144d9c140(4, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x1a_16 = v1;
            this->f0x10_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x20_32;
    if (v5 != 0) {
        v6 = this->f0x24_32;
        if (v5 > v6) {
            if (v6 == 0) {
                v7 = this->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x28_64 = 0;
            } else {
                v8 = (void *)sub_144d9c140(16, (uint64_t)v6 << 7);
                memcpy(v8, ((void *)(this->f0x28_64)), (uint64_t)this->f0x24_32 << 7);
                v9 = this->f0x28_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x28_64 = (uint64_t)v8;
            }
            this->f0x20_32 = v6;
        }
    }
    v10 = this->f0x30_32;
    if (v10 == 0) {
        return;
    }
    v11 = this->f0x34_32;
    if (v10 <= v11) {
        return;
    }
    if (v11 == 0) {
        v12 = this->f0x38_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        this->f0x38_64 = 0;
    } else {
        v13 = (void *)sub_144d9c140(16, (uint64_t)v11 << 7);
        memcpy(v13, ((void *)(this->f0x38_64)), (uint64_t)this->f0x34_32 << 7);
        v14 = this->f0x38_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        this->f0x38_64 = (uint64_t)v13;
    }
    this->f0x30_32 = v11;
    return;
}

uint64_t class_14667c750::vf5()
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = (uint64_t)v1 << 7;
        v3 = this->f0x28_64 + 16;
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            *(v256_u *)(((char *)(v5)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v5)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v5)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v5)) - 4) = 0;
            v4 = v4 + 128;
        } while (v2 != v4);
    }
    return v2;
}

void sub_1447dd0c0(struct s_1447dd0c0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    memset(((void *)(a1->f0x38_64)), 0, (uint64_t)v1 << 7); return;
}

int8_t sub_1447dd0e0(struct s_1447dd0e0_0 *a1, void *a2)
{
    uint8_t local_88[128];

    *(uint128_t *)local_88 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x0_16 << 4));
    *(uint128_t *)&local_88[16] = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x2_16 << 4));
    *(uint128_t *)&local_88[32] = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x4_16 << 4));
    *(uint128_t *)&local_88[48] = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x6_16 << 4));
    *(uint128_t *)&local_88[64] = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0x8_16 << 4));
    *(uint128_t *)&local_88[80] = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0xa_16 << 4));
    *(uint128_t *)&local_88[96] = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0xc_16 << 4));
    *(uint128_t *)&local_88[112] = *(uint128_t *)(((char *)(a2)) + ((uint32_t)a1->f0xe_16 << 4));
    return sub_1447dd1a0(local_88);
}

int8_t sub_1447dd1a0(void *a1)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47;
    uint8_t v5;

    v1 = *(uint128_t *)(((char *)(a1)) + 16);
    v2 = *(uint128_t *)(((char *)(a1)) + 32);
    v3 = *(uint128_t *)(((char *)(a1)) + 64);
    v4 = *(uint128_t *)a1;
    v5 = 1;
    v6 = v_fsub32x4(v3, v1);
    v7 = v_fsub32x4(v2, v1);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v10, v11, v_fneg32x4(v_fmul32x4(v8, v9))), v_fsub32x4(v1, v4)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))), 1)) {
        return v5;
    }
    v14 = *(uint128_t *)(((char *)(a1)) + 48);
    v15 = *(uint128_t *)(((char *)(a1)) + 80);
    v16 = v_fsub32x4(v15, v4);
    v17 = v_fsub32x4(v14, v4);
    v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v19 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v21, v20, v_fneg32x4(v_fmul32x4(v18, v19))), v_fsub32x4(v4, v1)), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))), 0)) {
        return v5;
    }
    v24 = *(uint128_t *)(((char *)(a1)) + 96);
    v25 = v_fsub32x4(v24, v4);
    v26 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v27, v19, v_fneg32x4(v_fmul32x4(v21, v26))), v_fsub32x4(v4, v2)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))), 0)) {
        return v5;
    }
    v30 = *(uint128_t *)(((char *)(a1)) + 112);
    v31 = v_fsub32x4(v30, v1);
    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v33, v8, v_fneg32x4(v_fmul32x4(v32, v11))), v_fsub32x4(v1, v14)), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (!(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) && (v36 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v18, v26, v_fneg32x4(v_fmul32x4(v27, v20))), v_fsub32x4(v4, v3)), 0, 0, 1, 2, 7), v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), !(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) && (v38 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v9, v32, v_fneg32x4(v_fmul32x4(v10, v33))), v_fsub32x4(v1, v15)), 0, 0, 1, 2, 7), v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), !(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))))) && (v40 = v_fsub32x4(v3, v2), v41 = v_fsub32x4(v30, v2), v42 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_shuffle32x4(v40, v40, 2, 0, 5, 7)))), v_fsub32x4(v2, v24)), 0, 0, 1, 2, 7), v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), !(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))) && (v44 = v_fsub32x4(v24, v14), v45 = v_fsub32x4(v15, v14), v46 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7)))), v_fsub32x4(v14, v30)), 0, 0, 1, 2, 7), v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), !(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))))) {
        v5 = 0;
    }
    return v5;
}

struct class_14667c650 *class_14667c650::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14667c650_vtbl *)((void *)&g_14667c6d0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_14667c6d0::vf1()
{
    uint16_t v1;
    void *v2, *v4, *v8, *v14;
    uint64_t v3, v7, v9, v10, v13, v15;
    uint32_t v5, v6, v11, v12;

    v1 = this->f0x18_16;
    if (this->f0x1a_16 > v1) {
        v2 = (void *)this->f0x10_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x10_64 = 0;
            this->f0x18_32 = 0;
        } else {
            v3 = (uint64_t)((uint32_t)v1 << 2) * 9;
            v4 = (void *)sub_144d9c140(4, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x1a_16 = v1;
            this->f0x10_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x20_32;
    if (v5 != 0) {
        v6 = this->f0x24_32;
        if (v5 > v6) {
            if (v6 == 0) {
                v7 = this->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x28_64 = 0;
            } else {
                v8 = (void *)sub_144d9c140(16, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6));
                v9 = this->f0x24_32;
                memcpy(v8, ((void *)(this->f0x28_64)), (v9 << 4) + (v9 << 6));
                v10 = this->f0x28_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x28_64 = (uint64_t)v8;
            }
            this->f0x20_32 = v6;
        }
    }
    v11 = this->f0x30_32;
    if (v11 == 0) {
        return;
    }
    v12 = this->f0x34_32;
    if (v11 <= v12) {
        return;
    }
    if (v12 == 0) {
        v13 = this->f0x38_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        this->f0x38_64 = 0;
    } else {
        v14 = (void *)sub_144d9c140(16, (uint64_t)v12 << 7);
        memcpy(v14, ((void *)(this->f0x38_64)), (uint64_t)this->f0x34_32 << 7);
        v15 = this->f0x38_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x38_64 = (uint64_t)v14;
    }
    this->f0x30_32 = v12;
    return;
}

int16_t sub_1447dd690(struct s_1447dd690_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    return *(uint16_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)a1 + 24);
}

void class_14667c650::vf5()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(v256_u *)(((char *)(v5)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    return;
}

void sub_1447dd6f0(struct s_1447dd6f0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        a1->f0x18_16 = 0;
    } else {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 0;
    }
    return;
}

uint64_t class_14667c650::vf8(float a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v7, v9;
    struct s_1447dd730_32 *v3;
    void *v5, *v11, *v12, *v21, *v28, *v35, *v42, *v49;
    struct s_1447de2a0_1 *v8;
    float v10, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v29, v30, v31, v32, v33, v36,
        v37, v38, v39, v40, v43, v44, v45, v46, v47, v50, v51, v52, v53, v54;
    uint128_t v20, v27, v34, v41, v48, v55;
    uint8_t local_a8[24];

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1402cd640_37 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = this->vt->vf4(this);
    if ((int32_t)v4 < 1) {
        return v4;
    }
    v5 = (void *)this->f0x28_64;
    v6 = (uint32_t)v4;
    v7 = (v6 << 4) + (v6 << 6);
    v8 = ((struct s_1447de2a0_1 *)(*(ptr_u *)this->f0x40_64));
    v9 = 0;
    do {
        v10 = f32_min_x86(1.0f, a2 * v3->f0x20_f32);
        v4 = sub_1447de2a0(((struct s_1410e79b0_0 *)(v3)), v8, a3, ((struct s_1401994f0_36 *)(local_a8)));
        v11 = ((char *)(v5)) + v9;
        v12 = ((char *)(v11)) + 48;
        v13 = *(float_u *)v12;
        v14 = v3->f0x18_f32;
        v15 = *(float_u *)local_a8 - v13;
        v16 = as_f32(as_u32(v15) & 0x7fffffff);
        if (!(v16 > v14)) {
            v17 = v14;
        } else {
            v18 = v3->f0x1c_f32;
            v19 = f32_fma(1.0f - v14 / v16, v10 * v15, v13);
            v20 = (uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v12 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v20)), 0, 32), v20, (uint128_t)as_u32(f32_min_x86(v18, v19)));
            v17 = v3->f0x18_f32;
        }
        v21 = ((char *)(v11)) + 52;
        v22 = *(float_u *)v21;
        v23 = *(float_u *)&local_a8[4] - v22;
        v24 = as_f32(as_u32(v23) & 0x7fffffff);
        if (v24 > v17) {
            v25 = v3->f0x1c_f32;
            v26 = f32_fma(1.0f - v17 / v24, v10 * v23, v22);
            v27 = (uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v21 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v26 < as_f32((uint32_t)v27)), 0, 32), v27, (uint128_t)as_u32(f32_min_x86(v25, v26)));
            v17 = v3->f0x18_f32;
        }
        v28 = ((char *)(v11)) + 56;
        v29 = *(float_u *)v28;
        v30 = *(float_u *)&local_a8[8] - v29;
        v31 = as_f32(as_u32(v30) & 0x7fffffff);
        if (v31 > v17) {
            v32 = v3->f0x1c_f32;
            v33 = f32_fma(1.0f - v17 / v31, v10 * v30, v29);
            v34 = (uint128_t)as_u32(v32) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v28 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v33 < as_f32((uint32_t)v34)), 0, 32), v34, (uint128_t)as_u32(f32_min_x86(v32, v33)));
            v17 = v3->f0x18_f32;
        }
        v35 = ((char *)(v11)) + 60;
        v36 = *(float_u *)v35;
        v37 = *(float_u *)&local_a8[12] - v36;
        v38 = as_f32(as_u32(v37) & 0x7fffffff);
        if (v38 > v17) {
            v39 = v3->f0x1c_f32;
            v40 = f32_fma(1.0f - v17 / v38, v10 * v37, v36);
            v41 = (uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v35 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v40 < as_f32((uint32_t)v41)), 0, 32), v41, (uint128_t)as_u32(f32_min_x86(v39, v40)));
            v17 = v3->f0x18_f32;
        }
        v42 = ((char *)(v11)) + 64;
        v43 = *(float_u *)v42;
        v44 = *(float_u *)&local_a8[16] - v43;
        v45 = as_f32(as_u32(v44) & 0x7fffffff);
        if (v45 > v17) {
            v46 = v3->f0x1c_f32;
            v47 = f32_fma(1.0f - v17 / v45, v10 * v44, v43);
            v48 = (uint128_t)as_u32(v46) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v42 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v47 < as_f32((uint32_t)v48)), 0, 32), v48, (uint128_t)as_u32(f32_min_x86(v46, v47)));
            v17 = v3->f0x18_f32;
        }
        v49 = ((char *)(v11)) + 68;
        v50 = *(float_u *)v49;
        v51 = *(float_u *)&local_a8[20] - v50;
        v52 = as_f32(as_u32(v51) & 0x7fffffff);
        if (v52 > v17) {
            v53 = v3->f0x1c_f32;
            v54 = f32_fma(1.0f - v17 / v52, v10 * v51, v50);
            v55 = (uint128_t)as_u32(v53) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v49 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v54 < as_f32((uint32_t)v55)), 0, 32), v55, (uint128_t)as_u32(f32_min_x86(v53, v54)));
        }
        v9 = v9 + 80;
        v3 = ((struct s_1402cd640_37 *)(((char *)((void *)v3)) + 36));
        v8 = ((struct s_1447de2a0_1 *)(((char *)((void *)v8)) + 96));
    } while (v7 != v9);
    return v4;
}

uint64_t class_14667c650::vf9(void *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    struct s_1447dda20_32 *v3;
    void *v9, *v12, *v18, *v22, *v26, *v30;
    float v10, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31;
    uint128_t v14, v16, v20, v24, v28, v32;

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_140007f90_1 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = this->vt->vf4(this);
    if ((int32_t)v4 >= 1) {
        v5 = (uint32_t)v4;
        v6 = (v5 << 5) + (v5 << 6);
        v7 = 48;
        v8 = 0;
        do {
            v9 = (void *)(this->f0x28_64 + v7);
            v4 = sub_1447de2a0(((struct s_1410e79b0_0 *)(v3)), ((struct s_1447de2a0_1 *)(*(uint64_u *)this->f0x40_64 + v8)), a2, ((struct s_1401994f0_36 *)(v9)));
            v10 = v3->f0x1c_f32;
            v11 = *(float_u *)v9;
            v12 = ((char *)(v9)) + 4;
            v13 = *(float_u *)v12;
            v8 = v8 + 96;
            v14 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < as_f32((uint32_t)v14)), v14, (uint128_t)as_u32(f32_min_x86(v10, v11)));
            v15 = v3->f0x1c_f32;
            v16 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < as_f32((uint32_t)v16)), v16, (uint128_t)as_u32(f32_min_x86(v15, v13)));
            v17 = v3->f0x1c_f32;
            v18 = ((char *)(v9)) + 8;
            v19 = *(float_u *)v18;
            v20 = (uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v20)), v20, (uint128_t)as_u32(f32_min_x86(v17, v19)));
            v21 = v3->f0x1c_f32;
            v22 = ((char *)(v9)) + 12;
            v23 = *(float_u *)v22;
            v24 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < as_f32((uint32_t)v24)), v24, (uint128_t)as_u32(f32_min_x86(v21, v23)));
            v25 = v3->f0x1c_f32;
            v26 = ((char *)(v9)) + 16;
            v27 = *(float_u *)v26;
            v28 = (uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < as_f32((uint32_t)v28)), v28, (uint128_t)as_u32(f32_min_x86(v25, v27)));
            v29 = v3->f0x1c_f32;
            v30 = ((char *)(v9)) + 20;
            v31 = *(float_u *)v30;
            v32 = (uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 < as_f32((uint32_t)v32)), v32, (uint128_t)as_u32(f32_min_x86(v29, v31)));
            v3 = ((struct s_140007f90_1 *)(((char *)((void *)v3)) + 36));
            v7 = v7 + 80;
        } while (v6 != v8);
    }
    return v4;
}

uint64_t class_14667c650::vf13(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5;

    v1 = a5;
    v2 = this->f0x8_64;
    v3 = this->f0x38_64;
    v4 = this->f0x28_64;
    v5 = *(ptr_u *)this->f0x40_64;
    v6 = (uint64_t)this + 16;
    v7 = *(uint64_u *)(this->f0x18_16 != 0 ? v6 : (v2 == 0 ? v6 : v2));
    v8 = this->vt->vf4(this);
    ((void (*)(FD_ANYARGS))sub_1447ddc40)((uint32_t)v8, v7, v5, a2, a4, v1, v4, v3,   &v9);
    return v9;
}

void sub_1447ddc40(int32_t a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1447ddc40_32 *v1;
    uint64_t v2, v3, v7, v11, v15, v16, v17, v34, v35, v37, v38, v41, v45;
    uint32_t v4, v6, v19, v23, v27, v31, v56;
    float v5, v12, v39, v40, v43, v44, v49, v53, v54, v55, v61, v62, v84, v85, v93, v95, v97, v98, v103,
        v108;
    void *v8, *v9, *v10, *v13, *v14, *v20, *v24, *v28, *v32, *v36, *v52, *v60, *v94;
    uint16_t v18, v22, v26, v29;
    uint128_t v21, v25, v30, v33, v42, v46, v47, v48, v50, v51, v57, v58, v59, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v86, v87, v88,
        v89, v90, v91, v92, v96, v99, v100, v101, v102, v104, v105, v106, v107, v109, v110, v111, v112,
        v113, v114;
    int32_t v115;
    uint8_t local_1b8[208];

    *(uint64_u *)&local_1b8[112] = a4;
    *(uint64_u *)&local_1b8[104] = a2;
    if (a1 >= 1) {
        v1 = (struct s_1447ddc40_32 *)a5;
        v2 = a8;
        v3 = a7;
        *(ptr_u *)&local_1b8[56] = a3;
        v4 = v1->f0xc_32;
        v5 = v1->f0x18_f32;
        v6 = v1->f0x0_32;
        *(uint64_u *)&local_1b8[80] = v3 + 48;
        *(uint64_u *)&local_1b8[96] = (uint32_t)a1;
        *(uint64_u *)&local_1b8[72] = v2 + 96;
        *(ptr_u *)&local_1b8[64] = ((char *)(a3)) + 52;
        *(uint32_u *)&local_1b8[8] = v6;
        *(uint32_u *)&local_1b8[4] = v4;
        v7 = 0;
        do {
            v8 = *(ptr_u *)&local_1b8[64];
            v9 = *(ptr_u *)&local_1b8[80];
            v10 = *(ptr_u *)&local_1b8[72];
            *(uint64_u *)&local_1b8[88] = v7;
            v11 = 0;
            v12 = 0.0f;
            do {
                v13 = *(ptr_u *)&local_1b8[112];
                v14 = (void *)a6;
                v15 = (v11 << 7) + a8;
                v17 = *(uint64_u *)&local_1b8[104] + v11 * 36;
                v16 = v11 * 96 + (uint64_t)a3;
                v18 = *(uint16_u *)v17;
                v19 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v18 << 2));
                v20 = ((char *)(v14)) + ((uint32_t)v18 << 4);
                v21 = *(uint128_t *)v20;
                *(ptr_u *)&local_1b8[120] = v20;
                *(uint32_u *)&local_1b8[32] = v19;
                *(uint32_u *)&local_1b8[16] = v19;
                v22 = *(uint16_u *)(v17 + 2);
                v23 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v22 << 2));
                v24 = ((char *)(v14)) + ((uint32_t)v22 << 4);
                v25 = *(uint128_t *)v24;
                *(uint32_u *)&local_1b8[36] = v23;
                *(uint32_u *)&local_1b8[20] = v23;
                v26 = *(uint16_u *)(v17 + 4);
                v27 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v26 << 2));
                v28 = ((char *)(v14)) + ((uint32_t)v26 << 4);
                *(uint32_u *)&local_1b8[40] = v27;
                *(uint32_u *)&local_1b8[24] = v27;
                v29 = *(uint16_u *)(v17 + 6);
                *(uint128_t *)&local_1b8[128] = v21;
                v30 = *(uint128_t *)v28;
                v31 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v29 << 2));
                *(uint128_t *)&local_1b8[144] = v25;
                v32 = ((char *)(v14)) + ((uint32_t)v29 << 4);
                v33 = *(uint128_t *)v32;
                *(uint128_t *)&local_1b8[160] = v30;
                *(uint32_u *)&local_1b8[28] = v31;
                *(uint32_u *)&local_1b8[44] = v31;
                *(uint128_t *)&local_1b8[176] = v33;
                v34 = 0;
                for (;;) {
                    v35 = v34 << 1;
                    v36 = ((char *)(v8)) + v35;
                    v37 = *(int32_u *)(g_14667c150 + v35);
                    v38 = *(int32_u *)(g_14667c154 + v35);
                    v39 = *(float_u *)(((char *)(v36)) - 4);
                    v40 = *(float_u *)(local_1b8 + (v37 << 2) + 32);
                    v41 = (uint64_t)local_1b8 + (v37 << 4) + 128;
                    v42 = *(uint128_t *)v41;
                    v43 = f32_max_x86(v5 * *(float_u *)v36, 1.0000009e-18f);
                    v44 = *(float_u *)(local_1b8 + (v38 << 2) + 32);
                    v45 = (uint64_t)local_1b8 + (v38 << 4) + 128;
                    v46 = v_fsub32x4(v42, *(uint128_u *)v45);
                    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))));
                    v50 = (uint128_t)as_u32(v39 / f32_max_x86(v49, 1e-6f));
                    v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v46);
                    v52 = ((char *)(v10)) + v34;
                    v53 = *(float_u *)v52;
                    v54 = f32_fma(v53, v43, f32_fma(v39, v49, -1.0f - *(float_u *)(((char *)(v9)) + v34))) / f32_fma(-(v40 + v44), v39 * v39, -v43);
                    v55 = f32_fma(v54, v54, v12);
                    v56 = as_u32(v55);
                    v57 = (uint128_t)as_u32(v40 * v54);
                    v58 = (uint128_t)as_u32(v54 * v44);
                    *(uint128_t *)v41 = v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v42);
                    v59 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)v45);
                    *(float_u *)v52 = v53 + v54;
                    *(uint128_t *)v45 = v59;
                    if (__builtin_expect(!!(v34 != 20), 1)) {
                        v34 = v34 + 4;
                        v12 = as_f32(v56);
                    } else {
                        break;
                    }
                }
                v60 = *(ptr_u *)&local_1b8[120];
                *(uint128_t *)v60 = *(uint128_t *)&local_1b8[128];
                *(uint128_t *)v24 = *(uint128_t *)&local_1b8[144];
                *(uint128_t *)v32 = *(uint128_t *)&local_1b8[176];
                *(uint128_t *)v28 = *(uint128_t *)&local_1b8[160];
                v61 = *(float_u *)(v17 + 16);
                v62 = v61 * *(float_u *)(v17 + 12) / ((1.0f + v61) * f32_fma(v61, -2.0f, 1.0f));
                if (__builtin_expect(!!(!(v62 > 1.0000009e-18f)), 0)) {
                    v12 = as_f32(v56);
                } else {
                    v63 = *(uint128_t *)&local_1b8[128];
                    v64 = *(uint32_u *)(v16 + 4);
                    v65 = *(uint32_u *)(v16 + 8);
                    v66 = *(uint32_u *)(v16 + 24);
                    v67 = *(uint32_u *)(v16 + 40);
                    v68 = v_fsub32x4(*(uint128_t *)&local_1b8[176], v63);
                    v69 = v_fsub32x4(*(uint128_t *)&local_1b8[160], v63);
                    v70 = v_fsub32x4(*(uint128_t *)&local_1b8[144], v63);
                    v71 = *(uint32_u *)v16;
                    v72 = *(uint32_u *)(v16 + 16);
                    v73 = v_fmuladd32x4(v68, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v70)));
                    v74 = *(uint32_u *)(v16 + 20);
                    v75 = *(uint32_u *)(v16 + 32);
                    v76 = v_fmuladd32x4(v68, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v70)));
                    v77 = *(uint32_u *)(v16 + 36);
                    v78 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
                    v79 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                    v80 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
                    v81 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
                    v82 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
                    v83 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
                    v84 = *(float_u *)(v17 + 8);
                    v85 = f32_max_x86(v5 / (v62 * v84), 1.0000009e-18f);
                    v86 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_shuffle32x4(v76, v76, 2, 0, 5, 7)))), v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v69, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v70))))), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = (uint128_t)as_u32(0.16666667f / v84);
                    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                    v90 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v79), v81, v_fmul32x4(v78, v82)), v89);
                    v91 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v82), v83, v_fmul32x4(v80, v81)), v89);
                    v92 = v_fmul32x4(v89, v_fmuladd32x4(v_fneg32x4(v80), v78, v_fmul32x4(v79, v83)));
                    v93 = *(float_u *)&local_1b8[24];
                    *(uint128_t *)&local_1b8[192] = v90;
                    v94 = (void *)(v15 + 120);
                    v95 = *(float_u *)v94;
                    v96 = v_fadd32x4(v92, v_fadd32x4(v91, v90));
                    v97 = *(float_u *)&local_1b8[16];
                    *(float_u *)&local_1b8[12] = v95;
                    v98 = *(float_u *)&local_1b8[20];
                    v99 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v103 = *(float_u *)&local_1b8[28];
                    v104 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    v106 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                    v108 = f32_fma(v95, v85, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) + -1.0f) / f32_fma(-v103, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7))), -f32_fma(v93, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))), f32_fma(v98, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))), f32_fma(v97, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))), v85))));
                    v109 = *(uint128_t *)&local_1b8[192];
                    v110 = (uint128_t)as_u32(v108 * v97);
                    v111 = (uint128_t)as_u32(v108 * v98);
                    *(uint128_t *)v60 = v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v110, v110, 0, 0, 0, 0), *(uint128_u *)v60);
                    *(uint128_t *)v24 = v_fmuladd32x4(v91, v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)v24);
                    v112 = (uint128_t)as_u32(v108 * v93);
                    v113 = (uint128_t)as_u32(v108 * v103);
                    *(uint128_t *)v28 = v_fmuladd32x4(v109, v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)v28);
                    v114 = v_fmuladd32x4(v92, v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)v32);
                    *(float_u *)v94 = v108 + *(float_u *)&local_1b8[12];
                    *(uint128_t *)v32 = v114;
                    v12 = f32_fma(v108, v108, v55);
                }
                a3 = *(ptr_u *)&local_1b8[56];
                v11 = v11 + 1;
                v8 = ((char *)(v8)) + 96;
                v9 = ((char *)(v9)) + 80;
                v10 = ((char *)(v10)) + 128;
            } while (v11 != *(uint64_u *)&local_1b8[96]);
            v115 = (uint32_t)*(uint64_u *)&local_1b8[88] + 1;
            if (v115 >= *(int32_u *)&local_1b8[8]) {
                return;
            }
            v7 = (uint32_t)v115;
        } while (v12 > *(float_u *)&local_1b8[4]);
    }
    return;
}

int32_t sub_1447de2a0(struct s_1447de2a0_0 *a1, struct s_1447de2a0_1 *a2, void *a3, struct s_1447de2a0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    uint32_t v5;

    v1 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)a1->f0x0_16 << 4));
    v2 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)a1->f0x2_16 << 4));
    v3 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)a1->f0x4_16 << 4));
    v4 = v_fsub32x4(v1, v2);
    v5 = (uint32_t)a1->f0x6_16 << 4;
    v6 = *(uint128_t *)(((char *)(a3)) + v5);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    a4->f0x0_f32 = f32_fma(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), a2->f0x30_f32, -1.0f);
    v9 = v_fsub32x4(v1, v3);
    v10 = v_fsub32x4(v1, v6);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    a4->f0x4_f32 = f32_fma(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))), a2->f0x38_f32, -1.0f);
    a4->f0x8_f32 = f32_fma(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), a2->f0x40_f32, -1.0f);
    v15 = v_fsub32x4(v2, v3);
    v16 = v_fsub32x4(v3, v6);
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fsub32x4(v2, v6);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    a4->f0xc_f32 = f32_fma(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))), a2->f0x48_f32, -1.0f);
    a4->f0x10_f32 = f32_fma(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), a2->f0x50_f32, -1.0f);
    a4->f0x14_f32 = f32_fma(f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))), a2->f0x58_f32, -1.0f);
    return v5;
}

struct class_14667c550 *class_14667c550::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14667c550_vtbl *)((void *)&g_14667c5d0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_14667c5d0::vf1()
{
    uint16_t v1;
    void *v2, *v4, *v8, *v13;
    uint64_t v3, v7, v9, v12, v14;
    uint32_t v5, v6, v10, v11;

    v1 = this->f0x18_16;
    if (this->f0x1a_16 > v1) {
        v2 = (void *)this->f0x10_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x10_64 = 0;
            this->f0x18_32 = 0;
        } else {
            v3 = (uint64_t)((uint32_t)v1 << 2) * 9;
            v4 = (void *)sub_144d9c140(4, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x1a_16 = v1;
            this->f0x10_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x20_32;
    if (v5 != 0) {
        v6 = this->f0x24_32;
        if (v5 > v6) {
            if (v6 == 0) {
                v7 = this->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x28_64 = 0;
            } else {
                v8 = (void *)sub_144d9c140(16, (uint64_t)v6 << 5);
                memcpy(v8, ((void *)(this->f0x28_64)), (uint64_t)this->f0x24_32 << 5);
                v9 = this->f0x28_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x28_64 = (uint64_t)v8;
            }
            this->f0x20_32 = v6;
        }
    }
    v10 = this->f0x30_32;
    if (v10 == 0) {
        return;
    }
    v11 = this->f0x34_32;
    if (v10 <= v11) {
        return;
    }
    if (v11 == 0) {
        v12 = this->f0x38_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        this->f0x38_64 = 0;
    } else {
        v13 = (void *)sub_144d9c140(16, (uint64_t)v11 << 5);
        memcpy(v13, ((void *)(this->f0x38_64)), (uint64_t)this->f0x34_32 << 5);
        v14 = this->f0x38_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        this->f0x38_64 = (uint64_t)v13;
    }
    this->f0x30_32 = v11;
    return;
}

void class_14667c550::vf5()
{
    uint32_t v1;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return;
    }
    memset(((void *)(this->f0x28_64)), 0, (uint64_t)v1 << 5); return;
}

struct class_14667c450 *class_14667c450::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14667c450_vtbl *)((void *)&g_14667c4d0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
