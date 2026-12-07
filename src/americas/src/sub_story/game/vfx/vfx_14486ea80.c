#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14486ea80.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t sub_14486ea80(void)
{
    uint64_t v1, v4;
    uint32_t v2, v6;
    struct s_14486ea80_32 *v3;
    uint8_t v5;

    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(g_149e72938 + v1);
        if (v3 != NULL && (v3->f0x109_8 & 1) != 0) {
            v4 = sub_144da31b0((void *)v3 + 104);
            v5 = v4 != 0;
        } else {
            v5 = 0;
        }
        v6 = v2 + v5;
        v1 = v1 + 64;
        v2 = v6;
    } while (v1 != 8192);
    return v6;
}
