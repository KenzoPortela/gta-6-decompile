#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14123d430.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/stats/stats_14123d500.h"
#include "americas/src/sub_story/game/renderer/renderer_14123d570.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_145440ee0.h"

void sub_14123d430(struct s_14123d430_0 *a1)
{
    uint64_t v1, v3, v4;
    void *v2;
    int32_t v5;
    uint8_t v6, v8;
    struct s_14123d570_0 *v7;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_145440ee0(v1) == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144dacd70() == 0) {
        return;
    }
    v3 = v1 & 0xfffffffffffffff0;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v5 = 0xff000000;
    do {
        v6 = *(uint8_t *)(v2 + ((v5 >> 24) + v4) + 24);
        v5 = v5 + 16777216;
    } while (v6 == 30);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)v6 << 3) + 160) + 233) == 0) {
        return;
    }
    v7 = (struct s_14123d570_0 *)sub_144e726b0(*(uint32_u *)(v3 + 156));
    if (v7 != NULL) {
        sub_14123d570(v7);
    }
    v8 = *(uint8_t *)(v2 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v8 != 30 && *(uint64_u *)(v2 + ((uint64_t)v8 << 3) + 160) != 0) {
        sub_14123d500(a1);
        a1->f0x214_8 = a1->f0x214_8 | 0x40;
    }
    return;
}
