#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14467b2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/peds/peds_1447548e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"

int32_t sub_14467b2b0(struct s_14467b2b0_0 *a1, struct s_1447548e0_1 *a2)
{
    struct s_14467b2b0_32 *v1;
    struct s_14467b2b0_33 *v2;
    struct s_14467b2b0_34 *v3;
    uint64_t v4;

    v1 = (struct s_14467b2b0_32 *)sub_14526f770(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14467b2b0_33 *)v1->f0x1b80_64;
        if (v2 != NULL && (v2->f0x18_8 & 1) != 0) {
            return 0;
        }
    }
    v3 = (struct s_14467b2b0_34 *)sub_145234a80(a2, 0, 0);
    if (v3 != NULL) {
        v4 = sub_141bab4e0(v3->f0x9c_32, *(uint32_u *)&g_14a950660);
        if ((uint8_t)v4 == 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_1447548e0(a1, a2);
}
