#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1439568f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651ca30 *class_14651ca30::deleting_dtor(uint32_t a2)
{
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2280)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2088)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1896)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1704)));
    sub_141f652b0(((void *)(this->f0x588_64)), this->f0x592_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
