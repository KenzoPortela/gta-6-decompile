#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145281e20.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14044bda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14044be00.h"

uint64_t class_1461fcc80::vf2()
{
    uint64_t v1, v2;

    this->f0xc8_8 = this->f0xc8_8 | 8;
    v1 = (uint64_t)this->vt->vf4;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145281e90), 0)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1465f5c80__vf4), 0)) {
            if (__builtin_expect(!!(v1 != (uint64_t)class_1465f5bf0__vf4), 0)) {
                v2 = ((fn_t)v1)(this);
            } else {
                v2 = ((uint64_t (*)(FD_ANYARGS))class_1465f5bf0__vf4)((struct class_1465f5bf0 *)this);
            }
        } else {
            v2 = ((uint64_t (*)(FD_ANYARGS))class_1465f5c80__vf4)((struct class_1465f5c80 *)this);
        }
    } else {
        v2 = sub_145281e90(this);
    }
    this->f0xc8_8 = this->f0xc8_8 & 0xf7;
    return v2;
}

uint64_t sub_145281e90(struct class_1461fcc80 *a1)
{
    return ((uint64_t (*)(FD_ANYARGS))class_1461fcc80__vf4)(a1);
}
