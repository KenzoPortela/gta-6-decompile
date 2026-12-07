#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fa41a0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

struct class_1465f7790 *class_1465f7790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f7790::dtor()
{
    void *v1;

    this->vt = ((struct class_1465f7790_vtbl *)((void *)&g_1465f7790));
    if (__builtin_expect(!!((this->f0xf8_8 & 0x40) == 0 && this->f0xb4_16 != 0xffff), 0)) {
        v1 = *(ptr_u *)&g_14ab73aa0;
        if (v1 != NULL) {
            if (*(uint64_u *)(((char *)(v1)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
            }
        }
    }
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
