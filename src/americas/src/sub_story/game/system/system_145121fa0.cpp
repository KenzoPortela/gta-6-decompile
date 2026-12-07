#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"

struct class_146727740 *class_146727740::ctor_2(uint32_t a2, void *a3, uint8_t a4)
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->ctor_6(a4, 0, &g_14abbebc8);
    this->vt = ((struct class_146727740_vtbl *)((void *)&g_146727740));
    this->f0x30_32 = a2;
    this->f0x38_64 = (uint64_t)a3;
    return this;
}
