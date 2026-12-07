#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9dae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141a5ce60.h"
#include "americas/src/sub_story/game/audio/audio_141a9dbc0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_141a9dae0(struct s_140871cb0_0 *a1, struct s_141a9dae0_1 *a2)
{
    struct s_141a9dae0_32 *v1;
    struct class_146672cc0 *v2;
    uint8_t v3, v8;
    uint64_t v4;
    uint32_t v5, v7;
    struct s_141a9dae0_33 *v6;
    uint32_t local_24;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141a9dae0_32 *)sub_144ed0b20(a2->f0xc_32);
    if (v1 == NULL) {
        return;
    }
    if (sub_144ef3e20(((struct class_1462ea990 *)(v1))) == 0) {
        return;
    }
    v2 = (struct class_146672cc0 *)sub_140871a00();
    if (v2 != NULL) {
        v3 = v1->f0x215_8;
        v4 = ((uint64_t)(sub_144ef3e20(((struct class_1462ea990 *)(v1)))));
        if (v4 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        local_24 = v5;
        v8 = (v3 >> 4) & 1;
        ((struct class_146214eb0 *)((struct class_146214eb0 *)v2))->ctor(&local_24);
        v2->vt = ((struct class_146672cc0_vtbl *)((void *)&g_146672cc0));
        v2->f0xc8_8 = v8;
        v2->f0x10_32 = 5;
    }
    sub_1408717f0(a1, v2); return;
}
