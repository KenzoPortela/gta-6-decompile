#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

struct class_1465b9980 *class_1465b9980::ctor(struct class_146647f20 *a2)
{
    uint32_t v1;

    ((struct class_1465b9540 *)((struct class_1465b9540 *)this))->ctor(((struct class_146647ba0 *)(a2)));
    this->vt = ((struct class_1465b9980_vtbl *)((void *)&g_1465b9980));
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 120)), 0.0f, 0.0f);
    this->f0x90_8 = (this->f0x90_8 & 0xfe) | a2->f0x54_8;
    v1 = a2->f0x48_32;
    if (v1 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0((*(uint64_u *)((char *)(a2) + 0x40)), v1);
    }
    return this;
}
