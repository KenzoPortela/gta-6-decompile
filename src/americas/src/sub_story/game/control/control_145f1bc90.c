#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145f1bc90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"

void sub_145f1bc90(struct s_145f1bc90_0 *a1)
{
    int32_t v1, v4;
    int32_t v2;
    void *v3;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!((v1 & 0x3fffff) == 0), 1)) {
        return;
    }
    v2 = v1 - 1;
    a1->f0x8_32 = v2;
    v3 = (void *)(a1->f0x20_64 & 0xfffffffffffffffc);
    if (((uint32_t)v2 & 0x3fffff) == 0) {
        if (!(((uint32_t)v2 >> 24) & 1)) {
            a1->f0x8_32 = (uint32_t)v2 & 0x8ec00000;
            if (v2 <= -1) {
                sub_140d05660(v3, a1);
            }
            VCALL(a1, 2)(a1, 1); return;
        }
        v4 = (uint32_t)v2 | 0x800000;
    } else {
        if (((uint32_t)v2 & 0x70000000) == 0x30000000) {
            return;
        }
        if (((uint32_t)v2 & 0x81000000) == 0) {
            sub_14044e720(v3, a1, 0); return;
        }
        v4 = ((uint32_t)v2 & 0x8fffffff) | 0x30000000;
    }
    a1->f0x8_32 = v4;
    return;
}
