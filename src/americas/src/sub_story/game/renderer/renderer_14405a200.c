#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a200.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/stats/stats_1429e1110.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void *sub_14405a200(uint32_t a1)
{
    int16_t v1;
    struct s_14405a200_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_149dd7e10;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149dd7e08;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14405a200_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_14405a270(void *a1)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14405a2d0(&local_1c);
    sub_14405a2f0(&local_20);
    v1 = local_1c;
    sub_14405a330(a1, v1, local_20);
    if (__builtin_expect(!!(*(uint32_u *)a1 == 0), 0)) {
        sub_14405a330(a1, v1, 0xe4df46d5); return;
    }
    return;
}

void sub_14405a2d0(void *a1)
{
    *(uint32_u *)a1 = (uint32_t)sub_1429e1110();
    return;
}

void sub_14405a2f0(void *a1)
{
    struct s_14405a2f0_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    sub_144f61f00(&local_14);
    v1 = (struct s_14405a2f0_32 *)sub_144f61f30(local_14);
    if (v1->f0x2e0_32 != 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x2e8_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14405a330(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14405a330_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14405a330_32 *)sub_14405a200(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1400ff260(v1->f0x8_64, v1->f0x10_16, a3);
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)v3;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14405a370(void)
{
    uint8_t local_8[4];
    uint8_t local_4[4];

    sub_14405a2d0(local_4);
    sub_14405a2f0(local_8);
    return;
}
