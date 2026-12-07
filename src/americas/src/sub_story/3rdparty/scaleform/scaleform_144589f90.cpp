#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144589f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/audio/audio_141a43120.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_146634390::vf14()
{
    struct class_146631ed0 *v1, *v5;
    struct s_144589f90_32 *v2;
    struct class_14663bde0 *v3;
    void *v4;
    uint32_t local_48;

    v1 = (struct class_146631ed0 *)this->f0xc0_64;
    if (v1 == NULL) {
        v2 = (struct s_144589f90_32 *)sub_14503e0d0(((void *)(this->f0x28_64)));
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4 = (void *)v2->f0x90_64;
        local_48 = 68;
        v1 = (struct class_146631ed0 *)v3->vt->vf14__purecall(v3, this, 224, &local_48);
        sub_14538eaf0(((struct s_140185980_3 *)(&local_48)));
        ((struct class_146631ed0 *)(v1))->ctor(v4, ((struct s_14012ea30_0 *)(&local_48)), 0.0, 0, 0);
        v5 = (struct class_146631ed0 *)this->f0xc0_64;
        if (v5 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v5)));
        }
        this->f0xc0_64 = (uint64_t)v1;
    }
    return (uint64_t)v1;
}
