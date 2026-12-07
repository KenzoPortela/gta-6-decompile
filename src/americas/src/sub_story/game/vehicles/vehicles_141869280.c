#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141869280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455348d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141869280(int32_t a1, uint32_t a2)
{
    void *v1, *v8, *v37;
    uint64_t v2, v3, v4, v7, v24, v25, v26, v27, v28, v29, v30, v32, v33, v35, v38, v39;
    struct s_141869280_34 *v5;
    struct s_141869280_33 *v6;
    v256_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v31;
    struct s_1455348d0_0 *v34;
    uint16_t v36;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_149ce1160;
    v2 = (int64_t)a1 * 1472;
    v3 = sub_144d9c140(16, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = (struct s_141869280_34 *)(v3 + 1460);
        v6 = v1 + 1460;
        v7 = v4 * 1472;
        for (;;) {
            v8 = (void *)v5 - 1460;
            if ((uint64_t)v5 != 1460) {
                v9 = *(v256_u *)((void *)v6 - 1460);
                *(v256_u *)((void *)v5 - 1428) = *(v256_u *)((void *)v6 - 1428);
                *(v256_u *)v8 = v9;
                v10 = *(v256_u *)((void *)v6 - 1396);
                *(v256_u *)((void *)v5 - 1364) = *(v256_u *)((void *)v6 - 1364);
                *(v256_u *)((void *)v5 - 1396) = v10;
                v11 = *(v256_u *)((void *)v6 - 1332);
                *(v256_u *)((void *)v5 - 1300) = *(v256_u *)((void *)v6 - 1300);
                *(v256_u *)((void *)v5 - 1332) = v11;
                v12 = *(v256_u *)((void *)v6 - 1268);
                *(v256_u *)((void *)v5 - 1236) = *(v256_u *)((void *)v6 - 1236);
                *(v256_u *)((void *)v5 - 1268) = v12;
                v13 = *(v256_u *)((void *)v6 - 1204);
                *(v256_u *)((void *)v5 - 1172) = *(v256_u *)((void *)v6 - 1172);
                *(v256_u *)((void *)v5 - 1204) = v13;
                v14 = *(v256_u *)((void *)v6 - 1108);
                *(v256_u *)((void *)v5 - 1140) = *(v256_u *)((void *)v6 - 1140);
                *(v256_u *)((void *)v5 - 1108) = v14;
                v15 = *(v256_u *)((void *)v6 - 1044);
                *(v256_u *)((void *)v5 - 1076) = *(v256_u *)((void *)v6 - 1076);
                *(v256_u *)((void *)v5 - 1044) = v15;
                v16 = *(v256_u *)((void *)v6 - 980);
                *(v256_u *)((void *)v5 - 1012) = *(v256_u *)((void *)v6 - 1012);
                *(v256_u *)((void *)v5 - 980) = v16;
                v17 = *(v256_u *)((void *)v6 - 948);
                *(v256_u *)((void *)v5 - 916) = *(v256_u *)((void *)v6 - 916);
                *(v256_u *)((void *)v5 - 948) = v17;
                v18 = *(v256_u *)((void *)v6 - 852);
                *(v256_u *)((void *)v5 - 884) = *(v256_u *)((void *)v6 - 884);
                *(v256_u *)((void *)v5 - 852) = v18;
                v19 = *(v256_u *)((void *)v6 - 788);
                *(v256_u *)((void *)v5 - 820) = *(v256_u *)((void *)v6 - 820);
                *(v256_u *)((void *)v5 - 788) = v19;
                v20 = *(v256_u *)((void *)v6 - 724);
                *(v256_u *)((void *)v5 - 756) = *(v256_u *)((void *)v6 - 756);
                *(v256_u *)((void *)v5 - 724) = v20;
                v21 = *(v256_u *)((void *)v6 - 660);
                *(v256_u *)((void *)v5 - 692) = *(v256_u *)((void *)v6 - 692);
                *(v256_u *)((void *)v5 - 660) = v21;
                v22 = *(v256_u *)((void *)v6 - 628);
                *(v256_u *)((void *)v5 - 596) = *(v256_u *)((void *)v6 - 596);
                *(v256_u *)((void *)v5 - 628) = v22;
                v23 = *(v256_u *)((void *)v6 - 532);
                *(v256_u *)((void *)v5 - 564) = *(v256_u *)((void *)v6 - 564);
                *(v256_u *)((void *)v5 - 532) = v23;
                memcpy((void *)v5 - 500, (void *)v6 - 500, 148);
                *(ptr_u *)((void *)v5 - 348) = (void *)&g_146682388;
                v24 = *(uint64_u *)((void *)v6 - 333);
                *(uint64_u *)((void *)v5 - 340) = *(uint64_u *)((void *)v6 - 340);
                *(uint64_u *)((void *)v5 - 333) = v24;
                *(ptr_u *)((void *)v5 - 324) = (void *)&g_146682388;
                v25 = *(uint64_u *)((void *)v6 - 316);
                *(uint64_u *)((void *)v5 - 309) = *(uint64_u *)((void *)v6 - 309);
                *(uint64_u *)((void *)v5 - 316) = v25;
                *(ptr_u *)((void *)v5 - 300) = (void *)&g_146682388;
                v26 = *(uint64_u *)((void *)v6 - 285);
                *(uint64_u *)((void *)v5 - 292) = *(uint64_u *)((void *)v6 - 292);
                *(uint64_u *)((void *)v5 - 285) = v26;
                *(ptr_u *)((void *)v5 - 276) = (void *)&g_146682388;
                v27 = *(uint64_u *)((void *)v6 - 261);
                *(uint64_u *)((void *)v5 - 268) = *(uint64_u *)((void *)v6 - 268);
                *(uint64_u *)((void *)v5 - 261) = v27;
                *(ptr_u *)((void *)v5 - 252) = (void *)&g_146682388;
                v28 = *(uint64_u *)((void *)v6 - 237);
                *(uint64_u *)((void *)v5 - 244) = *(uint64_u *)((void *)v6 - 244);
                *(uint64_u *)((void *)v5 - 237) = v28;
                *(ptr_u *)((void *)v5 - 228) = (void *)&g_146682388;
                v29 = *(uint64_u *)((void *)v6 - 220);
                *(uint64_u *)((void *)v5 - 213) = *(uint64_u *)((void *)v6 - 213);
                *(uint64_u *)((void *)v5 - 220) = v29;
                *(ptr_u *)((void *)v5 - 204) = (void *)&g_146682388;
                v30 = *(uint64_u *)((void *)v6 - 196);
                *(uint64_u *)((void *)v5 - 189) = *(uint64_u *)((void *)v6 - 189);
                *(uint64_u *)((void *)v5 - 196) = v30;
                *(uint64_u *)((void *)v5 - 180) = *(uint64_u *)((void *)v6 - 180);
                memcpy((void *)v5 - 164, (void *)v6 - 164, 144);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint64_u *)((void *)v5 - 20) = 0;
                }
                *(uint64_u *)((void *)v5 - 20) = *(uint64_u *)((void *)v6 - 20);
                *(uint8_t *)((void *)v5 - 12) = *(uint8_t *)((void *)v6 - 12);
                *(uint32_u *)((void *)v5 - 4) = *(uint32_u *)((void *)v6 - 4);
                sub_14520fcb0(v5, v6);
                v31 = v6->f0x5_32;
                v5->f0x2_32 = v6->f0x2_32;
                v5->f0x5_32 = v31;
            }
            v6 = (void *)v6 + 1472;
            v5 = (void *)v5 + 1472;
            v32 = v7 - 1472;
            local_48 = v32;
            if (v7 == 1472) break;
            v7 = v32;
        }
    }
    if (a2 != (uint32_t)a1) {
        v33 = v4 * 1472;
        v34 = (struct s_1455348d0_0 *)(v3 + v33);
        v35 = v2 - v33;
        do {
            if (v34 != NULL) {
                sub_1455348d0(v34);
            }
            v34 = (void *)v34 + 1472;
            v35 = v35 - 1472;
        } while (v35 != 0);
    }
    v36 = *(uint16_u *)&g_149ce116a;
    if (v36 != 0) {
        v37 = v1 + 1460;
        v38 = (uint64_t)v36 * 1472;
        for (;;) {
            sub_144de1380(v37);
            v37 = v37 + 1472;
            v39 = v38 - 1472;
            if (v38 == 1472) break;
            v38 = v39;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149ce116a = a1;
    *(uint64_u *)&g_149ce1160 = v3;
    return;
}
