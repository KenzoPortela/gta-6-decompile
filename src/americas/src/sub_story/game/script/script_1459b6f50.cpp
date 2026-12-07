#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b6f50.h"
#include "americas/src/sub_story/game/task/ai_14173ccb0.h"

void sub_1459b6f50(uint64_t a1, struct class_1465c9290 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9290 *)(a2))->ctor(); return;
}

struct class_1465c9290 *class_1465c9290::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9290_vtbl *)((void *)&g_1465c9290));
    this->f0x10_32 = 0x3f800000;
    this->f0x14_8 = 0;
    return this;
}
