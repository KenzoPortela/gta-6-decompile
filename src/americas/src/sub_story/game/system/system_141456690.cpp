#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141456690.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141456690(struct s_141456690_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5, *v6, *v7, *v8, *v11, *v12, *v13, *v20;
    uint64_t v2, v3, v4, v9, v10, v16, v18, v21, v22;
    v256_t v14, v15;
    struct class_14651c7c0 *v17;
    uint16_t v19;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(16, (v2 << 4) + (v2 << 7));
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = ((char *)(v1)) + 24;
        v6 = (void *)(v3 + 64);
        v7 = (void *)(v3 + 8);
        local_68 = (uint64_t)v5;
        v8 = ((char *)(v1)) + 8;
        local_80 = (uint64_t)v6;
        local_78 = (uint64_t)v7;
        local_70 = (uint64_t)v8;
        v9 = (v4 << 4) + (v4 << 7);
        local_60 = v9;
        v10 = 0;
        for (;;) {
            if (v3 + v10 != 0) {
                v11 = ((char *)(v6)) + v10;
                v12 = ((char *)(v11)) - 64;
                *(ptr_u *)v12 = (void *)&g_14668a2f0;
                *(uint128_u *)(((char *)(v11)) - 56) = 0;
                sub_1403e1ac0(((struct s_140003fc0_0 *)(((char *)(v7)) + v10)), ((struct s_1400095e0_32 *)(((char *)(v8)) + v10)));
                v13 = ((char *)(v5)) + v10;
                *(uint32_u *)(((char *)(v11)) - 8) = *(uint32_u *)(((char *)(v13)) + 32);
                *(v256_u *)(((char *)(v11)) - 40) = *(v256_u *)v13;
                *(ptr_u *)v12 = (void *)&g_14651c7c0;
                v14 = *(v256_u *)(((char *)(v13)) + 40);
                v15 = *(v256_u *)(((char *)(v13)) + 87);
                *(v256_u *)(((char *)(v11)) + 32) = *(v256_u *)(((char *)(v13)) + 72);
                *(v256_u *)v11 = v14;
                *(v256_u *)(((char *)(v11)) + 47) = v15;
            }
            v10 = v10 + 144;
            if (v9 == v10) break;
        }
    }
    if (a3 != a2) {
        v16 = (v4 << 4) + (v4 << 7);
        v17 = (struct class_14651c7c0 *)(v3 + v16);
        v18 = (v2 << 4) + (v2 << 7) - v16;
        do {
            if (v17 != NULL) {
                ((struct class_14651c7c0 *)(v17))->ctor();
            }
            v17 = ((struct class_14651c7c0 *)(((char *)((void *)v17)) + 144));
            v18 = v18 - 144;
        } while (v18 != 0);
    }
    v19 = a1->f0xa_16;
    if (v19 != 0) {
        v20 = v1;
        v21 = (uint64_t)((uint32_t)v19 << 4) * 9;
        for (;;) {
            VCALL(v20, 0)(v20, 0);
            v20 = ((char *)(v20)) + 144;
            v22 = v21 - 144;
            if (v21 == 144) break;
            v21 = v22;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

struct class_14651c7c0 *class_14651c7c0::ctor()
{
    ((struct class_14668a2f0 *)((struct class_14668a2f0 *)this))->ctor();
    this->vt = ((struct class_14651c7c0_vtbl *)((void *)&g_14651c7c0));
    this->f0x20_32 = 1;
    this->f0x5c_64 = 0xffffffffffffffff;
    this->f0x40_64 = 1;
    this->f0x50_64 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x88_32 = 0;
    return this;
}

struct class_14668a2f0 *class_14668a2f0::ctor()
{
    this->vt = ((struct class_14668a2f0_vtbl *)((void *)&g_14668a2f0));
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    sub_1403c24c0(this, 0.1f);
    sub_141456940(this, 0.5f);
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0x4040000000000000;
    this->sub_141456950();
    return this;
}

void sub_141456940(struct s_141456940_0 *a1, float a2)
{
    a1->f0x24_32 = as_u32(a2);
    return;
}

void class_14668a2f0::sub_141456950()
{
    this->f0x18_64 = (uint64_t)"default";
    return;
}
