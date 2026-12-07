#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f907a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

int32_t class_1463b5c60::vf86(struct s_1400016d0_33 *a2)
{
    struct s_142f907a0_32 *v1;
    struct s_142f907a0_33 *v2;
    struct s_142f907a0_34 *v3;
    struct s_142f907a0_35 *v4;
    struct s_142f907a0_36 *v5;
    void *v6;

    v1 = (struct s_142f907a0_32 *)this->vt->vf10(this);
    if (v1 == NULL) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf86(a2);
    }
    v2 = (struct s_142f907a0_33 *)sub_144eaa5c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf86(a2);
    }
    v3 = (struct s_142f907a0_34 *)v2->f0x1f08_64;
    if (v3 == NULL) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf86(a2);
    }
    v4 = (struct s_142f907a0_35 *)v3->f0x28_64;
    if (v4 == NULL) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf86(a2);
    }
    v5 = (struct s_142f907a0_36 *)v4->f0x28_64;
    if (v5 != NULL) {
        v6 = (void *)v5->f0x10_64;
        if ((*(uint8_t *)(((char *)(v6)) + 866) & 0x20) != 0 || (*(uint8_t *)(((char *)(v6)) + 845) & 0x10) != 0) {
            return 0;
        }
    }
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf86(a2);
}
