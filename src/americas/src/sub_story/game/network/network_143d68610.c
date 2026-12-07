#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143d68610.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"

int32_t sub_143d68610(uint64_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1402895d0_0 *v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = sub_14515d9e0(*(uint8_t *)(v1 + 48), v2);
    if ((uint8_t)v3 != 0) {
        v4 = (struct s_1402895d0_0 *)sub_144da0df0(v2);
        if (v4 != NULL) {
            sub_1402895d0(v4);
        }
    }
    sub_141524fd0(v1, (uint8_t)v3 ^ 1);
    return v3;
}
