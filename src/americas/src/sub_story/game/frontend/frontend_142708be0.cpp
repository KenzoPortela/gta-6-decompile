#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142708be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146251760 *class_146251760::ctor(uint8_t a2, struct s_14003d350_38 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    struct s_142708be0_32 *v4;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 485;
    this->vt = ((struct class_146251760_vtbl *)((void *)&g_146251760));
    this->f0xd0_32 = 0x1ffff;
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    this->f0xd0_32 = v2;
    *(uint128_t *)(((char *)((void *)this)) + 224) = *(uint128_t *)a4;
    this->f0xf0_32 = v1;
    this->f0xf4_8 = a2;
    return this;
}

struct class_146251760 *class_146251760::vf1()
{
    struct class_146251760 *v1;
    uint32_t v2, v6, v7, v9, v12, v15;
    uint64_t v3;
    struct s_142708ca0_33 *v4;
    struct s_142708ca0_32 *v5;
    uint128_t v8;
    uint8_t v10, v13;
    v256_t v11;
    struct s_142708ca0_34 *v14;

    v1 = (struct class_146251760 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xd0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = NULL;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_142708ca0_33 *)((uint32_t)v3 * v5->f0x8_32 + v5->f0x0_64);
                }
            }
        }
    }
    v8 = *(uint128_t *)(((char *)((void *)this)) + 224);
    v9 = this->f0xf0_32;
    v10 = this->f0xf4_8;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146251760_vtbl *)((void *)&g_1462d9dc0));
    v11 = *(v256_u *)(((char *)((void *)this)) + 176);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)(((char *)((void *)v1)) + 176) = v11;
    v1->f0x10_32 = 485;
    v1->vt = ((struct class_146251760_vtbl *)((void *)&g_146251760));
    v1->f0xd0_32 = 0x1ffff;
    if (v4 == NULL) {
        v12 = 0x1ffff;
    } else {
        v13 = v4->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v4 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xd0_32 = v12;
    *(uint128_t *)(((char *)((void *)v1)) + 224) = v8;
    v1->f0xf0_32 = v9;
    v1->f0xf4_8 = v10;
    return v1;
}

int32_t class_146251760::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v8;
    uint32_t v3, v6, v7, v9;
    uint64_t v4;
    struct s_142708e10_32 *v5;
    v256_t v10;

    v1 = ((char *)((void *)this)) + 160;
    this->f0xc0_8 = this->f0xf4_8;
    v2 = ((char *)((void *)this)) + 176;
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)this)) + 224);
    this->f0xc4_32 = this->f0xf0_32;
    v3 = this->f0xd0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        *(uint128_t *)v1 = 0;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            *(uint128_t *)v1 = 0;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
                *(uint128_t *)v1 = 0;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    *(uint128_t *)v1 = 0;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        *(uint128_t *)v1 = 0;
                    } else {
                        sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32)), ((struct s_14007c4d0_32 *)(v1)), 2);
                        a3 = (uint32_t)a3;
                    }
                }
            }
        }
    }
    if (a2 == NULL) {
        v9 = 1;
    } else if ((uint32_t)a3 != 48) {
        v9 = 2;
    } else {
        v10 = *(v256_u *)v1;
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)v2;
        *(v256_u *)a2 = v10;
        v9 = 0;
    }
    return v9;
}

struct class_1462d9dc0 *class_1462d9dc0::vf1()
{
    struct class_1462d9dc0 *v1;
    v256_t v2;

    v1 = (struct class_1462d9dc0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d9dc0_vtbl *)((void *)&g_1462d9dc0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 485;
    }
    return v1;
}
