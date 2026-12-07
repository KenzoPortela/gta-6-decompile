#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"

void class_14670fb80::vf11()
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_141ff7820_32 *v3;
    void *v6;
    struct s_141ff7820_33 *v8;

    v1 = this->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if (this->f0x137_8 != 1) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this)   != 0 && (this->f0x1c0_8 & 2) == 0) {
        sub_14081e140(this, 1, 0);
        v8 = (struct s_141ff7820_33 *)sub_1451b7e20(*(uint32_u *)(((char *)(v6)) + v7 + 156));
        if (v8 != NULL) {
            v8->f0x89_8 = v8->f0x89_8 | 1;
        }
    }
    return;
}
