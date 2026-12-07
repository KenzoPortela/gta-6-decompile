#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14236d130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/system/system_14246cbc0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_14236d130(struct class_146399310 *a1, struct s_14236d130_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    struct s_142dc3c50_0 *v2;
    struct s_14236d130_1 *v4;
    struct s_14236d130_32 *v5;
    struct s_14236d130_33 *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_142dc3c50_0 *)sub_140d01e10(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = a2;
    } else {
        sub_142dc3c50(v2, a1, 0);
        v3 = a2->f0x9c_32;
        v4 = (struct s_14236d130_1 *)__clobbered_rdx;
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    if (a1->f0xb238_32 == 0) {
        v5 = (struct s_14236d130_32 *)sub_144da6540(v3);
        if (v5 != NULL) {
            v5->f0xe30_32 = 0;
            v5->f0xe28_64 = 0;
        }
        sub_142d475e0(a2, v4, a3, a4);
        sub_14246cbc0();
        sub_142e01360(a2);
        v3 = a2->f0x9c_32;
    }
    v6 = (struct s_14236d130_33 *)sub_1407ba8d0(v3);
    if (v6 != NULL) {
        v6->f0x68c_32 = 0;
    }
    return;
}
