#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac2f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e4dc0.h"

uint64_t sub_1455ac2f0(struct s_1455ac2f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6;
    void *v4;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 + 4 > v2), 0)) {
        v1 = 0;
    }
    v3 = a1->f0x10_32;
    v4 = (void *)a1->f0x0_64;
    if (v3 < (uint32_t)v1) {
        v5 = v2 + v3;
    } else {
        v5 = v3;
    }
    *(uint32_u *)(v4 + (uint32_t)v1) = v5 - (uint32_t)v1;
    *(uint32_u *)(v4 + v3) = 0;
    a1->f0xc_32 = v3;
    a1->f0x10_32 = v3 + 4;
    v6 = a1->f0x14_32;
    a1->f0x14_32 = v6 + 1;
    return ((uint64_t)v6 << 32) | (uint32_t)v1;
}
