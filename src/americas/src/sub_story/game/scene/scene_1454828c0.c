#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454828c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87490.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1454828c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_1454828c0_32 *v3, *v4;

    v1 = (uint64_t)a1 * 88;
    if (*(uint64_u *)(g_149a46b98 + v1) == 0) {
        return;
    }
    v2 = (void *)&g_149a46ba0 + v1;
    sub_140004b40(v2);
    v3 = *(ptr_u *)(g_149a46b88 + v1);
    while (v3 != NULL) {
        v4 = (struct s_1454828c0_32 *)v3->f0x0_64;
        sub_140b87490(v3->f0x10_64, a2);
        v3 = v4;
    }
    sub_144d9dab0(v2); return;
}
