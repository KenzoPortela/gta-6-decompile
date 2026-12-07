#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145da9e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/task/ai_1413a07f0.h"
#include "americas/src/sub_story/game/scene/scene_143bec1e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

void class_14633f0a0::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_145da9e60_32 *v1;
    uint32_t v2, v3, v4;
    struct s_145da9e60_34 *v5;
    uint16_t v6;
    uint8_t v7;
    struct s_145da9e60_33 *v8;
    uint64_t v9;
    void *v10;

    v1 = (struct s_145da9e60_32 *)a2->f0x8_64;
    v2 = this->f0x8_32;
    v3 = this->f0xc_32;
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_144f9f020(v4) != 0) {
        v5 = (struct s_145da9e60_34 *)sub_1454bc500(v4);
        v6 = v5->f0x298_16;
        if (((uint8_t)v6 & 8) == 0) {
            v5->f0x298_16 = v6 | 8;
        }
        if (v2 != 0) {
            sub_140ac0a80(v5, v2);
        }
        if ((((uint8_t)(v3 >> 24) | (uint8_t)v3) & 1) != 0) {
            v7 = ~(uint8_t)v3 | (uint8_t)(v3 >> 24);
            ((void (*)(FD_ANYARGS))sub_14015dfe0)(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_140ac0b10(v5, (uint8_t)((v3 >> 8) & 1), (uint8_t)((v3 >> 16) & 1), v7 & 1); return;
        }
    } else {
        v8 = (struct s_145da9e60_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 51, 0, 0, 5);
        if (v8 == NULL) {
            return;
        }
        v9 = v8->f0x70_64;
        v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
        if (v9 != 0) {
            ((fn_t)v9)(v10);
        }
        if (v10 != NULL) {
            *(uint32_u *)v10 = v2;
            *(uint32_u *)(((char *)(v10)) + 4) = v3;
            *(ptr_u *)(((char *)(v10)) + 8) = v1;
        }
        v8->f0x60_64 = (uint64_t)sub_143bec1e0;
        v8->f0x68_64 = (uint64_t)sub_1408d04c0;
        v8->f0x70_64 = (uint64_t)sub_140004380;
    }
    return;
}
