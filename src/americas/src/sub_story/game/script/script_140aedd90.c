#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void *sub_140aedd90(struct s_141a0b200_0 *a1)
{
    uint32_t v1;
    struct s_140aedd90_32 *v2;
    void *v3;
    uint32_t local_14;

    sub_144f61e80(&local_14);
    v1 = local_14;
    if (v1 != 0) {
        v2 = (struct s_140aedd90_32 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            sub_140004b40(&g_149df78b0);
            v3 = (void *)sub_141a0b200(a1, local_14);
            sub_144d9dab0(&g_149df78b0);
            return v3;
        }
    }
    return NULL;
}
