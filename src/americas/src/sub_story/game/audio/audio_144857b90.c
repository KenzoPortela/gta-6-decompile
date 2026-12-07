#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144857b90.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aec00.h"
#include "americas/src/sub_story/game/audio/audio_1407aec50.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_1419990c0.h"

uint64_t sub_144857b90(struct class_1461de490 *a1, uint128_t a2)
{
    void *v1, *v22, *v28;
    struct s_144857b90_32 *v2;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v14, v15, v16, v18, v21, v23, v25, v26, v27;
    uint8_t v6;
    struct s_144857b90_33 *v10;
    uint32_t v13, v17, v20, v24;
    bool v19;
    uint8_t local_c8[52];
    uint8_t local_90[36];

    *(uint32_u *)&local_c8[48] = 0;
    v1 = (void *)sub_1407b13f0(a1);
    v2 = (struct s_144857b90_32 *)a1->f0x168_64;
    *(uint32_u *)&local_c8[44] = (uint32_t)(uint64_t)v1;
    if (v2->f0x25_8 != 0) {
        v3 = 0;
        do {
            v4 = v3 * 13;
            v5 = sub_1407aec00(a1, (void *)v2 + v4 + 38);
            if (a1->f0xe4_32 == 0) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                v6 = 0;
                v9 = 0;
                for (;;) {
                    if ((uint32_t)v5 != (uint32_t)sub_1407aec00(a1, *(uint64_u *)((void *)a1 + ((uint64_t)(uint8_t)(v8 - 1) << 3) + 232))) goto continue_b7;
                    v10 = (struct s_144857b90_33 *)sub_1407aec50((uint32_t)v5, a1->f0x17c_32, a1->f0x178_32, *(uint32_u *)&local_c8[44]);
                    if (v10 != NULL) {
                        sub_1407ab750(local_90, a2, v10, v10->f0x10_64);
                        v11 = *(uint64_u *)local_90;
                        v10->f0x5_64 = *(uint64_u *)&local_90[5];
                        v10->f0x0_64 = v11;
                        v10->f0x10_64 = a1->f0x168_64 + v4 + 38;
                        v10->f0x1c_32 = 0;
                        v12 = (uint64_t)local_c8 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 48;
                        *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                        v6 = 1;
                    }
                continue_b7:
                    v13 = a1->f0xe4_32;
                    v9 = (uint8_t)v8;
                    if (v13 > (uint8_t)v8) {
                        v8 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v7 = v13;
            }
            v2 = (struct s_144857b90_32 *)a1->f0x168_64;
            if ((v6 & 1) != 0) goto continue_b13;
            if ((uint32_t)v7 != a1->f0xe0_32) {
                *(uint64_u *)local_90 = 0xffffffff00000000;
                *(uint8_t *)&local_90[8] = 0;
                *(uint32_u *)&local_90[9] = 0;
                *(uint64_u *)&local_90[24] = 0x3f80000000000000;
                sub_1417b52c0(local_90, 4);
                v14 = (uint64_t)v2 + v4 + 38;
                *(uint64_u *)&local_90[16] = v14;
                *(uint32_u *)&local_90[32] = a1->f0x17c_32;
                a1->f0xe4_32 = v7 + 1;
                *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v7 << 3) + 232) = v14;
                v15 = (uint64_t)local_c8 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 48;
                *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
                v16 = sub_1407aec00(a1, a1->f0x168_64 + v4 + 38);
                sub_1417b5530((uint32_t)v16, local_90, a1->f0x178_32, *(uint32_u *)&local_c8[44]);
                v2 = (struct s_144857b90_32 *)a1->f0x168_64;
            }
        continue_b13:
            v1 = (void *)(uint64_t)v2->f0x25_8;
            v3 = v3 + 1;
        } while (v3 < (uint64_t)v1);
    }
    v17 = a1->f0xe4_32;
    if (v17 == 0) {
        return (uint64_t)v1;
    }
    v18 = v17 - 1;
    v19 = f32_unordered(as_f32((uint32_t)a2), 1.0f);
    if (f32_lessgreater(as_f32((uint32_t)a2), 1.0f) || v19) {
        for (;;) {
            v20 = *(uint32_u *)(local_c8 + ((uint64_t)((uint32_t)v18 >> 5) << 2) + 48);
            if ((v20 >> ((uint32_t)v18 & 0x1f)) & 1) {
                v1 = (void *)(uint64_t)v20;
                goto continue_b26;
            }
            v21 = sub_1407aec00(a1, *(uint64_u *)((void *)a1 + (v18 << 3) + 232));
            v1 = (void *)sub_1407aec50((uint32_t)v21, a1->f0x17c_32, a1->f0x178_32, *(uint32_u *)&local_c8[44]);
            if (v1 != NULL) {
                *(uint64_u *)(v1 + 16) = 0;
            }
        continue_b26:
            if (v18 == 0) {
                return (uint64_t)v1;
            }
            v18 = v18 - 1;
        }
    }
    v22 = (void *)a1 + 232;
    v23 = ~v18 << 3;
    do {
        v24 = *(uint32_u *)(local_c8 + ((uint64_t)((uint32_t)v18 >> 5) << 2) + 48);
        if ((v24 >> ((uint32_t)v18 & 0x1f)) & 1) {
            v1 = (void *)(uint64_t)v24;
            goto continue_b21;
        }
        v25 = v18 << 3;
        v26 = (uint64_t)a1 + v25 + 232;
        v27 = sub_1407aec00(a1, *(uint64_u *)v26);
        v1 = (void *)sub_1407aec50((uint32_t)v27, a1->f0x17c_32, a1->f0x178_32, *(uint32_u *)&local_c8[44]);
        if (v1 != NULL) {
            v28 = v22 + v25;
            sub_1407b1470(a1, *(uint64_u *)v26, *(uint32_u *)&local_c8[44]);
            v1 = (void *)memmove(v28, v28 + 8, v23 + ((uint64_t)a1->f0xe4_32 << 3));
            a1->f0xe4_32 = a1->f0xe4_32 - 1;
        }
    continue_b21:
        v18 = v18 - 1;
        v23 = v23 + 8;
    } while (v23 != 0);
    return (uint64_t)v1;
}
