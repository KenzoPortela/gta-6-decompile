#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d98240.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_141de3b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145b17420.h"

void sub_143d98240(void)
{
    sub_143d98250(); return;
}

void sub_143d98250(void)
{
    uint16_t v1;

    sub_143d98280();
    v1 = *(uint16_u *)&g_149844722;
    if (v1 != 0) {
        sub_145b17610(*(uint64_u *)&g_149844718, v1); return;
    }
    return;
}

void sub_143d98280(void)
{
    struct s_143d98280_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v9;
    uint16_t v4;
    void *v6, *v7, *v8;
    int32_t v10, v12;
    bool v11;

    if (*(uint16_u *)&g_149844720 != 0) {
        v1 = (struct s_143d98280_32 *)&g_149844710;
        v2 = 0;
        do {
            v3 = v1->f0x8_64 + ((uint64_t)v2 << 5);
            v4 = *(uint16_u *)(v3 + 24);
            if (v4 == 0) goto continue_b7;
            v5 = (uint32_t)v4 << 4;
            v6 = (void *)(v3 + 16);
            v7 = (void *)sub_144d9c140(8, v5);
            v8 = *(ptr_u *)v6;
            v9 = 0;
            do {
                *(uint128_u *)(v7 + v9) = *(uint128_u *)(v8 + v9);
                v9 = v9 + 16;
            } while (v5 != v9);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
        continue_b7:
            v10 = v2 + 1;
            v11 = v10 >= v1->f0x10_16;
            v12 = v11 ? 0 : v10;
            v1 = v11 ? NULL : v1;
            v2 = v12;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    sub_145b17610(*(uint64_u *)&g_149844718, *(uint16_u *)&g_149844722);
    *(uint64_u *)&g_149844718 = 0;
    *(uint32_u *)&g_149844720 = 0;
    *(uint8_t *)&g_149844710 = 1;
    return;
}
