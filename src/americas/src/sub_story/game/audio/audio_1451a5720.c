#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a5720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5790.h"

void sub_1451a5720(struct s_1451a5720_0 *a1, struct s_1451a5720_1 *a2)
{
    uint32_t v1;
    struct s_1451a5720_33 *v2;

    if (a2 == NULL) {
        v1 = 0;
    } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_1451a5790(a2) != 0) {
        v2 = (struct s_1451a5720_33 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v2 == NULL || v2->f0x1db8_64 == 0) {
            v1 = 0x3e19999a;
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = 0;
    return;
}
