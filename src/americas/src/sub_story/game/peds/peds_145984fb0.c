#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145984fb0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141c8f4e0.h"
#include "americas/src/sub_story/game/network/network_141c8f540.h"
#include "americas/src/sub_story/game/animation/animation_14572c4a0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7140.h"

void sub_145984fb0(struct s_145984fb0_0 *a1, void *a2)
{
    struct s_145984fb0_32 *v1;
    uint16_t v2;
    struct s_145984fb0_33 *v3;
    uint64_t v4, v6;
    uint32_t v5, v7;
    void *v8, *v12;
    v256_t v9, v10, v11;
    uint64_t local_a0;
    uint8_t local_98[128];

    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    if ((uint8_t)sub_1459850b0(a2, local_98, &local_a0) == 0) {
        return;
    }
    v1 = (struct s_145984fb0_32 *)local_a0;
    v2 = v1->f0x18_16;
    if (v2 != 0) {
        v3 = (struct s_145984fb0_33 *)v1->f0x10_64;
        v4 = (uint32_t)v2 << 4;
        do {
            if (v3->f0x8_64 != 0) {
                sub_141c8f540(a1, v3);
            }
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v5 = a1->f0xac_32;
    if (v5 != a1->f0xa8_32) {
        v6 = v5;
    } else {
        v7 = v5 >> 1;
        ((void (*)(FD_ANYARGS))sub_141c8f4e0)((void *)a1 + 168, (v5 > 1 ? v7 : 1) + v5, (uint8_t)v7);
        v6 = a1->f0xac_32;
    }
    v8 = (void *)a1->f0xb0_64;
    a1->f0xac_32 = v6 + 1;
    v9 = *(v256_u *)local_98;
    v10 = *(v256_u *)&local_98[32];
    v11 = *(v256_u *)&local_98[64];
    v12 = v8 + ((uint64_t)(uint32_t)v6 << 7);
    *(v256_u *)(v12 + 96) = *(v256_u *)&local_98[96];
    *(v256_u *)(v12 + 64) = v11;
    *(v256_u *)(v12 + 32) = v10;
    *(v256_u *)v12 = v9;
    return;
}

int8_t sub_1459850b0(void *a1, struct s_1459850c0_1 *a2, void *a3)
{
    return sub_1459850c0(a1, a2, a3);
}

int8_t sub_1459850c0(void *a1, struct s_1459850c0_1 *a2, void *a3)
{
    void *v1;
    uint8_t local_40[20];

    sub_145985150(local_40);
    *(uint64_u *)&local_40[12] = 0x100000000;
    *(uint8_t *)&local_40[8] = *(uint8_t *)&local_40[8] & 0xfe;
    *(uint128_u *)a2 = 0;
    a2->f0x78_32 = 0;
    a2->f0x7b_32 = 0;
    sub_141621a70(local_40, a1, "zmt", a2);
    v1 = (void *)a2->f0x0_64;
    *(ptr_u *)a3 = v1;
    if (v1 != NULL) {
        sub_1403243e0(VCALL(v1, 1)(v1), a2);
    }
    return a2->f0x78_8 != 0;
}

void sub_145985150(struct s_145985150_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b73410;
    return;
}
