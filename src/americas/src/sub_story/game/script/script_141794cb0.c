#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/script/script_141794d60.h"
#include "americas/src/sub_story/game/text/text_141bed210.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

uint64_t sub_141794cb0(struct s_141794cb0_0 *a1, void *a2, struct s_141794d60_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v6;
    struct class_146393b60 *v2;
    uint64_t v5, v7;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = a5;
    v2 = (struct class_146393b60 *)a1->f0x8_64;
    v3 = v1 != 0 ? v1 : 0x7f13eb4a;
    sub_141794d60(a1, a2, a3, ((uint32_t (*)(FD_ANYARGS))v2->vt->vf1__purecall)(v2), v3);
    v4 = *(uint32_u *)a2;
    v5 = sub_144fc2ca0(v4);
    if ((uint8_t)v5 == 0 && ((uint8_t)a4 & 1) != 0) {
        local_44 = v4;
        sub_141bed210((void *)a1 + 32, local_40, &local_44);
        v6 = *(uint32_u *)&local_40[12];
        v7 = v6 & 0xf;
        *(uint32_u *)((uint64_t)(v6 >> 4) * 336 + *(uint64_u *)local_40 + v7 * 20 + 24) = (uint32_t)(a4 >> 32);
        v5 = v7 * 5;
    }
    return v5;
}
