#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/scene/scene_1407427e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b86b0 *class_146646680::vf2()
{
    struct class_1465b86b0 *v1;

    v1 = (struct class_1465b86b0 *)sub_144f97130(88);
    if (v1 != NULL) {
        ((struct class_1465b86b0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b86b0 *class_1465b86b0::ctor(struct class_146646680 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_1465b86b0_vtbl *)((void *)&g_1465b86b0));
    return this;
}

struct class_1465b86b0 *class_1465b86b0::ctor_2(struct class_146646680 *a2)
{
    void *v1, *v2, *v4, *v5, *v8, *v9, *v10;
    uint16_t v3, v13, v17;
    uint64_t v6, v12, v16;
    struct s_140742230_32 *v7;
    uint32_t v11;
    struct s_140c71100_0 *v14;
    struct s_140c71100_0 *v15;
    uint64_t local_60;
    uint8_t local_58[16];

    this->vt = ((struct class_1465b86b0_vtbl *)((void *)&g_1465b86b0));
    this->f0x8_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 16;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)this)) + 48;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x50_8 = 0;
    this->f0x52_8 = this->f0x52_8 & 0xc0;
    v3 = a2->f0x48_16;
    if (v3 != 0) {
        v4 = ((char *)((void *)this)) + 81;
        v5 = (void *)a2->f0x40_64;
        v6 = (uint64_t)((uint32_t)v3 << 5) * 5;
        do {
            v7 = (struct s_140742230_32 *)VCALL(v5, 2)(v5, v4);
            local_60 = v7->f0x98_64;
            sub_1407427e0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_58)), &local_60);
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v7;
            v5 = ((char *)(v5)) + 160;
            v6 = v6 - 160;
        } while (v6 != 0);
    }
    v8 = (void *)a2->f0x28_64;
    if (v8 != NULL) {
        this->f0x20_64 = VCALL(v8, 2)(v8, ((char *)((void *)this)) + 81);
    }
    v9 = (void *)a2->f0x30_64;
    v10 = ((char *)((void *)this)) + 64;
    if (v9 != NULL) {
        this->f0x28_64 = VCALL(v9, 2)(v9, ((char *)((void *)this)) + 81);
    }
    v11 = (uint32_t)*(uint8_t *)(this->f0x8_64 + 24) + 3;
    v12 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    v13 = atomic_add16(v12, 1);
    v14 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v14, ((struct s_14030c430_0 *)(v2)), *(uint64_u *)(this->f0x8_64 + 32), 0, v11);
    v15 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v15, ((struct s_14030c430_0 *)(v10)), *(uint64_u *)(this->f0x8_64 + 56), ((char *)((void *)this)) + 81, v11);
    v16 = ((uint64_t)(((char *)(sub_1454a7930())) + 132));
    if (*(uint16_u *)v16 != 0) {
        v17 = atomic_add16(v16, 0xffff);
    }
    return this;
}
