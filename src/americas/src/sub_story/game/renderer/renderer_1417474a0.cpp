#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417474a0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"

struct class_146702620 *sub_1417474a0(uint64_t a1, void *a2)
{
    struct class_146702620 *v1;

    v1 = ((struct class_146702620 *)(*(ptr_u *)a2));
    ((struct class_146702620 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 224;
    ((struct class_146702620 *)(v1))->sub_1417474e0();
    return v1;
}

void class_146702620::sub_1417474e0()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x8_64 + 56);
    if (v1 != NULL) {
        this->f0xd0_64 = VCALL(v1, 3)(v1);
    }
    return;
}

struct class_146702620 *class_146702620::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146702620_vtbl *)((void *)&g_146702620));
    this->f0x98_64 = 0;
    this->f0xd0_64 = 0;
    return this;
}
