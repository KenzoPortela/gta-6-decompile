#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401ea720.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_1401ea720(struct s_1401ea720_0 *a1, struct s_1401ea720_1 *a2, uint8_t a3)
{
    struct s_1401ea720_1 *v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1401ea720_1 *)a1->f0x200_64;
    if (v1 == NULL) {
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            a1->f0x200_64 = (uint64_t)a2;
            return;
        }
    } else {
        if (a2 == NULL) {
            if (a3 != 0) goto L_b9;
            return;
        }
        if (((v1->f0x18_32 != a2->f0x18_32) & a3) == 0) {
            return;
        }
    }
    v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v1 = (struct s_1401ea720_1 *)a1->f0x200_64;
    if (v1 == NULL) {
        a1->f0x200_64 = (uint64_t)a2;
        return;
    }
L_b9:
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v3 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x200_64 = (uint64_t)a2;
    return;
}
