#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414face0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1461defa0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1414face0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab56588)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0800));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1461d77f0 *)((struct class_1461d77f0 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56588)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56588)));
    return (uint64_t)v10;
}

struct class_1461d77f0 *class_1461d77f0::ctor(uint64_t a2)
{
    uint8_t v1, v2;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d77f0_vtbl *)((void *)&g_1461d77f0));
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0xb4_16 = this->f0xb4_16 | 0x7ff;
    v1 = (this->f0xb6_8 & 0xe0) | 0xf;
    v2 = (this->f0xbe_8 & 0xe0) | 0xf;
    this->f0xb6_8 = v1;
    this->f0xb8_32 = 0;
    this->f0xbc_16 = this->f0xbc_16 | 0x7ff;
    this->f0xbe_8 = v2;
    this->f0xc0_64 = 0xffffffff00000000;
    this->f0x104_32 = 5;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->vf1((uint64_t)(v1), (uint64_t)(__noarg));
    return this;
}

int32_t class_1461d77f0::vf1(uint64_t x1, uint64_t x2)
{
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xcc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0xd4_32 = *(uint32_u *)(g_1475a0878 + ((uint64_t)*(uint8_t *)&g_1475a0884 << 2));
    this->f0xc8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 228) = v256(0, 0, 0, 0);
    this->f0x108_64 = 0;
    this->f0x10d_64 = 0;
    return 0;
}
