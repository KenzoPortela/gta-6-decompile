#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143ad6610.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192bd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146527990 *class_146527990::ctor(struct s_140792d60_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146527990_vtbl *)((void *)&g_146527990));
    sub_14192bd50(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 256)));
    this->f0x1e0_64 = 0xbf800000bf800000;
    this->f0x1e8_32 = 0;
    this->f0x1ec_32 = a3;
    this->f0x1f0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 528) = v256(0, 0, 0, 0);
    this->f0x230_32 = 0x40000000;
    this->f0x238_64 = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)this)) + 560)), 2.0f);
    this->f0x234_32 = 0x3f000000;
    this->f0x240_32 = 0;
    this->f0x244_16 = 0xffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 584)))->ctor_5();
    sub_144ff6bf0(((struct s_1400854e0_0 *)(((char *)((void *)this)) + 728)));
    v1 = ((char *)((void *)this)) + 816;
    *(uint128_t *)(((char *)((void *)this)) + 768) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 777) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    v2 = ((char *)((void *)this)) + 928;
    *(uint128_t *)v2 = 0;
    sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x19d;
    if ((*(uint8_t *)&g_14a955043 & 0x20) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955040, 0x20000000);
    }
    if ((*(uint8_t *)&g_14a9550c3 & 0x20) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c0, 0x20000000);
    }
    return this;
}
