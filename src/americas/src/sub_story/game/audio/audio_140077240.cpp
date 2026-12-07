#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"

void class_14652c420::vf15(uint8_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_140077240_32 *v2;
    void *v6;
    uint64_t v7;

    if (this->f0x6c_8 == a2) {
        return;
    }
    ((struct class_14652c220 *)((struct class_14652c220 *)this))->vf15(a2);
    v1 = this->f0x80_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 112;
            *(uint32_u *)v7 = ((uint32_t)a2 << 29) | (*(uint32_u *)v7 & 0xdfffffff);
        }
    }
    return;
}

void class_14652c220::vf15(uint8_t a2)
{
    if (this->f0x6c_8 != a2) {
        this->f0x6c_8 = a2;
        if (a2 != 0) {
            this->f0x70_32 = (uint32_t)sub_140759da0(((struct class_14652c420 *)(this)));
            this->vt->vf27(this); return;
        }
        this->f0x70_32 = 5;
    }
    return;
}
