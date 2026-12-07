#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14142ffa0.h"
#include "americas/src/sub_story/game/peds/peds_14142ff50.h"

uint64_t class_14633ed70::vf1(struct s_14142ff50_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a2->f0x1c_32 - 3;
    if (__builtin_expect(!!(v1 > 3), 1)) {
        return v1;
    }
    v2 = *(int32_u *)(g_14675a0c8 + ((uint64_t)v1 << 2)) + (uint64_t)g_14675a0c8;
    switch ((uint64_t)v1) {
    case 0:
        v3 = (void *)this->f0x8_64;
        break;
    case 1:
        v3 = (void *)this->f0x10_64;
        break;
    case 2:
        v3 = (void *)this->f0x18_64;
        break;
    case 3:
        v3 = (void *)this->f0x20_64;
        break;
    default:
        __unreachable();
    }
    if (v3 != NULL) {
        a2->f0x17_8 = 1;
        v2 = VCALL(v3, 1)(v3, a2, g_14675a0c8);
        a2->f0x17_8 = 0;
    }
    return v2;
}
