#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140063c70.h"

int8_t sub_140063c70(struct s_140063c70_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return 1;
    }
    switch ((uint64_t)v1) {
    case 0:
        a1->f0xc_8 = a1->f0xc_8 | 2;
        break;
    case 1:
        a1->f0xc_8 = a1->f0xc_8 & 0xfd;
        break;
    case 2:
        v2 = a1->f0xc_32;
        a1->f0xc_32 = (v2 & 0xfffffffd) + ((uint64_t)(v2 & 1) << 1);
        break;
    case 3:
        a1->f0xd_8 = a1->f0xd_8 | 8;
        break;
    case 4:
        a1->f0xd_8 = a1->f0xd_8 & 0xf7;
        break;
    default:
        __unreachable();
    }
    return 1;
}
