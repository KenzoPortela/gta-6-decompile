#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14256e960.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"

struct class_1461fe1e0 *class_1461fe1e0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1461fe1e0_vtbl *)((void *)&g_1461fe1e0));
    this->f0x18_64 = a2;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_14222f810(((struct class_146195670 *)(this)));
    return this;
}
