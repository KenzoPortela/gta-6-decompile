#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3ba30.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/audio/audio_1442ad120.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

void sub_145a3ba30(uint64_t a1, struct class_1465d1310 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d1310 *)(a2))->ctor(); return;
}

struct class_1465d1310 *class_1465d1310::ctor()
{
    ((struct class_1465d10c0 *)((struct class_1465d10c0 *)this))->ctor();
    this->vt = ((struct class_1465d1310_vtbl *)((void *)&g_1465d1310));
    this->f0x18_64 = 0;
    this->f0x20_32 = 5000;
    return this;
}
