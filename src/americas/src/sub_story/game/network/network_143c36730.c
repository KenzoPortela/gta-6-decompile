#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c36730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/renderer/renderer_143c36840.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_145002d10.h"

void sub_143c36730(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_143c36730_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_143c36730_33 *v4;
    void *v6;
    uint128_t local_48;

    local_48 = *(uint128_u *)a1;
    v1 = (struct s_143c36730_32 *)sub_140d36970(&local_48);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_145002d10(v2) != 0) {
        v3 = sub_140c7ff90(v2);
        sub_140004b40(&g_1492c73e8);
        sub_142af0ec0(sub_140ddc560(v3), a2, a3);
        sub_144d9dab0(&g_1492c73e8); return;
    }
    v4 = (struct s_143c36730_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 53, 0, 1, 5);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x70_64;
    v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
    if (v5 != 0) {
        ((fn_t)v5)(v6);
    }
    if (v6 != NULL) {
        *(uint64_u *)v6 = a2 | ((uint64_t)a3 << 32);
        *(ptr_u *)(v6 + 8) = v1;
    }
    v4->f0x60_64 = (uint64_t)sub_143c36840;
    v4->f0x68_64 = (uint64_t)sub_1408d04c0;
    v4->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
