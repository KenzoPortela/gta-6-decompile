#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"

void sub_14019bbb0(struct s_14019bbb0_0 *a1, struct s_14019bbb0_1 *a2, struct s_14019bbb0_2 *a3)
{
    int32_t v1;
    uint64_t v2;

    v1 = a3->f0x8_32;
    if (__builtin_expect(!!(v1 < -704052597), 0)) {
        if (v1 == -1722884127) {
            v2 = a1->f0x74_32;
            sub_1401807d0(a2, a3->f0x0_32, a3->f0x4_32, v2); return;
        }
        if (v1 == -1373418305) {
            v2 = a1->f0x6c_32;
            sub_1401807d0(a2, a3->f0x0_32, a3->f0x4_32, v2); return;
        }
    } else {
        if (v1 == 2035612051) {
            v2 = a1->f0x70_32;
            sub_1401807d0(a2, a3->f0x0_32, a3->f0x4_32, v2); return;
        }
        if (v1 == 466163071) {
            v2 = a1->f0x68_32;
            sub_1401807d0(a2, a3->f0x0_32, a3->f0x4_32, v2); return;
        }
        if (v1 == -704052597) {
            v2 = a1->f0x64_32;
            sub_1401807d0(a2, a3->f0x0_32, a3->f0x4_32, v2); return;
        }
    }
    a2->f0x8_32 = a3->f0x8_32;
    a2->f0x0_64 = a3->f0x0_64;
    return;
}
