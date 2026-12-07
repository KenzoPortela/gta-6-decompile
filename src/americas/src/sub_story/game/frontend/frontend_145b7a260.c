#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a260.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b7a260(uint32_t a1)
{
    struct s_145b7a2b0_0 *v1;

    if (a1 != 32) {
        return;
    }
    sub_145b7a3f0();
    sub_145b7a350();
    if (*(uint64_u *)&g_147f0a490 == 0) {
        v1 = (struct s_145b7a2b0_0 *)sub_144f97130(0x5d80);
        if (v1 != NULL) {
            sub_145b7a2b0(v1);
        }
        *(ptr_u *)&g_147f0a490 = v1;
    }
    return;
}

struct s_145b7a2b0_0 *sub_145b7a2b0(struct s_145b7a2b0_0 *a1)
{
    a1->f0x0_64 = 256;
    a1->f0x2808_64 = 256;
    a1->f0x5010_64 = 4;
    *(uint64_u *)((void *)a1 + 0x5020) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x5028) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x5050) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x5058) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x5080) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x5088) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x50b0) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 0x50b8) = 0x8080808080808080;
    a1->f0x50e4_64 = 0;
    a1->f0x50ec_32 = 0;
    a1->f0x50e0_32 = 32;
    a1->f0x5110_64 = 32;
    a1->f0x5138_64 = 32;
    a1->f0x5160_64 = 256;
    a1->f0x5968_64 = 128;
    a1->f0x5d70_8 = 1;
    return a1;
}

void sub_145b7a350(void)
{
    struct s_145b7a350_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145b7a350_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x859ab12d, 1);
    v5 = sub_1450cef40(v2, v3, 0x859ab12d, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 45), 45);
    v6 = (struct s_145b7a350_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 2064);
    }
    v7 = local_18;
    *(ptr_u *)&g_14ab6cae0 = v6;
    sub_144fd9d80(v7);
    return;
}

void sub_145b7a3f0(void)
{
    struct s_145b7a3f0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145b7a3f0_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xec133647, 1);
    v5 = sub_1450cef40(v2, v3, 0xec133647, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 71), 71);
    v6 = (struct s_145b7a3f0_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 928);
    }
    v7 = local_18;
    *(ptr_u *)&g_14a952370 = v6;
    sub_144fd9d80(v7);
    return;
}
