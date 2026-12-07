#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6cf30.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_145e6cf30(struct class_146663950 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x5d8_32;
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(v1, a1->f0x5f0_32) != 0), 0)) {
        if (v1 != -1) {
            a1->f0x5d8_32 = 0xffffffff;
        }
    }
    v2 = a1->f0x4c0_64;
    v3 = v2 & 0x80000;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v2 = v2 & 0xfffffffffff7ffff;
    }
    v4 = v2 & 0x100000;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v2 = v2 & 0xffffffffffefffff;
    }
    if ((v3 | v4) != 0) {
        a1->f0x4c0_64 = v2;
    }
    return;
}
