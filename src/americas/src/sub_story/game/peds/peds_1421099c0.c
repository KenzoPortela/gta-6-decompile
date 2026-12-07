#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1421099c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/peds/peds_142d5b380.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_1421099c0(struct class_14665a4f0 *a1)
{
    uint32_t v1, v12, v14, v15;
    struct s_1421099c0_33 *v2;
    float v3, v5;
    bool v4, v6;
    uint64_t v7;
    struct s_1421099c0_36 *v8;
    struct s_142d5b380_2 *v9;
    struct s_1421099c0_32 *v10;
    struct s_1421099c0_34 *v11;
    struct s_1421099c0_35 *v13;
    void *v16;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1421099c0_33 *)sub_14526f780(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1ca8_64 == 0) {
        v3 = v2->f0x1cb4_f32;
        v4 = f32_unordered(v3, 3.4028235e38f);
        if (!f32_lessgreater(v3, 3.4028235e38f) && !v4) {
            v5 = v2->f0x1cb8_f32;
            v6 = f32_unordered(v5, 3.4028235e38f);
            if (!f32_lessgreater(v5, 3.4028235e38f) && !v6) {
                return;
            }
        }
    }
    v7 = sub_144fa1860(v1);
    if (v7 != 0) {
        if (0.75f > as_f32((uint32_t)sub_140baa2c0(v7 + 5912))) {
            if (*(uint32_u *)&g_14abbef40 + 1500 > v2->f0x1cc0_32 && v2->f0x1cb0_32 == 0) {
                v8 = (struct s_1421099c0_36 *)sub_141460980(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v8 != NULL) {
                    sub_14195f600(v8->f0x14_32, 13, 0);
                }
            }
        }
    }
    if (v2->f0x1cb0_32 != 0) {
        return;
    }
    v9 = (struct s_142d5b380_2 *)v2->f0x1ca8_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1421099c0_32 *)a1->f0x10_64;
    v11 = (struct s_1421099c0_34 *)sub_145226dc0(v10->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x664_32;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = *(ptr_u *)&g_14abb6918;
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
        v16 = (void *)v13->f0x0_64;
        if (v16 != NULL) {
            sub_142d5b380(v10, v16 + v14 * v13->f0x8_32, v9, v2->f0x1cbc_32); return;
        }
    }
    return;
}
