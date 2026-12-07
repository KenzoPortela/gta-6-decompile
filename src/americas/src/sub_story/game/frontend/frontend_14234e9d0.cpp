#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e9d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"
#include "americas/src/sub_story/game/network/network_141a347f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a34810.h"
#include "americas/src/sub_story/game/task/ai_142307480.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e800.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void class_1461bcc30::vf8(struct class_1463178b0 *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    a2->vt->vf1(a2, &local_1c);
    sub_14105bdc0(&local_20);
    if (local_1c == local_20) {
        if (this->f0x18e_8 == 1) {
            this->f0x18e_8 = 0;
            this->sub_14234ea90();
        }
    }
    return;
}

void class_1461bcc30::vf16(void *a2)
{
    uint16_t v1;

    if (__builtin_expect(!!((uint64_t)this + 392 != (uint64_t)a2), 1)) {
        return;
    }
    if (this->f0x18d_8 == 0) {
        v1 = *(uint32_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))) + 328);
        if ((uint8_t)sub_144f82050(v1) != 0) {
            if ((uint8_t)sub_14530e200(v1) != 0) {
                this->sub_14234ea90(); return;
            }
        }
        this->f0x18e_8 = 1;
        return;
    }
    this->sub_14234ea90(); return;
}

void class_1461bcc30::sub_14234ea90()
{
    struct s_141601e80_0 *v1;
    void *v2;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (this->f0x3c_8 != 1) {
        return;
    }
    this->vt->vf20__purecall(this, &local_3c);
    if (this->f0x18c_8 == 0 && local_3c == 0) {
        return;
    }
    sub_141a346c0(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 336)));
    if (local_3c != 0) {
        v1 = (struct s_141601e80_0 *)sub_141a347f0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
        v2 = ((char *)((void *)this)) + 352;
        if (this->f0x180_64 != 0) {
            sub_142307480(this->f0x150_32, ((struct s_140597ea0_1 *)(this->f0x158_64)), ((struct s_1400095e0_35 *)(v2)));
        }
        sub_141601e80(v1, ((struct s_14148ff70_34 *)(local_38)), local_3c, ((char *)((void *)this)) + 64, 0);
        sub_141601c10(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 336)), ((struct s_140057970_32 *)(local_38)));
        sub_141a34810(this->f0x150_32, ((struct s_140597ea0_1 *)(this->f0x158_64)), v2);
        this->vt->vf19(this);
    }
    return;
}
