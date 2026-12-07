#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9c6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/peds/peds_142d9c7a0.h"

void sub_142d9c6c0(struct s_142d9c6c0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_142d9c6c0_32 *v4;
    uint16_t v6;
    uint16_t local_42;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[6];
    uint8_t local_28[32];

    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    if ((a1->f0x2d8_8 & 1) != 0) {
        return;
    }
    local_42 = 0;
    local_38 = 0;
    v1 = (uint8_t)sub_140a72910(a1, &local_42, &local_38, local_40);
    a1->f0x2d8_8 = v1 ^ 1;
    if (v1 != 0) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    *(uint32_u *)local_30 = v3;
    v6 = local_42;
    *(ptr_u *)local_28 = local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_142d9c7a0;
    *(ptr_u *)&local_28[16] = (void *)sub_142535800;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    *(uint16_u *)&local_30[4] = v6;
    sub_1402e5b80(4, local_28);
    return;
}
