#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c1960.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a4e0.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"

struct class_1461ca1c0 *class_1461ca1c0::ctor(uint8_t a2)
{
    ((struct class_1461ca140 *)((struct class_1461ca140 *)this))->ctor();
    this->vt = ((struct class_1461ca1c0_vtbl *)((void *)&g_1461ca1c0));
    this->f0x10_8 = a2;
    this->f0x11_8 = 0;
    return this;
}
