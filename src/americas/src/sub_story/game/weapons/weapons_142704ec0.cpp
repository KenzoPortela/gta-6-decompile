#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142704ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/physics/physics_143b426a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146247b30 *class_146247b30::ctor(struct class_14652a400 *a2, struct s_14007c4d0_32 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct class_146247b30 *self = this;
    uint32_t v1, v2, v3, v5, v7;
    uint64_t v4;
    struct s_142704ec0_32 *v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    self->f0xbc_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 228) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 260) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 292) = v256(0, 0, 0, 0);
    *(uint128_u *)&self->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 344) = v256(0, 0, 0, 0);
    self->f0x10_32 = 429;
    self->vt = ((struct class_146247b30_vtbl *)((void *)&g_146247b30));
    self->f0x178_64 = 8;
    self->f0x1c0_32 = 0x1ffff;
    if (v4 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    self->f0x1c0_32 = v5;
    self->f0xa0_32 = a3->f0x0_32;
    self->f0xa4_32 = a3->f0x4_32;
    self->f0xa8_32 = a3->f0x8_32;
    self->f0xac_32 = a3->f0xc_32;
    self->f0xb0_32 = a4;
    self->f0xb4_32 = v1;
    self->f0xb8_32 = v2;
    self->f0xbc_32 = v3;
    if (a2 != NULL) {
        sub_143b426a0(a2, ((struct s_140005030_32 *)(((char *)((void *)self)) + 376)));
    }
    return self;
}

struct class_146247b30 *class_146247b30::deleting_dtor(uint32_t a2)
{
    struct s_142705020_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v5, v7;
    uint8_t v4;
    bool v8;

    this->f0x178_64 = 8;
    ((struct class_146209880 *)((struct class_146209880 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    v4 = atomic_and8(v3, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v5;
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v2) + 0x100000000);
        v8 = v5 == v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146247b30 *class_146247b30::vf1()
{
    struct class_146247b30 *v1;
    void *v2, *v7, *v13, *v16, *v17, *v18;
    int32_t v3;
    uint64_t v4, v5, v6, v9, v14;
    uint32_t v8, v11, v12, v15, v21;
    struct s_1427050e0_32 *v10;
    uint8_t v19;
    struct s_1427050e0_33 *v20;

    v1 = (struct class_146247b30 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 160;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146247b30_vtbl *)((void *)&g_1462b3650));
    memcpy(((char *)((void *)v1)) + 160, v2, 216);
    v1->f0x10_32 = 429;
    v1->vt = ((struct class_146247b30_vtbl *)((void *)&g_146247b30));
    v1->f0x178_64 = 8;
    v1->f0x1c0_32 = 0x1ffff;
    v1->f0x1c0_32 = this->f0x1c0_32;
    v3 = this->f0x17c_32;
    if (v3 < 1) {
        return v1;
    }
    v4 = (int64_t)v3 << 3;
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((char *)((void *)this)) + v5;
        v8 = *(uint32_u *)(((char *)(v7)) + 384);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b9;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_b9;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b9;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b9;
        v13 = (void *)v10->f0x0_64;
        if (v13 != NULL) {
            v14 = (uint32_t)v9 * v10->f0x8_32;
            v15 = v6 + 1;
            v1->f0x17c_32 = v15;
            v16 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v6 << 3);
            v17 = ((char *)(v16)) + 384;
            *(uint64_u *)v17 = 0x1ffff;
            v18 = ((char *)(v13)) + v14;
            v19 = *(uint8_t *)(((char *)(v18)) + 48);
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
            v21 = (uint32_t)(((uint64_t)v18 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            *(uint32_u *)v17 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)(((char *)(v16)) + 388) = *(uint32_u *)(((char *)(v7)) + 388);
            v6 = v15;
        }
    continue_b9:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v1;
}

int8_t class_1462b3650::vf2(struct s_140003340_34 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x10_32 != this->f0x10_32) {
        v1 = 0;
    } else {
        v2 = memcmp(((char *)((void *)a2)) + 160, ((char *)((void *)this)) + 160, 216);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

int32_t class_146247b30::vf7(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v7, v10, v11, v18, v20, v21, v24;
    uint64_t v2, v4, v8, v13, v14, v15, v16;
    void *v3, *v6, *v12, *v17, *v22, *v23;
    int32_t v5;
    struct s_1427052d0_32 *v9;
    struct s_1427052d0_33 *v19;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = this->f0x17c_32;
    local_7c = a3;
    *(uint64_u *)&local_78[24] = a2;
    this->f0xc0_8 = v1;
    this->f0x144_8 = v1;
    if ((uint8_t)v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = ((char *)((void *)this)) + 196;
        v4 = 0;
        v5 = 0;
        do {
            v6 = ((char *)((void *)this)) + v4;
            v7 = *(uint32_u *)(((char *)(v6)) + 384);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b9;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b9;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) goto continue_b9;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b9;
            v13 = (uint32_t)v8 * v9->f0x8_32;
            *(uint128_t *)local_78 = 0;
            sub_141fbbac0(((struct s_1400016d0_33 *)(((char *)(v12)) + v13)), ((struct s_140007b80_0 *)(local_78)), 2);
            v14 = *(uint64_u *)local_78;
            v15 = v5;
            v16 = *(uint64_u *)&local_78[8];
            v17 = ((char *)(v3)) + (v15 << 4);
            *(uint32_u *)v17 = v14;
            *(uint32_u *)(((char *)(v17)) + 4) = (uint32_t)(v14 >> 32);
            *(uint32_u *)(((char *)(v17)) + 8) = v16;
            *(uint32_u *)(((char *)(v17)) + 12) = (uint32_t)(v16 >> 32);
            *(uint32_u *)(((char *)((void *)this)) + (v15 << 2) + 328) = *(uint32_u *)(((char *)(v6)) + 388);
            if (v5 > 6) break;
            v5 = v5 + 1;
        continue_b9:
            v4 = v4 + 8;
        } while (v2 != v4);
    }
    v18 = this->f0x1c0_32;
    if (v18 != 0x1ffff) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v19->f0x30_32) == 0 && (v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
            v22 = (void *)v19->f0x0_64;
            if (v22 != NULL) {
                sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v22)) + v20 * v19->f0x8_32)), ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 360)), 2);
            }
        }
    }
    v23 = *(ptr_u *)&local_78[24];
    if (v23 == NULL) {
        v24 = 1;
    } else if (local_7c != 216) {
        v24 = 2;
    } else {
        memcpy(v23, ((char *)((void *)this)) + 160, 216);
        v24 = 0;
    }
    return v24;
}

struct class_1462b3650 *class_1462b3650::vf1()
{
    struct class_1462b3650 *v1;
    void *v2;

    v1 = (struct class_1462b3650 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = ((char *)((void *)this)) + 160;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b3650_vtbl *)((void *)&g_1462b3650));
        memcpy(((char *)((void *)v1)) + 160, v2, 216);
        v1->f0x10_32 = 429;
    }
    return v1;
}
