#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145878e20.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b97b0.h"

int8_t sub_145878e20(void *a1, struct s_145878e20_1 *a2)
{
    struct s_145878e20_32 *v1;
    struct s_145878e20_34 *v2;
    uint32_t v3;
    uint64_t v4, v6, v9;
    void *v5, *v8;
    struct s_145878e20_33 *v7;
    uint8_t v10;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!((void *)v1 == a2), 0)) {
        return 1;
    }
    v2 = (struct s_145878e20_34 *)a2->f0x30_64;
    v3 = v1->f0x18_32 | *(uint32_u *)(v1->f0x30_64 + 28) | v1->f0x1c_32;
    if ((((a2->f0x18_32 | v2->f0x1c_32 | a2->f0x1c_32) ^ v3) & 0x313) == 0) {
        v4 = a2->f0x20_64 & 0xfffffffffffffffc;
        if (__builtin_expect(!!(*(uint64_u *)v4 << 1 == 0), 0)) {
            v5 = (void *)VCALL(v2, 1)(v2, a2, v1, v3);
            v1 = *(ptr_u *)a1;
            a2 = (struct s_145878e20_1 *)__clobbered_rdx;
        } else {
            v5 = (void *)(v4 + 12);
        }
        v6 = v1->f0x20_64 & 0xfffffffffffffffc;
        if (__builtin_expect(!!((*(uint64_u *)v6 & 0x7fffffffffffffff) == 0), 0)) {
            v7 = (struct s_145878e20_33 *)v1->f0x30_64;
            v8 = (void *)VCALL(v7, 1)(v7, a2, v1);
        } else {
            v8 = (void *)(v6 + 12);
        }
        v9 = sub_140b83810(v8, v5);
        v10 = (uint32_t)v9 == 0;
    } else {
        v10 = 0;
    }
    return v10;
}
