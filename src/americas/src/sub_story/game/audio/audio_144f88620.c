#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f88620.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/system/system_14221ade0.h"

void sub_144f88620(struct s_144f88620_0 *a1, void *a2)
{
    struct s_144f88620_34 *v1;
    void *v2;
    uint64_t v3, v4, v5;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1320);
    v2 = (void *)v1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 200);
    if (__builtin_expect(!!(v3 != (uint64_t)class_146188120__vf25), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v1, a2, v3, class_146188120__vf25)   == 0) {
            v1 = (struct s_144f88620_34 *)a1->f0x20_64;
            v4 = *(uint64_u *)(v1->f0x0_64 + 16);
            ((fn_t)v4)(v1, a2); return;
        }
        v2 = (void *)v1->f0x0_64;
    } else {
        v5 = v1->f0x20_64;
        if (v5 > (uint64_t)a2) {
            v1 = (struct s_144f88620_34 *)a1->f0x20_64;
            v4 = *(uint64_u *)(v1->f0x0_64 + 16);
            ((fn_t)v4)(v1, a2); return;
        }
        if (v5 + v1->f0x2c_32 <= (uint64_t)a2) {
            v1 = (struct s_144f88620_34 *)a1->f0x20_64;
            v4 = *(uint64_u *)(v1->f0x0_64 + 16);
            ((fn_t)v4)(v1, a2); return;
        }
    }
    v4 = *(uint64_u *)(v2 + 16);
    if (v4 != (uint64_t)class_146188120__vf2) {
        ((fn_t)v4)(v1, a2); return;
    }
    ((void (*)(FD_ANYARGS))class_146188120__vf2)((struct class_146188120 *)v1, a2, 192); return;
}

void class_146188120__vf2(struct class_146188120 *self, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(a2 - 8);
    v2 = (uint32_t)(uint64_t)a2 - self->f0x20_32 + (uint32_t)v1;
    if (v2 == self->f0x2c_32) {
        self->f0x2c_32 = (uint32_t)(v1 >> 32);
    }
    v3 = self->f0x34_32 + ((uint32_t)(v1 >> 32) - v2);
    self->f0x34_32 = v3;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        self->f0x2c_64 = 0;
    }
    return;
}
