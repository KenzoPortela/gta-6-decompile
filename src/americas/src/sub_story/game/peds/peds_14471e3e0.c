#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471e3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1458f2e00.h"

void sub_14471e3e0(struct class_14666dee0 *a1)
{
    struct s_14471e3e0_33 *v1;
    uint64_t v2;
    struct s_14471e3e0_34 *v3;

    v1 = (struct s_14471e3e0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = (struct s_14471e3e0_34 *)v1->f0x898_64;
        if (v3 == NULL) {
            v2 = 2;
        } else {
            v2 = (uint64_t)((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144dd0a60)(v3->f0x9c_32, 2)   ^ 1) * 5 + 2;
        }
    }
    sub_1458f2e80(a1, v2); return;
}
