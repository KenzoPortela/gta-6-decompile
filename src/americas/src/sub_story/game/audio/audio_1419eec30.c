#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419eec30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/audio/audio_1419eecd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145802b40.h"

int32_t sub_1419eec30(struct s_1419eec30_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v7;
    uint32_t v4, v6;
    struct s_1419eec30_32 *v5;

    v1 = a1->f0x18_16;
    v2 = (void *)a1->f0x10_64;
    v3 = sub_1419eecd0(v2, v1, a2);
    if ((uint32_t)v3 != -1) {
        return v3;
    }
    if (a2 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = (uint32_t)((a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    if (v1 == a1->f0x1a_16) {
        sub_145802b40((void *)a1 + 16, (uint64_t)v1 + 16, v1);
        v7 = a1->f0x18_16;
        v2 = (void *)a1->f0x10_64;
    } else {
        v7 = v1;
    }
    a1->f0x18_16 = v7 + 1;
    v3 = (uint16_t)v7;
    *(uint32_u *)(v2 + (v3 << 2)) = v4;
    return v3;
}
