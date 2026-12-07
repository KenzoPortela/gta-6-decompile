#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a26230.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/audio/audio_1442ad840.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

void sub_145a26230(uint64_t a1, struct class_1465d1210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d1210 *)(a2))->ctor(); return;
}

struct class_1465d1210 *class_1465d1210::ctor()
{
    ((struct class_1465d10c0 *)((struct class_1465d10c0 *)this))->ctor();
    this->vt = ((struct class_1465d1210_vtbl *)((void *)&g_1465d1210));
    this->f0x18_32 = 0;
    this->f0x1c_8 = 1;
    return this;
}
