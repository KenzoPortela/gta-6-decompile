#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143d58430.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"

uint64_t sub_143d58430(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_143d58430_32 *v3;

    if (a2 <= 7) {
        v1 = a1 + (uint64_t)a2 * 112;
        v2 = *(uint32_u *)(v1 + 132);
        if ((~v2 & 0x3fffff) != 0) {
            v3 = *(ptr_u *)&g_14ab7ee48;
            return sub_144f37d70(v3->f0x0_32, v3->f0x8_64, v2, *(uint32_u *)(v1 + 136));
        }
    }
    return 0;
}
