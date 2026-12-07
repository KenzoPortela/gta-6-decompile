#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/text/text_140fe7230.h"

int32_t sub_144517120(uint32_t a1, uint32_t a2)
{
    struct s_144517120_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_144517120_33 *v3;
    void *v8;

    v1 = (struct s_144517120_32 *)sub_140fe7230(a1);
    if ((((int32_t)a2 < 0) | (v1 == NULL)) != 0 || v1->f0xfc_32 <= a2) {
        return 0;
    }
    v2 = *(uint32_u *)(v1->f0x100_64 + ((uint64_t)a2 << 2));
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9b3f48;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
        v7 = 0;
    } else {
        v8 = (void *)v3->f0x0_64;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(v8 + v4 * v3->f0x8_32 + 584);
        }
    }
    return v7;
}
