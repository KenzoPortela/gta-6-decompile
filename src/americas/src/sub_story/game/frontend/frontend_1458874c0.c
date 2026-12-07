#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458874c0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"

void sub_1458874c0(void *a1, struct s_1458874c0_1 *a2)
{
    struct s_1458874c0_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_1458874c0_32 *)a2->f0x10_64;
    a2->f0x10_64 = v1->f0x8_64 & 0xfffffffffffffffe;
    v2 = v1->f0x8_64 & 0xfffffffffffffffe;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(ptr_u *)(v2 + 24) = a2;
    }
    v3 = (struct s_1458874c0_32 *)a2->f0x18_64;
    v1->f0x18_64 = (uint64_t)v3;
    if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a2), 0)) {
        *(ptr_u *)a1 = v1;
    } else {
        v4 = v3->f0x8_64;
        if (__builtin_expect(!!((v4 & 0xfffffffffffffffe) != (uint64_t)a2), 0)) {
            v3->f0x10_64 = (uint64_t)v1;
        } else {
            v3->f0x8_64 = ((uint32_t)v4 & 1) | (uint64_t)v1;
        }
    }
    v1->f0x8_64 = ((uint32_t)v1->f0x8_64 & 1) | (uint64_t)a2;
    a2->f0x18_64 = (uint64_t)v1;
    return;
}
