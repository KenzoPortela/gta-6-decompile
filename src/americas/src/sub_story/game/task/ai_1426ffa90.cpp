#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426ffa90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14623cdb0 *class_14623cdb0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v3;
    uint32_t v2, v5, v8, v11;
    bool v4;
    uint8_t v6, v9;
    struct s_1426ffa90_32 *v7;
    struct s_1426ffa90_33 *v10;

    v1 = (void *)a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v3 = ((char *)((void *)this)) + 160;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    this->f0x10_32 = 503;
    this->vt = ((struct class_14623cdb0_vtbl *)((void *)&g_14623cdb0));
    this->f0xf0_64 = 0x1ffff0001ffff;
    v4 = a3 == NULL;
    if (v4) {
        v5 = 0x1ffff;
    } else {
        v6 = a3->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    this->f0xf0_32 = v5;
    if (a2 == NULL) {
        this->f0xf4_32 = 0x1ffff;
    } else {
        v9 = a2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        this->f0xf4_32 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    if (!v4) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v3)), 2);
    }
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    this->f0xe0_32 = v2;
    return this;
}

struct class_14623cdb0 *class_14623cdb0::vf1()
{
    struct class_14623cdb0 *v1;
    uint32_t v2, v6, v7, v8, v12, v13, v16, v19, v20, v23;
    uint64_t v3, v9;
    struct s_1426ffc10_33 *v4;
    struct s_1426ffc10_32 *v5;
    struct s_1426ffc10_35 *v10;
    struct s_1426ffc10_34 *v11;
    v256_t v14, v15;
    uint8_t v17, v21;
    struct s_1426ffc10_36 *v18;
    struct s_1426ffc10_37 *v22;

    v1 = (struct class_14623cdb0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xf4_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1426ffc10_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xf0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                v10 = NULL;
            } else {
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_1426ffc10_35 *)((uint32_t)v9 * v11->f0x8_32 + v11->f0x0_64);
                }
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14623cdb0_vtbl *)((void *)&g_1462cbb70));
    v14 = *(v256_u *)(((char *)((void *)this)) + 160);
    v15 = *(v256_u *)(((char *)((void *)this)) + 208);
    *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
    *(v256_u *)(((char *)((void *)v1)) + 160) = v14;
    *(v256_u *)(((char *)((void *)v1)) + 208) = v15;
    v1->f0x10_32 = 503;
    v1->vt = ((struct class_14623cdb0_vtbl *)((void *)&g_14623cdb0));
    v1->f0xf0_64 = 0x1ffff0001ffff;
    if (v10 == NULL) {
        v16 = 0x1ffff;
    } else {
        v17 = v10->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v10 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xf0_32 = v16;
    if (v4 == NULL) {
        v20 = 0x1ffff;
    } else {
        v21 = v4->f0x30_8;
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)(((uint64_t)v4 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xf4_32 = v20;
    return v1;
}

int32_t class_14623cdb0::vf2(struct s_1426ffe20_1 *a2)
{
    if (a2->f0x10_32 == this->f0x10_32 && this->f0xb0_32 == a2->f0xb0_32 && this->f0xb4_32 == a2->f0xb4_32 && this->f0xb8_32 == a2->f0xb8_32 && this->f0xbc_32 == a2->f0xbc_32) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 192), *(uint128_u *)(((char *)((void *)this)) + 192))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 208), *(uint128_u *)(((char *)((void *)this)) + 208))) & 7) == 0) {
                return a2->f0xe0_f32 == this->f0xe0_f32;
            }
        }
    }
    return 0;
}

uint64_t class_14623cdb0::vf131()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426ffec0_32 *v3;

    v1 = this->f0xf4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    }
    return 0;
}

uint64_t class_14623cdb0::vf141()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426fff30_32 *v3;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    }
    return 0;
}

struct class_1462cbb70 *class_1462cbb70::vf1()
{
    struct class_1462cbb70 *v1;
    v256_t v2, v3;

    v1 = (struct class_1462cbb70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462cbb70_vtbl *)((void *)&g_1462cbb70));
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 208);
        *(v256_u *)(((char *)((void *)v1)) + 192) = *(v256_u *)(((char *)((void *)this)) + 192);
        *(v256_u *)(((char *)((void *)v1)) + 160) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 208) = v3;
        v1->f0x10_32 = 503;
    }
    return v1;
}
