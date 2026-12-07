#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b9b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/system/system_1454e2760.h"

void sub_14179b9b0(struct s_14179b9b0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v5, v6, v7;
    struct s_14179b9b0_32 *v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14179b9b0_32 *)sub_144ef6110(v3);
    if (v4 == NULL || v4->f0x115_8 != 1) {
        v5 = v3;
    } else if ((*(uint8_t *)(sub_144ef6100(v4) + 10) & 0x20) != 0) {
        v5 = v3;
    } else {
        a1->f0x15d3_8 = a1->f0x15d3_8 | 2;
        v5 = *(uint32_u *)v2;
    }
    if ((uint8_t)sub_144e238f0(v5) != 0) {
        return;
    }
    a1->f0x15f0_32 = 0;
    a1->f0x15ce_8 = a1->f0x15ce_8 & 0xbf;
    local_1c = 0;
    v6 = *(uint32_u *)v2;
    if ((uint8_t)sub_14179bab0(v6, 66, &local_1c) == 0) {
        v7 = v6;
    } else {
        a1->f0x1730_32 = local_1c;
        v7 = *(uint32_u *)v2;
    }
    local_20 = 0;
    if ((uint8_t)sub_14179bab0(v7, 8, &local_20) != 0) {
        a1->f0x1648_32 = local_20;
    }
    if ((uint8_t)sub_140fc7930(v1) != 0) {
        sub_140d00510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1640), a1);
    }
    return;
}

int8_t sub_14179bab0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14179bab0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14179bab0_32 *)sub_144e59150(a1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 56);
        v3 = sub_1454e2760(v2);
        if (v3 != 0) {
            *(uint32_u *)a3 = *(uint32_u *)(v3 + ((uint64_t)a2 << 2) + 88);
            return 1;
        }
    }
    return 0;
}
