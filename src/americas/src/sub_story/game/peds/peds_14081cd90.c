#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14081cd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"

uint64_t class_14670fb80__vf8(struct class_14670fb80 *self)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v7;
    struct s_14081cd90_32 *v3;

    v1 = self->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6 || v3->f0x0_64 == 0) {
        return v6;
    }
    if (self->f0x137_8 != 1) {
        v7 = v6;
    } else {
        v7 = self->vt->vf19(self);
        if ((uint8_t)v7 != 0 && (self->f0x1c0_8 & 1) == 0) {
            return sub_14081e140(self, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    }
    return v7;
}
