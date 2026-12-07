#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd9bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/script/script_1408a01b0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_141fd9bc0(struct s_140051b90_0 *a1, uint32_t a2)
{
    struct s_141fd9bc0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a9515a0 == 1), 0)) {
        v1 = (struct s_141fd9bc0_32 *)sub_144e23bb0(a2);
        v2 = sub_140051b90(a1);
        if (((v1 == NULL) | ((uint8_t)v2 ^ 1)) == 0) {
            if (v1->f0x2d0_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
