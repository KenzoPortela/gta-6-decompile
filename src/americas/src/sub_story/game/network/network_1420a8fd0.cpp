#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a8fd0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3dc0.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void class_14658fcd0::vf1(struct class_146568df0 *a2)
{
    struct class_14658fcd0 *self = this;
    uint64_t v1, v2, v6, v12, v13;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v14;
    bool v11;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_144e73670();
    if (v1 == self->f0x30_64) {
        VCALL(a2, 1)(a2); return;
    }
    v2 = sub_144f97130(8);
    sub_14503e5b0(a2);
    v3 = self->f0x10_32;
    *(ptr_u *)v2 = a2;
    if (self->f0x18_32 - self->f0x14_32 >= v3) {
        return;
    }
    v4 = v3;
    do {
        v5 = v4 - 1;
        v6 = self->f0x18_32;
        for (;;) {
            v7 = *(uint32_u *)(self->f0x20_64 + ((uint64_t)((uint32_t)v6 & v5) << 2));
            if (v7 != (uint32_t)v6) {
                v8 = self->f0x18_32;
                if (v7 < (uint32_t)v6) break;
                v6 = v8;
            } else {
                v9 = v6 + 1;
                v10 = atomic_cas32((uint64_t)&self->f0x18_32, (uint32_t)v6, v9);
                v11 = (uint32_t)v6 == v10;
                v12 = v11 ? v6 : (uint64_t)v10;
                if ((uint32_t)v6 == v10) {
                    v13 = (uint32_t)v12 & v5;
                    *(uint64_u *)(self->f0x28_64 + (v13 << 3)) = v2;
                    *(uint32_u *)(self->f0x20_64 + (v13 << 2)) = v9;
                    return;
                }
                v6 = v12;
            }
        }
        v14 = self->f0x10_32;
        v4 = v14;
    } while (v8 - self->f0x14_32 < v4);
    return;
}
