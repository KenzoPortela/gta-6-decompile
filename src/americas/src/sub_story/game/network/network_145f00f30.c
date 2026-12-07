#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void class_1465903d0__vf1(struct class_1465903d0 *self, uint32_t a2)
{
    uint64_t v1, v2;

    if (a2 == 6) {
        v1 = (uint64_t)self->vt->vf4;
        v2 = (uint64_t)sub_145955790;
    } else {
        if (__builtin_expect(!!(a2 != 7), 0)) {
            if (a2 == 1) {
                v1 = (uint64_t)self->vt->vf6;
                ((fn_t)v1)(self); return;
            }
            return;
        }
        v1 = (uint64_t)self->vt->vf5;
        v2 = (uint64_t)sub_145955790;
    }
    if (__builtin_expect(!!(v1 == v2), 1)) {
        return;
    }
    ((fn_t)v1)(self); return;
}
