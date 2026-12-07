#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/network/network_1404dfa80.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/streaming/streaming_1457270f0.h"
#include "americas/src/sub_story/game/task/ai_145767bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8710.h"

void sub_142db3760(struct s_142db3760_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_142db3760_32 *v2;
    struct s_1404dfa80_0 *v4;

    sub_1457270f0(sub_144ef6280(a1->f0x9c_32));
    v1 = a1->f0x9c_32;
    v2 = (struct s_142db3760_32 *)sub_145049640(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_145767bd0(v2->f0x8_64, a2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1404dfa80_0 *)sub_144fdf400(v3);
    if (v4 != NULL) {
        sub_1404dfa80(v4, 0);
        v3 = a1->f0x9c_32;
    }
    sub_145cd8710(sub_144fa1860(v3)); return;
}
