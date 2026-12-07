#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee2850.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140ee2890.h"

void sub_140ee2850(uint32_t a1, void *a2, struct s_140ee2890_1 *a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_140ee2890(*(uint64_u *)(a2 + v2), a3);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
