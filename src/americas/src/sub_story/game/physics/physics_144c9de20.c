#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c9de20.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t sub_144c9de20(struct s_144c9de20_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    uint64_t local_40;
    uint64_t local_38;

    sub_1451011c0(a1, &local_38);
    v1 = local_38;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a5;
        sub_145100c20(a1->f0x48_64, &local_40);
        v2 = sub_144894800(v1, a2, a3, local_40, a4, v3);
    }
    return v2;
}
