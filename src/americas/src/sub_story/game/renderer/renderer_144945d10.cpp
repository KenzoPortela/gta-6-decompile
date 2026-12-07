#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144945d10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146698240 *sub_144945d10(void)
{
    struct class_146698240 *v1;

    v1 = (struct class_146698240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146698240 *)(v1))->ctor();
    }
    return v1;
}

void sub_144945d40(uint64_t a1, struct class_146698240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146698240 *)(a2))->ctor(); return;
}

struct class_146698240 *class_146698240::ctor()
{
    this->vt = ((struct class_146698240_vtbl *)((void *)&g_146698240));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), 0, 0);
    return this;
}

struct class_146698240 *class_146698240::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_146698360 *class_146698240::vf2()
{
    struct class_146698360 *v1;

    v1 = (struct class_146698360 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_146698360 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_146698240__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db6b80));
}

struct class_146698360 *class_146698360::ctor(struct class_146698240 *a2)
{
    struct class_146698360 *self = this;
    uint16_t v1;
    void *v2, *v3, *v11, *v15, *v21, *v26;
    struct s_144945e10_32 *v4;
    uint32_t v5, v6, v9, v14, v16, v22;
    int32_t v7;
    uint64_t v8, v10, v17, v18, v24, v25;
    struct s_144945e10_33 *v12, *v13;
    struct s_144945e10_34 *v19, *v20;
    struct s_144945e10_35 *v23;

    self->vt = ((struct class_146698360_vtbl *)((void *)&g_146698360));
    self->f0x27_8 = 0;
    *(uint128_u *)&self->f0x10_64 = 0;
    self->f0x20_32 = 0;
    self->f0x8_64 = (uint64_t)a2;
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return self;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    do {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
        v5 = self->f0x18_32;
        if (v5 != 0) {
            v6 = v5;
        } else {
            v7 = (uint32_t)sub_1400f6200(10);
            self->f0x18_32 = v7;
            self->f0x10_64 = sub_144f97130(v7 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v7 << 3);
            if (v7 != 0) {
                v8 = 0;
                do {
                    *(uint64_u *)(self->f0x10_64 + (v8 << 3)) = 0;
                    v8 = v8 + 1;
                } while ((uint32_t)v7 != v8);
            }
            self->f0x27_8 = 1;
            v6 = v7;
        }
        v9 = v4->f0x8_32;
        v10 = v9 % v6;
        v11 = (void *)self->f0x10_64;
        v12 = ((struct s_144945e10_33 *)(*(ptr_u *)(((char *)(v11)) + (v10 << 3))));
        v13 = v12;
        while (v13 != NULL) {
            if (v9 == v13->f0x0_32) goto L_b24;
            v13 = (struct s_144945e10_33 *)v13->f0x10_64;
        }
        v14 = self->f0x20_32 + 1;
        self->f0x20_32 = v14;
        if (v14 != v6 || self->f0x27_8 == 0) {
            v15 = v11;
        } else {
            v16 = (uint32_t)sub_1400f6200(v6);
            v17 = (uint64_t)v16 << 3;
            v15 = (void *)sub_144f97130((int32_t)v16 < 0 ? 0xffffffffffffffff : v17);
            memset(v15, 0, v17);
            v18 = 0;
            do {
                v19 = ((struct s_144945e10_34 *)(*(ptr_u *)(((char *)(v11)) + (v18 << 3))));
                while (v19 != NULL) {
                    v20 = (struct s_144945e10_34 *)v19->f0x10_64;
                    v21 = ((char *)(v15)) + ((uint64_t)(v19->f0x0_32 % v16) << 3);
                    v19->f0x10_64 = *(uint64_u *)v21;
                    *(ptr_u *)v21 = v19;
                    v19 = v20;
                }
                v18 = v18 + 1;
            } while (v18 != v6);
            self->f0x18_32 = v16;
            if (v11 == NULL) {
                v22 = v16;
            } else {
                sub_144d9c130(((uint64_t)(v11)));
                v22 = self->f0x18_32;
            }
            v10 = v4->f0x8_32 % v22;
            self->f0x10_64 = (uint64_t)v15;
            v12 = ((struct s_144945e10_33 *)(*(ptr_u *)(((char *)(v15)) + (v10 << 3))));
        }
        v23 = (struct s_144945e10_35 *)sub_144f97130(24);
        if (v23 != NULL) {
            v23->f0x0_32 = v4->f0x8_32;
            v23->f0x8_64 = 0;
            v23->f0x10_64 = (uint64_t)v12;
        }
        v24 = v10 << 3;
        *(ptr_u *)(((char *)(v15)) + v24) = v23;
        v13 = ((struct s_144945e10_33 *)(*(ptr_u *)(self->f0x10_64 + v24)));
    L_b24:
        v25 = VCALL(v4, 1)(v4);
        v26 = (void *)v13->f0x8_64;
        if (v26 != NULL) {
            VCALL(v26, 0)(v26, 1);
        }
        v2 = ((char *)(v2)) + 8;
        v13->f0x8_64 = v25;
    } while (v2 != v3);
    return self;
}

struct class_146698360 *class_146698360::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    struct s_144946030_32 *v4, *v6;
    void *v5;

    this->vt = ((struct class_146698360_vtbl *)((void *)&g_146698360));
    v1 = this->f0x18_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144946030_32 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b7;
            do {
                v5 = (void *)v4->f0x8_64;
                v6 = (struct s_144946030_32 *)v4->f0x10_64;
                if (v5 != NULL) {
                    VCALL(v5, 0)(v5, 1);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v6;
            } while (v4 != NULL);
            v3 = this->f0x18_32;
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = this->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10_64 = 0;
    this->f0x20_32 = 0;
    this->f0x18_32 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void *class_146698360::vf1(void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_1449460e0_32 *v2;
    void *v3;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = ((struct s_1449460e0_32 *)(*(ptr_u *)(this->f0x10_64 + ((uint64_t)(a4 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_1449460e0_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_32 == a4) {
            v3 = (void *)v2->f0x8_64;
            VCALL(v3, 3)(v3, a2, v1);
            return a2;
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

void class_146698360::vf2(uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_144946140_32 *v2;
    void *v3;
    uint128_t local_18;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_144946140_32 *)(*(ptr_u *)(this->f0x10_64 + ((uint64_t)(a3 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_144946140_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_32 == a3) {
            local_18 = *(uint128_t *)a4;
            v3 = (void *)v2->f0x8_64;
            VCALL(v3, 2)(v3, &local_18);
            break;
        }
    }
    return;
}

void class_146698240::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146698240_vtbl *)((void *)&g_146698240));
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    if (this->f0x12_16 != 0) {
        v5 = this->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
