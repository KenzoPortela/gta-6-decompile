#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140be8f20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void class_146216120::dtor(uint64_t a2)
{
    struct s_140be8f20_32 *v1, *v2, *v3;

    this->vt = ((struct class_146216120_vtbl *)((void *)&g_146216120));
    v1 = (struct s_140be8f20_32 *)this->f0xb0_64;
    if (v1 != NULL) {
        VCALL(v1, 36)(v1, 1);
        v2 = (struct s_140be8f20_32 *)this->f0xb0_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
            v3 = (struct s_140be8f20_32 *)this->f0xb0_64;
            if (v3 != NULL) {
                sub_1450cb0e0(((struct s_1400016d0_33 *)(v3)), ((char *)((void *)this)) + 176);
            }
        }
    }
    this->f0xb0_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)this))->dtor(); return;
}
