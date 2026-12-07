#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141feec60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_141feec60(uint32_t a1, uint32_t a2)
{
    struct s_141feec60_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint8_t v6;
    uint32_t local_1c;

    if ((uint8_t)sub_144db7b40(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1404cb550(a1) == 0) {
        return 0;
    }
    v1 = (struct s_141feec60_32 *)sub_144f68b80(a2);
    if (v1 != NULL) {
        sub_140019da0(v1->f0xcc00_32, &local_1c);
        v2 = *(uint32_u *)(sub_140081740(v1, local_1c) + 456);
        v3 = sub_144fd53c0();
        v4 = (uint32_t)sub_144dc06d0(v2, (uint32_t)v3);
        if (v4 <= 0x240c83ff) {
            v5 = sub_1404cb5d0(a1);
            v6 = 1;
            if ((int32_t)v4 < (int32_t)v5) {
                return v6;
            }
        }
    }
    return 0;
}
