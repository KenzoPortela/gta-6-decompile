#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b55ff0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7980.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144604920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7aa0 *class_146645930::vf2()
{
    struct class_1465b7aa0 *v1;

    v1 = (struct class_1465b7aa0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1465b7aa0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7aa0 *class_1465b7aa0::ctor(struct class_146645930 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465b7aa0_vtbl *)((void *)&g_1465b7aa0));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)v1 = 0;
    this->f0x20_32 = 0;
    this->f0x24_8 = this->f0x24_8 & 0xe0;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), a2->f0x18_64, 0, 1);
    return this;
}
