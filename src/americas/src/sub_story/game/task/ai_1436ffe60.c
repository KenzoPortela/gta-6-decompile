#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ffe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"

int32_t class_1464d67f0__vf50(uint64_t a1, struct s_1436ffe60_1 *a2)
{
    struct s_1436ffe60_32 *v1;
    uint32_t v2, v5, v8, v9, v13;
    struct s_1436ffe60_33 *v3;
    struct s_1436ffe60_34 *v4;
    uint64_t v6, v11;
    struct s_1436ffe60_35 *v7;
    void *v10, *v12;
    uint8_t local_38[16];

    if (*(uint8_t *)&g_149e42200 == 0) {
        if (a2->f0x48_64 == 0) {
            return 315;
        }
    } else if (a2->f0x58_64 != 0) {
        return 266;
    }
    v1 = (struct s_1436ffe60_32 *)a2->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1436ffe60_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return 348;
    }
    v4 = (struct s_1436ffe60_34 *)v3->f0x1098_64;
    if (v4 == NULL) {
        return 348;
    }
    if ((uint8_t)sub_140563400((void *)v4 + 320) == 0) {
        return 348;
    }
    v5 = v4->f0x180_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 349;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        return 349;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return 349;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return 349;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 349;
    }
    v11 = (uint32_t)v6 * v7->f0x8_32;
    if ((uint8_t)sub_14522d0a0(v2) != 0) {
        return 68;
    }
    if ((uint8_t)sub_140a39530(v2) != 0) {
        return 68;
    }
    v12 = v10 + v11;
    if (*(uint8_t *)(v12 + 48) != 3) {
        return 1;
    }
    if (sub_144e58980(v2) != 0) {
        return 1;
    }
    sub_141083330(local_38, v1, 1);
    if ((uint8_t)sub_144ed25d0(*(uint32_u *)(v12 + 156)) == 0) {
        return 1;
    }
    v13 = (uint8_t)sub_14223b5a0(*(uint32_u *)(a2->f0x0_64 + 156), v12) != 0 ? (uint32_t)352 : 1;
    return v13;
}
