#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e0f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1451ab4c0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_1452e0f10(struct s_1452e0f10_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v5, v13;
    void *v2, *v7, *v8, *v12, *v14, *v16, *v18, *v22;
    uint64_t v3, v6, v10, v17, v20, v23;
    struct s_1452e0f10_32 *v4;
    uint32_t v9, v11, v19, v21;
    int64_t v15;

    v1 = a1->f0x98_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (void *)a1->f0x90_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v5 = v1;
                break;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) goto L_b18;
        }
        do {
            if (__builtin_expect(!!(v4->f0x14_32 != 0), 0)) {
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v4->f0x18_64 + (v6 << 3));
                    if (v7 == NULL) goto continue_b9;
                    if (__builtin_expect(!!((*(uint8_t *)(v7 + 136) & 8) != 0), 1)) {
                        sub_1452e1100(a2, v7);
                    }
                    v8 = v7 + 143;
                    if ((*(uint8_t *)v8 & 1) == 0) goto continue_b9;
                    v9 = a1->f0xe04_32;
                    if (v9 != a1->f0xe00_32) {
                        v10 = v9;
                    } else {
                        v11 = v9 >> 1;
                        ((void (*)(FD_ANYARGS))sub_140fdaec0)((void *)a1 + 3584, (v9 > 1 ? v11 : 1) + v9, (uint8_t)v11);
                        v10 = a1->f0xe04_32;
                    }
                    v12 = (void *)a1->f0xe08_64;
                    a1->f0xe04_32 = v10 + 1;
                    *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v10 << 3)) = v7;
                    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfe;
                continue_b9:
                    v6 = v6 + 1;
                } while (v6 < v4->f0x14_32);
                v5 = a1->f0x98_32;
            }
            v4 = (struct s_1452e0f10_32 *)v4->f0x38_64;
            if (v4 != NULL) continue;
            v13 = v3 + 1;
            if (v13 >= v5) continue;
            v14 = (void *)a1->f0x90_64;
            v15 = (int64_t)v13 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v14 + (v15 << 3) - 8);
                if (v4 != NULL) break;
                if (v15 < v5) {
                    v15 = v15 + 1;
                } else {
                    break;
                }
            }
            v3 = v15 - 1;
        } while (v4 != NULL);
    }
L_b18:
    v16 = (void *)a1->f0xe08_64;
    v17 = a1->f0xe04_32;
    v18 = (void *)a1 + 3584;
    sub_140505e30(v16, v16 + (v17 << 3), v17);
    sub_1452e1130(a2, v18);
    v19 = a1->f0xe04_32;
    if (__builtin_expect(!!(v19 == 0), 1)) {
        return;
    }
    v20 = 0;
    v21 = v19;
    for (;;) {
        v22 = *(ptr_u *)a3;
        if (__builtin_expect(!!(v22 == NULL), 1)) {
            *(uint64_u *)a3 = *(uint64_u *)(a1->f0xe08_64 + (v20 << 3));
        } else if (*(uint64_u *)a4 == 0) {
            v23 = v20 << 3;
            if ((uint8_t)sub_1451ab4c0(*(uint64_u *)(a1->f0xe08_64 + v23), v22 + 48) == 0) {
                *(uint64_u *)a4 = *(uint64_u *)(a1->f0xe08_64 + v23);
                break;
            }
            v21 = a1->f0xe04_32;
        }
        v20 = v20 + 1;
        if (v20 >= v21) break;
    }
    return;
}

void sub_1452e1100(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 456);
    if (v1 != (uint64_t)sub_145955790) {
        ((fn_t)v1)(a2, a1); return;
    }
    return;
}

void sub_1452e1130(void *a1, uint64_t a2)
{
    uint64_t r13;
    uint32_t v1, v3, v4, v6, v9, v10, v14;
    uint64_t v2, v5, v7, v11, v13, v15, v19, v21, v22, v27, v28;
    uint8_t v8, v17, v18;
    struct s_1452e1130_32 *v12;
    bool v16;
    void *v20, *v24, *v25, *v26, *v30, *v31;
    int64_t v23, v29;

    v1 = *(uint32_u *)&g_14a9b3e5c;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(*(uint64_u *)&g_14a9b3e60 + (v2 << 2));
        v5 = a2 + 4;
        v6 = *(uint32_u *)v5;
        if (((v6 > 1) & (v4 != 0)) != 1) goto continue_b3;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = v6;
        do {
            v11 = a2 + 8;
            v12 = *(ptr_u *)(*(uint64_u *)v11 + (v7 << 3));
            if (v12 == NULL) goto continue_b13;
            if ((uint8_t)sub_144f9fed0(v12) == 0) {
                r13 = 0;
            } else {
                r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v12->f0x84_32 == 1);
            }
            v13 = sub_1405038d0(a1, v4, v12);
            if (__builtin_expect(!!((v8 & 1) != 0), 1)) {
                v14 = *(uint32_u *)v5;
                v15 = v14 - 1;
                v16 = v7 != v15;
                v17 = (uint8_t)v13 & (uint8_t)r13;
                v18 = v16 & v17;
                if (__builtin_expect(!!(((v7 == v15) & v17) != 1 || v18 != 0), 1)) {
                    if (v18 != 0) {
                        v8 = 1;
                    } else {
                        if ((v17 & 1) != 0) {
                            v19 = v14;
                        } else {
                            v19 = v7;
                        }
                        v20 = *(ptr_u *)v11;
                        v21 = (uint64_t)v9 << 3;
                        v22 = (v16 ? v7 : v19) << 3;
                        v23 = v22 - v21;
                        v24 = v20 + v21;
                        v25 = v20 + v22;
                        sub_140508f30(v24, v25, v23 >> 3, v4);
                        v8 = 0;
                    }
                } else {
                    v26 = *(ptr_u *)v11;
                    v27 = (uint64_t)v14 << 3;
                    v28 = (uint64_t)v9 << 3;
                    v29 = v27 - v28;
                    v30 = v26 + v28;
                    v31 = v26 + v27;
                    sub_140508f30(v30, v31, v29 >> 3, v4);
                    v8 = 0;
                }
            } else {
                v8 = v13;
                v9 = (uint8_t)v13 != 0 ? (uint32_t)v7 : v9;
            }
            if ((uint8_t)r13 == 0) break;
            v10 = *(uint32_u *)v5;
        continue_b13:
            v7 = v7 + 1;
        } while (v7 < v10);
        v3 = *(uint32_u *)&g_14a9b3e5c;
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
