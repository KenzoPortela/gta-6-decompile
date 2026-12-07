#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1436b0a60.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a9b0.h"
#include "americas/src/sub_story/game/scene/scene_14308ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_1436b0c00.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_1436b0a60(uint64_t a1, void *a2)
{
    uint64_t v1;
    struct s_1436b0a60_33 *v2;
    struct s_1436b0a60_34 *v3;
    void *v4;
    uint16_t v5;

    v1 = sub_1436b0c00(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    sub_144ec8b40();
    v2 = (struct s_1436b0a60_33 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0xc2da7498) == 0) {
        return 851;
    }
    v3 = (struct s_1436b0a60_34 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)a2 + 156), 0, 0xffffffff);
    if (v3 != NULL) {
        if ((uint8_t)sub_14308a9b0(v3) == 0) {
            return 853;
        }
        v4 = (void *)v3->f0x148_64;
        v5 = v3->f0x150_16;
        if ((uint8_t)sub_14308ab20(v4, v5, 0x1181616c) != 0) {
            return 897;
        }
        if ((uint8_t)sub_14308ab20(v4, v5, 0xbca7fa25) != 0) {
            return 897;
        }
    }
    return 1;
}
