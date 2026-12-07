#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_141e86440.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/system/system_1443c5d50.h"
#include "americas/src/sub_story/game/system/system_1443c6650.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144da8bc0(struct s_144da8bc0_0 *a1, struct s_144da8bd0_1 *a2, void *a3)
{
    if (a1->f0x30_64 == 0) {
        sub_144da8f70(a1, a2, a3); return;
    }
    sub_144da8bd0(a1, a2, a3); return;
}

void sub_144da8bd0(struct s_144da8bd0_0 *a1, struct s_144da8bd0_1 *a2, void *a3)
{
    int8_t v1;
    struct s_144da8bd0_32 *v2, *v9;
    uint8_t v3, v12, v21, v25;
    void *v4, *v6, *v8, *v13, *v23;
    uint16_t v5, v17, v28, v30;
    uint64_t v7, v10, v15, v16, v18, v19, v22, v24, v27, v31;
    uint32_t v11, v14, v20, v29;
    struct s_144da8bd0_33 *v26;
    uint32_t local_44;

    v1 = *(uint8_t *)a3;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        if (*(uint8_t *)(a3 + 1) == 0) goto L_b5;
        v2 = (struct s_144da8bd0_32 *)a1->f0x0_64;
        v3 = v2->f0xcfd_8;
        if (v3 == 0) {
            v4 = (void *)a1 + 48;
            *(uint64_u *)(*(uint64_u *)v4 + ((uint32_t)*(uint8_t *)v2->f0x0_64 << 4) + 8) = *(uint32_u *)&g_14a9437ac;
            goto L_b5;
        }
        v5 = *(uint16_u *)&g_14760e1e2;
        if (v5 == 0) {
            v6 = (void *)a1 + 48;
            *(uint64_u *)(*(uint64_u *)v6 + ((uint32_t)*(uint8_t *)v2->f0x0_64 << 4) + 8) = *(uint32_u *)&g_14a9437ac;
            goto L_b5;
        }
        v7 = (uint32_t)v5 >> 2;
        sub_144da8e30(a2, v5, *(uint64_u *)(a1->f0x30_64 + ((uint32_t)*(uint8_t *)v2->f0x0_64 << 4)), (uint32_t)v3 << 2);
        sub_144da8e20(a2, v5, 0);
        *(uint16_u *)((void *)a2 + (v7 << 1) + 0x70c0) = 0;
        v8 = (void *)a1 + 48;
        v9 = (struct s_144da8bd0_32 *)a1->f0x0_64;
    } else {
        v10 = sub_144da8e10(*(uint64_u *)(a1->f0x30_64 + ((uint32_t)*(uint8_t *)*(uint64_u *)a1->f0x0_64 << 4)));
        v11 = (uint32_t)(uint8_t)v1 & 0x7f;
        local_44 = v10;
        if (v1 < 0) {
            sub_144e89080(a2, &local_44, 1, v11);
            v8 = (void *)a1 + 48;
            v9 = (struct s_144da8bd0_32 *)a1->f0x0_64;
        } else {
            sub_144da1210(a2, &local_44, 1, v11);
            v8 = (void *)a1 + 48;
            v9 = (struct s_144da8bd0_32 *)a1->f0x0_64;
        }
    }
    *(uint64_u *)(*(uint64_u *)v8 + ((uint32_t)*(uint8_t *)v9->f0x0_64 << 4) + 8) = *(uint32_u *)&g_14a9437ac;
L_b5:
    v12 = *(uint8_t *)(a3 + 2);
    v13 = a3 + 3;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v14 = v12;
        for (;;) {
            v15 = *(uint8_t *)v13;
            v16 = sub_144ee12a0(a1->f0x10_64, v15);
            v17 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 48) + (v15 << 1));
            if (v17 != 0) {
                v18 = (uint32_t)v17 >> 2;
                v19 = (uint64_t)a2 + (v18 << 3) + 64;
                if (*(uint64_u *)v19 != v16) {
                    *(uint64_u *)v19 = v16;
                    a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
                    sub_144d9dcb0(a2, v17, 0);
                    *(uint16_u *)((void *)a2 + (v18 << 1) + 0x6200) = 0;
                }
            }
            v13 = v13 + 1;
            v20 = v14 - 1;
            if (v14 == 1) break;
            v14 = v20;
        }
    }
    v21 = *(uint8_t *)v13;
    if (v21 == 0) {
        return;
    }
    v22 = 0;
    v23 = (void *)a1->f0x30_64;
    do {
        v24 = (uint64_t)v13 + v22 + 1;
        v25 = *(uint8_t *)v24;
        v26 = *(ptr_u *)a1->f0x0_64;
        v27 = (uint32_t)v25 << 1;
        v28 = *(uint16_u *)(v26->f0x18_64 + v27);
        if (v28 == 0) {
            v29 = v25;
            goto continue_b11;
        }
        v30 = *(uint16_u *)(v26->f0x28_64 + v27);
        if (v30 == 0) {
            v29 = v25;
        } else {
            v31 = (uint32_t)v30 >> 2;
            sub_144da8e30(a2, v30, *(uint64_u *)(v23 + ((uint32_t)v25 << 4)), v28);
            sub_144da8e20(a2, v30, 0);
            *(uint16_u *)((void *)a2 + (v31 << 1) + 0x70c0) = 0;
            v29 = *(uint8_t *)v24;
            v23 = (void *)a1->f0x30_64;
        }
    continue_b11:
        v22 = v22 + 1;
        *(uint64_u *)(v23 + (v29 << 4) + 8) = *(uint32_u *)&g_14a9437ac;
    } while (v21 != (uint32_t)v22);
    return;
}

void *sub_144da8e10(void *a1)
{
    return a1 - *(uint64_u *)&g_1475df140;
}

void sub_144da8e20(struct s_140006b10_0 *a1, uint16_t a2, uint64_t a3)
{
    sub_140006b10(a1, (uint32_t)a2 >> 2, a3, 1); return;
}

void sub_144da8e30(void *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    sub_144da8e40(a1 + 0x12780, a2, a3, a4); return;
}

void sub_144da8e40(void *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475df140;
    sub_144da8e70(a1, a2, v1, a3 - (uint32_t)v1, a4);
    return;
}

void sub_144da8e70(void *a1, uint16_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v8;
    uint32_t v2, v3;
    void *v4, *v5, *v6, *v10;
    struct s_144da8e70_32 *v7;
    struct s_144da8e70_33 *v9;
    uint8_t local_30[12];

    v1 = a5;
    v2 = (uint32_t)a2 >> 2;
    v3 = (uint32_t)v1 + 15;
    v4 = a1 + (v2 << 6);
    v5 = v4 - 0xb340;
    *(uint32_u *)(v4 - 0xb338) = (uint32_t)(v1 >> 4);
    v6 = v4 - 0xb334;
    *(uint16_u *)v6 = (*(uint32_u *)v6 & 0xfffff000) | 0x10;
    *(uint32_u *)(v4 - 0xb32c) = a4;
    *(uint64_u *)(v4 - 0xb320) = 0;
    v7 = *(ptr_u *)&g_148759d00;
    v8 = a4 + a3;
    *(uint64_u *)local_30 = v8;
    *(uint32_u *)&local_30[8] = v3 & 0xfffffff0;
    v9 = *(ptr_u *)(v4 - 0xb308);
    if (__builtin_expect(!!(v7->f0x18_8 != 0), 0)) {
        VCALL(v7, 17)(v7, local_30, v9);
    } else {
        v9->f0x0_64 = v8 + 0x10000000000000;
        v9->f0x8_64 = (uint64_t)(v3 >> 4) | 0x2403c00000000;
    }
    v10 = (void *)((uint64_t)a1 + 0xfffffffffffed8a0);
    *(uint64_u *)v10 = *(uint64_u *)v10 | ((uint64_t)4096 << ((uint8_t)a2 & 3));
    *(ptr_u *)(a1 + ((uint64_t)v2 << 3) - 0xd240) = v5;
    return;
}

void sub_144da8f70(struct s_144da8f70_0 *a1, struct s_144da8f70_1 *a2, void *a3)
{
    uint64_t v1, v5, v6, v8, v9, v12, v13, v15, v18;
    uint8_t v2, v11;
    void *v3;
    uint32_t v4, v10;
    uint16_t v7, v16, v17;
    struct s_144da8f70_33 *v14;

    v1 = sub_144da90a0(a1->f0x0_64, a1->f0x10_64, a2, a3 + 1);
    v2 = *(uint8_t *)v1;
    v3 = (void *)(v1 + 1);
    if (v2 != 0) {
        v4 = v2;
        for (;;) {
            v5 = *(uint8_t *)v3;
            v6 = sub_144ee12a0(a1->f0x10_64, v5);
            v7 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 48) + (v5 << 1));
            if (v7 != 0) {
                v8 = (uint32_t)v7 >> 2;
                v9 = (uint64_t)a2 + (v8 << 3) + 64;
                if (*(uint64_u *)v9 != v6) {
                    *(uint64_u *)v9 = v6;
                    a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
                    sub_144d9dcb0(a2, v7, 0);
                    *(uint16_u *)((void *)a2 + (v8 << 1) + 0x6200) = 0;
                }
            }
            v3 = v3 + 1;
            v10 = v4 - 1;
            if (v4 == 1) break;
            v4 = v10;
        }
    }
    v11 = *(uint8_t *)v3;
    if (v11 == 0) {
        return;
    }
    v12 = 0;
    for (;;) {
        v13 = *(uint8_t *)(v3 + v12 + 1);
        v14 = *(ptr_u *)a1->f0x0_64;
        v15 = v13 << 1;
        v16 = *(uint16_u *)(v14->f0x18_64 + v15);
        if (v16 != 0) {
            v17 = *(uint16_u *)(v14->f0x28_64 + v15);
            if (v17 != 0) {
                v18 = (uint32_t)v17 >> 2;
                sub_144da8e20(a2, v17, sub_144e3d460(a2, v17, *(uint64_u *)(a1->f0x8_64 + (v13 << 3)), v16));
                *(uint16_u *)((void *)a2 + (v18 << 1) + 0x70c0) = 0;
            }
        }
        v12 = v12 + 1;
        if (v11 == (uint32_t)v12) break;
    }
    return;
}

void *sub_144da90a0(struct s_144da90a0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v6, v11;
    struct s_144da90a0_32 *v5;
    uint8_t v7;
    struct s_144da90a0_33 *v8;
    struct s_140006b10_0 *v9;
    uint16_t v10;
    uint64_t local_48;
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
    local_48 = rax;
    if (__builtin_expect(!!(*(uint8_t *)a4 == 0), 1)) {
        return a4 + 1;
    }
    local_48 = (uint64_t)a3;
    v1 = a1->f0xcfd_8;
    v2 = v1 << 2;
    v3 = (uint32_t)(v2 + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)&local_48 - v3;
    memset(v4, 0, v2);
    v5 = (struct s_144da90a0_32 *)a1->f0x0_64;
    v6 = *(uint64_u *)&g_14a943aa8;
    v7 = v5->f0x1_8;
    while (v7 != 0) {
        v8 = (struct s_144da90a0_33 *)sub_144ee12a0(a2, 0);
        if (v8 != NULL) {
            *(uint32_u *)(v4 + ((uint64_t)*(uint8_t *)v5->f0x8_64 << 2)) = (uint32_t)((v8->f0x18_64 - v6) >> 5);
        }
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 + 1);
    }
    v9 = (struct s_140006b10_0 *)local_48;
    if ((uint8_t)v1 != 0) {
        v10 = *(uint16_u *)&g_14760e1e2;
        if (v10 != 0) {
            v11 = (uint32_t)v10 >> 2;
            sub_144da8e20(v9, v10, sub_144e3d460(v9, v10, v4, (uint32_t)(uint8_t)v1 << 2));
            *(uint16_u *)((void *)v9 + (v11 << 1) + 0x70c0) = 0;
        }
    }
    return a4 + 1;
}
