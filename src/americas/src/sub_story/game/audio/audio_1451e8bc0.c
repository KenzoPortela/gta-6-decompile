#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e8bc0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_1439892f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"

void sub_1451e8bc0(struct s_1451e8bc0_0 *a1)
{
    uint64_t rdx;
    uint8_t v1, v5;
    struct s_1451e8bc0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_28;

    v1 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v1 != 30) {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 160);
        if (v2 != NULL) {
            if ((uint8_t)sub_144edeee0(v2->f0x1b8_64) != 0) {
                return;
            }
        }
    }
    if (a1->f0x408_32 != *(uint32_u *)&g_14abbef44) {
        return;
    }
    local_28 = 0;
    v3 = a1->f0x190_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    for (;;) {
        if ((*(uint8_t *)((void *)a1 + (v4 << 2) + 446) & 4) == 0) goto continue_b7;
        v5 = *(uint8_t *)((void *)a1 + v4 + 408);
        if (v5 == 0 || v5 == 255) {
            sub_144e74b90(*(uint64_u *)((void *)a1 + (v4 << 3) + 160), (rdx & 0xffffffffffffff00) | 18, 0);
            rdx = __clobbered_rdx;
        }
    continue_b7:
        v4 = v4 + 1;
        if (v3 == v4) {
            return;
        }
    }
}
