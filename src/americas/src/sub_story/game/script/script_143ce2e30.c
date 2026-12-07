#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143ce2e30.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_14114d230.h"
#include "americas/src/sub_story/game/script/script_14154c980.h"
#include "americas/src/sub_story/game/script/script_14154c9a0.h"
#include "americas/src/sub_story/game/network/network_141dfa490.h"
#include "americas/src/sub_story/game/script/SignOut.h"

int32_t sub_143ce2e30(uint32_t a1, struct s_14114d230_0 *a2)
{
    struct s_143ce2e30_32 *v1;
    uint64_t v2;
    struct s_143ce2e30_33 *v3;
    uint8_t local_30[16];

    if ((uint8_t)sub_14154c980() != 0) {
        v1 = *(ptr_u *)sub_14154c9a0();
        sub_141dfa490(v1->f0x8_32, v1->f0x10_64, local_30, a1);
        v2 = sub_14050ac80(local_30, 0);
        sub_1403c9020(local_30);
        if ((uint8_t)v2 != 0) {
            v3 = *(ptr_u *)sub_14154c9a0();
            return sub_1429304d0(v3->f0x8_32, v3->f0x10_64, a1, a2);
        }
    }
    return 0;
}
