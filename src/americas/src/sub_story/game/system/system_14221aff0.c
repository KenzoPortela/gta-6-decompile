#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221aff0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_14221aff0(struct s_14221aff0_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1320);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 24)(v1);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            v4 = (void *)a1->f0x20_64;
            return VCALL(v4, 24)(v4, a2);
        }
        v2 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
