#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c886c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"

void *sub_142c886c0(struct s_142c886c0_0 *a1, struct s_142c886c0_1 *a2, uint64_t a3, struct s_142c88740_2 *a4)
{
    void *v1;
    uint32_t v2;
    uint32_t local_24;

    v1 = (void *)sub_142c88740(a1, a3, a4);
    if (v1 != NULL) {
        return v1;
    }
    if (a2 != NULL) {
        v2 = a2->f0x1c_32;
        if (v2 != 0) {
            sub_142c66ff0(a1->f0xe0_64, a1->f0xe8_16, &local_24, v2, a3, a4);
            v1 = (void *)sub_1400ff260(a1->f0x68_64, a1->f0x70_16, local_24);
            if (v1 != NULL) {
                return v1;
            }
        }
    }
    return NULL;
}

uint64_t sub_142c88740(struct s_142c88740_0 *a1, uint64_t a2, struct s_142c88740_2 *a3)
{
    struct s_142c88740_32 *v1;
    uint64_t v2, v5, v7, v9, v11;
    uint16_t v3;
    struct s_142c88740_33 *v4, *v6;
    void *v8;
    uint32_t v10;
    uint32_t local_24;

    v1 = (struct s_142c88740_32 *)a3->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = a1->f0x100_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_142c88740_33 *)a1->f0xf8_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 4);
        v9 = *(uint64_u *)v8;
        v5 = v9 >= v2 ? v7 : ~v7 + v5;
        v6 = (struct s_142c88740_33 *)(v9 < v2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 != (uint64_t)v4 + ((uint32_t)v3 << 4) && v6->f0x0_64 == v2) {
        v10 = v6->f0x8_32;
        v11 = sub_1400ff260(a1->f0x68_64, a1->f0x70_16, v10);
        if (v11 != 0) {
            return v11;
        }
        sub_142c66ff0(a1->f0xe0_64, a1->f0xe8_16, &local_24, v10, a2, a3);
        return sub_1400ff260(a1->f0x68_64, a1->f0x70_16, local_24);
    }
    return 0;
}
