#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c18b0.h"
#include "americas/src/sub_story/game/audio/audio_142354140.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"

struct class_1461ca180 *class_1461ca180::ctor(void *a2, uint8_t a3)
{
    ((struct class_1461ca140 *)((struct class_1461ca140 *)this))->ctor();
    this->vt = ((struct class_1461ca180_vtbl *)((void *)&g_1461ca180));
    this->f0x10_32 = *(uint32_u *)a2;
    this->f0x14_8 = a3;
    return this;
}
