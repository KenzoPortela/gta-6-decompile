#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426f7680.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t class_1462bef30::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2->f0x10_32 == this->f0x10_32), 0)) {
        v1 = memcmp(((char *)((void *)a2)) + 160, ((char *)((void *)this)) + 160, 96);
        v2 = (uint32_t)v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
