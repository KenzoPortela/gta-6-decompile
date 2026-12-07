#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d245a0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141d245a0(struct s_141d245a0_0 *a1)
{
    struct class_14633ab50 *v1;
    bool v2;
    struct class_14633d7c0 *v3, *v6;
    uint32_t v4, v5;

    if (a1->f0x50_64 != 0) {
        return;
    }
    v1 = (struct class_14633ab50 *)sub_1401379f0(96);
    v2 = v1 == NULL;
    if (!v2) {
        ((struct class_14633ab50 *)(v1))->ctor();
    }
    v3 = (struct class_14633d7c0 *)a1->f0x58_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    a1->f0x50_64 = (uint64_t)v1;
    if (!v2) {
        v6 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v6 != NULL) {
            v6->f0x8_64 = 0x100000001;
            v6->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v6->f0x10_64 = (uint64_t)v1;
            a1->f0x58_64 = (uint64_t)v6;
            return;
        }
    }
    v6 = NULL;
    a1->f0x58_64 = (uint64_t)v6;
    return;
}
