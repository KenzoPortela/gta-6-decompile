#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_144f82000.h"

void sub_140590c30(struct s_140590c30_0 *a1)
{
    void *v1;
    uint64_t local_18;

    if ((uint8_t)sub_144f82000(a1) != 0) {
        sub_144f21b90(a1);
        v1 = (void *)a1 + 504;
        local_18 = a1->f0x200_64;
        sub_1407bd2f0(a1, &local_18);
        sub_140b46740(a1, v1);
    }
    return;
}
