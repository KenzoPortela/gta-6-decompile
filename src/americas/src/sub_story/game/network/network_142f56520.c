#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f56520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a540.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/system/system_145125400.h"

int8_t sub_142f56520(uint32_t a1, uint32_t a2)
{
    struct s_142f56520_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v9;
    void *v3, *v6, *v10, *v11;
    uint64_t v12, v14;
    struct s_1403e5eb0_0 *v13;
    struct s_144ffa120_0 *v15;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = *(uint32_u *)(v3 + ((uint64_t)v2 << 2));
    if ((~v5 & v4) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v1->f0x0_64;
    if (((a2 == 0x1ffff) | (v6 == NULL)) != 0) {
        return 0;
    }
    v7 = a2 & 0x1ffff;
    v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2));
    if ((~v8 & v4) != 0) {
        return 0;
    }
    if ((v8 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v9 = v1->f0x8_32;
    v10 = v6 + v7 * v9;
    v11 = v10 + 156;
    v12 = sub_144e23940(*(uint32_u *)v11);
    if ((uint8_t)sub_145125400(v10, (uint32_t)v12) == 0) {
        v13 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)v11);
        if (v13 != NULL) {
            v14 = sub_14197a540(v13);
            return (uint8_t)v14 ^ 1;
        }
    } else {
        v15 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v6 + v9 * v2 + 156));
        if (v15 != NULL) {
            sub_144ffa120(v15, v10);
        }
    }
    return 0;
}
