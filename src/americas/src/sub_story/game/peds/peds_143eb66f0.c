#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143eb66f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/audio/audio_14092e930.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/peds/peds_141c39670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"

int32_t sub_143eb66f0(struct s_143eb66f0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct s_143eb66f0_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v10, v13, v17;
    struct s_142f483a0_0 *v6;
    uint8_t v7, v14;
    uint64_t v11, v12, v16;
    void *v15;
    uint32_t local_4c;
    uint128_t local_48;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = (struct s_143eb66f0_32 *)sub_140d01e10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = a6;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_4c);
        v3 = local_4c;
    }
    local_48 = *(uint128_t *)a2;
    v4 = (uint32_t)sub_143eb6840(v1, v3, a3, &local_48, a4);
    v5 = *(uint32_u *)sub_140081740(v1, v3);
    v6 = (struct s_142f483a0_0 *)sub_140e4f370(v5, 1);
    if (v6 == NULL) {
        return v4;
    }
    v7 = a7;
    v8 = a5;
    if (v8 != 0) {
        v9 = *(uint32_u *)&g_149e407a8;
        if (v9 != 0) {
            v10 = v9 - 1;
            v11 = *(uint64_u *)&g_149e407b0;
            v12 = v10 & v8;
            v13 = *(uint32_u *)(v11 + v12 * 56);
            if (((v13 == v8) | (v13 == 0)) != 0) {
                v14 = v13 != 0;
            } else {
                v15 = (void *)(v11 + 56);
                do {
                    v12 = ((uint32_t)((v12 * 56 + (uint64_t)v15 - v11) >> 3) * 0xb6db6db7) & v10;
                    v16 = v12 * 56;
                    v17 = *(uint32_u *)(v11 + v16);
                    v14 = v17 != 0;
                } while (v17 != 0 && v17 != v8);
            }
            if (v14 != 0) {
                sub_142f51b70(v6, v8);
            }
        }
    }
    if (v7 != 0) {
        sub_142f483a0(v6);
    }
    return v4;
}

int32_t sub_143eb6840(struct s_143eb6840_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v9;
    uint64_t v2, v5;
    bool v4, v8;
    struct s_142dbf9e0_2 *v6;
    struct s_143eb6840_32 *v7;
    struct s_143eb6840_33 *v10;
    uint8_t local_50[8];
    uint128_t local_48;

    v1 = a5;
    if (v1 == 0) {
        v2 = (uint64_t)a4;
    } else {
        if (sub_1408bc520(v1) == 0) {
            return 0xffffffff;
        }
        v2 = __clobbered_r9;
    }
    if (a2 == 0) {
        sub_140019da0(a1->f0xcc00_32, local_50);
        v3 = *(uint32_u *)local_50;
    } else {
        v3 = a2;
    }
    *(uint64_u *)local_50 = 0;
    v4 = a3 == 0;
    if (v4) {
        v5 = sub_142dbeea0(a1, local_50, v3);
        v6 = *(ptr_u *)local_50;
        if (((v6 != NULL) & (uint8_t)v5) != 1) {
            return 0xffffffff;
        }
        v2 = __clobbered_r9;
    } else {
        v7 = *(ptr_u *)&g_149e40a68;
        v6 = (struct s_142dbf9e0_2 *)sub_141c39670(v7->f0x168_64, v7->f0x170_16, a3);
        if (v6 == NULL) {
            return 0xffffffff;
        }
    }
    local_48 = *(uint128_t *)a4;
    if ((uint8_t)sub_142dbf640(a1, v3, v6, (v2 & 0xffffffffffffff00) | (uint8_t)v4, 3, v1, &local_48) == 0) {
        return 0xffffffff;
    }
    v8 = v1 != 0;
    v9 = *(uint32_u *)sub_140081740(a1, v3);
    v10 = (struct s_143eb6840_33 *)sub_140e4f370(v9, 1);
    v10->f0x2c20_8 = (v8 << 1) | (v10->f0x2c20_8 & 0xfd);
    return v10->f0x2c2c_32;
}
