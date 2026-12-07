#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d75f40.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/system/system_1455560d0.h"

int32_t sub_143d75f40(struct s_143d75f40_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    sub_1455560d0();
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
