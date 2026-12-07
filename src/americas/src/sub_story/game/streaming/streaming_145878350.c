#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145878350.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/network/network_141d5cdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145878350(void *a1, struct s_145878350_1 *a2)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = (uint64_t)a1;
    sub_145878390(&local_10, a2);
    v1 = a2->f0x220_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
}

void sub_145878390(void *a1, struct s_145878390_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_14abb9adc;
    if (v1 != *(uint32_u *)&g_14abb9ad8) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145878440)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_14abb9adc;
    }
    v4 = *(ptr_u *)&g_14abb9ae0;
    *(uint32_u *)&g_14abb9adc = v2 + 1;
    if (v4 != NULL) {
        v5 = v4 + (uint64_t)(uint32_t)v2 * 560;
        *(uint64_u *)v5 = *(uint64_u *)a1;
        v6 = a2->f0x218_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v5 + 536) = a2->f0x210_64;
        *(uint64_u *)(v5 + 544) = v6;
        *(uint64_u *)(v5 + 552) = a2->f0x220_64;
    }
    return;
}

void sub_145878440(uint32_t a1)
{
    uint64_t v1, v4, v7, v10, v11, v12;
    uint32_t v2;
    void *v3, *v5, *v6, *v8, *v9;

    v1 = sub_144d9c140(8, (uint64_t)a1 * 560);
    v2 = *(uint32_u *)&g_14abb9adc;
    v3 = *(ptr_u *)&g_14abb9ae0;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 560;
        v5 = v3 + 23;
        v6 = (void *)(v1 + 23);
        v7 = 0;
        do {
            v8 = (void *)(v1 + v7);
            if (v8 == NULL) goto continue_b6;
            v9 = v3 + v7;
            *(uint64_u *)v8 = *(uint64_u *)v9;
            v10 = *(uint64_u *)(v9 + 544);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v6 + v7) & 0xfffffffffffffff0, ((uint64_t)v5 + v7) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 536) = *(uint64_u *)(v9 + 536);
            *(uint64_u *)(v8 + 544) = v10;
            *(uint64_u *)(v8 + 552) = *(uint64_u *)(v9 + 552);
        continue_b6:
            v7 = v7 + 560;
        } while (v4 != v7);
        v11 = 0;
        do {
            v12 = *(uint64_u *)(v3 + v11 + 552);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v5 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 560;
        } while (v4 != v11);
        v3 = *(ptr_u *)&g_14abb9ae0;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14abb9ae0 = v1;
    *(uint32_u *)&g_14abb9ad8 = a1;
    return;
}
