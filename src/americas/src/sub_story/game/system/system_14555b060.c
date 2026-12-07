#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555b060.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14221ade0.h"

uint64_t sub_14555b060(struct s_14555b060_0 *a1, uint64_t a2)
{
    struct s_14555b060_34 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1320);
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 200);
        if (!(v2 != (uint64_t)class_146188120__vf25)) {
            v4 = v1->f0x20_64;
            if (v4 <= a2) {
                v5 = v1->f0x2c_32;
                v4 = v4 + v5;
                if (v4 > a2) {
                    return (v5 & 0xffffffffffffff00) | 1;
                }
            }
        } else {
            v3 = ((fn_t)v2)(v1, a2, v2, class_146188120__vf25);
                if (__builtin_expect(!!(v4 > a2), 0)) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v4 = (uint32_t)v3;
        }
        v6 = (void *)a1->f0x20_64;
        return VCALL(v6, 25)(v6, a2, v4);
    }
    return 0;
}
