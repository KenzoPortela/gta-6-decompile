#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d13750.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b810.h"

int32_t sub_144d13750(struct s_144d13750_0 *a1, struct s_144d13750_1 *a2, uint32_t a3, void *a4)
{
    void *v1, *v6, *v7, *v8;
    uint64_t v2, v3, v4, v5, v9;
    uint32_t v10, v11, v12;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = (void *)a1 + 64;
    v2 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 560);
    sub_141848cd0(v1, &local_39);
    if (local_39 != 0) {
        v3 = a3;
        sub_144d0e4d0(v1, &local_3a, a3, a4, v2);
        if (local_3a == 1) {
            sub_145f3b810((void *)a1 + 88, a1->f0x70_64, a1->f0x60_64 + v3);
            v4 = a1->f0x60_64;
            v5 = v4 - v3;
            if (v4 != v3) {
                v6 = (void *)a1->f0x58_64;
                memmove(v6 + (v3 << 2), v6, v5 << 2);
            }
            if (a3 != 0) {
                v7 = (void *)a1->f0x58_64;
                if (v7 != NULL) {
                    memset(v7, 0, v3 << 2);
                }
                v8 = a4 + 16;
                v9 = 0;
                do {
                    *(uint32_u *)(v7 + (v9 << 2)) = *(uint32_u *)v8;
                    v9 = v9 + 1;
                    v8 = v8 + 32;
                } while (v3 != v9);
            }
        }
    }
    v10 = a2->f0x0_32;
    v11 = a1->f0x60_64;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(a2);
        } else {
            sub_145282af0(a2);
        }
    }
    v12 = (a2->f0x0_32 & 0xffffffe0) | 3;
    a2->f0x0_32 = v12;
    a2->f0x10_32 = v11;
    return v12;
}
