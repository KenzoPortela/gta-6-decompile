#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452989c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f330.h"
#include "americas/src/sub_story/game/system/system_145122010.h"
#include "americas/src/sub_story/game/peds/peds_145298530.h"

uint64_t sub_1452989c0(struct s_1452989c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v7, v8;
    uint64_t v2, v4, v9, v10, v12, v13, v16, v18, v20, v21, v23;
    struct s_1452989c0_32 *v3;
    bool v5;
    void *v6;
    int32_t v11, v14, v19, v22;
    float v15;
    uint32_t v17, v24;
    uint8_t local_88[57];
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c[8];

    v1 = a1->f0x5c_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = (uint32_t)-(int32_t)(*(uint8_t *)(a1->f0x8_64 + 24) != 0);
    } else {
        v3 = (struct s_1452989c0_32 *)a1->f0x8_64;
        v4 = sub_145122470(v3, a1->f0x10_16);
        v5 = v1 == 0;
        if ((v5 | (v1 - (uint32_t)v4 != 1)) == 0) {
            v6 = (void *)v3 + 24;
            v2 = 0;
            do {
                if (*(uint8_t *)v6 == 0) {
                    return v2;
                }
                v2 = v2 + 1;
                v6 = v6 + 28;
            } while (v1 != v2);
        }
        *(uint32_u *)local_4c = v1 > 25 ? (uint32_t)v1 : 25;
        *(uint32_u *)&local_4c[4] = v1;
        sub_145298be0(v3, v1, local_4c, &local_4d, &local_4e, &local_4f, a3);
        v7 = local_4e;
        if (__builtin_expect(!!(local_4d != 1), 0)) {
            if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
                v8 = 2;
            } else if (((local_4f ^ 1) | a2) != 0) {
                v8 = 1;
            } else {
                v9 = *(uint64_u *)&g_146df5b88;
                v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                v11 = (uint32_t)v10 & 0x7fff;
                *(uint64_u *)&g_146df5b88 = v10;
                v8 = 2 - (0.8f > (float)v11 * 3.051851e-5f);
            }
        } else if (((~v7 | a2) & 1) != 0) {
            v8 = 0;
        } else {
            v12 = *(uint64_u *)&g_146df5b88;
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_146df5b88 = v13;
            v14 = (uint32_t)v13 & 0x7fff;
            v8 = !(0.8f > (float)v14 * 3.051851e-5f);
        }
        if (__builtin_expect(!!(v5), 0)) {
            v15 = 0.0f;
        } else {
            v16 = 0;
            v17 = 0;
            do {
                v18 = v16 + 1;
                v19 = v17 + (*(uint8_t *)(local_88 + v16 + 68) == v8);
                v16 = v18;
                v17 = v19;
            } while (v1 != v16);
            v15 = (float)v19 * 3.0517578e-5f;
        }
        v20 = *(uint64_u *)&g_146df5b88;
        v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
        *(uint64_u *)&g_146df5b88 = v21;
        if (v5) {
            return 0xffffffff;
        }
        v22 = f32_to_i32_trunc(v15 * (float)(int32_t)((uint32_t)v21 & 0x7fff));
        v23 = 0;
        v24 = 0;
        do {
            if (*(uint8_t *)(local_88 + v23 + 68) != v8) goto continue_b14;
            if (v24 == (uint32_t)v22) {
                return (uint32_t)v23;
            }
            v24 = v24 + 1;
        continue_b14:
            v23 = v23 + 1;
        } while (v1 != v23);
        v2 = 0xffffffff;
    }
    return v2;
}

void sub_145298be0(void *a1, uint8_t a2, struct s_145298be0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t rdi;
    uint64_t rbp;
    uint8_t v1, v5, v7, v9, v14, v16, v18, v19, v21, v23, v25, v26, v30, v31, v34, v35, v36, v37;
    void *v2, *v3, *v4, *v15, *v29, *v33;
    uint32_t v6;
    uint64_t v8, v10, v12, v13, v17, v20, v22, v24, v27, v28, v32;
    bool v11;

    v1 = a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v3 = 0;
    v4 = a1 + 24;
    v5 = *(uint8_t *)v4;
    v6 = (rdi & 0xffffffffffffff00) | v5;
    if (__builtin_expect(!!(a2 == 1), 0)) {
        if (v1 == 0) {
            v7 = (v5 == 4) | ((v5 & 0xfe) == 2);
            v8 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
            v9 = (uint64_t)(v7 != 0) * 3;
        } else {
            v8 = v5 != 0;
            v9 = v8 * 3;
        }
        a3->f0x8_8 = v9;
        *(uint8_t *)a4 = (uint8_t)v8 ^ 1;
    } else {
        v10 = a2;
        v11 = v1 != 0;
        if (v11) {
            if (v5 != 0) {
                v12 = (uint32_t)(v10 + 0xffffffff);
                a3->f0x8_8 = 3;
                v13 = v12 * 9 + v12 * 18 + v12;
                v14 = *(uint8_t *)(a1 + v13 + 24);
                v15 = (void *)a3 + 8;
                goto L_b38;
            }
            v16 = *(uint8_t *)(a1 + 52) != 0;
        } else {
            if ((uint8_t)(v5 - 2) <= 2) {
                v12 = (uint32_t)(v10 + 0xffffffff);
                a3->f0x8_8 = 3;
                v17 = v12 * 9 + v12 * 18 + v12;
                v14 = *(uint8_t *)(a1 + v17 + 24);
                v15 = (void *)a3 + 8;
                goto L_b6;
            }
            v18 = *(uint8_t *)(a1 + 52);
            v19 = (v18 & 0xfe) == 2;
            v16 = (v18 == 4) | v19;
            rbp = ((uint64_t)(uint32_t)((rdi & 0xffffffffffffff00) | v18) & 0xffffffffffffff00) | v19;
        }
        a3->f0x8_8 = v16;
        v12 = (uint32_t)(v10 + 0xffffffff);
        v20 = v12 * 9 + v12 * 18 + v12;
        v14 = *(uint8_t *)(a1 + v20 + 24);
        if (!v11) {
            v15 = (void *)a3 + 8;
        L_b6:
            if ((uint8_t)(v14 - 2) < 3) {
                v21 = 3;
                goto L_b8;
            }
            v22 = (uint32_t)(v10 + 0xfffffffe);
            v23 = *(uint8_t *)(a1 + (v22 * 9 + v22 * 18 + v22) + 24);
            v21 = (v23 == 4) | ((v23 & 0xfe) == 2);
            goto L_b8;
        }
        v15 = (void *)a3 + 8;
    L_b38:
        if (v14 != 0) {
            v21 = 3;
        } else {
            v24 = (uint32_t)(v10 + 0xfffffffe);
            v21 = *(uint8_t *)(a1 + (v24 * 9 + v24 * 18 + v24) + 24) != 0;
        }
    L_b8:
        *(uint8_t *)(v15 + v12) = v21;
        v25 = *(uint8_t *)v15;
        if (__builtin_expect(!!(v25 != 0), 1)) {
            v26 = 1;
            *(uint8_t *)a4 = v21 == 0;
            if (v25 != 1) {
                v26 = v21 == 1;
            }
        } else {
            *(uint8_t *)a4 = 1;
            v26 = v21 == 1;
        }
        *(uint8_t *)v2 = v26;
        if (__builtin_expect(!!(a2 < 3), 0)) {
            return;
        }
        v27 = (uint32_t)a2 - 1;
        if (__builtin_expect(!!(v11), 0)) {
            v28 = 1;
            do {
                v29 = v4 + 28;
                if (__builtin_expect(!!(*(uint8_t *)v29 != 0), 0)) {
                    *(uint8_t *)(v15 + v28) = 3;
                } else {
                    v30 = *(uint8_t *)v4;
                    v31 = *(uint8_t *)(v4 + 56);
                    if (__builtin_expect(!!(((v30 != 0) & (v31 != 0)) != 0), 0)) {
                        *(uint8_t *)(v15 + v28) = 2;
                        *(uint8_t *)v3 = 1;
                    } else if ((v30 | v31) != 0) {
                        *(uint8_t *)(v15 + v28) = 1;
                        *(uint8_t *)v2 = 1;
                    } else {
                        *(uint8_t *)(v15 + v28) = 0;
                        *(uint8_t *)a4 = 1;
                    }
                }
                v28 = v28 + 1;
                v4 = v29;
            } while (v27 != v28);
        } else {
            v32 = 1;
            do {
                v33 = v4 + 28;
                if (__builtin_expect(!!((uint8_t)(*(uint8_t *)v33 - 2) > 2), 0)) {
                    v34 = *(uint8_t *)v4;
                    v35 = *(uint8_t *)(v4 + 56);
                    v36 = (v34 == 4) | ((v34 & 0xfe) == 2);
                    v37 = (v35 == 4) | ((v35 & 0xfe) == 2);
                    if (__builtin_expect(!!((v36 & v37) == 1), 0)) {
                        *(uint8_t *)(v15 + v32) = 2;
                        *(uint8_t *)v3 = 1;
                    } else if ((v36 | v37) == 1) {
                        *(uint8_t *)(v15 + v32) = 1;
                        *(uint8_t *)v2 = 1;
                    } else {
                        *(uint8_t *)(v15 + v32) = 0;
                        *(uint8_t *)a4 = 1;
                    }
                } else {
                    *(uint8_t *)(v15 + v32) = 3;
                }
                v32 = v32 + 1;
                v4 = v33;
            } while (v27 != v32);
        }
    }
    return;
}
