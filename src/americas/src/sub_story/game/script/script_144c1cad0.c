#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1cad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

void sub_144c1cad0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_144c1cad0_32 *v1;
    uint16_t v2;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144c1cad0_32 *)sub_144c1cb30(&local_28);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x298_16;
    if (((uint8_t)v2 & 8) == 0) {
        v1->f0x298_16 = v2 | 8;
    }
    sub_140ac0b10(v1, a2, a3, a4); return;
}

void *sub_144c1cb30(struct s_144c1cb30_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c1cb30_32 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1cb30_32 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            v4 = (void *)sub_1454bc500(v3->f0x9c_32);
            if (v4 != NULL) {
                return v4;
            }
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 51, 1, 1, 1, 0, 5);
            return sub_1454bc500(v3->f0x9c_32);
        }
    }
    return NULL;
}
