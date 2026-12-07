#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0e060.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"

void sub_145e0e060(void)
{
    struct class_1465e96e0 *v1;
    struct class_1465e96e0 *v2;
    uint32_t v3, v4;

    v1 = (struct class_1465e96e0 *)sub_144f97130(48);
    if (v1 == NULL) {
        v2 = ((struct class_1465e96e0 *)(*(ptr_u *)&g_149aafbe0));
        if (v2 == NULL) {
            return;
        }
    } else {
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
        v2 = ((struct class_1465e96e0 *)(*(ptr_u *)&g_149aafbe0));
        v1->vt = ((struct class_1465e96e0_vtbl *)((void *)&g_1465e96e0));
        v1->f0x28_32 = 0;
        if ((void *)v2 == v1) {
            return;
        }
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        if (v2 == NULL) {
            *(ptr_u *)&g_149aafbe0 = v1;
            return;
        }
    }
    v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    if (v4 != 1) {
        *(ptr_u *)&g_149aafbe0 = v1;
        return;
    }
    v2->vt->vf0_deleting_dtor(v2, 1);
    *(ptr_u *)&g_149aafbe0 = v1;
    return;
}
