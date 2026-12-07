#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14037d5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int8_t sub_14037d5e0(struct s_14037d5e0_0 *a1, struct s_14037d5e0_1 *a2, uint8_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v3;

    if ((uint8_t)sub_140083460(a2) == 0) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        v2 = sub_144ef60c0(v1);
        if ((a3 & (uint8_t)a4) != 0 || (uint8_t)v2 == 0) {
            return 0;
        }
    } else if ((a3 & (uint8_t)a4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14506c670(a2->f0x20_64, a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_1400833d0(a2) == 0) {
            if ((uint8_t)sub_140263e20(v1, a2) != 0) {
                v3 = sub_140082300(a1, v1, a2);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}
