#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e81280.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cec0 *class_14655cec0::deleting_dtor(uint32_t a2)
{
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 4048)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3856)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3664)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3472)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3280)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 3088)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2896)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2704)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2512)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2320)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2128)));
    sub_141f652b0(((void *)(this->f0x7b0_64)), this->f0x7ba_16);
    sub_141f652b0(((void *)(this->f0x690_64)), this->f0x69a_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
