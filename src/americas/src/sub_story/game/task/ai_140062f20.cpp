#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146675a80 *class_146675a80::deleting_dtor(uint32_t a2)
{
    sub_140062f50(this);
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

void sub_140062f50(struct class_146675a80 *a1)
{
    struct class_146675a50 *v1;
    uint32_t v2;

    sub_144ea36a0(((struct class_146675d60 *)(a1)));
    v1 = (struct class_146675a50 *)a1->f0x20_64;
    v2 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
    if (v2 == 1) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    ((struct class_14668b200 *)((struct class_14668b200 *)a1))->dtor(); return;
}
