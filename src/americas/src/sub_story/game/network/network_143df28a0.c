#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df28a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1403dd170.h"
#include "americas/src/sub_story/game/network/network_1403dd300.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_1416261e0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/task/ai_14524f840.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

void sub_143df28a0(void *a1)
{
    struct s_143df28a0_32 *v1;
    uint64_t v2, v7, v8, v9;
    uint32_t v3, v4;
    int64_t v5;
    struct s_143df2e60_1 *v6;
    uint64_t local_10;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x10_32;
    v6 = (struct s_143df2e60_1 *)v1->f0x8_64;
    v7 = v1->f0x0_64;
    local_10 = v7;
    if (((v2 + 0x1fffff >= v7) & (v2 <= v7)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_10 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_10 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v7 = local_10;
        }
    }
    sub_143df2e60(v7 + 8, v6, v5, v4, v3);
    return;
}

int8_t sub_143df2930(struct s_143df2930_0 *a1)
{
    struct s_143df2930_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_14524f9f0_1 *v3;
    uint64_t local_10;

    v1 = (struct s_143df2930_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = (struct s_14524f9f0_1 *)v1->f0x8_64;
    v4 = v1->f0x0_64;
    v5 = *(uint64_u *)&g_14abce178;
    local_10 = v4;
    if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_10 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_10 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v4 = local_10;
        }
    }
    v8 = sub_143df2aa0(v4 + 8, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return v8;
}

int32_t sub_143df29c0(struct s_143df29c0_0 *a1)
{
    struct s_143df29c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    int64_t v7;
    uint64_t local_10;

    v1 = (struct s_143df29c0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_10;
        }
    }
    v7 = sub_143df2a50(v3 + 8, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v7;
    return v7;
}

int32_t sub_143df2a50(struct s_143df2a50_0 *a1, int32_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(uint32_u *)(a1->f0x8_64 + 8);
    if (v1 >= a2) {
        v2 = v1;
    } else {
        a1->f0x14_32 = a1->f0x14_32 + 1;
        if (a1->f0x0_64 == 0) {
            return sub_14079ab60(a1, (uint32_t)a2);
        }
        v3 = sub_14079ac50((uint32_t)a2);
        sub_14079ac80(a1, (uint32_t)v3);
        v2 = v3;
    }
    return v2;
}

int32_t sub_143df2aa0(struct s_143df2aa0_0 *a1, struct s_14524f9f0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_143df2aa0_32 *v3;
    uint64_t v4;
    int32_t v5;
    uint8_t local_58[36];

    sub_14524f9f0(local_58, a2, a3, (a1->f0x20_8 & 2) >> 1);
    if ((int32_t)a1->f0x10_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = (struct s_143df2aa0_32 *)a1->f0x8_64;
            v4 = sub_1403dd170(local_58, sub_14079aac0(a1->f0x24_16, (void *)v3 + v3->f0x10_32 * v2 + 40));
            v1 = v4;
            if ((uint8_t)v4 != 0) break;
            v5 = v2 + 1;
            if (v5 >= (int32_t)a1->f0x10_32) break;
            v2 = v5;
        }
    }
    if (*(uint64_u *)&local_58[24] != 0) {
        sub_145171ef0(*(uint32_u *)&local_58[32]);
    }
    return v1;
}

void sub_143df2b20(struct s_143df2b20_0 *a1, void *a2, uint32_t a3, void *a4)
{
    int32_t v1;
    struct s_143df2b20_32 *v2;
    uint64_t v3, v7, v8, v10, v11, v12, v13, v16, v17;
    struct s_143df2b20_33 *v4;
    uint32_t v5, v6, v18;
    bool v9;
    void *v14, *v15;
    uint32_t local_7c;
    uint8_t local_78[48];
    uint64_t local_48;

    v1 = a1->f0x10_32;
    v2 = (struct s_143df2b20_32 *)a1->f0x8_64;
    *(ptr_u *)&local_78[40] = a4;
    *(ptr_u *)&local_78[32] = a2;
    *(ptr_u *)&local_78[24] = a1;
    if (v2 == NULL) {
        if (v1 < 1) {
            return;
        }
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v2);
        if (v1 <= 0) {
            sub_145171ef0(v3);
            return;
        }
    }
    v4 = *(ptr_u *)&local_78[24];
    *(uint32_u *)&local_78[12] = v3;
    *(ptr_u *)&local_78[16] = (void *)v2 + 40;
    v5 = 0;
    v6 = a3;
    do {
        v7 = v2->f0x10_32 * v5;
        if (*(int32_u *)((void *)v2 + v7 + 40) < 0) goto continue_b18;
        sub_1407cd470(&local_48, *(uint64_u *)&local_78[40]);
        v8 = local_48;
        v9 = v8 == 0;
        if (v9) {
            local_7c = 0xffffffff;
        } else {
            local_7c = (uint32_t)sub_145171ec0(v8);
        }
        v10 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_78 = v8;
        if (((v10 + 0x1fffff >= v8) & (v10 <= v8)) == 1) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)local_78 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)local_78 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            }
        }
        v13 = v7 + *(uint64_u *)&local_78[16];
        sub_1453c7f30(*(uint64_u *)&local_78[32], v6, local_78);
        v14 = (void *)(*(uint64_u *)local_78 + 8);
        v15 = (void *)sub_14079aac0(v4->f0x24_16, v13);
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = v4->f0x26_16;
        if ((((uint64_t)v14 - v16 > 0xffffff) | ((uint64_t)v14 < v16)) != 0) {
            if (v14 != v15) {
                memmove(v14, v15, v17);
            }
        } else {
            sub_1453c7fe0(v14, v15, v17);
        }
        v6 = v6 + 1;
        if (!v9) {
            sub_145171ef0(local_7c);
        }
    continue_b18:
        v18 = v5 + 1;
        v5 = v18;
    } while ((uint32_t)v1 != v5);
    v3 = *(uint32_u *)&local_78[12];
    sub_145171ef0(v3);
    return;
}

void sub_143df2cc0(struct s_143df2cc0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    int32_t v1;
    struct s_143df2cc0_32 *v2;
    uint64_t v3, v7, v8, v10, v11, v12, v13, v16, v17;
    struct s_143df2cc0_33 *v4;
    uint32_t v5, v6, v18;
    bool v9;
    void *v14, *v15;
    uint32_t local_7c;
    uint8_t local_78[48];
    uint64_t local_48;

    v1 = a1->f0x10_32;
    v2 = (struct s_143df2cc0_32 *)a1->f0x8_64;
    *(ptr_u *)&local_78[40] = a4;
    *(ptr_u *)&local_78[32] = a2;
    *(ptr_u *)&local_78[24] = a1;
    if (v2 == NULL) {
        if (v1 < 1) {
            return;
        }
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v2);
        if (v1 <= 0) {
            sub_145171ef0(v3);
            return;
        }
    }
    v4 = *(ptr_u *)&local_78[24];
    *(uint32_u *)&local_78[12] = v3;
    *(ptr_u *)&local_78[16] = (void *)v2 + 40;
    v5 = 0;
    v6 = a3;
    do {
        v7 = v2->f0x10_32 * v5;
        if (*(int32_u *)((void *)v2 + v7 + 40) < 0) goto continue_b18;
        sub_1407cd470(&local_48, *(uint64_u *)&local_78[40]);
        v8 = local_48;
        v9 = v8 == 0;
        if (v9) {
            local_7c = 0xffffffff;
        } else {
            local_7c = (uint32_t)sub_145171ec0(v8);
        }
        v10 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_78 = v8;
        if (((v10 + 0x1fffff >= v8) & (v10 <= v8)) == 1) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)local_78 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)local_78 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            }
        }
        v13 = v7 + *(uint64_u *)&local_78[16];
        sub_1453c7f30(*(uint64_u *)&local_78[32], v6, local_78);
        v14 = (void *)(*(uint64_u *)local_78 + 8);
        v15 = (void *)sub_14524f9e0(v4->f0x21_8, v13);
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = v4->f0x22_16;
        if ((((uint64_t)v14 - v16 > 0xffffff) | ((uint64_t)v14 < v16)) != 0) {
            if (v14 != v15) {
                memmove(v14, v15, v17);
            }
        } else {
            sub_1453c7fe0(v14, v15, v17);
        }
        v6 = v6 + 1;
        if (!v9) {
            sub_145171ef0(local_7c);
        }
    continue_b18:
        v18 = v5 + 1;
        v5 = v18;
    } while ((uint32_t)v1 != v5);
    v3 = *(uint32_u *)&local_78[12];
    sub_145171ef0(v3);
    return;
}

void sub_143df2e60(struct s_143df2e60_0 *a1, struct s_143df2e60_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v9, v14, v17;
    int32_t v2, v3;
    void *v4, *v13, *v21, *v22, *v23;
    struct s_143df2e60_34 *v5;
    struct s_143df2e60_37 *v6;
    uint64_t v7, v11, v12, v15, v16, v18, v19, v20;
    struct s_143df2e60_35 *v8, *v10;
    struct s_1453d3ce0_1 *v24;

    v1 = a5;
    if ((((int32_t)a3 < 0) | (a2 == NULL)) != 0) {
        return;
    }
    v2 = a2->f0x8_32;
    if (v2 <= (int32_t)a3) {
        return;
    }
    v3 = a1->f0x10_32 + (uint32_t)a3 - a1->f0x1c_32;
    if (v3 > v2) {
        return;
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v5 = (struct s_143df2e60_34 *)VCALL(v4, 4)(v4, a2, a3, (uint32_t)v3);
    if ((int32_t)a4 < 0) {
        if ((a4 >> 30) & 1) {
            v6 = (struct s_143df2e60_37 *)sub_1414a2270(a4);
        } else {
            v7 = a4 & 0x3fffffff;
            v6 = (void *)&g_14abc3cb0 + ((v7 << 7) + (v7 << 3));
        }
    } else {
        v8 = (struct s_143df2e60_35 *)v5->f0x148_64;
        v9 = v5->f0x144_32;
        if (v9 == 0) {
            v10 = v8;
        } else {
            v11 = v9;
            v10 = v8;
            do {
                v12 = v11 >> 1;
                v13 = (void *)v10 + ((v12 + (v11 & 0xfffffffffffffffe)) << 3);
                v14 = *(uint32_u *)(v13 + 20);
                v11 = v14 > a4 ? v12 : ~v12 + v11;
                v10 = (struct s_143df2e60_35 *)(v14 <= a4 ? (uint64_t)v13 + 24 : (uint64_t)v10);
            } while ((int64_t)v11 > 0);
        }
        if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v9 * 24) {
            v6 = NULL;
        } else {
            v15 = a4 - v10->f0x10_32;
            v6 = (struct s_143df2e60_37 *)(*(uint64_u *)(v10->f0x0_64 + 48) + ((v15 << 7) + (v15 << 3)));
            if ((int32_t)v6->f0x6c_32 <= -1) {
                v16 = (((uint64_t)v6 >> 33) ^ (uint64_t)v6) * 0xff51afd7ed558ccd;
                v17 = *(uint32_u *)&g_14aae3870 - 1;
                v18 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v19 = *(uint64_u *)&g_14aae3878;
                v20 = ((uint32_t)(v18 >> 33) ^ (uint32_t)v18) & v17;
                v21 = *(ptr_u *)(v19 + (v20 << 4));
                if (v21 != NULL && v21 != v6) {
                    v22 = (void *)(v19 + 16);
                    do {
                        v20 = (uint32_t)(((v20 << 4) + (uint64_t)v22 - v19) >> 4) & v17;
                        v23 = *(ptr_u *)(v19 + (v20 << 4));
                    } while (v23 != NULL && v23 != v6);
                }
                v6 = *(ptr_u *)(v19 + (v20 << 4) + 8);
            }
        }
    }
    v24 = (struct s_1453d3ce0_1 *)a2->f0x20_64;
    if ((uint64_t)v24 == sub_14121e850(0) && (v6->f0x6c_8 & 0x1c) != 0) {
        sub_143df30a0(a1, a2, (uint32_t)a3, v6, a5); return;
    }
    if ((void *)v24 != v6) {
        if ((uint32_t)sub_1453d3ce0(v6, v24, 0) == -1) {
            return;
        }
    }
    sub_143df3290(a1, a2, (uint32_t)a3, v1); return;
}

void sub_143df30a0(struct s_143df30a0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    int32_t v1;
    struct s_143df30a0_32 *v2;
    uint64_t v3, v7, v8, v10, v11, v12, v13, v16, v17, v20;
    uint32_t v4, v5, v6, v21;
    bool v9;
    void *v14, *v15, *v18, *v19;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[40];
    uint64_t local_48;

    v1 = a1->f0x10_32;
    v2 = (struct s_143df30a0_32 *)a1->f0x8_64;
    *(ptr_u *)&local_70[32] = a4;
    *(ptr_u *)&local_70[24] = a2;
    if (v2 == NULL) {
        if (v1 < 1) {
            return;
        }
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v2);
        if (v1 <= 0) {
            sub_145171ef0(v3);
            return;
        }
    }
    *(uint32_u *)&local_70[12] = v3;
    local_78 = v1;
    *(ptr_u *)&local_70[16] = (void *)v2 + 40;
    v4 = 0;
    v5 = a3;
    v6 = v1;
    do {
        v7 = v2->f0x10_32 * v4;
        if (*(int32_u *)((void *)v2 + v7 + 40) < 0) goto continue_b23;
        sub_1407cd470(&local_48, *(uint64_u *)&local_70[32]);
        v8 = local_48;
        v9 = v8 == 0;
        if (v9) {
            local_74 = 0xffffffff;
        } else {
            local_74 = (uint32_t)sub_145171ec0(v8);
        }
        v10 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_70 = v8;
        if (((v10 + 0x1fffff >= v8) & (v10 <= v8)) == 1) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)local_70 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)local_70 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            }
        }
        v13 = v7 + *(uint64_u *)&local_70[16];
        sub_1453c7f30(*(uint64_u *)&local_70[24], v5, local_70);
        v14 = (void *)(*(uint64_u *)local_70 + 8);
        v15 = (void *)sub_14524f9e0(a1->f0x21_8, v13);
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = a1->f0x22_16;
        if ((((uint64_t)v14 - v16 > 0xffffff) | ((uint64_t)v14 < v16)) != 0) {
            if (v14 != v15) {
                memmove(v14, v15, v17);
            }
        } else {
            sub_1453c7fe0(v14, v15, v17);
            v16 = *(uint64_u *)&g_14abce1e8;
        }
        v18 = v14 + a5;
        v19 = (void *)sub_14079aac0(a1->f0x24_16, v13);
        v20 = a1->f0x26_16;
        if ((((uint64_t)v18 - v16 > 0xffffff) | ((uint64_t)v18 < v16)) != 0) {
            if (v18 != v19) {
                memmove(v18, v19, v20);
            }
        } else {
            sub_1453c7fe0(v18, v19, v20);
        }
        v5 = v5 + 1;
        if (!v9) {
            sub_145171ef0(local_74);
        }
        v6 = local_78;
    continue_b23:
        v21 = v4 + 1;
        v4 = v21;
    } while (v6 != v4);
    v3 = *(uint32_u *)&local_70[12];
    sub_145171ef0(v3);
    return;
}

void sub_143df3290(struct s_143df3290_0 *a1, struct s_143df3290_1 *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    struct s_143df3290_32 *v2;
    uint64_t v3, v8, v12, v13, v16;
    void *v4, *v5, *v9, *v10, *v11, *v14, *v15;
    uint32_t v6, v7, v17;

    v1 = a1->f0x10_32;
    v2 = (struct s_143df3290_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        if (v1 < 1) {
            return;
        }
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v2);
        if (v1 <= 0) {
            sub_145171ef0(v3); return;
        }
    }
    v4 = (void *)v2 + 40;
    v5 = (void *)a2 + 40;
    v6 = 0;
    v7 = a3;
    do {
        v8 = v2->f0x10_32 * v6;
        if (*(int32_u *)((void *)v2 + v8 + 40) < 0) goto continue_b14;
        v9 = v4 + v8;
        v10 = v5 + a2->f0x10_32 * v7;
        v11 = (void *)sub_14524f9e0(a1->f0x21_8, v9);
        v12 = *(uint64_u *)&g_14abce1e8;
        v13 = a1->f0x22_16;
        if ((((uint64_t)v10 - v12 > 0xffffff) | ((uint64_t)v10 < v12)) != 0) {
            if (v10 != v11) {
                memmove(v10, v11, v13);
            }
        } else {
            sub_1453c7fe0(v10, v11, v13);
            v12 = *(uint64_u *)&g_14abce1e8;
        }
        v14 = v10 + a4;
        v7 = v7 + 1;
        v15 = (void *)sub_14079aac0(a1->f0x24_16, v9);
        v16 = a1->f0x26_16;
        if ((((uint64_t)v14 - v12 > 0xffffff) | ((uint64_t)v14 < v12)) != 0) {
            if (v14 != v15) {
                memmove(v14, v15, v16);
            }
        } else {
            sub_1453c7fe0(v14, v15, v16);
        }
    continue_b14:
        v17 = v6 + 1;
        v6 = v17;
    } while ((uint32_t)v1 != v6);
    v3 = (uint32_t)v3;
    sub_145171ef0(v3); return;
}
