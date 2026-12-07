#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a07090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143a07090(struct s_143a07090_0 *a1, struct s_143a07090_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1;
    struct s_143a07090_32 *v2;
    int32_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v22, v23, v24;
    struct s_143a07090_33 *v17;
    uint32_t v18, v20, v21;
    uint8_t local_58[8];
    uint8_t local_50[9];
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
    if (a1->f0x30_8 != 3) {
        return;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (struct s_143a07090_32 *)VCALL(v1, 35)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1c_32;
    a2->f0x58_64 = sub_144e333d0((int64_t)v3 << 3, 0, 1, 0);
    a2->f0x60_64 = sub_144e333d0((int64_t)v3 << 2, 0, 1, 0);
    a2->f0x90_16 = v3;
    sub_141a9b770(local_50, &g_14ab4e8d0, 1);
    v4 = *(uint64_u *)&g_14ab4e8f8;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v4 + 32);
            if (v6 < (uint64_t)a1 || (v6 <= (uint64_t)a1 && *(int32_u *)(v4 + 40) <= -2)) {
                v4 = *(uint64_u *)(v4 + 8) & 0xfffffffffffffffe;
            } else {
                v5 = v4;
                v4 = *(uint64_u *)(v4 + 16);
            }
        } while (v4 != 0);
        if (v5 == 0) {
            v7 = 0;
        } else {
            v8 = *(uint64_u *)(v5 + 32);
            if (v8 <= (uint64_t)a1) {
                v7 = v8 < (uint64_t)a1 ? v5 : (*(int32_u *)(v5 + 40) < 0 ? v5 : 0);
            } else {
                v7 = 0;
            }
        }
    } else {
        v7 = 0;
    }
    if (*(uint8_t *)&local_50[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_50);
    }
    v9 = v7 == 0 ? v7 : v7 + 560;
    v10 = *(uint64_u *)(v9 + 8);
    v11 = ((((v10 << 2) + 4) & 0x3fffffffc) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v12 = (uint64_t)local_58 - v11;
    *(uint32_u *)(v12 + ((int64_t)(int32_t)v10 << 2)) = 0xffffffff;
    if (v3 < 1) {
        return;
    }
    if ((int32_t)v10 < 1) {
        v13 = 0;
        for (;;) {
            *(uint32_u *)(a2->f0x60_64 + (v13 << 2)) = 1;
            v14 = sub_144e333d0(4, 4, 1, 1);
            v15 = v13 << 3;
            *(uint64_u *)(a2->f0x58_64 + v15) = v14;
            v13 = v13 + 1;
            *(uint32_u *)*(uint64_u *)(a2->f0x58_64 + v15) = 0xffffffff;
            if ((uint64_t)v3 == v13) {
                return;
            }
        }
    }
    v16 = 0;
    do {
        v17 = *(ptr_u *)v9;
        if (v17 == NULL) {
            *(uint32_u *)v12 = 0xffffffff;
            *(uint32_u *)(a2->f0x60_64 + (v16 << 2)) = 1;
            v18 = 1;
        } else {
            v19 = 0;
            do {
                if ((v17->f0x11a_8 & 8) == 0) {
                    v20 = (uint32_t)v19 + 1;
                    *(uint32_u *)(v12 + ((int64_t)(int32_t)v19 << 2)) = (v20 << 16) | (uint16_t)v19;
                    v19 = v20;
                }
                v17 = (struct s_143a07090_33 *)v17->f0x0_64;
            } while (v17 != NULL && (int32_t)v19 < (int32_t)v10);
            v21 = v19 + 1;
            *(uint32_u *)(v12 + ((int64_t)(int32_t)v19 << 2)) = 0xffffffff;
            *(uint32_u *)(a2->f0x60_64 + (v16 << 2)) = v21;
            if ((int32_t)v19 <= -1) {
                *(uint64_u *)(a2->f0x58_64 + (v16 << 3)) = 0;
                goto continue_b18;
            }
            v18 = v21;
        }
        v22 = (uint64_t)v18 << 2;
        v23 = sub_144e333d0((uint32_t)v22, 4, 1, 1);
        v24 = v16 << 3;
        *(uint64_u *)(a2->f0x58_64 + v24) = v23;
        memcpy(*(uint64_u *)(a2->f0x58_64 + v24), v12, v22);
    continue_b18:
        v16 = v16 + 1;
    } while (v16 != (uint64_t)v3);
    return;
}
