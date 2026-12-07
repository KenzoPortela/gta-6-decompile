#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142753b90.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"

void sub_142753b90(void)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4;
    struct s_142753b90_33 *v5;

    v1 = *(uint32_u *)&g_1477d9074;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1477d9078;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)(v2 + v4) + 32);
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x5c_32;
        if ((~v6 & 0x3fffff) != 0) {
            sub_144e89be0(v6);
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
