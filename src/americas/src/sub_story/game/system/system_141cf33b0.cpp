#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf33b0.h"
#include "americas/src/sub_story/game/control/control_14100c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ec50.h"
#include "americas/src/sub_story/game/network/network_145b78120.h"
#include "americas/src/sub_story/game/system/system_145ba9920.h"

int32_t class_146625840::vf5()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) - 8;
    if ((this->f0x114_32 | this->f0x110_32) != 0) {
        v2 = this->f0x120_32;
        sub_142301ed0(((struct s_1423036c0_0 *)(v1)));
        sub_145a0ec50(((struct s_1423036c0_0 *)(v1)), v2);
    }
    v3 = sub_145b78120(((struct s_1423036c0_0 *)(v1)));
    sub_145ba9920(((struct s_1423036c0_0 *)(v1)), (uint32_t)v3, ((uint32_t (*)(FD_ANYARGS))this->vt->vf20)(this), 0, 0);
    return 0;
}
