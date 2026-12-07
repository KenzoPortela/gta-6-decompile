#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129d230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/text/text_140764970.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_14129d230(struct s_14129d230_0 *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v4;
    struct s_14129d230_32 *v3;
    struct s_14129d230_33 *v5;
    float v6;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   != 0) {
        return 0;
    }
    if (as_f32((uint32_t)sub_1407649c0(a1)) > 0.0f) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = sub_144dc06d0(v1, *(uint32_u *)&g_14a943768);
        if ((uint32_t)v2 <= a1->f0xa0_32) {
            return 0;
        }
    }
    v3 = (struct s_14129d230_32 *)a1->f0x108_64;
    if (v3 != NULL) {
        v4 = sub_144ef6280(v3->f0x9c_32);
        if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 95) & 0x20) != 0 || (*(uint8_t *)(v4 + 235) & 0x20) != 0) {
                return 0;
            }
        }
    }
    if ((a1->f0xac_8 & 0x20) == 0) {
        v5 = (struct s_14129d230_33 *)a1->f0x60_64;
        v6 = v5->f0xcc_f32;
        if (v6 > 0.0f) {
            v7 = f32_to_i64_trunc(v6 * 1000.0f);
            v5 = (struct s_14129d230_33 *)sub_144dc06d0(a1->f0xe0_32, *(uint32_u *)&g_14a943768);
            if ((uint32_t)(uint64_t)v5 < v7) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
