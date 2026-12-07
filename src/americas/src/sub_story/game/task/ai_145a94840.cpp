#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a94840.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"
#include "americas/src/sub_story/game/network/network_141a347f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a34810.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/task/ai_142307480.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void class_1461bcce0::sub_145a94840()
{
    struct s_141601e80_0 *v1;
    void *v2;
    uint32_t local_34;
    uint8_t local_30[16];

    if (this->f0x3c_8 != 1) {
        return;
    }
    this->vt->vf20__purecall(this, &local_34);
    if (this->f0x18c_8 == 0 && local_34 == 0) {
        return;
    }
    sub_141a346c0(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 336)));
    if (local_34 != 0) {
        v1 = (struct s_141601e80_0 *)sub_141a347f0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
        v2 = ((char *)((void *)this)) + 352;
        if (this->f0x180_64 != 0) {
            sub_142307480(this->f0x150_32, ((struct s_140597ea0_1 *)(this->f0x158_64)), ((struct s_1400095e0_35 *)(v2)));
        }
        sub_141601e80(v1, ((struct s_14148ff70_34 *)(local_30)), local_34, ((char *)((void *)this)) + 64, 0);
        sub_141601c10(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 336)), ((struct s_140057970_32 *)(local_30)));
        sub_141a34810(this->f0x150_32, ((struct s_140597ea0_1 *)(this->f0x158_64)), v2);
        this->vt->vf19(this);
    }
    return;
}
