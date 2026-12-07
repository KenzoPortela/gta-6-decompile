#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460b360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"

int32_t class_14664d2f0__vf4(void)
{
    uint32_t v1;
    struct s_14460b360_32 *v2;
    uint64_t v3;
    struct s_14460b360_33 *v4;
    uint8_t v5;
    uint128_t v6;

    if (sub_140512ae0() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a9b3e18;
        v3 = sub_14014c9a0(v2->f0xe94_32, v2->f0xe98_64, 0xd7db319f);
        v4 = (struct s_14460b360_33 *)((void * (*)(FD_ANYARGS))sub_140040480)(v2, 0xd7db319f, 0xd7db319f);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = sub_140c043a0(v4->f0x2e8_16, v4->f0x2ea_8);
            v5 = as_f32((uint32_t)v6) > 0.09f;
        }
        v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v5);
    }
    return v1;
}
