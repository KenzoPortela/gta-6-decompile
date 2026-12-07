#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be4e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/text/text_141be50c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0bc0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t sub_141be4e80(struct s_141be4e80_0 *a1)
{
    uint128_t v1;
    struct s_141be4e80_32 *v2;
    uint64_t v3, v4, v5, v6, v8;
    uint8_t v7, v9, v10, v11;
    uint32_t v12, v13;
    uint8_t local_138[21];
    uint8_t local_120[32];
    uint8_t local_f8[21];
    uint8_t local_e0[102];
    uint8_t local_78[64];
    uint128_t local_38;

    sub_145071840(local_138);
    v1 = *(uint128_t *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_f8 = v1;
        *(uint64_u *)&local_f8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_141be4e80_32 *)sub_140350170(local_f8);
            if (v2 != NULL) {
                sub_145224aa0(local_f8, v2);
                v3 = *(uint64_u *)&local_f8[13];
                *(uint128_t *)local_138 = *(uint128_t *)local_f8;
                *(uint64_u *)&local_138[13] = v3;
                sub_1453c60b0(local_120, local_e0);
                *(uint64_u *)&local_120[24] = *(uint64_u *)&local_e0[24];
                goto L_b4;
            }
        }
    }
    local_38 = *(uint128_t *)((void *)a1 + 16);
    sub_14060d1c0(local_f8, &local_38);
    v4 = *(uint64_u *)&local_f8[13];
    *(uint128_t *)local_138 = *(uint128_t *)local_f8;
    *(uint64_u *)&local_138[13] = v4;
    sub_1453c60b0(local_120, local_e0);
    *(uint64_u *)&local_120[24] = *(uint64_u *)&local_e0[24];
    v2 = NULL;
L_b4:
    if ((uint8_t)sub_145311e80(local_138) == 0) {
        v5 = 0;
    } else {
        v6 = sub_141be50c0(a1->f0x28_32);
        if (v6 != 0) {
            if ((v_fcmp_une32x4(0, *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v7 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v6 + 16)));
                sub_140ae4a50(local_f8);
                sub_145072400(local_78, local_138);
                v8 = sub_1451d0bc0(v2);
                *(uint8_t *)&local_e0[100] = v8;
                if ((v7 & 3) != 0) goto L_b7;
                v9 = 0;
                goto L_b9;
            }
        }
        sub_140ae4a50(local_f8);
        sub_145072400(local_78, local_138);
        v8 = sub_1451d0bc0(v2);
        *(uint8_t *)&local_e0[100] = v8;
    L_b7:
        v10 = v2->f0x30_8;
        if (v10 == 3) {
            v9 = 1;
        } else {
            v9 = v10 == 2;
        }
    L_b9:
        v11 = *(uint8_t *)&local_e0[101];
        *(uint32_u *)&local_f8[8] = 4;
        *(uint8_t *)&local_e0[101] = (a1->f0x22_8 << 4) | ((a1->f0x21_8 << 3) | ((a1->f0x20_8 << 1) | ((v11 & 0xe4) | v9)));
        v12 = a1->f0x24_32;
        if (v12 != 0) {
            *(uint32_u *)&local_f8[4] = v12;
        }
        v13 = a1->f0x28_32;
        if (v13 != 0) {
            *(uint32_u *)local_f8 = v13;
        }
        v5 = sub_1400b9980(local_f8);
    }
    return v5;
}
