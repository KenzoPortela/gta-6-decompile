#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int16_t sub_1413b6800(void *a1, struct s_1413b6810_1 *a2)
{
    return sub_1413b6810(a1 + 8, a2);
}

int16_t sub_1413b6810(struct s_1413b6810_0 *a1, struct s_1413b6810_1 *a2)
{
    uint32_t v1, v8, v19, v21, v23;
    struct s_1403c9020_0 *v2, *v7, *v9, *v24;
    uint64_t v3, v4, v6, v10, v11, v15, v16, v17, v18, v22;
    uint16_t v5;
    void *v12, *v13, *v25;
    v256_t v14, v26;
    uint8_t v20;
    uint8_t local_80[62];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            sub_1403c9020(v2);
            v2 = (void *)v2 + 64;
            v4 = v3 - 64;
            if (v3 == 64) break;
            v3 = v4;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x28_16;
    if (a1->f0x0_32 >= v5) {
        v6 = v5;
    } else {
        v7 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint32_t)v5 << 6);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            v9 = (struct s_1403c9020_0 *)a1->f0x8_64;
            v10 = (uint64_t)v8 << 6;
            v11 = 0;
            do {
                v12 = (void *)v7 + v11;
                if (v12 != NULL) {
                    v13 = (void *)v9 + v11;
                    *(uint128_u *)v12 = *(uint128_u *)v13;
                    *(uint128_u *)v13 = 0;
                    v14 = *(v256_u *)(v13 + 16);
                    *(v256_u *)(v12 + 30) = *(v256_u *)(v13 + 30);
                    *(v256_u *)(v12 + 16) = v14;
                }
                v11 = v11 + 64;
            } while (v10 != v11);
            do {
                sub_1403c9020(v9);
                v9 = (void *)v9 + 64;
                v10 = v10 - 64;
            } while (v10 != 0);
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v5;
        v6 = a2->f0x28_16;
    }
    if ((uint16_t)v6 == 0) {
        return v6;
    }
    v16 = 0;
    v17 = 0;
    do {
        sub_1401bd1f0(local_80, 0, 0);
        *(uint64_u *)&local_80[16] = 0;
        *(uint32_u *)&local_80[52] = 0xffffffff;
        sub_14047eb00(local_80, a2->f0x20_64 + v16);
        v18 = a2->f0x20_64 + v16;
        v19 = *(uint32_u *)(v18 + 16);
        *(uint32_u *)&local_80[16] = v19;
        *(uint32_u *)&local_80[20] = *(uint32_u *)(v18 + 20);
        *(uint128_u *)&local_80[24] = *(uint128_u *)(v18 + 24);
        *(uint32_u *)&local_80[48] = *(uint32_u *)(v18 + 48);
        *(uint32_u *)&local_80[52] = *(uint32_u *)(v18 + 52);
        *(uint8_t *)&local_80[56] = *(uint8_t *)(v18 + 56);
        *(uint8_t *)&local_80[57] = *(uint8_t *)(v18 + 57);
        *(uint64_u *)&local_80[40] = *(uint64_u *)(v18 + 40);
        v20 = *(uint8_t *)(v18 + 58);
        *(uint8_t *)&local_80[58] = v20;
        *(uint16_u *)&local_80[59] = 256;
        *(uint8_t *)&local_80[61] = (*(uint8_t *)&local_80[61] & 0xfc) | (v20 != 0);
        if (sub_overflow_s8(0, *(uint8_t *)&local_80[15]) || *(uint64_u *)local_80 == 0) {
            sub_14079e350(local_80, &g_14678a350);
            v21 = *(uint32_u *)&local_80[16];
        } else {
            v21 = v19;
        }
        if (v21 == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "OverpassMedium",   &v22);
            *(uint32_u *)&local_80[16] = v22;
        }
        v23 = a1->f0x4_32;
        v24 = (struct s_1403c9020_0 *)a1->f0x8_64;
        a1->f0x4_32 = v23 + 1;
        if (v24 == NULL) goto continue_b14;
        v25 = (void *)v24 + ((uint64_t)v23 << 6);
        if (*(int8_t *)&local_80[15] > -1) {
            sub_1401bd1f0(v25, *(uint64_u *)local_80, *(uint16_u *)&local_80[8]);
        } else {
            *(uint128_u *)v25 = *(uint128_u *)local_80;
        }
        v26 = *(v256_u *)&local_80[16];
        *(v256_u *)(v25 + 30) = *(v256_u *)&local_80[30];
        *(v256_u *)(v25 + 16) = v26;
    continue_b14:
        sub_1403c9020(local_80);
        v6 = a2->f0x28_16;
        v17 = v17 + 1;
        v16 = v16 + 64;
    } while (v17 < v6);
    return v6;
}
