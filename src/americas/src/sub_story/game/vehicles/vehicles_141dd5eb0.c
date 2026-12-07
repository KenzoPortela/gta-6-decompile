#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5eb0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14042b530.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_141dd5eb0(struct class_146627820 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v6;
    struct s_141dd5eb0_32 *v7;
    uint16_t v8;
    struct s_141dd5eb0_33 *v9;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if ((uint32_t)a2 != 2) {
        v1 = 1;
        v2 = (uint64_t)&local_40;
    } else {
        local_40 = 1;
        a2 = 0;
        v1 = 2;
        v2 = (uint64_t)&local_3c;
    }
    v3 = (void *)a1 + 0x2770;
    local_44 = a2;
    local_3c = v1;
    v4 = (uint64_t)&local_44;
    do {
        v5 = v3 + (uint64_t)*(uint32_u *)v4 * 1136;
        v6 = v5 + 4;
        v7 = (struct s_141dd5eb0_32 *)sub_144da31b0(v6);
        if (v7 == NULL || (v7->f0xf7_8 & 0x40) != 0) goto continue_b9;
        if (a3 != -1) {
            v8 = a3;
        } else {
            v8 = *(uint32_u *)(v5 + 1120);
        }
        v9 = (struct s_141dd5eb0_33 *)sub_144da31b0(v6);
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = v8;
        sub_140318010(sub_144da31b0(v6), 0x7585d45d);
    continue_b9:
        v4 = v4 + 4;
    } while (v4 != v2);
    return;
}
