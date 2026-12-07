#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1422b20d0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/scene/scene_1401dd720.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146186550 *class_14619c180::class_14619be70__vf0_off1152(uint32_t a2)
{
    struct class_146186550 *v1;

    v1 = ((struct class_146186550 *)(((char *)((void *)this)) - 1152));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 472)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 280)));
    v1->vt = ((struct class_146186550_vtbl *)((void *)&g_14619c0e0));
    this->vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c180));
    ((struct class_146186550 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    return v1;
}
