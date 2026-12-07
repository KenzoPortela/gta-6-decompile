#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145228fb0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145228fb0(struct s_145228fb0_0 *a1)
{
    void *v1, *v10;
    struct s_145228fb0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8, v12, v13;
    struct class_14633d7c0 *v11, *v14;

    v1 = (void *)a1->f0xa10_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v1))->ctor();
            v11 = (struct class_14633d7c0 *)a1->f0xa18_64;
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 == 1) {
                    v11->vt->vf1(v11);
                    v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                    if (v13 == 1) {
                        v11->vt->vf2(v11);
                    }
                }
            }
            a1->f0xa10_64 = (uint64_t)v1;
            if (v1 != NULL) {
                v14 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v14 != NULL) {
                    v14->f0x8_64 = 0x100000001;
                    v14->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v14->f0x10_64 = (uint64_t)v1;
                    a1->f0xa18_64 = (uint64_t)v14;
                    return v1;
                }
            }
            v14 = NULL;
            a1->f0xa18_64 = (uint64_t)v14;
            return v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
