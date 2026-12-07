#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143bfb950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/stats/stats_1404691a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140ac0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac0760.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

void sub_143bfb950(struct s_143bfb950_0 *a1)
{
    uint32_t v1;
    struct s_143bfb950_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f9f020(v1) != 0) {
        sub_143bfba00(((struct class_146535860 *)(sub_1454bc500(v1)))); return;
    }
    v2 = (struct s_143bfb950_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 51, 0, 0, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(ptr_u *)(((char *)(v4)) + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_143bfbac0;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_143bfba00(struct s_143bfba00_0 *a1)
{
    uint64_t v1, v5, v6;
    struct s_143bfba00_32 *v2;
    uint32_t v3, v8;
    void *v4;
    struct s_144e682e0_0 *v7;
    uint8_t local_68[40];

    if ((a1->f0x2b8_8 & 2) != 0) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 2) {
        sub_140ac0b10(a1, 0, 0, 0);
        return;
    }
    v2 = (struct s_143bfba00_32 *)sub_144e68150(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        sub_140ac0b10(a1, 0, 0, 0);
        return;
    }
    v3 = v2->f0x314_32;
    if (v3 == 0) {
        sub_140ac0b10(a1, 0, 0, 0);
        return;
    }
    v4 = (void *)v2->f0x318_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_38();
        if ((uint8_t)sub_144e682e0(v7, ((struct s_144e68240_1 *)(local_68))) == 0) goto continue_b7;
        v8 = *(uint32_u *)sub_140ac0740(((void *)(*(uint64_u *)&local_68[32])));
        if (v8 != 0) {
            sub_140ac0a80(a1, v8);
            sub_140ac0b10(a1, 0, 0, 0);
            return;
        }
    continue_b7:
        v6 = v6 + 8;
    } while (v5 != v6);
    sub_140ac0b10(a1, 0, 0, 0);
    return;
}

void sub_143bfbac0(struct s_143bfbac0_0 *a1)
{
    struct s_143bfba00_0 *v1;

    v1 = (struct s_143bfba00_0 *)sub_1454bc500(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_143bfba00(v1); return;
}
