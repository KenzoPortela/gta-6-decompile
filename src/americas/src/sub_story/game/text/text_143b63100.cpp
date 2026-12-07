#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143b63100.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"

struct class_14652cf40 *class_14652cf40::ctor(uint64_t a2)
{
    this->vt = ((struct class_14652cf40_vtbl *)((void *)&g_14652cf40));
    this->f0x18_64 = a2;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_14222f810(((struct class_146195670 *)(this)));
    return this;
}
