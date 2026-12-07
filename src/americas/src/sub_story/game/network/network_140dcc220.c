#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dcc220.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/control/control_140dcc830.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140dcc220(struct s_140dcc220_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    void *v6;
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a9;
    *(uint64_u *)local_60 = a4;
    v6 = (void *)a1 + 8;
    *(uint64_u *)local_50 = v3;
    *(uint32_u *)&local_50[8] = v2;
    *(uint32_u *)&local_60[8] = v1;
    v7 = sub_140efa9a0(a1->f0x82_16);
    *(uint64_u *)local_70 = a1->f0xb8_64;
    *(uint32_u *)&local_70[8] = v7;
    sub_140dcc2d0(v6, a2, a3, local_70, local_60, v4, local_50, v5);
    return;
}

void sub_140dcc2d0(struct s_140dcc2d0_0 *a1, void *a2, void *a3, struct s_140dcc2d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v7, v8, v9, v10, v11, v12, v14, v16, v17, v23, v24, v25, v42, v45;
    struct s_140dcc830_3 *v2;
    void *v3, *v18, *v22, *v26, *v30, *v33, *v34, *v36, *v37, *v40, *v41, *v43, *v44;
    uint16_t v4;
    uint32_t v5, v6, v13, v15, v19, v21, v27, v29, v31, v32;
    struct s_140dcc2d0_33 *v20;
    struct s_140dcc2d0_34 *v28;
    v256_t v35, v38;
    int32_t v39;
    uint128_t v46;
    uint8_t local_1e8[12];
    uint8_t local_1d8[12];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[80];
    uint8_t local_158[80];
    uint8_t local_100[12];
    uint8_t local_f0[12];
    uint8_t local_e0[12];
    uint8_t local_d0[12];
    uint8_t local_c0[12];
    uint8_t local_b0[12];
    uint8_t local_a0[12];
    uint8_t local_90[64];
    uint32_t local_4c;
    uint8_t local_48[8];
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
    v1 = a8;
    v2 = (struct s_140dcc830_3 *)a6;
    if (__builtin_expect(!!((int32_t)a1->f0x70_32 <= -1), 1)) {
        v3 = (void *)a1->f0x28_64;
        if (v3 == NULL) goto L_140dcc326;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3)   == 0) goto L_140dcc326;
    }
    if (__builtin_expect(!!(*(uint32_u *)(a5 + 8) != 0), 0)) {
        v4 = a1->f0x7a_16;
        *(ptr_u *)&local_90[40] = a3;
        *(ptr_u *)&local_90[16] = a2;
        v5 = (uint32_t)sub_140efa9a0(v4);
        *(uint32_u *)&local_48[4] = v5;
        v6 = (v5 * 0x5556) >> 16;
        v7 = v6 << 4;
        __chkstk();
        v8 = (uint64_t)local_1e8 - v7;
        v9 = (uint32_t)(((uint64_t)v6 << 2) + 15) & 0xfffffff0;
        *(uint64_u *)&local_90[56] = v6 << 2;
        __chkstk();
        v10 = v8 - v9;
        *(uint64_u *)&local_90[48] = v7;
        __chkstk();
        v11 = v10 - v7;
        __chkstk();
        v12 = v11 - v9;
        local_4c = 0;
        *(uint32_u *)local_48 = 0;
        v13 = a1->f0x34_32;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v14 = v12;
            v15 = 0;
        } else {
            *(uint64_u *)&local_90[24] = v11;
            *(uint64_u *)&local_90[32] = v12;
            v16 = 0;
            do {
                v17 = v16 << 3;
                v18 = *(ptr_u *)(a1->f0x38_64 + v17);
                *(uint64_u *)local_100 = v10;
                *(uint64_u *)local_f0 = v8;
                *(uint32_u *)&local_100[8] = v6;
                *(uint32_u *)&local_f0[8] = v6;
                v19 = a4->f0x8_32;
                *(uint64_u *)local_e0 = a4->f0x0_64;
                *(uint32_u *)&local_e0[8] = v19;
                v20 = (struct s_140dcc2d0_33 *)a5;
                v21 = v20->f0x8_32;
                *(uint64_u *)local_d0 = v20->f0x0_64;
                *(uint32_u *)&local_d0[8] = v21;
                v22 = *(ptr_u *)v18;
                v23 = v12 - 8;
                *(ptr_u *)v23 = &local_4c;
                v24 = v12 - 16;
                *(ptr_u *)v24 = local_100;
                VTCALL(v22, 9)(v18, local_d0, local_e0, local_f0);
                v25 = *(uint64_u *)&local_90[24];
                v26 = *(ptr_u *)(a1->f0x38_64 + v17);
                *(uint64_u *)local_c0 = *(uint64_u *)&local_90[32];
                *(uint64_u *)local_b0 = v25;
                *(uint32_u *)&local_c0[8] = v6;
                *(uint32_u *)&local_b0[8] = v6;
                v27 = a4->f0x8_32;
                *(uint64_u *)local_a0 = a4->f0x0_64;
                *(uint32_u *)&local_a0[8] = v27;
                v28 = (struct s_140dcc2d0_34 *)a7;
                v29 = v28->f0x8_32;
                *(uint64_u *)local_90 = v28->f0x0_64;
                *(uint32_u *)&local_90[8] = v29;
                v30 = *(ptr_u *)v26;
                *(ptr_u *)v23 = local_48;
                *(ptr_u *)v24 = local_c0;
                VTCALL(v30, 9)(v26, local_90, local_a0, local_b0);
                v16 = v16 + 1;
            } while (v13 != v16);
            v14 = *(uint64_u *)&local_90[32];
            v11 = *(uint64_u *)&local_90[24];
            v31 = local_4c;
            if (__builtin_expect(!!(v31 > v6 && *(uint32_u *)&local_48[4] > 2), 0)) {
                memcpy(0, v8, *(uint64_u *)&local_90[48]);
                memcpy(0, v10, *(uint64_u *)&local_90[56]);
            }
            v15 = v31;
        }
        v32 = *(uint32_u *)local_48;
        if (__builtin_expect(!!(v32 > v6 && *(uint32_u *)&local_48[4] >= 3), 0)) {
            memcpy(0, v11, *(uint64_u *)&local_90[48]);
            memcpy(0, v14, *(uint64_u *)&local_90[56]);
        }
        v33 = (void *)a6;
        *(uint128_t *)local_1a8 = *(uint128_u *)a5;
        *(uint64_u *)&local_1a8[16] = v8;
        *(uint32_u *)&local_1a8[24] = v15;
        v34 = *(ptr_u *)&local_90[16];
        v35 = *(v256_u *)(v33 + 16);
        v36 = (void *)a7;
        *(v256_u *)&local_1a8[32] = *(v256_u *)v33;
        *(v256_u *)&local_1a8[48] = v35;
        v37 = (void *)a8;
        *(uint128_t *)local_158 = *(uint128_u *)v36;
        *(uint64_u *)&local_158[16] = v11;
        *(uint32_u *)&local_158[24] = v32;
        v38 = *(v256_u *)(v37 + 16);
        *(v256_u *)&local_158[32] = *(v256_u *)v37;
        *(v256_u *)&local_158[48] = v38;
        *(v256_u *)v34 = *(v256_u *)&g_14614f7a0;
        v39 = a1->f0x70_32;
        if (__builtin_expect(!!(v39 > -1), 0)) {
            v40 = *(ptr_u *)(a1->f0x38_64 + ((int64_t)v39 << 3));
            *(uint64_u *)local_1d8 = v10;
            *(uint32_u *)&local_1d8[8] = v15;
            v41 = *(ptr_u *)v40;
            v42 = *(uint64_u *)&local_90[40];
            *(ptr_u *)(v12 - 16) = local_1d8;
            *(uint64_u *)(v12 - 8) = v42;
            VTCALL(v41, 10)(v40, v34, local_1a8, local_158);
        } else {
            v43 = (void *)a1->f0x28_64;
            *(uint64_u *)local_1e8 = v10;
            *(uint32_u *)&local_1e8[8] = v15;
            v45 = *(uint64_u *)&local_90[40];
            v44 = *(ptr_u *)v43;
            *(ptr_u *)(v12 - 16) = local_1e8;
            *(uint64_u *)(v12 - 8) = v45;
            VTCALL(v44, 9)(v43, v34, local_1a8, local_158);
        }
        return;
    }
L_140dcc326:
    v46 = *(uint128_t *)a3;
    local_1b8 = *(uint128_t *)(a3 + 16);
    local_1c8 = v46;
    sub_140dcc830(a2, &local_1c8, &local_1b8, v2, v1);
    return;
}
