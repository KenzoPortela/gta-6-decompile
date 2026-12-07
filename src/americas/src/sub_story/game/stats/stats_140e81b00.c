#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140e81b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/text/text_1407e6df0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_140e81b00(struct s_140e81b00_0 *a1)
{
    uint32_t v1, v3, v6, v8;
    struct s_140e81b00_32 *v2;
    uint64_t v4, v5;
    struct s_140e81b00_33 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e81b00_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0xe40_64;
        v5 = v2->f0xe48_64;
        v6 = (uint32_t)(((uint32_t)((((uint32_t)v4 >> 10) & 1) + ((uint64_t)(((uint32_t)v4 >> 22) & 3) << 2)) | ((uint32_t)(v4 >> 51) & 0x10)) + ((uint64_t)((((uint32_t)v2->f0xe50_64 & 2) | (uint64_t)((uint32_t)v4 & 0x8000)) != 0) << 1)) | (((uint32_t)v5 >> 3) & 0x20) | (((uint32_t)v5 >> 9) & 0x40);
        v3 = v6 | ((uint32_t)(v5 >> 35) & 0x80) | ((uint32_t)(v5 >> 36) & 0x100);
    }
    v7 = (struct s_140e81b00_33 *)sub_144fdf400(v1);
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        v3 = v3 | (((v8 >> 1) & 0xc00) | ((v8 & 0x10) << 5));
    }
    if (*(uint64_u *)&g_14ab56d70 != 0) {
        v3 = v3 | ((uint32_t)(uint8_t)sub_140329f40(a1, 0xbcc9a791) << 12);
    }
    return v3;
}
