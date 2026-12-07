#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd970.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"

void sub_1451cd7b0(struct s_1451cd7b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1)   == 0) {
            v2 = *(uint64_u *)(a1->f0x0_64 + 64);
            if (__builtin_expect(!!(v2 == (uint64_t)class_1465be110__vf8), 0)) {
                class_1465be110__vf8((struct class_1465be110 *)a1); return;
            }
            ((fn_t)v2)(a1); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1)   == 0) {
            v2 = *(uint64_u *)(a1->f0x0_64 + 64);
            if (v2 == (uint64_t)class_1465be110__vf8) {
                class_1465be110__vf8((struct class_1465be110 *)a1); return;
            }
            ((fn_t)v2)(a1); return;
        }
        v3 = 40;
    } else {
        if (v1 == (uint64_t)sub_1451cd970) {
            v4 = sub_1451cd970(a1);
        } else {
            v4 = ((fn_t)v1)(a1);
        }
        if (__builtin_expect(!!((uint32_t)v4 != 0), 1)) {
            v2 = *(uint64_u *)(a1->f0x0_64 + 64);
            if (v2 == (uint64_t)class_1465be110__vf8) {
                class_1465be110__vf8((struct class_1465be110 *)a1); return;
            }
            ((fn_t)v2)(a1); return;
        }
        v3 = 72;
    }
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + v3))(a1, v3);
    v2 = *(uint64_u *)(a1->f0x0_64 + 64);
    if (v2 == (uint64_t)class_1465be110__vf8) {
        class_1465be110__vf8((struct class_1465be110 *)a1); return;
    }
    ((fn_t)v2)(a1); return;
}

uint64_t class_1465be110__vf8(struct class_1465be110 *self)
{
    uint64_t rax;
    uint64_t v1, v3, v4, v5, v6;
    void *v2;

    if (__builtin_expect(!!(self->f0x45_8 != 0), 1)) {
        self->f0x45_8 = 0;
    } else {
        v1 = (uint64_t)self->vt->vf2;
        if (__builtin_expect(!!(v1 != (uint64_t)sub_1451cd970), 0)) {
            rax = ((fn_t)v1)(self);
        } else {
            rax = sub_1451cd970(self);
        }
        if ((uint32_t)rax == 0) {
            rax = sub_1451cd980();
            if ((uint8_t)rax != 0) {
                self->vt->vf9(self);
                self->vt->vf5(self,   &rax);
            }
        }
    }
    v2 = (void *)(uint64_t)self->vt;
    v3 = *(uint64_u *)(v2 + 96);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_1456e7ce0), 0)) {
        v4 = ((fn_t)v3)(self);
        v2 = (void *)(uint64_t)self->vt;
    } else {
        v4 = (rax & 0xffffffffffffff00) | 1;
    }
    v5 = *(uint64_u *)(v2 + 16);
    if ((uint8_t)v4 == 0 || self->f0x58_64 != 0) {
        if (v5 != (uint64_t)sub_1451cd970) {
            v6 = ((fn_t)v5)(self);
        } else {
            v6 = sub_1451cd970(self);
        }
        if ((uint32_t)v6 != 2) {
            sub_1403099a0(self);
            v6 = self->vt->vf2(self);
            if ((uint32_t)v6 == 2) {
                return sub_141484dd0(self);
            }
        }
    } else {
        if (v5 != (uint64_t)sub_1451cd970) {
            v6 = ((fn_t)v5)(self);
        } else {
            v6 = sub_1451cd970(self);
        }
        if ((uint32_t)v6 != 2) {
            return self->vt->vf9(self);
        }
    }
    return v6;
}
