#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"

void *class_1462e6510::vf20()
{
    struct s_1451e6cf0_32 *v1;
    void *v2;

    v1 = (struct s_1451e6cf0_32 *)sub_144e258f0(this);
    if (v1 != NULL) {
        v2 = (void *)sub_1451e6d40(v1->f0x170_64, v1->f0x1a0_64);
        if (v2 != NULL) {
            return v2;
        }
    }
    return sub_144e25a00(this->f0xf0_64);
}
