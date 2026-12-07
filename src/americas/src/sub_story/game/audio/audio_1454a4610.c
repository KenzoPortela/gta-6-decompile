#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454a4610.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58060.h"
#include "americas/src/sub_story/game/camera/camera_1454a45b0.h"
#include "americas/src/sub_story/game/audio/audio_1454a48e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454a4610(struct s_1454a4610_0 *a1, void *a2, int32_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint64_t v2, v6, v10, v11, v15, v16, v18, v20;
    uint16_t v3;
    uint32_t v4, v14;
    struct s_1454a4610_32 *v5, *v12, *v19;
    uint128_t v7, v8, v9;
    void *v13, *v17;
    uint8_t local_1599;
    uint8_t local_1598[64];
    uint8_t local_1550[16];
    uint8_t local_1540[5376];

    __chkstk();
    a1->f0x4000_32 = 0;
    v1 = a7;
    v2 = (uint64_t)a2 + ((int64_t)a3 << 5) + 30;
    v3 = *(uint16_u *)v2;
    v4 = (v3 >> 13) & 1 ? ((uint32_t)v3 >> 5) & 0xff : 0xffff;
    v5 = *(ptr_u *)(a2 + ((uint64_t)(uint32_t)a3 << 5) + 8);
    a1->f0x4010_64 = (uint64_t)v5;
    v6 = *(uint64_u *)(v5->f0x0_64 + 176);
    if (v6 != (uint64_t)sub_1454a45b0) {
        ((fn_t)v6)(v5, local_1598);
    } else {
        v7 = *(uint128_t *)((void *)v5 + 80);
        v8 = *(uint128_t *)((void *)v5 + 96);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v8, v7, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)local_1598 = v_fmul32x4(v9, *(uint128_u *)((void *)v5 + 64));
        *(uint128_t *)&local_1598[16] = v_shuffle32x4(v_fmul32x4(v9, v7), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_1598[32] = v_shuffle32x4(v_fmul32x4(v9, v8), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_1598[48] = *(uint128_t *)((void *)v5 + 112);
    }
    v10 = a6;
    v11 = a5;
    if (v1 != 0) {
        v12 = (struct s_1454a4610_32 *)a1->f0x4010_64;
        if (v12 == NULL) {
            return;
        }
        local_1599 = (uint8_t)sub_140c5e820(v12);
        *(ptr_u *)&local_1550[8] = local_1540;
        *(uint64_u *)local_1550 = 48;
        sub_1401cd020(v12, local_1550);
        v13 = *(ptr_u *)&local_1550[8];
        v14 = *(uint32_u *)&local_1550[4];
        if (v14 != 0) {
            v15 = (uint64_t)v14 * 112;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v13 + v16 + 8);
                if (v17 != NULL) {
                    sub_1454a48e0(a1, v17, ctz32((uint32_t)*(uint16_u *)v2 & 0x1f), local_1598, a4, v11, v10, 1, local_1599);
                }
                v16 = v16 + 112;
            } while (v15 != v16);
            v18 = 0;
            do {
                *(uint64_u *)(v13 + v18 + 24) = 16;
                v18 = v18 + 112;
            } while (v15 != v18);
        }
        *(uint32_u *)&local_1550[4] = 0;
        if ((void *)local_1540 != v13 && v13 != NULL) {
            sub_144d9c130(v13);
        }
    } else {
        if ((v3 >> 13) & 1) {
            v19 = (struct s_1454a4610_32 *)a1->f0x4010_64;
            if ((uint16_t)v4 > 4) {
                sub_1454a48e0(a1, v19->f0x8_64, ctz32((uint32_t)*(uint16_u *)v2 & 0x1f), local_1598, a4, v11, v10, 0, 0);
                if ((uint16_t)(v4 - 251) < 5) {
                    return;
                }
                v19 = (struct s_1454a4610_32 *)a1->f0x4010_64;
            }
            v20 = ctz32((uint32_t)*(uint16_u *)v2 & 0x1f) + 1;
        } else {
            if (sub_144e58060(255, 0) == 0) {
                return;
            }
            v19 = (struct s_1454a4610_32 *)a1->f0x4010_64;
            v20 = ctz32((uint32_t)*(uint16_u *)v2 & 0x1f);
        }
        sub_1454a48e0(a1, v19->f0x8_64, v20, local_1598, a4, v11, v10, 0, 0);
    }
    return;
}
