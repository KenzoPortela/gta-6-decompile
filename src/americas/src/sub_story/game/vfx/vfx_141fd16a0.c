#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fd16a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"

int32_t sub_141fd16a0(struct class_1463425e0 *a1)
{
    struct s_140074070_0 *v1;
    struct s_141fd16a0_32 *v2;
    struct s_141fd16a0_33 *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_141fd16a0_35 *v6;

    v1 = (struct s_140074070_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1402a1a00(a1, 32) == 0) {
        return 0;
    }
    v2 = (struct s_141fd16a0_32 *)sub_144edcc30(v1, 0);
    v3 = (struct s_141fd16a0_33 *)sub_144edcc30(v1, 1);
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = *(int8_t *)(v2->f0x10_64 + 849) > -1;
    }
    if (v3 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_141fd16a0_35 *)v3->f0x10_64;
        v5 = (int8_t)v6->f0x351_8 > -1;
    }
    return (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | v5) ^ 1);
}
