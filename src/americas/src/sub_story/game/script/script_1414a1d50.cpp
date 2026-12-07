#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/network/network_1407de290.h"
#include "americas/src/sub_story/game/script/script_1407de3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/script/script_140d20ac0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/scene/scene_14132b790.h"
#include "americas/src/sub_story/game/scene/scene_14132b830.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ffc50.h"

void sub_1414a1d50(struct s_1414a1d50_0 *a1)
{
    struct s_1414a1d50_32 *v1, *v31, *v55;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v20, v24, v28, v30, v37, v40, v41,
        v42, v44, v50, v51;
    void *v5, *v39;
    struct s_1414a1d50_36 *v15;
    struct s_1414a1d50_37 *v16;
    bool v17, v46, v49;
    struct s_1414a1d50_35 *v19;
    struct s_1451a42f0_0 *v21;
    uint64_t v22, v25, v26, v27, v29, v32, v33, v34, v35, v36, v38, v53, v56, v57, v58, v59;
    float v23;
    struct s_1406b19e0_16 *v43;
    struct s_1406b19e0_16 *v45;
    struct s_1414a1d50_33 *v47;
    struct s_1414a1d50_34 *v48;
    uint16_t v52;
    uint8_t v54;
    uint8_t local_78[48];
    uint64_t local_48;

    v1 = (struct s_1414a1d50_32 *)a1->f0x18_64;
    v2 = a1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 + 4;
    v5 = ((char *)((void *)v1)) + 40;
    v6 = *(uint32_u *)(((char *)((void *)v1)) + v3 * v2 + 40);
    a1->f0x8_32 = v4;
    v7 = *(uint32_u *)(((char *)((void *)v1)) + v4 * v3 + 40);
    v8 = v2 + 8;
    a1->f0x8_32 = v8;
    if (__builtin_expect(!!(v6 == 0x80000014), 0)) {
        v9 = v2 + 12;
        v10 = v2 + 16;
        v11 = v2 + 20;
        v12 = *(uint32_u *)(((char *)(v5)) + v8 * v3);
        a1->f0x8_32 = v9;
        v13 = *(uint32_u *)(((char *)(v5)) + v9 * v3);
        a1->f0x8_32 = v10;
        v14 = *(uint32_u *)(((char *)(v5)) + v3 * v10);
        a1->f0x8_32 = v11;
        v15 = (struct s_1414a1d50_36 *)((void * (*)(FD_ANYARGS))sub_1414a21d0)(v12, v13, (uint8_t)v11);
        if (v15 == NULL) {
            return;
        }
        v16 = (struct s_1414a1d50_37 *)sub_140aeb590(v14, v14, ((struct s_1408f6da0_32 *)(v15)));
        v17 = v16 == NULL;
        if (__builtin_expect(!!(v17), 0)) {
            v18 = 0xffffffff;
        } else {
            v18 = (uint32_t)sub_145171ec0(((uint64_t)(v16)));
        }
        v19 = (struct s_1414a1d50_35 *)a1->f0x20_64;
        v20 = v19->f0x8_32;
        if (__builtin_expect(!!(v20 == v19->f0xc_32), 0)) {
            v21 = (struct s_1451a42f0_0 *)v19->f0x20_64;
            if (v20 < 32) {
                v22 = 32;
            } else {
                v23 = (float)(int64_t)(uint64_t)v20;
                v24 = f32_to_i64_trunc(v23 + v23);
                v22 = (v20 == v24) + v24;
            }
            v19 = (struct s_1414a1d50_35 *)sub_140aeb590(v20, v22, v21);
            sub_1410752f0(v19, ((struct s_1406b19e0_16 *)(a1->f0x20_64)));
        }
        v25 = *(uint64_u *)&g_14abce178;
        *(ptr_u *)local_78 = v16;
        if (__builtin_expect(!!(v25 <= (uint64_t)v16 && v25 + 0x1fffff >= (uint64_t)v16), 1)) {
            v26 = *(uint64_u *)&g_14abce1e8;
            v27 = (uint64_t)local_78 - v26;
            if (__builtin_expect(!!(((v27 > 0xffffff) | ((uint64_t)local_78 < v26)) == 0), 0)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v27 >> 9)) = 1;
            }
        }
        sub_140e5eee0(v19, local_78);
        sub_1414a2360(((char *)((void *)a1)) + 32, ((uint64_t)(v19)));
        v28 = v16->f0x10_32;
        v29 = *(uint32_u *)(a1->f0x20_64 + 8);
        v30 = v28 * v14;
        if (v30 != 0) {
            v31 = (struct s_1414a1d50_32 *)a1->f0x18_64;
            memcpy(((char *)((void *)v16)) + 40, ((char *)((void *)v31)) + v31->f0x10_32 * a1->f0x8_32 + 40, v30);
            a1->f0x8_32 = a1->f0x8_32 + v30;
        }
        if (__builtin_expect(!!((v16->f0x14_8 & 1) == 0), 1)) {
            if ((v15->f0x6c_8 & 1) != 0 || v14 == 0) {
                v32 = v18;
                sub_145171ef0(v32);
                return;
            }
            *(ptr_u *)&local_78[8] = ((char *)((void *)v16)) + 40;
            *(ptr_u *)&local_78[24] = ((char *)((void *)v16)) + 8;
            *(uint64_u *)&local_78[16] = 0;
            do {
                v33 = v15->f0x8_64;
                *(uint64_u *)&local_78[32] = *(uint64_u *)&local_78[8] - *(uint64_u *)&local_78[24];
                *(uint64_u *)&local_78[40] = v33;
                v34 = 0;
                for (;;) {
                    v35 = sub_1407de3c0(*(uint64_u *)&local_78[40], v34);
                    if (v35 == -1) break;
                    v36 = v35 << 3;
                    sub_1414a2480(((struct s_1414a2480_0 *)(a1->f0x28_64)), v29, *(uint64_u *)&local_78[32] + v36, ((void *)(*(uint64_u *)&local_78[8] + v36)));
                    v34 = v35 + 1;
                }
                *(uint64_u *)&local_78[8] = *(uint64_u *)&local_78[8] + v28;
                v37 = (uint32_t)*(uint64_u *)&local_78[16] + 1;
                *(uint64_u *)&local_78[16] = v37;
            } while (v37 != v14);
        } else {
            if (__builtin_expect(!!(v14 == 0), 1)) {
                v32 = v18;
                sub_145171ef0(v32);
                return;
            }
            v38 = 32;
            v39 = ((char *)((void *)v16)) + 40;
            v40 = v14;
            do {
                sub_1414a2480(((struct s_1414a2480_0 *)(a1->f0x28_64)), v29, v38, v39);
                v38 = v38 + 8;
                v39 = ((char *)(v39)) + 8;
                v40 = v40 - 1;
            } while (v40 != 0);
        }
        if (v17) {
            return;
        }
        v32 = v18;
        sub_145171ef0(v32);
        return;
    }
    if (__builtin_expect(!!(v6 == 0x80000006), 0)) {
        v41 = v2 + 12;
        v42 = *(uint32_u *)(((char *)(v5)) + v8 * v3);
        a1->f0x8_32 = v41;
        if (v42 == 0) {
            v43 = (struct s_1406b19e0_16 *)sub_1406b19e0(0, 0, 0);
            if (__builtin_expect(!!(v43 == NULL), 0)) {
                *(uint64_u *)local_78 = 0;
                sub_1414a2290(((char *)((void *)a1)) + 32, local_78);
                return;
            }
            v44 = (uint32_t)sub_145171ec0(((uint64_t)(v43)));
            *(ptr_u *)local_78 = v43;
            sub_1414a2290(((char *)((void *)a1)) + 32, local_78);
        } else {
            v45 = (struct s_1406b19e0_16 *)sub_1406b19e0(((char *)(v5)) + v3 * v41, v42, 0);
            v46 = v45 == NULL;
            if (__builtin_expect(!!(v46), 0)) {
                v44 = 0xffffffff;
            } else {
                v44 = (uint32_t)sub_145171ec0(((uint64_t)(v45)));
            }
            a1->f0x8_32 = a1->f0x8_32 + v42;
            *(ptr_u *)local_78 = v45;
            sub_1414a2290(((char *)((void *)a1)) + 32, local_78);
            if (v46) {
                return;
            }
        }
        sub_145171ef0(v44); return;
    }
    v47 = (struct s_1414a1d50_33 *)sub_1414a21d0(v6, v7);
    if (v47 == NULL) {
        return;
    }
    sub_1407cd470(&local_48, ((struct s_1407cd470_1 *)(v47)));
    v48 = (struct s_1414a1d50_34 *)local_48;
    v49 = v48 == NULL;
    if (v49) {
        v50 = 0xffffffff;
    } else {
        v50 = (uint32_t)sub_145171ec0(((uint64_t)(v48)));
    }
    *(ptr_u *)local_78 = v48;
    sub_1414a2290(((char *)((void *)a1)) + 32, local_78);
    v51 = v47->f0x6c_32;
    if (__builtin_expect(!!((v51 >> 14) & 1), 0)) {
        VCALL(&v48->f0x8_64, 2)(((char *)((void *)v48)) + 8, ((char *)((void *)a1)) + 8);
    } else {
        v52 = v47->f0x70_16;
        v53 = *(uint32_u *)(a1->f0x20_64 + 8);
        if (v52 == 0) {
            v54 = v51;
        } else {
            v55 = (struct s_1414a1d50_32 *)a1->f0x18_64;
            memcpy(((char *)((void *)v48)) + 8, ((char *)((void *)v55)) + v55->f0x10_32 * a1->f0x8_32 + 40, v52);
            a1->f0x8_32 = a1->f0x8_32 + v52;
            v54 = v47->f0x6c_32;
        }
        if ((v54 & 1) == 0) {
            v56 = v47->f0x8_64;
            v57 = 0;
            for (;;) {
                v58 = sub_1407de3c0(v56, v57);
                if (v58 == -1) break;
                v59 = v58 << 3;
                sub_1414a2480(((struct s_1414a2480_0 *)(a1->f0x28_64)), v53, v59, ((char *)((void *)v48)) + 8 + v59);
                v57 = v58 + 1;
            }
        }
        if (v49) {
            return;
        }
    }
    v32 = v50;
    sub_145171ef0(v32);
    return;
}

void *sub_1414a21d0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    struct s_1414a21d0_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_140d20b00(a1) != 0), 0)) {
        if (__builtin_expect(!!((a1 >> 30) & 1), 1)) {
            return sub_1414a2270(a1);
        }
        v1 = a1 & 0x3fffffff;
        return ((char *)((void *)&g_14abc3cb0)) + ((v1 << 7) + (v1 << 3));
    }
    if ((int32_t)a1 < 0) {
        if (__builtin_expect(!!((a1 & 0x3ffffffe) <= 101), 0)) {
            if ((a1 >> 30) & 1) {
                return sub_1414a2270(a1);
            }
            v1 = a1 & 0x3fffffff;
            return ((char *)((void *)&g_14abc3cb0)) + ((v1 << 7) + (v1 << 3));
        }
    } else {
        v2 = (struct s_1414a21d0_32 *)sub_1452ffc50(a2);
        if (v2 != NULL && v2->f0x2c_32 > a1) {
            v3 = a1;
            v4 = v2->f0x30_64 + ((v3 << 7) + (v3 << 3));
            if (*(int32_u *)(v4 + 108) < 0) {
                v4 = *(uint64_u *)(((char *)(sub_143345820(v4))) + 8);
            }
            return (void *)v4;
        }
    }
    return NULL;
}

void *sub_1414a2270(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_1498c4858 + ((uint64_t)(a1 & 0x3fffffff) << 3));
}

void sub_1414a2290(void *a1, void *a2)
{
    struct s_1414a2290_32 *v1;
    int32_t v2, v6;
    struct s_1451a42f0_0 *v3;
    int64_t v4, v7, v8, v9, v10;
    float v5;
    uint64_t local_20;

    v1 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!(v2 == v1->f0xc_32), 0)) {
        v3 = (struct s_1451a42f0_0 *)v1->f0x20_64;
        if (v2 < 32) {
            v4 = 32;
        } else {
            v5 = (float)(int64_t)(uint64_t)v2;
            v6 = f32_to_i64_trunc(v5 + v5);
            v4 = (v2 == v6) + v6;
        }
        v1 = (struct s_1414a2290_32 *)sub_140aeb590(v2, v4, v3);
        sub_1410752f0(v1, ((struct s_1406b19e0_16 *)(*(uint64_u *)a1)));
    }
    v7 = *(uint64_u *)a2;
    v8 = *(uint64_u *)&g_14abce178;
    local_20 = v7;
    if (v8 <= v7 && v8 + 0x1fffff >= v7) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_20 - v9;
        if (__builtin_expect(!!(((v10 > 0xffffff) | ((uint64_t)&local_20 < v9)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    sub_140e5eee0(v1, &local_20);
    sub_1414a2360(a1, ((uint64_t)(v1)));
    return;
}

uint64_t sub_1414a2360(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    *(uint64_u *)a1 = a2;
    v1 = *(uint64_u *)&g_14abce178;
    if (v1 <= a2) {
        v1 = v1 + 0x1fffff;
        if (v1 >= a2) {
            v2 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)a1 - v2;
            v4 = (uint64_t)a1 < v2;
            if (__builtin_expect(!!(((v3 > 0xffffff) | v4) != 0), 0)) {
                v1 = (v1 & 0xffffffffffffff00) | v4;
            } else {
                v1 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v1 + (v3 >> 9)) = 1;
            }
        }
    }
    return v1;
}

int8_t class_1463ae580::vf2(struct s_1414a23b0_1 *a2)
{
    struct s_1414a23b0_32 *v1;
    uint32_t v2, v3, v4, v5;

    v1 = (struct s_1414a23b0_32 *)a2->f0x10_64;
    v2 = a2->f0x0_32;
    v3 = v1->f0x10_32;
    v4 = v2 + 4;
    v5 = *(uint32_u *)(((char *)((void *)v1)) + v3 * v2 + 40);
    a2->f0x0_32 = v4;
    sub_1414a2400(((struct s_140b84d70_1 *)(((char *)((void *)this)) + 8)), ((char *)((void *)v1)) + v4 * v3 + 40, v5);
    a2->f0x0_32 = a2->f0x0_32 + v5;
    return 1;
}

void sub_1414a2400(struct s_1414a2400_0 *a1, void *a2, uint64_t a3)
{
    struct s_140aeb590_16 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_140aeb590_16 *)sub_140aeb590((uint32_t)a3, (uint32_t)a3, ((struct s_1408f6da0_32 *)(&g_14abc40f0)));
    a1->f0x10_64 = (uint64_t)v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (__builtin_expect(!!(v2 <= (uint64_t)v1 && v2 + 0x1fffff >= (uint64_t)v1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&a1->f0x10_64 - v3;
        if (__builtin_expect(!!((uint64_t)&a1->f0x10_64 >= v3 && v4 <= 0xffffff), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_140aeb590_16 *)a1->f0x10_64;
        }
    }
    sub_14132b830(v1, a2, a3); return;
}

void sub_1414a2480(struct s_1414a2480_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint128_t xmm3;
    uint64_t v1, v2, v3, v7, v8, v10, v12, v22, v26, v28, v29;
    uint32_t v4, v5, v6, v11, v13, v14, v15, v16;
    void *v9, *v17, *v19, *v21, *v23, *v27;
    struct s_1414a2480_32 *v18;
    uint16_t v20, v24, v25;

    v1 = *(uint64_u *)a4;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (uint32_t)(v3 >> 33) ^ (uint32_t)v3;
    for (;;) {
        v5 = a1->f0x0_32;
        if (v5 == 0) goto continue_b15;
        v6 = v5 - 1;
        v7 = a1->f0x8_64;
        v8 = v6 & v4;
        v9 = (void *)(v7 + v8 * 24);
        v10 = *(uint64_u *)v9;
        while (v10 != a2) {
            if (v10 != 0) goto continue_1414a265e;
            v11 = v5 * 75 / 100;
            if (__builtin_expect(!!(a1->f0x4_32 == v11), 0)) {
                v3 = v11;
                goto continue_b15;
            }
            *(uint64_u *)v9 = a2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v12 = a1->f0x8_64;
            v13 = a1->f0x0_32;
            v14 = (uint32_t)(((uint64_t)v9 - v12) >> 3) * 0xaaaaaaab;
            if (v13 == v14) {
                v15 = v14;
            } else {
                v15 = v14;
                for (;;) {
                    if (*(uint64_u *)(v12 + (uint64_t)v15 * 24) != 0) break;
                    v16 = v15 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        goto L_b10;
                    }
                    v15 = v16;
                }
            }
        L_b10:
            v17 = (void *)(v12 + (uint64_t)v15 * 24);
            v18 = ((struct s_140145b90_0 *)(((char *)(v17)) + 8));
            v19 = ((char *)(v17)) + 16;
            v18->f0x0_64 = 0;
            *(uint32_u *)v19 = 0;
            v20 = 0;
            v21 = NULL;
            goto L_b11;
        continue_1414a265e:
            v8 = ((uint32_t)(((uint64_t)v9 - v7 + 24) >> 3) * 0xaaaaaaab) & v6;
            v9 = (void *)(v7 + v8 * 24);
            v10 = *(uint64_u *)v9;
        }
        for (;;) {
            if (__builtin_expect(!!(v5 == (uint32_t)v8), 0)) {
                v22 = v5;
                break;
            }
            v22 = (uint32_t)v8;
            if (*(uint64_u *)(v7 + v22 * 24) != 0) break;
            v8 = (uint32_t)v8 + 1;
        }
        v23 = (void *)(v7 + (uint64_t)(uint32_t)v22 * 24);
        v19 = ((char *)(v23)) + 16;
        v24 = *(uint16_u *)v19;
        v25 = *(uint16_u *)(((char *)(v23)) + 18);
        v18 = ((struct s_140145b90_0 *)(((char *)(v23)) + 8));
        v21 = (void *)v18->f0x0_64;
        if (v24 == v25) {
            v20 = v25;
            goto L_b11;
        }
        v26 = v24;
        v27 = v21;
        break;
    continue_b15:
        sub_1429ccb30(a1, v5 << 1, v3, xmm3);
        xmm3 = __clobbered_xmm3;
        v3 = __clobbered_r8;
    }
L_b13:
    *(uint16_u *)v19 = v26 + 1;
    *(uint64_u *)(((char *)(v27)) + ((uint64_t)(uint16_t)v26 << 3)) = (a3 | (v1 << 32)) + 0xffffffff00000000;
    *(uint64_u *)a4 = 0;
    if (__builtin_expect(!!(*(uint64_u *)&g_14abce178 != 0), 1)) {
        return;
    }
    v28 = *(uint64_u *)&g_14abce1e8;
    v29 = (uint64_t)a4 - v28;
    if (((v29 > 0xffffff) | ((uint64_t)a4 < v28)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v29 >> 9)) = 1;
    return;
L_b11:
    v27 = (void *)sub_144d9c140(4, ((uint64_t)v20 << 3) + 128);
    memcpy(v27, v21, (uint32_t)v20 << 3);
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    v18->f0xa_16 = v20 + 16;
    v18->f0x0_64 = (uint64_t)v27;
    v26 = *(uint16_u *)v19;
    goto L_b13;
}
