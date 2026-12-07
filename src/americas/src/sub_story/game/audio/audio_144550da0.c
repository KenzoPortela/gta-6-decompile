#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144550da0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/audio/audio_1443e2050.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe200.h"

uint64_t sub_144550da0(struct s_144ffe200_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v9, v13, v16;
    struct s_144550da0_32 *v6;
    struct s_144dd3550_0 *v7;
    struct s_144dd3550_0 *v8;
    struct s_144550da0_34 *v10;
    struct s_144dd3550_0 *v11;
    struct s_144dd3550_0 *v12;
    struct s_144550da0_35 *v14;
    struct s_144dd3550_0 *v15;
    struct s_144550da0_33 *v17;
    struct s_144dd3550_0 *v18;
    uint8_t local_278[36];
    uint32_t local_254;
    uint8_t local_250[536];

    *(uint32_u *)&local_250[512] = 0;
    *(uint128_u *)&local_250[520] = 0;
    sub_144ffe200(a1, local_250);
    v1 = *(uint32_u *)&local_250[512];
    if (v1 == 0) {
        return 0;
    }
    v2 = a3;
    v3 = (int64_t)v1 << 3;
    if (a4 != 0) {
        if (a3 == 0xffff) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(local_278 + v4 + 40);
                if (v6->f0x0_32 != a2) goto continue_b8;
                v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v6->f0x8_32, &local_254);
                v5 = sub_144dd3550(v7, local_254, 10);
                if (v5 != 0) goto continue_b8;
                v8 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v6->f0x4_32, &local_254);
                v5 = sub_144dd3550(v8, local_254, 10);
                if (v5 != 0) {
                    return v5;
                }
                v5 = 0;
            continue_b8:
                v4 = v4 + 8;
            } while (v3 != v4);
            return v5;
        }
        v9 = 0;
        v5 = 0;
        do {
            v10 = *(ptr_u *)(local_278 + v9 + 40);
            if (v10->f0x0_32 != a2) goto continue_b24;
            v11 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v10->f0x8_32, &local_254);
            v5 = sub_144dd3550(v11, local_254, 10);
            if (v5 != 0) goto continue_b24;
            if (v10->f0xc_32 != 0 && a3 < *(uint16_u *)&g_149e8d7c8) {
                v5 = sub_1443e2050(v10, *(uint64_u *)(*(uint64_u *)&g_149e8d7c0 + (v2 << 3)));
                if (v5 != 0) {
                    return v5;
                }
            }
            v12 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v10->f0x4_32, &local_254);
            v5 = sub_144dd3550(v12, local_254, 10);
            if (v5 != 0) {
                return v5;
            }
            v5 = 0;
        continue_b24:
            v9 = v9 + 8;
        } while (v3 != v9);
        return v5;
    }
    if (a3 != 0xffff) {
        v13 = 0;
        for (;;) {
            v14 = *(ptr_u *)(local_278 + v13 + 40);
            if (v14->f0x0_32 != a2) goto continue_b32;
            if (v14->f0xc_32 != 0 && a3 < *(uint16_u *)&g_149e8d7c8) {
                v5 = sub_1443e2050(v14, *(uint64_u *)(*(uint64_u *)&g_149e8d7c0 + (v2 << 3)));
                if (v5 != 0) {
                    return v5;
                }
            }
            v15 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v14->f0x4_32, &local_254);
            v5 = sub_144dd3550(v15, local_254, 10);
            if (v5 != 0) {
                return v5;
            }
        continue_b32:
            v13 = v13 + 8;
            if (v3 == v13) {
                return 0;
            }
        }
    }
    v16 = 0;
    do {
        v17 = *(ptr_u *)(local_278 + v16 + 40);
        if (v17->f0x0_32 == a2) {
            v18 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v17->f0x4_32, &local_254);
            v5 = sub_144dd3550(v18, local_254, 10);
            if (v5 != 0) {
                return v5;
            }
        }
        v16 = v16 + 8;
    } while (v3 != v16);
    return 0;
}
