#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524f840.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_1403dd170.h"
#include "americas/src/sub_story/game/network/network_1403dd2e0.h"
#include "americas/src/sub_story/game/network/network_1403dd300.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

int32_t sub_14524f840(struct s_14524f840_0 *a1, uint32_t a2, struct s_14524f9f0_1 *a3, struct s_14524f9f0_1 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v9, *v10, *v13;
    uint32_t v2, v7;
    bool v3;
    struct s_14524f840_32 *v4;
    uint8_t v5;
    int32_t v6, v11, v14;
    struct s_14524f840_33 *v8, *v12;
    uint64_t v15;
    uint8_t local_b0[36];
    uint8_t local_78[36];

    if (a1->f0x0_64 == 0) {
        return 0xffffffff;
    }
    v1 = (void *)a7;
    v2 = a2 & 0x7fffffff;
    sub_14524f9f0(local_b0, a3, a5, a1->f0x20_8 & 1);
    v3 = v1 != NULL;
    if (v3) {
        *(uint32_u *)v1 = 0xffffffff;
    }
    v4 = (struct s_14524f840_32 *)a1->f0x0_64;
    v5 = 1;
    v6 = *(uint32_u *)((void *)v4 + v2 % v4->f0x8_32 * v4->f0x10_32 + 40);
    if (v6 < 0) {
        v7 = v6;
    } else {
        if (v3) {
            v7 = v6;
            for (;;) {
                v8 = (struct s_14524f840_33 *)a1->f0x8_64;
                v9 = (void *)v8 + v8->f0x10_32 * v7;
                v10 = v9 + 40;
                if (*(uint32_u *)v10 == v2) {
                    if ((uint8_t)sub_1403dd170(local_b0, sub_14524f9e0(a1->f0x21_8, v10)) != 0) break;
                }
                *(uint32_u *)v1 = v7;
                v11 = *(uint32_u *)(v9 + 44);
                if (v11 < 0) {
                    v7 = v11;
                    goto L_b14;
                }
                v7 = v11;
            }
        } else {
            v7 = v6;
            for (;;) {
                v12 = (struct s_14524f840_33 *)a1->f0x8_64;
                v13 = (void *)v12 + v12->f0x10_32 * v7;
                v10 = v13 + 40;
                if (*(uint32_u *)v10 == v2) {
                    if ((uint8_t)sub_1403dd170(local_b0, sub_14524f9e0(a1->f0x21_8, v10)) != 0) break;
                }
                v14 = *(uint32_u *)(v13 + 44);
                if (v14 <= -1) {
                    v7 = v14;
                    goto L_b14;
                }
                v7 = v14;
            }
        }
        if (a4 != NULL) {
            sub_14524f9f0(local_78, a4, a6, (a1->f0x20_8 & 2) >> 1);
            v15 = sub_1403dd170(local_78, sub_14079aac0(a1->f0x24_16, v10));
            if (*(uint64_u *)&local_78[24] != 0) {
                sub_145171ef0(*(uint32_u *)&local_78[32]);
            }
            if ((uint8_t)v15 == 0) {
                v7 = 0xffffffff;
            }
        }
        v5 = 0;
    }
L_b14:
    if (*(uint64_u *)&local_b0[24] != 0) {
        sub_145171ef0(*(uint32_u *)&local_b0[32]);
    }
    if (v5 == 0) {
        return v7;
    }
    return 0xffffffff;
}

void *sub_14524f9e0(uint8_t a1, void *a2)
{
    return a2 + a1;
}

struct s_14524f9f0_0 *sub_14524f9f0(struct s_14524f9f0_0 *a1, struct s_14524f9f0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_14524f9f0_34 *v1;
    uint64_t v2, v6, v9, v10, v13, v15, v18;
    struct s_14524f9f0_35 *v3;
    struct s_14524f9f0_38 *v4, *v5;
    struct s_14524f9f0_36 *v7;
    uint32_t v8, v12;
    void *v11, *v16;
    uint16_t v14;
    struct s_14082fee0_0 *v17;
    uint8_t local_38[12];

    *(uint128_u *)a1 = 0;
    *(uint128_u *)&a1->f0x18_64 = 0;
    a1->f0x20_32 = 0xffffffff;
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v2 = *(uint64_u *)(v1->f0x0_64 + 32);
    if (v2 != (uint64_t)sub_1403dd2e0) {
        v3 = (struct s_14524f9f0_35 *)((fn_t)v2)(v1, sub_1403dd2e0);
    } else {
        v3 = (struct s_14524f9f0_35 *)((void * (*)(FD_ANYARGS))sub_1403dd2e0)(v1, 224);
    }
    if ((int32_t)a3 < 0) {
        if ((a3 >> 30) & 1) {
            v4 = (struct s_14524f9f0_38 *)sub_1414a2270(a3);
            v5 = v4;
        } else {
            v6 = a3 & 0x3fffffff;
            v5 = (struct s_14524f9f0_38 *)((v6 << 7) + (v6 << 3));
            v4 = (void *)&g_14abc3cb0 + (uint64_t)v5;
        }
    } else {
        v7 = (struct s_14524f9f0_36 *)v3->f0x148_64;
        v8 = v3->f0x144_32;
        if (v8 != 0) {
            v9 = v8;
            do {
                v10 = v9 >> 1;
                v11 = (void *)v7 + ((v10 + (v9 & 0xfffffffffffffffe)) << 3);
                v12 = *(uint32_u *)(v11 + 20);
                v9 = v12 > a3 ? v10 : ~v10 + v9;
                v7 = (struct s_14524f9f0_36 *)(v12 <= a3 ? (uint64_t)v11 + 24 : (uint64_t)v7);
            } while ((int64_t)v9 > 0);
        }
        v13 = a3 - v7->f0x10_32;
        v5 = *(ptr_u *)(v7->f0x0_64 + 48);
        v4 = (void *)v5 + ((v13 << 7) + (v13 << 3));
        if ((int32_t)v4->f0x6c_32 < 0) {
            v5 = (struct s_14524f9f0_38 *)sub_143345820(v4);
            v4 = (struct s_14524f9f0_38 *)v5->f0x8_64;
        }
    }
    a1->f0x28_64 = (uint64_t)v4;
    a1->f0x30_8 = 0;
    a1->f0x32_16 = 0;
    if ((v4->f0x6c_8 & 0x1c) == 0) {
        a1->f0x30_8 = 1;
        if (((a2->f0x0_64 == 0) | a4) != 0) {
            v14 = 8;
            goto L_b9;
        }
    } else if (a4 != 0) {
        v14 = v4->f0x70_16;
        goto L_b9;
    }
    sub_1403dd300(local_38, a2, (void *)a1 + 40, (void *)a1 + 16);
    v15 = *(uint64_u *)local_38;
    if (a1->f0x18_64 != 0) {
        sub_145171ef0(a1->f0x20_32);
    }
    a1->f0x18_64 = v15;
    if (v15 != 0) {
        a1->f0x20_32 = (uint32_t)sub_145171ec0(v15);
        sub_145171ef0(*(uint32_u *)&local_38[8]);
        v16 = (void *)a1->f0x18_64;
        if (v16 == NULL) {
            v16 = (void *)a1 + 40;
        }
    } else {
        v16 = (void *)a1 + 40;
    }
    v17 = *(ptr_u *)v16;
    v18 = sub_14082fec0(0, 6);
    sub_14082fee0(v17, 0x80000000, (uint32_t)v18, a1);
    return a1;
L_b9:
    a1->f0x32_16 = v14;
    a1->f0x10_64 = (uint64_t)a2;
    return a1;
}
