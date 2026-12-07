#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af9a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_143af9a70(uint32_t a1)
{
    struct s_143af9a70_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct s_140d154f0_0 *v6;
    uint32_t local_c;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x0_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_140d154f0_0 *)sub_144fa4a90(*(uint32_u *)(v5 + v2 * v1->f0x8_32 + 156));
            if (v6 == NULL) {
                v4 = 0;
            } else {
                sub_140d154f0(v6, &local_c);
                v4 = local_c;
            }
        }
    }
    return v4;
}
