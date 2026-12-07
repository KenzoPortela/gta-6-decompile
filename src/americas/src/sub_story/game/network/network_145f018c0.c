#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f018c0.h"
#include "americas/src/sub_story/game/network/network_1419bd3c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_14656b7a0__vf1(struct class_14656b7a0 *self, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != 6), 1)) {
        return;
    }
    v1 = (uint64_t)self->vt->vf4;
    if (v1 == (uint64_t)class_14656b7a0__vf4) {
        ((uint128_t (*)(FD_ANYARGS))class_14656b7a0__vf4)(self, 64); return;
    }
    ((fn_t)v1)(self, class_14656b7a0__vf4); return;
}
