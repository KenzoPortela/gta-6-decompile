#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c5560.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/script/script_140888be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"

struct class_1466a5770 *class_146542e70__vf4(uint64_t a1, uint64_t a2)
{
    struct s_1414c5560_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a5770 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466a5770 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a5770 *)(v10))->ctor(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1466a5770 *class_1466a5770::ctor(uint64_t a2)
{
    struct class_1466a5770 *self = this;
    struct s_1414c5600_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    ((struct class_14647b600 *)((struct class_14647b600 *)self))->ctor(((void *)(a2)));
    self->vt = ((struct class_1466a5770_vtbl *)((void *)&g_1466a5770));
    *(uint64_u *)(((char *)((void *)self)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 40) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 64) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 72) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 88) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 112) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 120) = 0x3f8000003f800000;
    self->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xb8_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0, 0, 0, 0);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef08));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return self;
    }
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
            sub_1414c5720(v10);
            self->f0xb8_64 = (uint64_t)v10;
            return self;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *sub_1414c5720(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 132) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 164) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 196) = v256(0, 0, 0, 0);
    return a1;
}
