#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141792100.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"

uint64_t sub_141792100(struct s_141792100_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v7, v8;
    void *v5, *v9;

    a1->f0x128_64 = 0;
    a1->f0xe4_32 = 0xffffffff;
    a1->f0x118_64 = 0;
    a1->f0x135_16 = 0;
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + v4 + 64);
            if (v5 != NULL) {
                v2 = VCALL(v5, 2)(v5, 0);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0xac_32;
    if (v6 == 0) {
        return v2;
    }
    v7 = (uint64_t)v6 << 3;
    v8 = 0;
    do {
        v9 = *(ptr_u *)((void *)a1 + v8 + 176);
        if (v9 != NULL) {
            v2 = VCALL(v9, 2)(v9, 0);
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    return v2;
}
