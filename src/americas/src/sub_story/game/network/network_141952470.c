#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141952470.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1416ef030.h"
#include "americas/src/sub_story/game/network/network_1419525b0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_141952470(struct s_141952470_0 *a1, struct s_141952470_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7;
    uint8_t v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e8f430(v1 + 16, *(uint32_u *)&g_14999e8fc);
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_1401de5e0(a2, 0) == 0) {
        return;
    }
    local_48 = 0;
    local_30 = 0;
    local_38 = 0;
    local_40 = 0;
    sub_1419525b0(a1, &local_30, &local_38, &local_40, &local_48);
    v3 = local_30;
    if (v3 != 0) {
        a1->f0xb18_8 = a1->f0xb18_8 | 4;
        sub_1416ef0c0(a2, v3, v2 + 152);
    }
    v4 = local_38;
    if (v4 != 0) {
        a1->f0xb18_8 = a1->f0xb18_8 | 8;
        sub_1416ef0c0(a2, v4, v2 + 280);
    }
    if (*(uint8_t *)&g_14908f6ff != 1) {
        v5 = a1->f0xb18_8;
        a1->f0x123_8 = (a1->f0x123_8 & 0xfd) | ((v5 >> 2) & (v5 >> 1) & 2);
        return;
    }
    v6 = local_40;
    if (v6 != v3) {
        sub_1416ef0c0(a2, v6, v2 + 408);
    }
    v7 = local_48;
    if (v7 != v4) {
        sub_1416ef0c0(a2, v7, v2 + 536);
    }
    v5 = a1->f0xb18_8;
    a1->f0x123_8 = (a1->f0x123_8 & 0xfd) | ((v5 >> 2) & (v5 >> 1) & 2);
    return;
}
