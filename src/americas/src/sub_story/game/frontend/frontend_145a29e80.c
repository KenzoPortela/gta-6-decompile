#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29e80.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_141cd5210.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/network/network_142372030.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_145a29e80(struct s_145a29e80_0 *a1)
{
    struct s_145a29e80_0 *v1;
    uint32_t v2, v3;

    if (*(uint32_u *)&g_14ab45f20 <= 255) {
        v1 = (struct s_145a29e80_0 *)a1->f0x0_64;
        v2 = (uint32_t)sub_145a29f00((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb));
        *(uint8_t *)(g_14ab45f24 + *(int32_u *)&g_14ab45f20) = v2 != -1 ? v2 : 0;
        v3 = a1->f0x10_32;
        *(uint8_t *)(g_14ab46024 + *(int32_u *)&g_14ab45f20) = v3 != 0 ? v3 : 1;
        *(uint32_u *)&g_14ab45f20 = *(uint32_u *)&g_14ab45f20 + 1;
    }
    return;
}

int32_t sub_145a29f00(void *a1)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1,   &v1);
    return sub_141cd5210((uint32_t)v1);
}
