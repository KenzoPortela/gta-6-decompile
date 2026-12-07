#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3840.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/animation/animation_140c38de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/animation/animation_141102de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_145830630.h"

void sub_141ae3840(struct s_140c50080_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_141ae3840_32 *v3;

    sub_140c38e90();
    sub_140004b40(&g_149265330);
    if (a2 == 0 && *(uint8_t *)&g_149265328 > 19) {
        sub_140c50080(a1);
        sub_144d9dab0(&g_149265330); return;
    }
    v1 = *(uint32_u *)&g_149254a64;
    v2 = (uint64_t)v1 * 2824;
    if (v1 != 0) {
        v3 = (struct s_141ae3840_32 *)&g_149254a68;
        v4 = v2;
        do {
            if (v3->f0x0_16 == 0) {
                sub_141102de0(v3, 1);
                goto L_b9;
            }
            v3 = (void *)v3 + 2824;
            v4 = v4 - 2824;
        } while (v4 != 0);
    }
    if (v1 == *(uint32_u *)&g_149254a60) {
        sub_140c50080(a1);
        sub_144d9dab0(&g_149265330); return;
    }
    v3 = (void *)&g_149254a68 + v2;
    *(uint32_u *)&g_149254a64 = v1 + 1;
    ((struct s_145830630_0 * (*)(FD_ANYARGS))sub_145830630)(v3, 96);
L_b9:
    v3->f0xb06_8 = a2;
    sub_1412ba0c0(a1, v3);
    sub_144d9dab0(&g_149265330); return;
}
