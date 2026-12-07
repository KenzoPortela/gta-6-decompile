#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f78a0.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"

void sub_1451f78a0(struct s_1451f78a0_0 *a1, uint64_t a2)
{
    int32_t v1, v3;
    uint32_t v2, v4;
    void *v5;

    a1->f0x29_8 = 0;
    v1 = a1->f0x54_32;
    v2 = a1->f0x50_32;
    v3 = v1 - v2;
    v4 = (uint32_t)a2 - v1;
    if (__builtin_expect(!!((int32_t)a2 >= v1 || v3 > (int32_t)a2), 0)) {
        if (a1->f0x58_8 == 0) {
            if (v3 + a1->f0x4c_32 == (uint32_t)a2) {
                return;
            }
        }
        v5 = (void *)a1->f0x20_64;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v5, 14))(v5, a2, 0)   >= 0) {
            a1->f0x58_8 = 0;
            a1->f0x4c_64 = 0;
            a1->f0x54_32 = a2;
        }
    } else {
        a1->f0x4c_32 = v4 + v2;
    }
    return;
}
