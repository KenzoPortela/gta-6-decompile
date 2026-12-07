#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a9240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141117a90.h"
#include "americas/src/sub_story/game/audio/audio_1419a9390.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void sub_1419a9240(struct s_1419a9240_0 *a1, struct class_1462a9160 *a2)
{
    struct s_1419a9240_32 *v1;
    struct s_1419a9240_33 *v2;
    uint128_t v3;
    uint32_t v4, v6;
    struct s_1419a9240_34 *v5;
    struct s_140d273d0_0 *v7;
    struct s_1419a9390_0 *v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_141117a90(a1);
    sub_140d27180(a1);
    v1 = (struct s_1419a9240_32 *)a1->f0x10_64;
    v2 = (struct s_1419a9240_33 *)a2->vt->vf58(a2);
    if (v1 == NULL || v2 == NULL) {
        a1->f0x8ec_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
        a1->f0x8ec_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    local_a8 = 0;
    local_78 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_78, &local_48);
    v3 = local_48;
    local_98 = 0;
    local_88 = v3;
    sub_140fb96d0(a2, &local_88, &local_a8, &local_98);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_a8)) & 7) == 0) {
        a1->f0x8ec_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1419a9240_34 *)sub_144da10f0(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = (struct s_140d273d0_0 *)sub_1408b2870(v5->f0x660_64, 435);
        if (v7 == NULL) {
            v6 = v4;
        } else {
            local_58 = local_a8;
            sub_140d27260(v7, &local_58);
            v6 = v1->f0x9c_32;
        }
    }
    v8 = (struct s_1419a9390_0 *)sub_144edb7b0(v6);
    if (v8 != NULL) {
        local_68 = local_a8;
        sub_1419a9390(v8, &local_68);
    }
    a1->f0x8ec_32 = *(uint32_u *)&g_14abbef40;
    return;
}
