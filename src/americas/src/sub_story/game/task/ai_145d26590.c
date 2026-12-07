#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d26590.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145d26590(void)
{
    struct s_145d26590_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145d26590_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xec8d60b5, 1);
    v5 = sub_1450cef40(v2, v3, 0xec8d60b5, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 181), 181);
    v6 = (struct s_145d26590_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 0x2b00);
    }
    v7 = local_18;
    *(ptr_u *)&g_1499a9fe0 = v6;
    sub_144fd9d80(v7);
    return;
}
