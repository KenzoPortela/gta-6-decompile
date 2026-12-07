#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c3b20.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"

int32_t sub_1421c3b20(struct s_1421c3b20_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    if ((int32_t)a1->f0x0_32 >= 1) {
        v1 = 0;
        do {
            sub_144e6a930(a1->f0x8_64, v1, 7, 0);
            v2 = v1 + 1;
            v1 = v2;
        } while ((int32_t)v1 < (int32_t)a1->f0x0_32);
    }
    return sub_144e6a4b0(a1->f0x8_64, 0xffffffff);
}
