#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14497d2b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd00.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"

int32_t sub_14497d2b0(struct s_14497d2b0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1;
    uint32_t v2, v4, v8, v9, v12, v14, v15, v16, v17, v18, v19, v25, v30, v31, v34;
    void *v3, *v7, *v27;
    struct s_14497d2b0_32 *v5;
    int32_t v6, v10, v11, v20, v21, v22, v24, v26, v28, v29, v32, v33;
    int64_t v13, v23;

    v1 = a5;
    v2 = a7;
    v3 = (void *)a6;
    v4 = *(uint32_u *)v3;
    if (v4 >= v2) {
        return v4;
    }
    v5 = (struct s_14497d2b0_32 *)a1->f0x1b0_64;
    v6 = a1->f0x12c_32 * 3;
    v7 = (void *)v5 + 16;
    v8 = v4;
    do {
        v9 = *(uint32_u *)a3;
        if (a4 <= v9) {
            if (v5->f0x60_32 != 0) break;
            v10 = v5->f0x64_32;
            v11 = v5->f0x6c_32;
            if (v10 < v11) {
                if ((int32_t)a1->f0x4c_32 < 1) {
                    v12 = v11;
                } else {
                    v13 = 0;
                    do {
                        sub_14497d680(*(uint64_u *)((void *)v5 + (v13 << 3) + 16), a1->f0x30_32, v5->f0x64_32, v5->f0x6c_32);
                        v13 = v13 + 1;
                    } while (v13 < (int32_t)a1->f0x4c_32);
                    v12 = v5->f0x6c_32;
                }
                v5->f0x64_32 = v12;
                v8 = *(uint32_u *)v3;
                goto L_b21;
            }
            v14 = v10;
            v15 = v11;
        } else {
            v16 = v5->f0x64_32;
            v17 = a4 - v9;
            v18 = v5->f0x6c_32 - v16;
            v19 = v18 >= v17 ? v17 : v18;
            VCALL(&a1->f0x1c8_64, 1)(a1, a2 + ((uint64_t)v9 << 3), v7, v16, v19);
            if (v5->f0x60_32 == a1->f0x34_32) {
                v20 = a1->f0x4c_32;
                if (v20 >= 1) {
                    v21 = a1->f0x12c_32;
                    if (v21 >= 1) {
                        v22 = v21;
                        v23 = 0;
                        v24 = v20;
                        do {
                            if (v22 < 1) goto continue_b11;
                            v25 = 0xffffffff;
                            v26 = 0;
                            do {
                                v27 = *(ptr_u *)(v7 + (v23 << 3));
                                sub_1400fdd00(v27, 0, v27, v25, 1, a1->f0x30_32);
                                v28 = a1->f0x12c_32;
                                v29 = v26 + 1;
                                v25 = v25 - 1;
                                v26 = v29;
                            } while (v26 < v28);
                            v24 = a1->f0x4c_32;
                            v22 = v28;
                        continue_b11:
                            v23 = v23 + 1;
                        } while (v23 < v24);
                    }
                }
            }
            *(uint32_u *)a3 = *(uint32_u *)a3 + v19;
            v30 = v5->f0x64_32 + v19;
            v5->f0x64_32 = v30;
            v5->f0x60_32 = v5->f0x60_32 - v19;
            v14 = v30;
            v15 = v5->f0x6c_32;
            v8 = *(uint32_u *)v3;
        }
        if (v14 != v15) continue;
    L_b21:
        VCALL(&a1->f0x1d0_64, 1)(a1, v7, v5->f0x68_32, v1, v8);
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v31 = a1->f0x12c_32;
        v32 = v5->f0x68_32 + v31;
        v5->f0x68_32 = v32 >= v6 ? 0 : v32;
        v33 = v5->f0x64_32;
        if (v33 < v6) {
            v34 = v33;
        } else {
            v5->f0x64_32 = 0;
            v34 = 0;
        }
        v5->f0x6c_32 = v34 + v31;
        v8 = *(uint32_u *)v3;
    } while (v8 < v2);
    return v8;
}

void sub_14497d4b0(struct s_14497d4b0_0 *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4, *v5, *v9, *v10, *v14, *v16, *v17, *v18;
    uint64_t v7, v8, v12, v13, v19, v20;
    int64_t v11, v15;
    uint64_t local_78;

    v1 = a1->f0x12c_32;
    v2 = (void *)a1->f0x1b0_64;
    v3 = v1 * 5;
    v4 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)(int32_t)(a1->f0x4c_32 * v3) << 3);
    if ((int32_t)a1->f0x4c_32 < 1) {
        return;
    }
    v5 = (void *)a1->f0x58_64;
    v6 = v1 * 3;
    v7 = (int64_t)v6 << 3;
    local_78 = v7;
    if (v1 < 1) {
        v8 = (int64_t)v3 << 3;
        v9 = v5 + 28;
        v10 = v4 + ((int64_t)v1 << 3);
        v11 = 0;
        for (;;) {
            memcpy(v10, VCALL(&a1->f0x8_64, 2)(a1, 1, (uint32_t)((int32_t)((*(uint32_u *)v9 * a1->f0x128_32) << 3) / *(int32_u *)(v9 - 20)), (uint32_t)v6), v7);
            *(ptr_u *)(v2 + (v11 << 3) + 16) = v10;
            v11 = v11 + 1;
            if (v11 >= (int32_t)a1->f0x4c_32) {
                return;
            }
            v9 = v9 + 96;
            v10 = v10 + v8;
        }
    }
    v12 = (int64_t)v3 << 3;
    v13 = (uint64_t)(uint32_t)(v1 << 1) << 3;
    v14 = v4 + ((uint64_t)(uint32_t)(v1 << 2) << 3);
    v15 = 0;
    do {
        v16 = (void *)VCALL(&a1->f0x8_64, 2)(a1, 1, (uint32_t)((int32_t)((*(uint32_u *)(v5 + 28) * a1->f0x128_32) << 3) / *(int32_u *)(v5 + 8)), (uint32_t)v6);
        v17 = v4 + ((int64_t)v1 << 3);
        memcpy(v17, v16, v7);
        v18 = v16 + v13;
        v19 = 0;
        do {
            v20 = v19 << 3;
            *(uint64_u *)(v4 + v20) = *(uint64_u *)(v18 + v20);
            *(uint64_u *)(v14 + v20) = *(uint64_u *)(v16 + v20);
            v19 = v19 + 1;
        } while ((uint32_t)v1 != v19);
        *(ptr_u *)(v2 + (v15 << 3) + 16) = v17;
        v15 = v15 + 1;
        v5 = v5 + 96;
        v4 = v4 + v12;
        v14 = v14 + v12;
    } while (v15 < (int32_t)a1->f0x4c_32);
    return;
}

void sub_14497d680(void *a1, uint32_t a2, int32_t a3, int32_t a4)
{
    uint32_t v1, v2, v3;

    if (a3 < a4) {
        v1 = a3 - 1;
        v2 = a3;
        do {
            sub_1400fdd00(a1, v1, a1, v2, 1, a2);
            v3 = v2 + 1;
            v2 = v3;
        } while ((uint32_t)a4 != v2);
    }
    return;
}
