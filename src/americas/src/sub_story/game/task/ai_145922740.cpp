#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145922740.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ad40.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141c38f10.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464b9910 *class_1464b9910::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464b93d0 *)((struct class_1464b93d0 *)this))->ctor(0x1119a0f7, a2, a3, ((uint64_t)(&g_1465058e0)));
    this->vt = ((struct class_1464b9910_vtbl *)((void *)&g_1464b9910));
    this->f0xb40_8 = this->f0xb40_8 & 0xfe;
    return this;
}
