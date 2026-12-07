#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409df830.h"
#include "americas/src/sub_story/game/network/network_14025d693.h"
#include "americas/src/sub_story/game/streaming/streaming_1409df7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1409df830(struct s_1409df830_0 *a1)
{
    uint64_t v1, v2;
    struct s_14025d693_0 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146dd5b08 + 56))(&g_146dd5b08, v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146dd5b08 + 8))(&g_146dd5b08, a1->f0x40_64);
        a1->f0x40_64 = 0;
    }
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = (struct s_14025d693_0 *)a1->f0x70_64;
    if (v3 != NULL) {
        sub_14025d693(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 120); return;
}
