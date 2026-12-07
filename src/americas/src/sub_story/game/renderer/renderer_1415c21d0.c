#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c21d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140437100.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"

uint64_t sub_1415c21d0(struct s_140437100_0 *a1, struct s_141215fe0_0 *a2, uint32_t a3)
{
    sub_140437100(a1);
    sub_1415c2200(a2);
    return sub_141215fe0(a2, a3);
}

struct s_1415c2200_16 *sub_1415c2200(struct s_1415c2200_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1415c2200_16 *v2;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1415c2200_16 *)sub_1415c2250(v1);
    if (v2 == NULL) {
        return v2;
    }
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        v4 = v1;
    } else {
        sub_141215fe0(a1, v3);
        v4 = a1->f0x9c_32;
    }
    return sub_140151050(v4);
}

void *sub_1415c2250(uint32_t a1)
{
    uint16_t v1;
    struct s_1415c2250_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 20) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x148_64 + v2->f0x140_64);
        }
    }
    return NULL;
}
