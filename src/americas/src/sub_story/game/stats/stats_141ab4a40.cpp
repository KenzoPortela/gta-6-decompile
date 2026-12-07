#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab4a40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_140d25a70.h"
#include "americas/src/sub_story/game/stats/stats_141ab4aa0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464eb800 *class_1464eb800::ctor(uint64_t a2, struct s_1404e9720_34 *a3)
{
    ((struct class_14648d780 *)((struct class_14648d780 *)this))->ctor(0x40d33625, ((void *)(a2)), a3);
    this->vt = ((struct class_1464eb800_vtbl *)((void *)&g_1464eb800));
    this->f0x180_64 = 0;
    this->f0x188_64 = 0x1d8000001d8;
    this->f0x190_32 = 472;
    return this;
}
