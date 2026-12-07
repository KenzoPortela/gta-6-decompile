#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141789de0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140274f60.h"

int8_t class_146208640::vf17(struct s_140003a10_33 *a2)
{
    struct s_140274f60_0 *v1;

    v1 = (struct s_140274f60_0 *)this->f0x170_64;
    if (v1 == NULL) {
        this->vt->vf138(this, 0, 0, 0, 0, 0);
        v1 = (struct s_140274f60_0 *)this->f0x170_64;
    }
    if (a2->f0x8_8 == 1) {
        if (v1 != NULL) {
            sub_140274f60(v1, 1);
            v1 = (struct s_140274f60_0 *)this->f0x170_64;
        }
    }
    return v1 != NULL;
}
