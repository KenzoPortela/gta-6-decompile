#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f5070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7cc40.h"
#include "americas/src/sub_story/game/text/text_1444d1860.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_1444f5070(struct s_1444f5070_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v9;
    struct s_1444f5070_32 *v4;
    uint32_t v5, v7;
    struct s_1444f5070_33 *v6;
    struct s_1444f5070_34 *v8;
    uint8_t local_28[16];

    v1 = sub_1444d1860(a2);
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_28 = v2;
    *(uint64_u *)&local_28[8] = v3;
    if (v2 == 0) {
        return 7;
    }
    v4 = (struct s_1444f5070_32 *)sub_14526e340(local_28);
    if (v4 == NULL) {
        return 7;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_1444f5070_33 *)sub_144dd7540(v5);
    if (v6 == NULL) {
        v7 = (uint32_t)sub_141f7cc40(v5, (uint32_t)v1);
        return v7 != -1 ? v7 : 7;
    }
    v8 = (struct s_1444f5070_34 *)v6->f0x898_64;
    if (((v8 == NULL) | ((v6->f0x10_8 & 0x20) == 0)) == 0) {
        v9 = sub_141246980((uint32_t)v1, v8);
        if ((uint32_t)v1 == 204 || (uint32_t)v9 != -1) {
            return sub_140be4f10(v8->f0x9c_32, (uint32_t)v9);
        }
    }
    v7 = (uint32_t)sub_141f7cc40(v5, (uint32_t)v1);
    return v7 != -1 ? v7 : 7;
}
