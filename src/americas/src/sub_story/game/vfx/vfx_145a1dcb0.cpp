#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a1dcb0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cccf00.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

struct class_1465b94d0 *class_146646a80::vf1()
{
    struct class_1465b94d0 *v1;

    v1 = (struct class_1465b94d0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b94d0 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_1465b94d0 *class_1465b94d0::ctor_2(struct class_146646a80 *a2)
{
    struct class_146646a80 *v1;
    uint64_t v2, v3;

    this->ctor(a2);
    this->vt = ((struct class_1465b94d0_vtbl *)((void *)&g_1465b94d0));
    this->f0x60_64 = 0;
    this->f0x68_8 = 0;
    v1 = (struct class_146646a80 *)this->f0x48_64;
    v2 = v1->f0x18_64;
    if (v2 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v2, v1->f0x20_32);
        v1 = (struct class_146646a80 *)this->f0x48_64;
    }
    v3 = v1->f0x28_64;
    if (v3 != 0) {
        ((struct class_1466c7160 *)(this))->sub_141af0bd0(v3, v1->f0x30_32);
    }
    return this;
}
