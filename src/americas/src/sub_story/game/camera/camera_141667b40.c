#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141667b40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141667b40(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1499aa7d8 != 0) {
        v1 = 0;
        do {
            sub_141667b80(*(uint64_u *)(*(uint64_u *)&g_1499aa7d0 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_1499aa7d8);
    }
    return;
}

void sub_141667b80(struct s_141667b90_0 *a1)
{
    sub_141667b90(a1); return;
}

void sub_141667b90(struct s_141667b90_0 *a1)
{
    uint64_t v1, v2;

    sub_140004b40(&g_1499aa7e8);
    if (a1->f0x158_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144fefc30(a1->f0x150_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 4;
        } while (v2 < a1->f0x158_16);
    }
    a1->f0x158_16 = 0;
    sub_144d9dab0(&g_1499aa7e8); return;
}
