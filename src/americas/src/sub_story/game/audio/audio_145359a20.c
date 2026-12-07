#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145359a20.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/control/control_140759930.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/script/script_145171180.h"

void sub_145359a20(void)
{
    uint32_t v1, v3, v5;
    void *v2, *v10;
    struct s_145359a20_33 *v4;
    uint64_t v6, v7, v8, v9;

    if ((uint8_t)sub_140669740() == 0) {
        v1 = atomic_add32((uint64_t)&g_14ab562e0, 1);
        sub_1450f6bb0(&g_14ab56270); return;
    }
    v2 = *(ptr_u *)&g_14ab56258;
    *(uint8_t *)&g_1491653f4 = 1;
    v3 = *(uint32_u *)(sub_145171180() + 88);
    v4 = (struct s_145359a20_33 *)sub_145171180();
    if (v3 == 0) {
        v1 = atomic_add32((uint64_t)&g_14ab562e0, 1);
        sub_1450f6bb0(&g_14ab56270); return;
    }
    v5 = v4->f0x60_32;
    if (v5 == 0) {
        v1 = atomic_add32((uint64_t)&g_14ab562e0, 1);
        sub_1450f6bb0(&g_14ab56270); return;
    }
    v6 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3);
    v7 = 0;
    do {
        v8 = 0;
        do {
            v9 = *(uint64_u *)(v2 + (v7 << 3)) + v8;
            *(uint32_u *)v9 = 0xffff7fff;
            v10 = (void *)(v9 + 4);
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
            v8 = v8 + 12;
        } while (v6 != v8);
        v7 = v7 + 1;
    } while (v7 != v3);
    v1 = atomic_add32((uint64_t)&g_14ab562e0, 1);
    sub_1450f6bb0(&g_14ab56270); return;
}
