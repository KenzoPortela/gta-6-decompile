#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426f9f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146230a40 *class_146230a40::ctor(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1426f9f80_34 *v1;
    uint32_t v2, v3, v6, v7, v10;
    uint8_t v4, v8;
    struct s_1426f9f80_32 *v5;
    struct s_1426f9f80_33 *v9;

    v1 = (struct s_1426f9f80_34 *)a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xd4_64 = 0x1ffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0x10_32 = 652;
    this->vt = ((struct class_146230a40_vtbl *)((void *)&g_146230a40));
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0xd8_32 = v3;
    this->f0xdc_32 = 0x1ffff;
    if (a3 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a3->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0xdc_32 = v7;
    this->f0xc0_32 = a4;
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 196)), v1->f0x0_64, v1->f0x8_64);
    this->f0xd4_32 = v2;
    return this;
}

struct class_146230a40 *class_146230a40::vf1()
{
    struct class_146230a40 *v1;
    uint32_t v2, v6, v7, v8, v13, v14, v16, v19, v20, v23;
    uint64_t v3, v10;
    struct s_1426fa0b0_33 *v4;
    struct s_1426fa0b0_32 *v5;
    void *v9;
    struct s_1426fa0b0_35 *v11;
    struct s_1426fa0b0_34 *v12;
    v256_t v15;
    uint8_t v17, v21;
    struct s_1426fa0b0_36 *v18;
    struct s_1426fa0b0_37 *v22;

    v1 = (struct class_146230a40 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xdc_32;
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
            v4 = (struct s_1426fa0b0_33 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0xd8_32;
    v9 = ((char *)((void *)this)) + 160;
    v10 = (uint64_t)v8 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            if (((v13 >> 17) & 0x3ff) != v8 >> 22) {
                v11 = NULL;
            } else {
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1426fa0b0_35 *)((uint32_t)v10 * v12->f0x8_32 + v12->f0x0_64);
                }
            }
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146230a40_vtbl *)((void *)&g_1462c1720));
    v15 = *(v256_u *)(((char *)((void *)this)) + 184);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)v9;
    *(v256_u *)(((char *)((void *)v1)) + 184) = v15;
    v1->f0x10_32 = 652;
    v1->vt = ((struct class_146230a40_vtbl *)((void *)&g_146230a40));
    v1->f0xd8_32 = 0x1ffff;
    if (v11 == NULL) {
        v16 = 0x1ffff;
    } else {
        v17 = v11->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v11 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xd8_32 = v16;
    v1->f0xdc_32 = 0x1ffff;
    if (v4 == NULL) {
        v20 = 0x1ffff;
    } else {
        v21 = v4->f0x30_8;
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)(((uint64_t)v4 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    }
    v1->f0xdc_32 = v20;
    return v1;
}

int8_t class_146230a40::vf2(struct s_1426fa2b0_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32 || a2->f0xd8_32 != this->f0xd8_32 || a2->f0xdc_32 != this->f0xdc_32 || a2->f0xc0_32 != this->f0xc0_32 || a2->f0xc4_32 != this->f0xc4_32 || a2->f0xc8_32 != this->f0xc8_32 || a2->f0xcc_32 != this->f0xcc_32 || a2->f0xd0_32 != this->f0xd0_32) {
        return 0;
    }
    return a2->f0xd4_32 == this->f0xd4_32;
}

int32_t class_146230a40::vf7(void *a2, uint64_t a3)
{
    void *v1, *v7, *v8, *v14, *v15, *v16;
    uint32_t v2, v5, v6, v9, v12, v13, v17;
    uint64_t v3, v10;
    struct s_1426fa330_32 *v4;
    struct s_1426fa330_33 *v11;
    v256_t v18;

    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = this->f0xd8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v8)), ((struct s_14007c4d0_32 *)(v1)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    v9 = this->f0xdc_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL) {
                    v15 = ((char *)((void *)this)) + 176;
                    v16 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                    sub_1402a6520(((struct s_1400016d0_33 *)(v16)), ((struct s_14007c4d0_32 *)(v15)), 2);
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    if (a2 == NULL) {
        v17 = 1;
    } else if ((uint32_t)a3 != 56) {
        v17 = 2;
    } else {
        v18 = *(v256_u *)v1;
        *(v256_u *)(((char *)(a2)) + 24) = *(v256_u *)(((char *)((void *)this)) + 184);
        *(v256_u *)a2 = v18;
        v17 = 0;
    }
    return v17;
}

uint64_t class_146230a40::vf57()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426fa4b0_32 *v3;

    v1 = this->f0xd8_32;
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

uint64_t class_146230a40::vf58()
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5;
    struct s_1426fa520_32 *v3;
    void *v7, *v8;

    v1 = this->f0xd8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        v5 = 0;
    } else {
        v6 = v3->f0x30_32;
        if ((v4 & v6) != v6) {
            v5 = 0;
        } else {
            v7 = (void *)v3->f0x0_64;
            if (v7 == NULL) {
                v5 = 0;
            } else {
                v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
                v5 = *(uint8_t *)(((char *)(v8)) + 48) == 3 ? (uint64_t)v8 : 0;
            }
        }
    }
    return v5;
}

uint64_t class_146230a40::vf61()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426fa5a0_32 *v3;

    v1 = this->f0xdc_32;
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

uint64_t class_146230a40::vf62()
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5;
    struct s_1426fa610_32 *v3;
    void *v7, *v8;

    v1 = this->f0xdc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        v5 = 0;
    } else {
        v6 = v3->f0x30_32;
        if ((v4 & v6) != v6) {
            v5 = 0;
        } else {
            v7 = (void *)v3->f0x0_64;
            if (v7 == NULL) {
                v5 = 0;
            } else {
                v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
                v5 = *(uint8_t *)(((char *)(v8)) + 48) == 3 ? (uint64_t)v8 : 0;
            }
        }
    }
    return v5;
}

struct class_1462c1720 *class_1462c1720::vf1()
{
    struct class_1462c1720 *v1;
    v256_t v2;

    v1 = (struct class_1462c1720 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c1720_vtbl *)((void *)&g_1462c1720));
        v2 = *(v256_u *)(((char *)((void *)this)) + 184);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 184) = v2;
        v1->f0x10_32 = 652;
    }
    return v1;
}
