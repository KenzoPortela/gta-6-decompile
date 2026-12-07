#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0c60.h"
#include "americas/src/sub_story/game/peds/peds_14363f1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579b870.h"

void sub_1459e0c60(uint64_t a1, struct class_14647e690 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e690 *)(a2))->ctor(); return;
}

struct class_14647e690 *class_14647e690::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647e690_vtbl *)((void *)&g_14647e690));
    this->f0x20_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}
