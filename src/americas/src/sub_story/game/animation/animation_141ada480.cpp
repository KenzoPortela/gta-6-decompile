#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ada480.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_14197c4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141ada480(struct class_1465e83c0 *a1, struct class_1465e83c0 *a2)
{
    void *v1;
    uint64_t v2;
    struct class_1465e7ee8 *v3;
    struct class_1465e7ee8 *v4;

    a2->f0x8_32 = a1->f0x8_32;
    a2->f0xc_32 = a1->f0xc_32;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 1)(v1, a2);
    } else {
        v2 = 0;
    }
    a2->f0x10_64 = v2;
    v3 = (struct class_1465e7ee8 *)a1->f0x18_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct class_1465e7ee8 *)sub_144f97130(16);
        ((struct class_1465e7ee8 *)(v4))->ctor();
        v4->f0x8_32 = v3->f0x8_32;
        v4->f0xc_32 = v3->f0xc_32;
    } else {
        v4 = NULL;
    }
    a2->f0x18_64 = (uint64_t)v4;
    return;
}
