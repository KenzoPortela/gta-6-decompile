#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143632900.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

uint64_t class_146480630::vf6(struct s_140007b80_0 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = this->f0x30_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (void *)this->f0x28_64;
    v3 = (uint64_t)v1 * 88 + (uint64_t)v2;
    v4 = v1;
    do {
        v5 = *(uint64_u *)(((char *)(v2)) + 16);
        if (v5 == 0) goto continue_b7;
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_64;
        if (v6 == 0) {
            v4 = ((fn_t)v7)(v5);
        } else {
            v4 = ((fn_t)v7)(v6, v5);
        }
        if ((uint8_t)v4 == 0) break;
    continue_b7:
        v2 = ((char *)(v2)) + 88;
    } while ((uint64_t)v2 != v3);
    return v4;
}
