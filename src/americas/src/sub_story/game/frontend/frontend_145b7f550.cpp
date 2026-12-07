#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f550.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427ea520.h"
#include "americas/src/sub_story/game/control/control_1427ea550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145986130.h"

struct class_1462ecb40 *sub_145b7f550(void)
{
    struct class_1462ecb40 *v1;

    v1 = (struct class_1462ecb40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(728, 8);
    if (v1 != NULL) {
        ((struct class_1462ecb40 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ecb40 *class_1462ecb40::ctor()
{
    uint32_t local_c;

    ((struct class_1462ece30 *)((struct class_1462ece30 *)this))->ctor();
    this->vt = ((struct class_1462ecb40_vtbl *)((void *)&g_1462ecb40));
    local_c = 0xa7be6a41;
    ((struct class_1462f4000 *)((struct class_1462f4000 *)((uint64_t)this + 80)))->ctor(&local_c);
    this->f0x2d0_16 = 0;
    return this;
}

struct class_1462f4000 *class_1462f4000::ctor(void *a2)
{
    void *v1;
    struct class_1461ab350 *v2;
    struct class_146625660 *v3;
    uint32_t v4, v5, v6;
    uint32_t local_1c;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1462f4000_vtbl *)((void *)&g_1462f4000));
    memset(v1, 0, 616);
    ((struct class_146315ad0 *)((struct class_146315ad0 *)v1))->ctor();
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 312)))->ctor();
    v2 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v2 == NULL) {
        this->f0x270_64 = 0;
    } else {
        local_1c = *(uint32_u *)a2;
        ((struct class_1461ab350 *)(v2))->ctor(&local_1c);
        this->f0x270_64 = (uint64_t)&v2->f0x8_64;
        v3 = (struct class_146625660 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x8_64 = 0x100000001;
            v3->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v3->f0x10_64 = (uint64_t)&v2->f0x8_64;
            this->f0x278_64 = (uint64_t)v3;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            v5 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v5 != 1) {
                return this;
            }
            VCALL(&v2->f0x8_64, 0)(((char *)((void *)v2)) + 8, 1);
            v3->f0x10_64 = 0;
            v6 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v6 != 1) {
                return this;
            }
            v3->vt->vf2(v3);
            return this;
        }
    }
    this->f0x278_64 = 0;
    return this;
}
