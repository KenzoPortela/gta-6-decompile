#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f03fe0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/camera/camera_144ed39d0.h"

int8_t sub_145f03fe0(void *a1, struct s_145f03fe0_1 *a2)
{
    uint32_t v1;
    void *v2, *v8;
    uint64_t v3, v4, v6, v7;
    struct class_1465b08e0 *v5;

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = (uint64_t)v5->vt->vf4__purecall;
        if (__builtin_expect(!!(v6 != (uint64_t)class_1465b08e0__vf4), 0)) {
            if (__builtin_expect(!!(v6 != (uint64_t)sub_144ed3c10), 0)) {
                v7 = ((fn_t)v6)(v5);
            } else {
                v7 = sub_144ed3c10(v5);
            }
        } else {
            v7 = class_1465b08e0__vf4(v5);
        }
        if (__builtin_expect(!!((uint8_t)sub_144ed3c20(v7) != 0), 0)) {
            v8 = *(ptr_u *)a1;
            *(uint8_t *)v8 = 1;
            return 1;
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return 0;
}
