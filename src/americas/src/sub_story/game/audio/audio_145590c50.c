#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145590c50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_1413d7360.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"

int32_t sub_145590c50(struct s_145590c50_0 *a1, int16_t a2)
{
    uint64_t rdi;
    uint64_t v1, v3, v5, v6, v9, v11, v15, v17, v18, v22, v23, v25;
    int32_t v2, v10, v12, v13, v19, v20;
    struct s_145590c50_33 *v4;
    int16_t v7;
    uint16_t v8, v16;
    bool v14, v21;
    uint32_t v24, v26;

    v1 = *(uint64_u *)(a1->f0x78_64 + 104) + (uint64_t)(uint32_t)a2 * 40;
    v2 = *(uint32_u *)(v1 + 28);
    if (__builtin_expect(!!(v2 < 1), 1)) {
        v3 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v4 = (struct s_145590c50_33 *)a1->f0x0_64;
        if (__builtin_expect(!!(a1->f0x71_8 != 0), 0)) {
            v5 = 0;
            v3 = 0;
            for (;;) {
                v6 = *(uint64_u *)(v1 + 32) + (v5 << 2);
                v7 = *(uint16_u *)v6;
                v8 = *(uint16_u *)(v6 + 2);
                v9 = sub_144ecef40(v4, (uint16_t)v7);
                v10 = *(uint32_u *)(*(uint64_u *)(v4->f0x10_64 + 8) + (uint64_t)(uint32_t)v7 * 24 + 20);
                v11 = *(uint32_u *)v9;
                for (;;) {
                    v12 = (uint32_t)v11 - v8;
                    if (v12 < v10) goto break_b14;
                    v13 = atomic_cas32(v9, (uint32_t)v11, (uint32_t)v12);
                    v14 = (uint32_t)v11 == (uint32_t)v13;
                    if ((uint32_t)v11 == (uint32_t)v13) {
                        v5 = v5 + 1;
                        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v5 >= (uint64_t)v2);
                        if (v5 != (uint64_t)v2) break;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v11 = v14 ? v11 : (uint64_t)(uint32_t)v13;
                }
            }
        } else {
            v5 = 0;
            v3 = 0;
            for (;;) {
                v15 = *(uint64_u *)(v1 + 32) + (v5 << 2);
                v16 = *(uint16_u *)(v15 + 2);
                v17 = sub_144ecef40(v4, *(uint16_u *)v15);
                v18 = *(uint32_u *)v17;
                for (;;) {
                    v19 = (uint32_t)v18 - v16;
                    if (v19 < 0) goto break_b14;
                    v20 = atomic_cas32(v17, (uint32_t)v18, (uint32_t)v19);
                    v21 = (uint32_t)v18 == (uint32_t)v20;
                    if ((uint32_t)v18 != (uint32_t)v20) {
                        v18 = v21 ? v18 : (uint64_t)(uint32_t)v20;
                    } else {
                        break;
                    }
                }
                v5 = v5 + 1;
                v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v5 >= (uint64_t)v2);
                if (v5 == (uint64_t)v2) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
        }
    break_b14:
        if ((uint32_t)v5 != 0) {
            v22 = 0;
            for (;;) {
                v23 = *(uint64_u *)(v1 + 32) + (v22 << 2);
                v24 = *(uint16_u *)(v23 + 2);
                v22 = v22 + 1;
                v25 = v4->f0x8_64 + ((uint64_t)(uint32_t)*(int16_u *)v23 << 2);
                v26 = atomic_add32(v25, v24);
                if (v5 == v22) break;
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
