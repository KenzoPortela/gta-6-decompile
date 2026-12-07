#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449084c0.h"
#include "americas/src/sub_story/game/animation/animation_144908450.h"

struct s_1449084c0_16 *sub_1449084c0(void *a1, struct s_1449084c0_1 *a2)
{
    struct s_1449084c0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1449084c0_16 *)a2->f0x50_64;
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint32_u *)a1;
    v1->f0xb0_32 = v2;
    if (v2 > 3) {
        return v1;
    }
    switch ((uint64_t)v2) {
    case 0:
        v1->f0xb4_8 = v1->f0xb4_8 | 2;
        return v1;
    case 1:
        v1->f0x61_8 = 1;
        break;
    case 2:
        v1->f0x61_8 = 2;
        break;
    case 3:
        v1->f0x61_8 = 0;
        break;
    default:
        __unreachable();
    }
    v1->f0x62_8 = v1->f0x62_8 & 0xfd;
    v1->f0xb4_8 = v1->f0xb4_8 & 0xfd;
    return v1;
}
