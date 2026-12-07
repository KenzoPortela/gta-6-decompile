#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488ec40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

void sub_14488ec40(struct s_14488ec40_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_14488ec40_32 *v5;
    struct s_140add3d0_0 *v6;
    uint64_t local_50;
    uint8_t local_48[24];

    v1 = (void *)a1 + 320;
    sub_1400fd6e0(v1);
    v2 = a1->f0x134_32;
    if (v2 == 0) {
        sub_140522430(v1);
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)(a1->f0x138_64 + (v3 << 3));
        if (v5 == NULL) goto continue_b5;
        v6 = (struct s_140add3d0_0 *)v5->f0xa0_64;
        if (v6 != NULL) {
            sub_1454f86a0(&local_50, *(uint32_u *)(a1->f0x48_64 + 96), 0);
            ((struct s_142aa8360_0 * (*)(FD_ANYARGS))sub_142aa8360)(local_48, local_50, 0);
            sub_140add3d0(v6, local_48);
            v4 = a1->f0x134_32;
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v3 < v4);
    sub_140522430(v1);
    return;
}
