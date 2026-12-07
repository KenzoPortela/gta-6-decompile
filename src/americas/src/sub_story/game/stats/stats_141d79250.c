#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d79250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

void *sub_141d79250(struct s_141d79250_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_141d79250_32 *v1;
    struct s_141d79250_33 *v2;
    struct s_141d79250_34 *v3;
    int32_t v4;
    struct s_141d79250_35 *v5;
    uint64_t local_18;

    v1 = (struct s_141d79250_32 *)sub_1453d5d80(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141d79250_33 *)sub_1452feab0(v1->f0x9c_32);
    if (((a1 == NULL) | (v2 == NULL)) != 0) {
        return NULL;
    }
    v3 = (struct s_141d79250_34 *)v2->f0x70_64;
    v4 = v3->f0x10_32;
    if (v4 < 0) {
        return NULL;
    }
    v5 = *(ptr_u *)((void *)v3 + ((int64_t)v4 << 3) + 32);
    sub_1454f86a0(&local_18, a1->f0x60_32, 0);
    for (; v5 != NULL; v5 = v5->f0x20_64) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 81))(v5, local_18, a3)   != 0) {
            return (void *)v5;
        }
        if (v5->f0x68_32 == 0) break;
    }
    return NULL;
}
