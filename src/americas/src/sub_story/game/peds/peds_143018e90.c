#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143018e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"

void *sub_143018e90(struct s_143018e90_0 *a1)
{
    void *v1;
    struct s_143018e90_32 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_143018e90_33 *v5;

    v1 = (void *)sub_144fe4680(a1);
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)sub_140a0aa10(a1);
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_143018e90_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    if ((v2->f0x3c3_8 & 0x10) == 0) {
        return NULL;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return NULL;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v2 + (v4 << 2) + 850) << 16 == 0x15c0000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return NULL;
        }
    }
    v5 = (struct s_143018e90_33 *)sub_144f3ea40(v2->f0x650_64, 348);
    if (v5 != NULL) {
        return (void *)v5->f0x328_64;
    }
    return NULL;
}
