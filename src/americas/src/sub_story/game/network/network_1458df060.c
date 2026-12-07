#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458df060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"

void sub_1458df060(struct s_1458df060_0 *a1, struct class_146282220 *a2)
{
    struct s_1458df060_32 *v1;
    struct s_144fe0120_1 *v2;
    uint64_t v3, v6, v7;
    struct s_140b162f0_0 *v4;
    uint128_t v5;

    v1 = (struct s_1458df060_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144fe0120_1 *)sub_1408866d0(a2);
    if (v2 == NULL || (void *)v1 == v2) {
        return;
    }
    v3 = sub_145245780(a2);
    if (v3 == 0) {
        return;
    }
    if (v3 != sub_145311dc0(a1)) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
        return;
    }
    if ((uint8_t)sub_144fe0120(v1, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
        if ((uint8_t)sub_142e8e850(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v1, v2) == 0) {
            return;
        }
    }
    v4 = (struct s_140b162f0_0 *)sub_144fa1860(v1->f0x9c_32);
    if (v4 != NULL) {
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(v4, 77,   &v5);
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        if (as_f32((uint32_t)v5) > (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f) {
            a1->f0x908_32 = *(uint32_u *)&g_14a950b84 + *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}
