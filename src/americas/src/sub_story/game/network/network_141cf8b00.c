#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141cf8b00.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141cf8b00(struct s_141cf8b00_0 *a1, struct class_14633ab50 *a2)
{
    struct class_14633d7c0 *v1, *v4;
    uint32_t v2, v3;

    v1 = (struct class_14633d7c0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v4 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v4 != NULL) {
            v4->f0x8_64 = 0x100000001;
            v4->vt = (void *)&g_14633d7c0;
            v4->f0x10_64 = (uint64_t)a2;
            a1->f0x8_64 = (uint64_t)v4;
            return;
        }
    }
    v4 = NULL;
    a1->f0x8_64 = (uint64_t)v4;
    return;
}
