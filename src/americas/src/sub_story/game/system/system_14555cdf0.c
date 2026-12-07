#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555cdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

int32_t sub_14555cdf0(struct s_14555cdf0_0 *a1)
{
    uint64_t rbx;
    struct s_140079270_0 *v1;
    uint32_t v2;

    v1 = (struct s_140079270_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144eea730(v1, 1, 0) != 0) {
            return rbx;
        }
    }
    v2 = a1->f0x10_32;
    rbx = (rbx & 0xffffffffffffff00) | ((v2 == 0x43fb099e) | (v2 == 0x9072a713));
    return rbx;
}
