#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a811b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81290.h"
#include "americas/src/sub_story/game/streaming/streaming_142a812b0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void *sub_142a811b0(struct s_142a811b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint64_t local_90;
    uint8_t local_88[15];
    uint8_t local_79[89];

    local_90 = 0;
    sub_14530d570();
    if ((uint8_t)sub_140590c80() == 0) {
        return NULL;
    }
    if (a2 != 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x1400_64;
    }
    if (v1 == 0) {
        v1 = a1->f0x1408_64;
    }
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(uint64_u *)v2 = v1;
        *(ptr_u *)(v2 + 8) = &local_90;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142a81290;
    *(ptr_u *)&local_79[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_142a812b0(a1, local_88);
    v3 = *(uint64_u *)&local_79[81];
    if (v3 != 0) {
        ((fn_t)v3)(v2);
    }
    v4 = (void *)local_90;
    if (v4 != NULL) {
        return v4;
    }
    *(uint64_u *)(v1 == a1->f0x1400_64 ? (uint64_t)&a1->f0x1400_64 : (uint64_t)&a1->f0x1408_64) = 0;
    return NULL;
}
