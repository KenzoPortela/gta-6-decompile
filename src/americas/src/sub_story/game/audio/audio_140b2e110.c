#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b2e110.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/stats/stats_14034edd0.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb050.h"
#include "americas/src/sub_story/game/audio/audio_1455aefe0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140b2e110(struct s_140b2e110_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    sub_140b2e130(a1->f0x98_32, a1->f0xa0_32, a3, a4);
    return 1;
}

void sub_140b2e130(uint32_t a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v39, v40, v43, v44, v46,
        v47;
    uint32_t v34, v49;
    struct s_140b2e130_32 *v36;
    int16_t v37;
    struct s_140b2e130_33 *v38;
    int32_t v41, v45;
    uint128_t v42;
    struct s_140b2e130_34 *v48;
    uint8_t local_10108[16512];
    uint8_t local_c088[49156];
    uint8_t local_80[16];
    uint8_t local_50[16];

    __chkstk();
    v1 = 8;
    do {
        v2 = (uint64_t)local_c088 + v1;
        *(uint64_u *)(v2 - 128) = 0;
        *(uint32_u *)(v2 - 120) = 0;
        v1 = v1 + 16;
    } while (v1 != 3080);
    *(uint32_u *)&local_c088[2952] = 0;
    v3 = 3088;
    do {
        v4 = (uint64_t)local_c088 + v3;
        *(uint64_u *)(v4 - 128) = 0;
        *(uint32_u *)(v4 - 120) = 0;
        v3 = v3 + 16;
    } while (v3 != 6160);
    *(uint32_u *)&local_c088[6032] = 0;
    v5 = 6168;
    do {
        v6 = (uint64_t)local_c088 + v5;
        *(uint64_u *)(v6 - 128) = 0;
        *(uint32_u *)(v6 - 120) = 0;
        v5 = v5 + 16;
    } while (v5 != 9240);
    *(uint32_u *)&local_c088[9112] = 0;
    v7 = 9248;
    do {
        v8 = (uint64_t)local_c088 + v7;
        *(uint64_u *)(v8 - 128) = 0;
        *(uint32_u *)(v8 - 120) = 0;
        v7 = v7 + 16;
    } while (v7 != 0x3020);
    *(uint32_u *)&local_c088[12192] = 0;
    v9 = 0x3028;
    do {
        v10 = (uint64_t)local_c088 + v9;
        *(uint64_u *)(v10 - 128) = 0;
        *(uint32_u *)(v10 - 120) = 0;
        v9 = v9 + 16;
    } while (v9 != 0x3c28);
    *(uint32_u *)&local_c088[15272] = 0;
    v11 = 0x3c30;
    do {
        v12 = (uint64_t)local_c088 + v11;
        *(uint64_u *)(v12 - 128) = 0;
        *(uint32_u *)(v12 - 120) = 0;
        v11 = v11 + 16;
    } while (v11 != 0x4830);
    *(uint32_u *)&local_c088[18352] = 0;
    v13 = 0x4838;
    do {
        v14 = (uint64_t)local_c088 + v13;
        *(uint64_u *)(v14 - 128) = 0;
        *(uint32_u *)(v14 - 120) = 0;
        v13 = v13 + 16;
    } while (v13 != 0x5438);
    *(uint32_u *)&local_c088[21432] = 0;
    v15 = 0x5440;
    do {
        v16 = (uint64_t)local_c088 + v15;
        *(uint64_u *)(v16 - 128) = 0;
        *(uint32_u *)(v16 - 120) = 0;
        v15 = v15 + 16;
    } while (v15 != 0x6040);
    *(uint32_u *)&local_c088[24512] = 0;
    v17 = 0x6048;
    do {
        v18 = (uint64_t)local_c088 + v17;
        *(uint64_u *)(v18 - 128) = 0;
        *(uint32_u *)(v18 - 120) = 0;
        v17 = v17 + 16;
    } while (v17 != 0x6c48);
    *(uint32_u *)&local_c088[27592] = 0;
    v19 = 0x6c50;
    do {
        v20 = (uint64_t)local_c088 + v19;
        *(uint64_u *)(v20 - 128) = 0;
        *(uint32_u *)(v20 - 120) = 0;
        v19 = v19 + 16;
    } while (v19 != 0x7850);
    *(uint32_u *)&local_c088[30672] = 0;
    v21 = 0x7858;
    do {
        v22 = (uint64_t)local_c088 + v21;
        *(uint64_u *)(v22 - 128) = 0;
        *(uint32_u *)(v22 - 120) = 0;
        v21 = v21 + 16;
    } while (v21 != 0x8458);
    *(uint32_u *)&local_c088[33752] = 0;
    v23 = 0x8460;
    do {
        v24 = (uint64_t)local_c088 + v23;
        *(uint64_u *)(v24 - 128) = 0;
        *(uint32_u *)(v24 - 120) = 0;
        v23 = v23 + 16;
    } while (v23 != 0x9060);
    *(uint32_u *)&local_c088[36832] = 0;
    v25 = 0x9068;
    do {
        v26 = (uint64_t)local_c088 + v25;
        *(uint64_u *)(v26 - 128) = 0;
        *(uint32_u *)(v26 - 120) = 0;
        v25 = v25 + 16;
    } while (v25 != 0x9c68);
    *(uint32_u *)&local_c088[39912] = 0;
    v27 = 0x9c70;
    do {
        v28 = (uint64_t)local_c088 + v27;
        *(uint64_u *)(v28 - 128) = 0;
        *(uint32_u *)(v28 - 120) = 0;
        v27 = v27 + 16;
    } while (v27 != 0xa870);
    *(uint32_u *)&local_c088[42992] = 0;
    v29 = 0xa878;
    do {
        v30 = (uint64_t)local_c088 + v29;
        *(uint64_u *)(v30 - 128) = 0;
        *(uint32_u *)(v30 - 120) = 0;
        v29 = v29 + 16;
    } while (v29 != 0xb478);
    *(uint32_u *)&local_c088[46072] = 0;
    v31 = 0xb480;
    do {
        v32 = (uint64_t)local_c088 + v31;
        *(uint64_u *)(v32 - 128) = 0;
        *(uint32_u *)(v32 - 120) = 0;
        v31 = v31 + 16;
    } while (v31 != 0xc080);
    *(uint32_u *)&local_c088[49152] = 0;
    if (a1 < a2) {
        v33 = *(uint64_u *)&g_14ab73aa0;
        v34 = *(uint32_u *)&g_14ab73a88;
        v35 = a1;
        do {
            *(uint64_u *)local_50 = 0;
            *(uint32_u *)&local_80[8] = v34;
            *(uint32_u *)&local_50[8] = 0;
            *(uint64_u *)local_80 = v35 * 0x8ad0 + v33;
            *(uint32_u *)&local_80[12] = 0;
            for (;;) {
                sub_1455aefe0(local_80, local_50);
                v36 = *(ptr_u *)local_50;
                if (v36 == NULL) break;
                v37 = v36->f0x234_16;
                if (v37 == -1) goto continue_140b2e4e8;
                v38 = (struct s_140b2e130_33 *)sub_144dccaf0((uint32_t)v37);
                if (v38 == NULL) goto continue_140b2e4e8;
                v39 = (uint64_t)local_c088 + (int64_t)(int32_t)v38->f0x7e4_32 * 3080;
                v40 = v39 + 2952;
                v41 = *(uint32_u *)v40;
                if (v41 != 192) {
                    v42 = *(uint128_u *)local_50;
                    *(uint32_u *)v40 = v41 + 1;
                    *(uint128_u *)(v39 - 120 + ((int64_t)v41 << 4)) = v42;
                }
            continue_140b2e4e8:
                *(uint64_u *)local_50 = 0;
                *(uint32_u *)&local_50[8] = 0;
            }
            v35 = v35 + 1;
        } while (v35 != a2);
    }
    __chkstk();
    sub_144e52aa0(local_80, 0xc0520aea, local_10108, 0x4000);
    sub_144e52970(local_50, 1);
    v43 = 15;
    do {
        v44 = (uint64_t)local_c088 + v43 * 3080;
        v45 = *(uint32_u *)(v44 + 2952);
        if (v45 == 0) goto continue_b46;
        v46 = v44 - 120;
        v47 = ((int64_t)v45 << 4) + v46;
        do {
            v48 = *(ptr_u *)v46;
            sub_14147e780(v48, (int64_t)*(int32_u *)(v46 + 8) * 84 + ((uint64_t)v48->f0x7e_8 * 0x8ad0 + *(uint64_u *)&g_14ab73aa0), 1, a4);
            v46 = v46 + 16;
            a4 = __clobbered_xmm3;
        } while (v46 != v47);
    continue_b46:
        sub_144ebb050(*(uint64_u *)&g_149e50650 + 9376);
        v43 = v43 - 1;
        a4 = __clobbered_xmm3;
    } while (v43 != -1);
    sub_144e52950(*(uint8_t *)local_50);
    sub_144e529a0(local_80);
    v49 = atomic_add32((uint64_t)&g_14764e690, 0xffffffff);
    if (v49 == 0x80000001) {
        SetEvent(*(uint64_u *)&g_14764e698);
    }
    return;
}
