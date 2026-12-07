#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/scene/scene_14132b830.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/stats/stats_142099400.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"

void sub_141074e60(void *a1)
{
    struct s_141074e60_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_141074ea0(v1->f0x0_64, v1->f0x8_64, v1->f0x10_32 != 0, v1->f0x18_32 != 0, v1->f0x20_32 != 0);
    return;
}

void sub_141074ea0(struct s_141074ea0_0 *a1, struct s_141074ea0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141074ea0_33 *v2;
    struct s_141074ea0_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t v7;

    v1 = a5;
    v2 = (struct s_141074ea0_33 *)a1->f0x8_64;
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v4 = v3->f0x14_32;
    v5 = atomic_add32((uint64_t)&g_1498c1934, 1);
    v6 = v5 + 1;
    v3->f0x14_32 = v6;
    v2->f0xc_32 = v4;
    sub_141074f60(v2, a1->f0x0_64);
    a2->f0x13_8 = (a2->f0x13_8 & 0xdf) | (a3 << 5);
    v7 = a1->f0x8_64 + 19;
    *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xbf) | (a4 << 6);
    sub_141074fc0(a2, a1->f0x8_64);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1410753a0(v3->f0x8_64, a1->f0x8_64); return;
    }
    return;
}

void sub_141074f60(struct s_141074f60_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x18_64 == 0) {
        a1->f0x18_64 = a2;
        v1 = *(uint64_u *)&g_14abce178;
        if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
            v2 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)&a1->f0x18_64 - v2;
            if (((v3 > 0xffffff) | ((uint64_t)&a1->f0x18_64 < v2)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
                return;
            }
        }
    }
    return;
}

void sub_141074fc0(struct s_141074fc0_0 *a1, struct s_140dd2cf0_0 *a2)
{
    uint64_t rax;
    uint8_t v1, v22, v24;
    uint32_t v2, v6, v8, v16, v19;
    uint64_t v3, v9, v10, v11, v12, v13, v14, v15, v20;
    struct s_141074fc0_32 *v4, *v21;
    bool v5;
    struct s_140aeb590_16 *v7;
    struct s_1451a42f0_0 *v17;
    float v18;
    struct s_141074fc0_33 *v23;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = (uint64_t)a2;
    v1 = a1->f0x12_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 0xfe) == 6) {
        ((void (*)(FD_ANYARGS))sub_140dd2cf0)(a2, v2,   &v3);
        v2 = (v3 & 0xffffffffffffff00) | a1->f0x12_8;
    }
    if (__builtin_expect(!!((uint8_t)v2 == 5), 0)) {
        sub_143de0cb0(a1, a2); return;
    }
    v4 = (struct s_141074fc0_32 *)a1->f0x20_64;
    v5 = v4 != NULL;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = (uint32_t)sub_145171ec0(v4);
        if (__builtin_expect(!!(*(uint32_u *)(v4->f0x0_64 + 28) != 0x80000014), 0)) {
            v7 = (struct s_140aeb590_16 *)sub_140aeb590(2, 4, sub_14121e850(46));
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 0xffffffff;
            } else {
                v8 = (uint32_t)sub_145171ec0(v7);
            }
            v9 = *(uint64_u *)&g_14abce178;
            local_48 = (uint64_t)v4;
            if (__builtin_expect(!!(((v9 + 0x1fffff >= (uint64_t)v4) & (v9 <= (uint64_t)v4)) == 1), 0)) {
                v10 = *(uint64_u *)&g_14abce1e8;
                v11 = (uint64_t)&local_48 - v10;
                if (((v11 > 0xffffff) | ((uint64_t)&local_48 < v10)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                }
            }
            sub_1453c7f30(v7, 0, &local_48);
            v12 = *(uint64_u *)&g_14abce178;
            local_48 = (uint64_t)a2;
            if (__builtin_expect(!!(((v12 + 0x1fffff >= (uint64_t)a2) & (v12 <= (uint64_t)a2)) == 1), 0)) {
                v13 = *(uint64_u *)&g_14abce1e8;
                v14 = (uint64_t)&local_48 - v13;
                if (((v14 > 0xffffff) | ((uint64_t)&local_48 < v13)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
                }
            }
            sub_1453c7f30(v7, 1, &local_48);
        } else {
            v15 = sub_145171ec0(v4);
            local_48 = (uint64_t)v4;
            v16 = v4->f0x8_32;
            if (__builtin_expect(!!(v16 == v4->f0xc_32), 0)) {
                v17 = (struct s_1451a42f0_0 *)v4->f0x20_64;
                if (__builtin_expect(!!(v16 > 31), 0)) {
                    v18 = (float)(int64_t)(uint64_t)v16;
                    v19 = f32_to_i64_trunc(v18 + v18);
                    v20 = (v16 == v19) + v19;
                } else {
                    v20 = 32;
                }
                v21 = (struct s_141074fc0_32 *)sub_140aeb590(v16, v20, v17);
                sub_1410752f0(v21, v4);
                v4 = v21;
            }
            sub_140e5eee0(v4, &local_40);
            sub_1414a2360(&local_48, v4);
            v7 = (struct s_140aeb590_16 *)local_48;
            sub_145171ef0((uint32_t)v15);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                sub_141075290(a1, 0);
                goto L_b4;
            }
            v8 = (uint32_t)sub_145171ec0(v7);
        }
        sub_141075290(a1, v7);
        sub_145171ef0(v8);
    } else {
        sub_141075290(a1, a2);
        v6 = 0xffffffff;
    }
L_b4:
    v22 = a1->f0x13_8;
    v23 = (struct s_141074fc0_33 *)local_40;
    v24 = (v22 & 0xef) | (uint8_t)(v23->f0x18_64 == 0 ? (uint32_t)(v22 & 0x10) : 16);
    a1->f0x13_8 = v24;
    if ((v23->f0x13_8 & 2) != 0) {
        a1->f0x13_8 = v24 | 1;
    }
    if (__builtin_expect(!!(v5), 0)) {
        sub_145171ef0(v6);
    }
    return;
}

void sub_141075290(struct s_141075290_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    a1->f0x20_64 = a2;
    v1 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1), 0)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&a1->f0x20_64 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&a1->f0x20_64 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    return;
}

void sub_1410752f0(struct s_1410752f0_0 *a1, struct s_1410752f0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x8_32;
    a1->f0x8_32 = v1;
    if (__builtin_expect(!!((a1->f0x14_8 & 1) != 0), 1)) {
        sub_1408f6e60(a1, a2, 0, 0, v1);
    } else {
        v2 = (void *)a2 + 40;
        if (__builtin_expect(!!((*(uint8_t *)(a1->f0x20_64 + 108) & 1) != 0), 0)) {
            sub_14132b830(a1, v2, a2->f0x10_32 * v1); return;
        }
        v3 = (void *)a1 + 40;
        v4 = a1->f0x10_32;
        v5 = *(uint64_u *)&g_14abce1e8;
        if ((((uint64_t)v3 - v5 > 0xffffff) | ((uint64_t)v3 < v5)) == 0) {
            sub_1453c7fe0(v3, v2, v4 * v1); return;
        }
        if ((void *)a1 != a2) {
            memmove(v3, v2, v4 * v1); return;
        }
    }
    return;
}

void sub_1410753a0(struct s_1410753a0_0 *a1, struct s_1410753a0_1 *a2)
{
    void *v1, *v2, *v5, *v10, *v12, *v18, *v19, *v22;
    uint32_t v3, v11, v13, v14, v15, v16, v20, v21, v23;
    uint64_t v4, v7, v8, v9, v17, v24;
    bool v6;
    uint8_t local_48[8];

    v1 = (void *)a1 + 544;
    sub_140004b40(v1);
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0xc_32;
    v4 = (uint64_t)v3 << 3;
    v5 = v2 + v4;
    v6 = v3 == 0;
    if (!v6) {
        v7 = -v4;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v2 + (v8 << 3));
            if (v10 != NULL && v10 != a2) goto continue_1410753fe;
            if (v10 != NULL) {
                v11 = v8;
                goto L_b23;
            }
            v12 = v2 - v9;
            goto L_b13;
        continue_1410753fe:
            v9 = v9 - 8;
            v8 = v8 + 1;
        } while (v7 != v9);
        if (v3 != a1->f0x8_32) goto L_b22;
        if (v6) {
            v13 = v3;
            v14 = v3 + 1;
            goto L_b9;
        }
        v15 = a1->f0x218_32;
        if (__builtin_expect(!!(v15 == 4), 0)) {
            v13 = v3;
            v14 = v3 + 1;
            goto L_b9;
        }
        sub_140644b10(local_48, v15);
        a1->f0x218_32 = 4;
        sub_141626580(a1->f0x10_64);
        sub_140644920(local_48);
        v16 = a1->f0xc_32;
        v14 = v3 + 1;
        if (v16 == a1->f0x8_32) {
            v13 = v16;
            goto L_b9;
        }
        v17 = v16;
        v18 = (void *)a1->f0x10_64;
        goto L_b32;
    }
    v12 = v2;
L_b13:
    v19 = v12;
    while (v19 != v5) {
        if (*(uint64_u *)v19 == (uint64_t)a2) {
            v11 = (uint32_t)(((uint64_t)v19 - (uint64_t)v2) >> 3);
            goto L_b23;
        }
        v19 = v19 + 8;
    }
    if (!v6) {
        *(ptr_u *)v12 = a2;
        v20 = ((uint64_t)v12 - a1->f0x10_64) >> 3;
        v11 = v20;
        goto L_b23;
    }
    if (v3 == a1->f0x8_32) {
        v13 = v3;
        v14 = v3 + 1;
        goto L_b9;
    }
L_b22:
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)v5 = a2;
    v11 = v3;
    goto L_b23;
L_b9:
    v21 = (v13 > 1 ? v13 >> 1 : 1) + v13;
    if (__builtin_expect(!!(v21 < 65), 1)) {
        v18 = (void *)a1 + 24;
    } else {
        v18 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
        v13 = a1->f0xc_32;
    }
    v22 = (void *)a1->f0x10_64;
    if (v13 != 0) {
        memcpy(v18, v22, (uint64_t)v13 << 3);
        v22 = (void *)a1->f0x10_64;
    }
    if (((v22 == NULL) | ((uint64_t)a1 + 24 == (uint64_t)v22)) == 0) {
        sub_144d9c130(v22);
    }
    a1->f0x10_64 = (uint64_t)v18;
    a1->f0x8_32 = v21;
    v17 = a1->f0xc_32;
L_b32:
    a1->f0xc_32 = v17 + 1;
    *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = a2;
    v23 = a1->f0x8_32;
    v24 = v23 - v14;
    if (v23 <= v14) {
        sub_142099400((void *)a1 + 8);
        v11 = v3;
    } else {
        memset(((uint64_t)v14 << 3) + a1->f0x10_64, 0, v24 << 3);
        sub_142099400((void *)a1 + 8);
        v11 = v3;
    }
L_b23:
    if (v11 != -1) {
        a2->f0x13_8 = a2->f0x13_8 | 0x80;
    }
    sub_144d9dab0(v1); return;
}
