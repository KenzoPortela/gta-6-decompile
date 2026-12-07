#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1427001f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14623d690 *class_14623d690::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v7, v9, v11;
    void *v2, *v3;
    bool v4, v8;
    struct s_1427001f0_32 *v6;
    struct s_1427001f0_33 *v10;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v2 = 0;
    v3 = ((char *)((void *)this)) + 180;
    *(uint128_u *)v3 = 0;
    this->f0x10_32 = 634;
    this->vt = ((struct class_14623d690_vtbl *)((void *)&g_14623d690));
    this->f0xd0_64 = 0x1ffff0001ffff;
    v4 = a2 == NULL;
    if (v4) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    this->f0xd0_32 = v5;
    v8 = a3 == NULL;
    if (v8) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = (uint32_t)(((uint64_t)a3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    this->f0xd4_32 = v9;
    if (!v4) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
        this->f0xb0_8 = 255;
    }
    if (!v8) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v3)), 2);
    }
    this->f0xc4_32 = a4;
    this->f0xc8_32 = v1;
    return this;
}

struct class_14623d690 *class_14623d690::vf1()
{
    struct class_14623d690 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v13, v15, v16, v18;
    uint64_t v3, v8;
    struct s_142700310_32 *v4;
    struct s_142700310_33 *v9;
    v256_t v12;
    struct s_142700310_34 *v14;
    struct s_142700310_35 *v17;

    v1 = (struct class_14623d690 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xd4_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xd0_32;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_14623d690_vtbl *)((void *)&g_1462b2900));
    v12 = *(v256_u *)(((char *)((void *)this)) + 172);
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)(((char *)((void *)v1)) + 172) = v12;
    v1->f0x10_32 = 634;
    v1->vt = ((struct class_14623d690_vtbl *)((void *)&g_14623d690));
    v1->f0xd0_32 = 0x1ffff;
    if (v8 == 0) {
        v13 = 0x1ffff;
    } else {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = (uint32_t)((v8 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    v1->f0xd0_32 = v13;
    v1->f0xd4_32 = 0x1ffff;
    if (v3 == 0) {
        v16 = 0x1ffff;
    } else {
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v18 = (uint32_t)((v3 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    v1->f0xd4_32 = v16;
    return v1;
}

int8_t class_14623d690::vf2(struct s_1427004a0_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32 || ((this->f0xa0_32 != a2->f0xa0_32 || this->f0xa4_32 != a2->f0xa4_32 || this->f0xa8_32 != a2->f0xa8_32 || this->f0xac_32 != a2->f0xac_32) && this->f0xb0_8 != a2->f0xb0_8) || this->f0xb4_32 != a2->f0xb4_32 || this->f0xb8_32 != a2->f0xb8_32 || this->f0xbc_32 != a2->f0xbc_32 || this->f0xc0_32 != a2->f0xc0_32 || this->f0xc4_32 != a2->f0xc4_32) {
        return 0;
    }
    return this->f0xc8_32 == a2->f0xc8_32;
}

int32_t class_14623d690::vf7(void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v10, v11, v15;
    struct s_142700550_32 *v2;
    void *v5, *v6, *v7, *v12, *v13, *v14;
    struct s_142700550_33 *v9;
    v256_t v16;

    v1 = this->f0xd0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                v7 = ((char *)((void *)this)) + 160;
                sub_1402a6520(((struct s_1400016d0_33 *)(v6)), ((struct s_14007c4d0_32 *)(v7)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    v8 = this->f0xd4_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                v14 = ((char *)((void *)this)) + 180;
                sub_1402a6520(((struct s_1400016d0_33 *)(v13)), ((struct s_14007c4d0_32 *)(v14)), 2);
                a3 = (uint32_t)a3;
            }
        }
    }
    if (a2 == NULL) {
        v15 = 1;
    } else if ((uint32_t)a3 != 44) {
        v15 = 2;
    } else {
        v16 = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)(a2)) + 12) = *(v256_u *)(((char *)((void *)this)) + 172);
        *(v256_u *)a2 = v16;
        v15 = 0;
    }
    return v15;
}

uint64_t class_14623d690::vf57()
{
    uint32_t v1, v3, v4;
    struct s_142700690_32 *v2;

    v1 = this->f0xd0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

uint64_t class_14623d690::vf61()
{
    uint32_t v1, v3, v4;
    struct s_1427006e0_32 *v2;

    v1 = this->f0xd4_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

struct class_1462b2900 *class_1462b2900::vf1()
{
    struct class_1462b2900 *v1;
    v256_t v2;

    v1 = (struct class_1462b2900 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b2900_vtbl *)((void *)&g_1462b2900));
        v2 = *(v256_u *)(((char *)((void *)this)) + 172);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 172) = v2;
        v1->f0x10_32 = 634;
    }
    return v1;
}
