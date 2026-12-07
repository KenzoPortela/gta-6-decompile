#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9080.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/control/control_1409cad90.h"
#include "americas/src/sub_story/game/system/system_1429800f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

int32_t class_146306870::vf13(void *a2, struct s_141fb9080_2 *a3)
{
    struct class_146306870 *self = this;
    int32_t v1;
    struct s_141fb9080_32 *v2;
    uint64_t v3, v4, v8, v12, v13, v14, v16;
    uint32_t v5, v6, v9, v10;
    void *v7;
    bool v11;
    struct s_144e91330_0 *v15;

    if (self->f0x48_32 == 1) {
        v1 = a3->f0x8_32;
        if (v1 != 0) {
            v2 = (struct s_141fb9080_32 *)a3->f0x0_64;
            v3 = (int64_t)v1 * 176;
            do {
                if ((v2->f0x8a_16 & 0x2400) == 8192) {
                    sub_142980120(self, ((struct s_1429800f0_2 *)(v2)), ((struct s_140a6eb60_34 *)(*(uint64_u *)a2)));
                    v2->f0x8a_16 = ((uint32_t)v2->f0x8a_16 & 0xffffcfff) | 0x1000;
                }
                v2 = ((struct s_141fb9080_32 *)(((char *)((void *)v2)) + 176));
                v3 = v3 - 176;
            } while (v3 != 0);
        }
    }
    v4 = sub_145037ab0();
    v5 = self->f0x5c_32;
    v6 = (uint32_t)v4 + 1;
    if (v5 == v6) {
        v7 = NULL;
        v8 = v5;
    } else {
        v9 = v5;
        for (;;) {
            if (v9 == 0) {
                v10 = atomic_cas32((uint64_t)&self->f0x5c_32, 0, v6);
                v11 = v10 == 0;
                if (-v10 == 0) {
                    v7 = ((char *)((void *)self)) + 92;
                    v8 = v11 ? 0 : (uint64_t)v10;
                    break;
                }
            }
            pause();
            v9 = self->f0x5c_32;
        }
    }
    if (self->f0x10_16 != 0) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = v12 << 3;
            if (*(uint64_u *)(self->f0x28_64 + v14) != 0) goto continue_b8;
            if ((uint8_t)sub_144fc59d0(((struct s_140324ed0_0 *)(self->f0x38_64 + v13))) == 0) goto continue_b8;
            v15 = (struct s_144e91330_0 *)sub_1400bf810(*(uint64_u *)(self->f0x8_64 + v14), 0, 0);
            if (v15 != NULL) {
                v16 = ((uint64_t)(sub_144e91330(v15)));
                *(uint64_u *)(self->f0x28_64 + v14) = v16;
            }
        continue_b8:
            v8 = self->f0x10_16;
            v12 = v12 + 1;
            v13 = v13 + 16;
        } while (v12 < v8);
    }
    if (v7 != NULL) {
        *(uint32_u *)v7 = 0;
    }
    return v8;
}
