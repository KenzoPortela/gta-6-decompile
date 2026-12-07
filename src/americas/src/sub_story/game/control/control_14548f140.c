#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"

void sub_14548f140(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4, v5;
    struct s_14548f140_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        v4 = *(uint64_u *)v3->f0x0_64;
        if (__builtin_expect(!!(v4 != (uint64_t)sub_1450141d0), 0)) {
            if (v4 == (uint64_t)sub_1450141d0) {
                v5 = sub_1450141d0(v3);
            } else {
                v5 = ((fn_t)v4)(v3);
            }
        } else {
            v5 = sub_1450141d0(v3);
        }
        if (__builtin_expect(!!((uint32_t)v5 == a3), 0)) {
            VCALL(v3, 3)(v3, a4);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
