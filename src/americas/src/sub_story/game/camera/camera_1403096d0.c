#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1403096d0.h"
#include "americas/src/sub_story/game/camera/camera_1403093e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"

void *class_14619acd0__vf22(struct class_14619acd0 *self)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v8;
    void *v5;
    uint8_t v7, v9;

    sub_144ec8b40();
    v1 = *(uint32_u *)(sub_1451cc760() + 16);
    if (v1 != 0 && v1 != 5 && v1 != 3) {
        if (__builtin_expect(!!(v1 - 1 < 2), 0)) {
            v2 = 48;
        } else {
            v2 = v1 == 4 ? (uint64_t)56 : 8;
        }
    } else {
        v2 = 40;
    }
    v3 = *(uint64_u *)((void *)self + v2);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = (void *)sub_1451cc790();
        v6 = VCALL(v5, 4)(v5)   + 2;
        v7 = *(uint8_t *)v6;
        v8 = VCALL(v5, 6)(v5, 0);
        v9 = *(uint8_t *)v6;
        if (__builtin_expect(!!(v9 == 6), 0)) {
            return (void *)(v3 + 84);
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5)   == 0), 1)) {
            if (__builtin_expect(!!(v9 != 0), 0)) {
                return (void *)(v3 + 56);
            }
            return (void *)(v3 + (v7 != 0 ? 0 : ((uint8_t)v8 == 0 ? (uint64_t)0 : 28)));
        }
        v4 = v3 + 84;
    }
    return (void *)v4;
}
