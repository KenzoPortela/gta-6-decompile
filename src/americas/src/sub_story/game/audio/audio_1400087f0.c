#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/system/system_144f89200.h"
#include "americas/src/sub_story/game/audio/audio_144f89a80.h"

void sub_1400087f0(void *a1, struct s_1400087f0_1 *a2)
{
    uint32_t v1, v2, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v4;
    uint128_t v5;
    struct s_1400087f0_32 *v6;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14764c290;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14764c290, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_14764c0b4 == 10) {
                v4 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
                *(uint128_t *)local_a8 = *(uint128_t *)&g_14aa3f780;
                sub_144daf0b0(sub_144db2a80(v4, local_a8), &local_58);
                v5 = v_fsub32x4(*(uint128_t *)a1, local_58);
                sub_144f89a80(&g_14764bfd0);
                local_68 = v5;
                *(uint64_u *)local_a8 = 0x3f800000;
                *(uint64_u *)&local_a8[8] = 0;
                *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_a8[24] = 0;
                *(uint64_u *)&local_a8[32] = 0;
                *(uint64_u *)&local_a8[40] = 0x3f800000;
                *(uint128_t *)&local_a8[48] = 0;
                sub_144f89200(&g_14764bfd0, &local_68, 1.0f, local_a8);
                v6 = *(ptr_u *)&g_14764c068;
                a2->f0x0_32 = v6->f0x0_32;
                a2->f0x4_32 = v6->f0x4_32;
                a2->f0x8_32 = v6->f0x8_32;
                a2->f0xc_32 = v6->f0xc_32;
                a2->f0x10_32 = v6->f0x10_32;
                a2->f0x14_32 = v6->f0x14_32;
                a2->f0x18_32 = v6->f0x18_32;
                a2->f0x1c_32 = v6->f0x1c_32;
                a2->f0x20_32 = v6->f0x24_32;
                a2->f0x24_32 = v6->f0x20_32;
            }
            sub_140323580(&g_14764c290); return;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_14764c290, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_14764c298 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_14764c298;
            v12 = v10;
            for (;;) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = *(uint64_u *)&g_14764c298;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_14764c298, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_14764c298;
        do {
            *(uint64_u *)local_a8 = v16;
            for (; v16 <= 4294967295; v16 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180(&g_14764c298, 1, local_a8) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_14764c298, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (*(uint64_u *)local_a8 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}
