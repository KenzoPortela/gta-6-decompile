#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ed30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"

int8_t sub_14074ed30(struct s_14074ed30_0 *a1, struct s_14074ed30_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v10, v11, v17, v18;
    uint8_t v2, v7, v9;
    void *v4, *v12, *v14, *v16, *v19;
    uint64_t v13, v15;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_1c, a2->f0x0_32);
    v1 = local_1c;
    local_20 = v1;
    if ((uint8_t)sub_144e51f40(v1) != 0) {
        if ((uint8_t)sub_144da2360(&local_20) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14503f4a0(*(uint32_u *)&g_14ab3ce00, a2->f0x0_32) == 0) {
        v2 = (uint8_t)sub_144da2360(&local_20);
    } else {
        v2 = 0;
    }
    v3 = a2->f0x0_32 & 0x3fffff;
    v4 = (void *)a1->f0x118_64;
    v5 = v3 != 0x3fffff ? v3 : 0xffffffff;
    v6 = *(uint32_u *)(v4 + ((uint64_t)(v5 >> 5) << 2));
    v7 = 1;
    if (v2 == (uint8_t)((v6 >> (v5 & 0x1f)) & 1)) {
        return v7;
    }
    v8 = a2->f0x4_32;
    v9 = a2->f0x8_8;
    if (v2 != 0) {
        a1->f0x100_32 = a1->f0x100_32 + v8;
        v10 = a2->f0x0_32 & 0x3fffff;
        v11 = v10 != 0x3fffff ? v10 : 0xffffffff;
        v12 = v4 + ((uint64_t)(v11 >> 5) << 2);
        *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
        if ((v9 & 2) != 0) {
            a1->f0x10c_32 = a1->f0x10c_32 + v8;
            return v7;
        }
        if ((v9 & 1) == 0) {
            return v7;
        }
        a1->f0x110_32 = a1->f0x110_32 + v8;
        return v7;
    }
    if ((v9 & 2) != 0) {
        v13 = 268;
        v14 = (void *)a1 + v13;
        *(uint32_u *)v14 = *(uint32_u *)v14 - v8;
    } else if ((v9 & 1) != 0) {
        v15 = 272;
        v16 = (void *)a1 + v15;
        *(uint32_u *)v16 = *(uint32_u *)v16 - v8;
    }
    a1->f0x100_32 = a1->f0x100_32 - v8;
    v17 = a2->f0x0_32 & 0x3fffff;
    v18 = v17 != 0x3fffff ? v17 : 0xffffffff;
    v19 = v4 + ((uint64_t)(v18 >> 5) << 2);
    *(uint32_u *)v19 = *(uint32_u *)v19 & rol32(0xfffffffe, (uint8_t)v18 & 0x1f);
    return v7;
}
