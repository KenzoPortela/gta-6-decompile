#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14212ff40.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"

void sub_14212ff40(struct class_146697800 *a1)
{
    int8_t v1;
    bool v2;
    uint32_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 1837) != 1), 1)) {
        return;
    }
    v1 = a1->f0x60_8;
    v2 = v1 == 0;
    if (v1 < 2) {
        v3 = v2;
    } else {
        v3 = a1->f0x1060_32;
    }
    sub_141372fb0(a1, 25 - v3, 0); return;
}
