#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0a680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"

void sub_140f0a680(struct s_140f0a680_0 *a1)
{
    sub_140f0a6b0(a1->f0x9c_32, 0);
    sub_140f0a6b0(a1->f0x9c_32, 1); return;
}

void sub_140f0a6b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_141223540(a1, 1);
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = v1 + ((uint64_t)a2 << 2) + 432;
        if (*(uint32_u *)v3 < v2) {
            *(uint32_u *)v3 = v2;
        }
    }
    return;
}
