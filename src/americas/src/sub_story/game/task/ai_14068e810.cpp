#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068e810.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14068e8f0.h"
#include "americas/src/sub_story/game/task/ai_14068eb20.h"

struct class_146707380 *sub_14068e810(uint64_t a1, void *a2)
{
    struct class_146707380 *v1;

    v1 = ((struct class_146707380 *)(*(ptr_u *)a2));
    ((struct class_146707380 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 2560;
    ((struct class_146707380 *)(v1))->sub_14068e850(a2);
    return v1;
}

void class_146707380::sub_14068e850(void *a2)
{
    void *v1;

    ((struct class_1467071a0 *)(this))->sub_14068e8f0();
    v1 = *(ptr_u *)(this->f0x8_64 + 248);
    if (v1 != NULL) {
        this->f0x9e8_64 = VCALL(v1, 3)(v1, a2);
        this->f0x9f0_8 = 1;
    }
    return;
}

struct class_146707380 *class_146707380::ctor(uint64_t a2)
{
    ((struct class_1467071a0 *)((struct class_1467071a0 *)this))->ctor(a2);
    this->vt = ((struct class_146707380_vtbl *)((void *)&g_146707380));
    this->f0x9e0_64 = (uint64_t)&g_146688308;
    this->f0x9e8_64 = 0;
    this->f0x9f0_8 = 0;
    this->f0x9f8_64 = 0x1ffff;
    return this;
}
