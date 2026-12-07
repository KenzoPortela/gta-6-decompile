#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14011b580.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/task/ai_144838b90.h"
#include "americas/src/sub_story/game/task/ai_144838e50.h"
#include "americas/src/sub_story/game/peds/peds_144da2980.h"
#include "americas/src/sub_story/game/physics/physics_1455a0880.h"
#include "americas/src/sub_story/game/physics/physics_1455a08a0.h"
#include "americas/src/sub_story/game/peds/peds_1455d3fb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14011b580(void *a1, struct s_14011b580_1 *a2, struct s_14011b580_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v5, v6, v10, v11, v13, v14, v15, v16, v17, v18, v21, v22, v24, v25, v26;
    uint32_t v2, v3, v8, v12, v23;
    void *v7, *v19;
    struct s_144da2980_0 *v9;
    struct s_144da2980_0 *v20;
    uint8_t local_b8[8];
    uint8_t local_b0[16];
    uint8_t local_a0[44];
    uint8_t local_70[48];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a2->f0x8_64;
    *(uint64_u *)&local_70[32] = a4;
    *(ptr_u *)&local_70[40] = a1;
    *(ptr_u *)&local_70[16] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&local_70[32] + 8);
    v3 = *(uint32_u *)(*(uint64_u *)&local_70[40] + 4);
    *(uint64_u *)&local_70[24] = v2;
    if (((v3 == 0) | (v2 != v3)) != 0) {
        return;
    }
    if (a5 != 0x25327820) {
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_b8;
        for (;;) {
            v7 = *(ptr_u *)&local_70[32];
            v8 = a5;
            v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_70[40] + 8) + (v4 << 3)) + 32);
            *(uint64_u *)local_a0 = *(uint64_u *)&local_70[16];
            v10 = a6;
            *(uint64_u *)&local_a0[8] = a3->f0x0_64;
            *(uint64_u *)&local_a0[16] = *(uint64_u *)v7 + v5;
            *(uint64_u *)&local_a0[24] = a3->f0x8_64;
            *(uint64_u *)&local_a0[32] = v10;
            *(uint32_u *)&local_a0[40] = v8;
            v11 = v6 - 32;
            sub_1455d3fb0(local_b0, v9, local_a0);
            v12 = a3->f0x18_32;
            if (v12 == 0) {
                sub_144838b90(local_b0);
            } else {
                v13 = (uint32_t)((sub_1455a0880(v9) << 2) + 15) & 0xfffffff0;
                __chkstk();
                v14 = v6 - v13;
                v11 = v14 - 32;
                v15 = sub_1455a08a0(v9, a3->f0x10_64, v12, v14);
                *(uint64_u *)local_70 = v14;
                *(uint32_u *)&local_70[8] = v15;
                sub_144838e50(local_b0, local_70);
            }
            v4 = v4 + 1;
            if (*(uint64_u *)&local_70[24] == v4) {
                return;
            }
            v5 = v5 + 24;
            v6 = v11 + 32;
        }
    } else {
        v16 = 0;
        v17 = 0;
        v18 = (uint64_t)local_b8;
    }
    do {
        v19 = *(ptr_u *)&local_70[32];
        v20 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_70[40] + 8) + (v16 << 3)) + 32);
        *(uint64_u *)local_a0 = *(uint64_u *)&local_70[16];
        *(uint64_u *)&local_a0[8] = a3->f0x0_64;
        *(uint64_u *)&local_a0[16] = *(uint64_u *)v19 + v17;
        v21 = a3->f0x8_64;
        *(uint64_u *)&local_a0[24] = v21;
        *(uint64_u *)&local_a0[32] = v21;
        *(uint32_u *)&local_a0[40] = 0x25327820;
        v22 = v18 - 32;
        sub_1455d3fb0(local_b0, v20, local_a0);
        v23 = a3->f0x18_32;
        if (v23 == 0) {
            sub_144838b90(local_b0);
        } else {
            v24 = (uint32_t)((sub_1455a0880(v20) << 2) + 15) & 0xfffffff0;
            __chkstk();
            v25 = v18 - v24;
            v22 = v25 - 32;
            v26 = sub_1455a08a0(v20, a3->f0x10_64, v23, v25);
            *(uint64_u *)local_70 = v25;
            *(uint32_u *)&local_70[8] = v26;
            sub_144838e50(local_b0, local_70);
        }
        v16 = v16 + 1;
        v17 = v17 + 24;
        v18 = v22 + 32;
    } while (*(uint64_u *)&local_70[24] != v16);
    return;
}
