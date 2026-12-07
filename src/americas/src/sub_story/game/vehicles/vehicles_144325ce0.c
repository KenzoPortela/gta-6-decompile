#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144325ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_144325ce0(struct s_144325ce0_0 *a1)
{
    uint64_t rsi;
    struct s_144325ce0_32 *v1;
    struct s_144325ce0_33 *v2;
    uint32_t v3, v4, v6;
    struct s_144325ce0_34 *v5;

    v1 = (struct s_144325ce0_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)sub_142da4c20(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0xd4_8 & 0x40) == 0) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_142dae140(v1, 1) == 0) {
        return 0;
    }
    v4 = v1->f0x3fc_32;
    if (v4 == 0x1ffff) {
        return v3;
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
    if ((~v6 & v5->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v4 & 0xfffe0000) || v5->f0x0_64 == 0) {
        return v3;
    }
    return 0;
}
