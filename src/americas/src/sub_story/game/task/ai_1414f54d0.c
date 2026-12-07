#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414f54d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/task/ai_1414f5560.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t sub_1414f54d0(struct s_1401331f0_1 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_1414f54d0_32 *v1;
    uint32_t v2;
    struct s_1414f54d0_33 *v3;
    uint8_t v4;
    uint64_t v5, v6;
    void *v7;
    uint32_t local_24;

    v1 = (struct s_1414f54d0_32 *)sub_144f68b80(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1->f0xcc98_64 == (uint64_t)a1) {
        return v2;
    }
    sub_1401331f0(&local_24, a1);
    v3 = (struct s_1414f54d0_33 *)sub_1410a9d40(v1, local_24);
    v4 = v3->f0x1_8;
    if (v4 == 0) {
        return 0;
    }
    v5 = (uint64_t)((uint32_t)v4 << 7) * 3;
    v6 = 0;
    do {
        v7 = (void *)v3 + v6;
        if ((*(uint8_t *)(v7 + 242) & 4) != 0) {
            if ((*(uint8_t *)sub_1414f5560(*(uint64_u *)(v7 + 352)) & 2) != 0) {
                return v2;
            }
        }
        v6 = v6 + 384;
    } while (v5 != v6);
    return 0;
}
