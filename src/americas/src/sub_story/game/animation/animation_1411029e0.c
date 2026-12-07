#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1411029e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/animation/animation_140c38de0.h"
#include "americas/src/sub_story/game/animation/animation_141102aa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1411029e0(void)
{
    uint32_t v1;
    struct s_1411029e0_32 *v2;
    uint64_t v3;

    sub_140c38e90();
    sub_140004b40(&g_149265330);
    v1 = *(uint32_u *)&g_149254a64;
    if (v1 == 0) {
        *(uint8_t *)&g_14926532a = 0;
        sub_144d9dab0(&g_149265330); return;
    }
    v2 = (struct s_1411029e0_32 *)&g_149254a68;
    v3 = (uint64_t)v1 * 2824;
    do {
        if (v2->f0x0_16 != 0) {
            sub_141102a50(v2);
        }
        v2 = (void *)v2 + 2824;
        v3 = v3 - 2824;
    } while (v3 != 0);
    *(uint8_t *)&g_14926532a = 0;
    sub_144d9dab0(&g_149265330); return;
}

void sub_141102a50(struct s_141102a50_0 *a1)
{
    uint64_t v1;

    if (a1->f0xb05_8 != 1) {
        return;
    }
    a1->f0xb05_8 = 0;
    v1 = a1->f0xae8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 2471) & 0xfffffffffffffff0, a1);
    }
    sub_141102aa0(a1); return;
}
