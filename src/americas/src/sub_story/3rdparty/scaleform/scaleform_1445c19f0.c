#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c19f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int32_t sub_1445c19f0(struct s_1445c19f0_0 *a1, struct s_1445c19f0_1 *a2)
{
    uint32_t v1, v2, v3;
    bool v4;
    uint64_t v5;

    if ((void *)a1 == a2) {
        v1 = 0;
    } else {
        v2 = a2->f0x20_32;
        v3 = a1->f0x20_32;
        v4 = v3 < v2;
        v5 = memcmp(a1->f0x0_64, a2->f0x0_64, v4 ? v3 : v2);
        if ((uint32_t)v5 == 0) {
            v1 = (v5 & 0xffffffffffffff00) | (uint8_t)v4;
        } else {
            v1 = (uint32_t)v5 >> 31;
        }
    }
    return v1;
}
