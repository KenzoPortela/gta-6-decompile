#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f61e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_1444f61e0(struct s_1444f61e0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14031fd00_0 *v3;
    struct s_1444f61e0_32 *v4;
    uint8_t local_18[16];

    *(uint32_u *)a2 = 0;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14031fd00_0 *)sub_14526e340(local_18);
    }
    v4 = (struct s_1444f61e0_32 *)sub_14031fd00(v3);
    if (v4 != NULL) {
        *(uint32_u *)a2 = v4->f0x3cc_32;
    }
    return v4 != NULL;
}
