#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bda580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/task/ai_140548ba0.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t sub_143bda580(struct s_143bda580_0 *a1)
{
    struct s_143bda580_32 *v1;

    v1 = (struct s_143bda580_32 *)a1->f0x508_64;
    if (v1 == NULL || v1->f0x6d8_32 != a1->f0x510_32) {
        return 0;
    }
    return v1->f0x6e0_32 == a1->f0x514_32;
}

int8_t sub_143bda5b0(struct s_143bda5b0_0 *a1)
{
    struct s_143bda5b0_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_140548c50_0 *v4;

    v1 = (struct s_143bda5b0_32 *)a1->f0x508_64;
    if (v1 == NULL || v1->f0x6d8_32 != a1->f0x510_32) {
        v2 = 0;
    } else {
        v3 = a1->f0xc_32;
        if (v3 == 0) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        } else {
            v4 = (void *)a1 + 16;
            v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) - 24;
            do {
                v2 = sub_140548c50(v4, v1);
                if ((uint8_t)v2 == 0) {
                    return v2;
                }
                v4 = (void *)v4 + 24;
                v5 = v5 - 24;
            } while (v5 != -24);
        }
    }
    return v2;
}

void sub_143bda620(void *a1, struct s_1408a8340_0 *a2)
{
    sub_1408a8310(a2, a1);
    sub_143bda650(a2); return;
}

void sub_143bda650(struct s_143bda660_0 *a1)
{
    sub_143bda660(a1); return;
}

void sub_143bda660(struct s_143bda660_0 *a1)
{
    struct s_143bda660_32 *v1;
    int32_t v2, v3;
    uint32_t v4, v7;
    void *v5, *v6;

    a1->f0x1c_64 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x24_8 = a1->f0x24_8 & 0xfe;
    v1 = (struct s_143bda660_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = a1->f0x18_32 + 1;
    if (v3 < v2) {
        v4 = v3;
        do {
            v5 = (void *)v1 + (uint64_t)v4 * 1320;
            if (*(uint64_u *)(v5 + 1296) == 0) goto continue_b6;
            v6 = v5 + 8;
            a1->f0x8_64 = (uint64_t)v6;
            a1->f0x18_32 = v4;
            if (*(uint32_u *)(v5 + 1316) != 0) {
                if ((uint8_t)sub_143bda700(v6) != 0) {
                    a1->f0x10_64 = (uint64_t)v5 + 1312;
                    return;
                }
            }
            if ((uint8_t)sub_143bda710(a1) != 0) {
                return;
            }
            v1 = (struct s_143bda660_32 *)a1->f0x0_64;
        continue_b6:
            v7 = v4 + 1;
            v4 = v7;
        } while ((uint32_t)v2 != v4);
    }
    a1->f0x8_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    return;
}

int8_t sub_143bda700(struct s_143bda580_0 *a1)
{
    return sub_143bda580(a1);
}

int8_t sub_143bda710(struct s_143bda710_0 *a1)
{
    uint8_t v1;
    struct s_143bda710_32 *v2;
    uint32_t v3, v4;
    void *v5;
    struct s_143bda710_33 *v6;
    uint64_t v7, v8;

    a1->f0x10_64 = 0;
    v1 = a1->f0x24_8;
    a1->f0x24_8 = v1 & 0xfe;
    v2 = (struct s_143bda710_32 *)a1->f0x8_64;
    v3 = a1->f0x20_32;
    v4 = v2->f0xc_32;
    if (v3 >= v4) {
        return 0;
    }
    v5 = (void *)v2->f0x508_64;
    v6 = (void *)v2 + (uint64_t)v3 * 24 + 16;
    v7 = v3;
    do {
        v8 = sub_140548c40(v5, v6);
        if ((uint8_t)v8 == 0) goto continue_143bda768;
        if (v6->f0x4_32 != 0) {
            a1->f0x20_32 = (uint32_t)v7 + 1;
            a1->f0x1c_32 = 0;
            a1->f0x10_64 = (uint64_t)v6;
            a1->f0x24_8 = v1 | 1;
            return 1;
        }
    continue_143bda768:
        v7 = v7 + 1;
        v6 = (void *)v6 + 24;
    } while (v4 != v7);
    return 0;
}

__regs_t sub_143bda7b0(struct s_144edb2c0_0 *a1, uint8_t a2, void *a3, fn_t a4)
{
    void *rax;
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_143bda7b0_32 *v3;
    uint128_t v7, v8, v9;
    float v10, v11;
    uint8_t local_50[20];
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == 0) {
        return __regs(  (uint64_t)rax,   0);
    }
    rax = (void *)a4(a3, local_50);
    if (*(uint64_u *)local_50 == 0) {
        return __regs(  (uint64_t)rax,   0);
    }
    v1 = *(uint32_u *)&local_50[16];
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            rax = (void *)(uint64_t)v1;
            return __regs(  (uint64_t)rax,   0);
        }
        v4 = v1 >> 22;
        v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v5 >> 17) & 0x3ff) != v4) {
            rax = (void *)(uint64_t)v4;
            return __regs(  (uint64_t)rax,   0);
        }
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6 || v3->f0x0_64 == 0) {
            rax = (void *)(uint64_t)v6;
            return __regs(  (uint64_t)rax,   0);
        }
    }
    sub_144edb2c0(a1, &local_28, 0);
    rax = (void *)sub_144edb2c0(local_50, &local_38, 0);
    v7 = v_fsub32x4(local_28, local_38);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    return __regs(  (uint64_t)rax,   insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32));
}

struct s_143bda8d0_0 *sub_143bda8d0(struct s_143bda8d0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1c_32 + 1;
    a1->f0x1c_32 = v1;
    if (v1 >= *(uint32_u *)(a1->f0x10_64 + 4)) {
        if ((uint8_t)sub_143bda710(a1) == 0) {
            sub_143bda660(a1);
        }
    }
    return a1;
}
