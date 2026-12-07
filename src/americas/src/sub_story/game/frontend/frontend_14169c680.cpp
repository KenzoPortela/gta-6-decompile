#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c680.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/physics/physics_140c12c50.h"
#include "americas/src/sub_story/game/network/network_141513d20.h"
#include "americas/src/sub_story/game/network/network_141513d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_14630f7a0 *class_14630f7a0::vf8()
{
    struct class_14630f7a0 *v1;

    v1 = (struct class_14630f7a0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14630f7a0 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14630f7a0 *class_14630f7a0::ctor_2(struct class_14630f7a0 *a2)
{
    ((struct class_14630fe20 *)((struct class_14630fe20 *)this))->ctor(a2->f0x10_64);
    this->vt = ((struct class_14630f7a0_vtbl *)((void *)&g_14630f7a0));
    this->f0x8_64 = (uint64_t)&g_14630f7f8;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    sub_14169c720(((struct s_140123730_33 *)(((char *)((void *)this)) + 24)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 24)));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    sub_14169c720(((struct s_140123730_33 *)(((char *)((void *)this)) + 40)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 40)));
    this->f0x38_8 = a2->f0x38_8;
    return this;
}

int32_t sub_14169c720(struct s_14169c720_0 *a1, struct s_14169c720_1 *a2)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v5, v6, v9;
    void *v7, *v8;
    uint64_t local_38;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return (uint64_t)v1;
        }
        v5 = (uint32_t)v2 << 4;
        sub_144fc9930(&local_38, 0);
        v4 = sub_144d9c140(4, v5);
        sub_144fd9d80(local_38);
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                sub_140c12c50(((struct s_140007b80_0 *)(v7)));
            }
            v6 = v6 + 16;
        } while (v5 != v6);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if ((uint16_t)v3 == 0) {
        return v3;
    }
    v8 = (void *)a2->f0x0_64;
    v3 = (uint32_t)(uint16_t)v3 << 4;
    v9 = 0;
    for (;;) {
        *(uint128_u *)(v4 + v9) = *(uint128_u *)(((char *)(v8)) + v9);
        v9 = v9 + 16;
        if (v3 == v9) {
            return v3;
        }
    }
}
