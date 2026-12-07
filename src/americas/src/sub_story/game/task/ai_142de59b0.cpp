#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de59b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/network/network_141a5d150.h"

void class_14637ca10::vf68(struct s_142de59b0_1 *a2)
{
    struct s_142de59b0_32 *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142de59b0_32 *)a2->f0x28_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = sub_14134d000(a2);
        if (v2 != 0) {
            if (v2 == this->vt->vf71(this)) {
                this->vt->vf33__purecall(this, v1, 0xd1c65c02); return;
            }
        }
    }
    return;
}
