#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_141d0a430.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"

void sub_145a82370(struct s_145a82370_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    struct s_145a82370_32 *v3;
    struct s_145a82370_33 *v4;
    struct s_145a82370_34 *v5;
    void *v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145a82370_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_145a82370_33 *)sub_14548bea0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_145a82370_34 *)sub_144da6540(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x10a0_64;
            if (v6 != NULL) {
                sub_141d0a430(v6 + 0x2b40, a2, a3, a4); return;
            }
        }
    }
    return;
}
