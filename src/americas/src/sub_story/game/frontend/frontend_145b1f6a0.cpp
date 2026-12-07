#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f6a0.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/network/network_1427ed0c0.h"
#include "americas/src/sub_story/game/network/network_1427ed0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145986130.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f800.h"

struct class_1462ec3c0 *sub_145b1f6a0(void)
{
    struct class_1462ec3c0 *v1;

    v1 = (struct class_1462ec3c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1462ec3c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ec3c0 *class_1462ec3c0::ctor()
{
    uint32_t local_c;

    ((struct class_1462ece30 *)((struct class_1462ece30 *)this))->ctor();
    this->vt = ((struct class_1462ec3c0_vtbl *)((void *)&g_1462ec3c0));
    local_c = 0xf4884f74;
    ((struct class_1462f3cf0 *)((struct class_1462f3cf0 *)((uint64_t)this + 80)))->ctor(&local_c);
    this->f0x78_64 = 0;
    this->f0x7f_32 = 0;
    return this;
}

struct class_1462f3cf0 *class_1462f3cf0::ctor(void *a2)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4, v5;
    uint32_t local_1c;

    this->vt = ((struct class_1462f3cf0_vtbl *)((void *)&g_1462f3cf0));
    sub_145b1f800(((struct s_145b1f800_0 *)(((char *)((void *)this)) + 8)));
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        this->f0x18_64 = 0;
    } else {
        local_1c = *(uint32_u *)a2;
        ((struct class_1461ab350 *)(v1))->ctor(&local_1c);
        this->f0x18_64 = (uint64_t)&v1->f0x8_64;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            this->f0x20_64 = (uint64_t)v2;
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v4 != 1) {
                return this;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 != 1) {
                return this;
            }
            v2->vt->vf2(v2);
            return this;
        }
    }
    this->f0x20_64 = 0;
    return this;
}
