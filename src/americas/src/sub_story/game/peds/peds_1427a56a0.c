#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a56a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_1427a56a0(uint32_t a1, struct s_1427a56a0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6, v7, v16, v17;
    struct s_1427a56a0_32 *v2;
    struct s_1427a56a0_33 *v3;
    uint32_t v4, v8, v9, v13, v14;
    void *v5, *v11, *v15;
    struct s_1427a56a0_34 *v10;
    struct s_1427a56a0_35 *v12;

    if (__builtin_expect(!!(a2->f0x4_32 == 0), 0)) {
        return;
    }
    sub_140004b40(&g_147895ab8);
    v1 = sub_142772490(a1);
    if (v1 == 0 || *(uint8_t *)(v1 + 123) != 1) {
        sub_144d9dab0(&g_147895ab8); return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 124) != 0), 0)) {
        sub_144d9dab0(&g_147895ab8); return;
    }
    v2 = (struct s_1427a56a0_32 *)sub_1427a57f0(a4, a3);
    if (v2 == NULL) {
        sub_144d9dab0(&g_147895ab8); return;
    }
    v3 = (struct s_1427a56a0_33 *)sub_143e479a0(0, v2->f0x4_32);
    if (v3 == NULL) {
        sub_144d9dab0(&g_147895ab8); return;
    }
    v4 = a2->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x8_64;
        v6 = (uint64_t)v4 << 2;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(v5 + v7);
            if (v8 == 0) goto continue_b11;
            if ((uint8_t)sub_1411d6060(v8) != 0) {
                sub_141ad8ab0(a1, v8, 0);
            }
        continue_b11:
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    v9 = v3->f0x3c_32;
    if (v9 == 0) {
        sub_144d9dab0(&g_147895ab8); return;
    }
    v10 = (struct s_1427a56a0_34 *)v3->f0x40_64;
    v11 = (void *)v10 + ((uint64_t)v9 << 3);
    do {
        v12 = (struct s_1427a56a0_35 *)sub_140065fb0(0, v10->f0x0_32);
        if (v12 == NULL) goto continue_b22;
        v13 = v12->f0x18_32;
        if ((uint8_t)sub_1411d6060(v13) == 0) goto continue_b22;
        v14 = a2->f0x4_32;
        if (v14 == 0) goto continue_b22;
        v15 = (void *)a2->f0x8_64;
        v16 = (uint64_t)v14 << 2;
        v17 = 0;
        while (*(uint32_u *)(v15 + v17) != v13) {
            v17 = v17 + 4;
            if (v16 == v17) goto continue_b22;
        }
        sub_141d8e120(v10, a1, 0, 0);
    continue_b22:
        v10 = (void *)v10 + 8;
    } while (v10 != v11);
    sub_144d9dab0(&g_147895ab8); return;
}

uint64_t sub_1427a57f0(uint32_t a1, uint32_t a2)
{
    struct s_1427a57f0_32 *v1;

    v1 = (struct s_1427a57f0_32 *)sub_144e929d0(a1);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 6) {
        return 0;
    }
    return sub_140dddf80(v1->f0x60_64, a2);
}
