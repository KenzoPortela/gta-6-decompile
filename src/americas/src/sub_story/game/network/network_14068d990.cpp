#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14068d990.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

struct class_146500c90 *sub_14068d990(struct s_14068d9d0_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146500c90 *v1;

    v1 = (struct class_146500c90 *)sub_144f97130(120);
    if (v1 != NULL) {
        ((struct class_146500c90 *)(v1))->ctor(a1, a4);
    }
    return v1;
}

struct class_146500c90 *class_146500c90::ctor(struct s_14068d9d0_1 *a2, uint64_t a3)
{
    void *v1;
    struct s_144e671e0_0 *v2;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(20, a3, 0);
    this->vt = ((struct class_146500c90_vtbl *)((void *)&g_146500c90));
    v1 = ((char *)((void *)this)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0;
    this->f0x64_64 = 256;
    v2 = (struct s_144e671e0_0 *)((void * (*)(FD_ANYARGS))sub_145248630)(*(uint32_u *)(a2->f0x20_64 + 92), 20);
    this->f0x70_64 = (uint64_t)v2;
    this->f0x54_32 = (uint32_t)sub_144e67170(((struct s_140461c60_34 *)(v2)));
    this->f0x58_32 = (uint32_t)sub_144e671e0(v2, ((struct class_1462e6510 *)(a2)));
    this->f0x50_f32 = 1.0f / *(float_u *)&g_146ba7c34;
    this->f0x30_32 = 0;
    *(uint128_u *)v1 = 0;
    return this;
}
