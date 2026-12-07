#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcf30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/animation/animation_142bb3220.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"

int8_t sub_1410bcf30(struct s_1410bcf30_0 *a1, uint32_t a2)
{
    struct s_1410bcf30_32 *v1;
    struct s_1410bcf30_33 *v2, *v4;
    uint32_t v3;
    uint64_t v5;

    v1 = *(ptr_u *)&g_149251b00;
    if (sub_142bb3220(v1->f0x8_64, v1->f0x10_16, a2) == 0) {
        return 0;
    }
    v2 = (struct s_1410bcf30_33 *)a1->f0x30_64;
    v3 = a1->f0x2c_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v4 = v2;
        v5 = (uint64_t)v3 << 3;
        while (v4->f0x0_32 != a2) {
            if (v5 == 8) {
                return 0;
            }
            v4 = (void *)v4 + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v3 << 3)) {
        v4->f0x7_8 = 1;
        a1->f0x2d8_8 = a1->f0x2d8_8 | 0x1f;
        sub_142bde070(a1, a2);
        return 1;
    }
    return 0;
}
