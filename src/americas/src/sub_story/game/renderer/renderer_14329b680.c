#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14329b680.h"
#include "americas/src/sub_story/game/peds/peds_1401acb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"

uint64_t class_1463ddfb0__vf9(void)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t local_2c;
    uint8_t local_28[16];

    if ((uint8_t)sub_1401acb10() == 0) {
        v1 = 0;
    } else {
        sub_1425e6a80(&local_2c);
        v2 = (local_2c & 0x300) == 0 ? (uint64_t)0x80011 : 0x80691;
        v3 = sub_140cdff20();
        sub_144da3570(local_28);
        v4 = sub_144da3550(*(uint64_u *)&local_28[8]);
        v5 = v2 + 8;
        v1 = (uint8_t)v3 != 0 ? v5 : ((uint8_t)v4 != 0 ? v5 : v2);
    }
    return v1;
}
