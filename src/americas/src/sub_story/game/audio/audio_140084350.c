#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

void sub_140084350(struct s_140084350_0 *a1, struct s_140084350_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v8, v11, v12;
    struct s_140084350_32 *v2;
    void *v3, *v6, *v7, *v17;
    uint8_t v9;
    struct s_140084350_33 *v10;
    struct s_140084350_34 *v13;
    struct s_140084350_35 *v14;
    struct s_140084350_36 *v15;
    struct s_140084350_37 *v16;
    uint64_t v18, v19;

    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140084350_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
            if ((uint8_t)sub_144e52860(v1) == 0) {
                v3 = a3 + 4;
                *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
            }
        }
    }
    v4 = a2->f0x30_32;
    if (!(((uint32_t)28 >> (v4 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)v4 == 3) {
        if ((uint8_t)sub_1400825f0(a1) != 0) {
            v5 = a2->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v5) != 0) {
                if ((uint8_t)sub_144efb370(v5) != 0) {
                    v6 = a3 + 2;
                    *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
                }
            }
        }
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    v7 = a3 + 4;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v8 = a1->f0x9c_32;
    } else {
        if ((*(uint8_t *)a3 & 0x40) != 0) {
            return;
        }
        v9 = a2->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v9 << 4)) + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1)) {
            return;
        }
        v12 = a1->f0x9c_32;
        v13 = (struct s_140084350_34 *)sub_144da6540(v12);
        if (v13 == NULL) {
            v8 = v12;
        } else {
            v14 = (struct s_140084350_35 *)v13->f0x10b8_64;
            if (v14 != NULL && (v14->f0x14_8 & 1) != 0) {
                return;
            }
            v8 = v12;
        }
    }
    v15 = (struct s_140084350_36 *)sub_1450bd950(v8);
    v16 = (struct s_140084350_37 *)sub_144dd7540(v8);
    if (v15 == NULL || v15->f0x2d5_8 != 1) {
        v17 = a3 + 3;
        *(uint8_t *)v17 = *(uint8_t *)v17 | 0x80;
        return;
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v17 = a3 + 3;
        *(uint8_t *)v17 = *(uint8_t *)v17 | 0x80;
        return;
    }
    if ((uint8_t)sub_140890a40(*(uint64_u *)(sub_145073c10() + 2320)) != 0) {
        v17 = a3 + 3;
        *(uint8_t *)v17 = *(uint8_t *)v17 | 0x80;
        return;
    }
    v18 = sub_1450c5670(*(uint64_u *)(sub_145073c10() + 2320));
    if (v16 == NULL || (uint8_t)v18 == 0) {
        return;
    }
    v19 = v16->f0x898_64;
    if (v19 == 0) {
        return;
    }
    if (*(uint64_u *)(sub_145073c10() + 672) != v19) {
        return;
    }
    v17 = a3 + 3;
    *(uint8_t *)v17 = *(uint8_t *)v17 | 0x80;
    return;
}
