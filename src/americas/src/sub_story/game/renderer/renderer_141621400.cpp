#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141621400.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"

struct s_1450f7570_16 *sub_141621400(uint64_t a1, uint64_t a2, struct s_141621400_2 *a3)
{
    struct s_141621400_32 *v1;
    struct class_14655fcc8 *v2;
    uint8_t local_30[24];

    v1 = (struct s_141621400_32 *)a3->f0x0_64;
    v2 = (struct class_14655fcc8 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_30)), v1, a3->f0x10_64, a3->f0x8_32);
    if (v2 != NULL) {
        ((struct class_14655fcc8 *)(v2))->ctor(local_30);
    }
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_30[16]);
}

struct class_14655fcc8 *class_14655fcc8::ctor(void *a2)
{
    struct class_1461e0360 *v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14655fcc8_vtbl *)((void *)&g_14655fcc8));
    if (this->f0x10_64 != 0) {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 16);
        v1 = (struct class_1461e0360 *)this->f0x10_64;
        if (v1 != NULL) {
            ((struct class_1461e0360 *)(v1))->ctor_2(a2);
        }
    }
    if (this->f0x18_64 != 0) {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 24);
    }
    return this;
}
