#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f79e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

int32_t sub_141f79e90(struct s_141f79e90_0 *a1, struct s_144f42240_0 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144f42210(a2, 0x1eaef6f0, 0);
    v2 = (uint8_t)sub_144f42210(a2, 0x885a8cf6, (uint32_t)v1);
    a1->f0x0_8 = v2;
    a1->f0x2_16 = (uint16_t)sub_144f42210(a2, 0xbeed9cc2, (uint32_t)(uint8_t)((uint32_t)1 << (v2 & 0x1f)) | 0xff00);
    v3 = sub_144f42210(a2, 0xa89b6d79, 0);
    a1->f0x1_8 = (uint32_t)v3 != 0;
    return v3;
}
