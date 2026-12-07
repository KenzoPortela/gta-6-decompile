#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e69da0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14004c010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/camera/camera_142628060.h"

void sub_144e69da0(void *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2, v3;
    void *v4, *v5, *v8;
    uint32_t v6, v7, v9;
    struct s_144e69e70_0 *v10;

    if (*(uint8_t *)&g_149df735c != 0 || a1 == a2) {
        return;
    }
    v2 = *(uint8_t *)&g_1498d7814;
    v1 = *(uint64_u *)&g_1498e6420;
    v3 = *(uint32_u *)&g_14ab44324;
    v4 = a1;
    v5 = a1 + 32;
    do {
        if (__builtin_expect(!!(a1 == v4), 0)) {
            v6 = (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 5);
            v7 = v6 - 1;
            if (v6 != 1) {
                v8 = v5;
                v9 = v7 > 7 ? 8 : v7;
                do {
                    prefetch_w(*(uint64_u *)v8 + 128);
                    v8 = v8 + 32;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            v4 = a1 + 256;
        }
        v10 = *(ptr_u *)a1;
        if (v10 != NULL) {
            sub_144e69e70(v10, a1 + 16, v1, v2, v3 >> 7);
        }
        a1 = a1 + 32;
        v5 = v5 + 32;
    } while (a1 != a2);
    return;
}

void sub_144e69e70(struct s_144e69e70_0 *a1, struct s_144e69e70_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    int8_t v1, v4, v5, v6, v8, v10, v11, v29, v30, v31, v34;
    struct s_144e69e70_32 *v2;
    bool v3, v7;
    uint64_t v9, v15, v19, v23, v25, v26, v28;
    uint16_t v12, v21;
    int64_t v13;
    int16_t v14, v27;
    uint32_t v16, v18, v22;
    void *v17, *v24, *v32, *v33;
    struct s_144e69e70_33 *v20;

    v1 = a5;
    v2 = (struct s_144e69e70_32 *)a1->f0x80_64;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 1)) {
        v4 = v2->f0x91_8;
        if (__builtin_expect(!!(v4 != 0 && a2->f0x0_8 != 0 && ((a1->f0x92_16 != 0xffff) | v1) == 0), 0)) {
            a1->f0x90_8 = v4;
        }
    }
    v5 = a1->f0x95_8;
    a1->f0x95_8 = v5 & 0x7f;
    v6 = a2->f0x0_8;
    v7 = a1->f0x8e_16 == a1->f0x8c_16;
    if (__builtin_expect(!!(a1->f0x8c_16 != 0), 0)) {
        if ((v7 | v1) != 0) {
            v8 = a1->f0x94_8;
            v9 = a2->f0x8_64;
            if (((((uint8_t)v9 & 8) == 0) & (((v5 & 0x20) | ((v8 & 0x23) ^ 0x20)) == 0)) == 1) {
                if (v6 == 255) {
                    v10 = a1->f0x91_8;
                    a1->f0x90_8 = ~v10;
                    v11 = (uint8_t)(v10 - 1) < 254;
                    a1->f0x95_8 = (v5 & 0x5b) | (v11 << 7) | (v11 << 2);
                    if (!v3) goto L_b13;
                    return;
                }
            } else if ((v9 & 0x1e00000000) == 0x200000000 && (v8 & 0x20) == 0) {
                v12 = a1->f0x96_16;
                if ((v12 & 0x70) == 80) {
                    if ((uint16_t)(((uint32_t)v12 & 0xf) - 1) <= 2) {
                        if (__builtin_expect(!!(v3 || v2->f0x30_8 != 1), 1)) {
                            v13 = 1;
                        } else {
                            v13 = (uint32_t)((v2->f0x94_8 & 0x20) == 0) + 1;
                        }
                        sub_14004c010(v13);
                        a4 = (uint32_t)a4;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
L_b13:
    if (__builtin_expect(!!((a1->f0x95_8 & 1) != 0 && (a1->f0x90_8 != 0 || (int8_t)a1->f0x96_8 <= -1)), 0)) {
        v14 = a1->f0x92_16;
        if (__builtin_expect(!!(v14 != -1), 1)) {
            if ((int32_t)v2->f0x13c_32 > v14) {
                v15 = v2->f0x130_64 + ((uint64_t)((uint32_t)v14 >> 5) << 2);
                *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
                if (v2->f0x30_8 == 12) goto L_b18;
                goto L_b21;
            }
        } else if ((a1->f0x97_8 & 8) != 0) {
            if (__builtin_expect(!!(v2->f0x13c_32 != 0), 0)) {
                v16 = v2->f0x138_32;
                v17 = (void *)v2->f0x130_64;
                if (v16 != 1) {
                    memset(v17, ((uint64_t)a2 & 0xffffffffffffff00) | 255, (uint64_t)v16 << 2);
                    a4 = (uint32_t)a4;
                } else {
                    *(uint32_u *)v17 = 0xffffffff;
                }
                v18 = v2->f0x13c_32 & 0x1f;
                v19 = v2->f0x130_64 + ((uint64_t)(v2->f0x138_32 - 1) << 2);
                *(uint32_u *)v19 = *(uint32_u *)v19 & (-(int32_t)(v18 == 0) | ~shl32(0xffffffff, (uint8_t)v18));
            }
        }
    }
    if (v2->f0x30_8 == 12) {
    L_b18:
        if (__builtin_expect(!!((a1->f0x95_8 & 1) != 0 && a1->f0x90_8 != 0 && (a1->f0x94_8 & 1) != 0), 0)) {
            v20 = (struct s_144e69e70_33 *)a1->f0x110_64;
            v21 = v20->f0x88_16;
            if (v21 == 0) {
                if (v2->f0x13c_32 != 0) {
                    memset(v2->f0x130_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, (uint64_t)v2->f0x138_32 << 2);
                    v22 = v2->f0x13c_32 & 0x1f;
                    v23 = v2->f0x130_64 + ((uint64_t)(v2->f0x138_32 - 1) << 2);
                    *(uint32_u *)v23 = *(uint32_u *)v23 & (-(int32_t)(v22 == 0) | ~shl32(0xffffffff, (uint8_t)v22));
                    a4 = (uint32_t)a4;
                }
            } else {
                v24 = (void *)v20->f0x80_64;
                v25 = (uint32_t)v21 << 1;
                v26 = 0;
                do {
                    v27 = *(uint16_u *)(v24 + v26);
                    if (v27 < 0) goto continue_144e6a1c7;
                    if ((int32_t)v2->f0x13c_32 > v27) {
                        v28 = v2->f0x130_64 + ((uint64_t)((uint32_t)v27 >> 5) << 2);
                        *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)1 << ((uint8_t)v27 & 0x1f));
                    }
                continue_144e6a1c7:
                    v26 = v26 + 2;
                } while (v25 != v26);
            }
        }
    }
L_b21:
    v29 = a1->f0x95_8;
    if (__builtin_expect(!!((v29 & 8) != 0), 0)) {
        v30 = a1->f0x90_8;
        if (v30 != 0 && (a2->f0x8_64 & 0x1e00000000) != 0xc00000000 && v1 == 0) {
            if (((v30 == 255) | (v6 != 255)) == 0) {
                if ((v29 & 1) != 0 && (((uint32_t)1 << (a1->f0x96_8 & 0xf)) & *(uint32_u *)&g_149df7330) == 0) goto L_144e6a019;
            } else if ((v29 & 1) != 0) goto L_144e6a019;
            v2->f0x90_8 = 255;
            v31 = v2->f0x95_8;
            v2->f0x95_8 = v31 & 0x7f;
            if ((uint8_t)a4 != 0 && (v29 & 1) == 0 && ((uint32_t)a1->f0x96_16 & 0xf) == 0 && (v31 & 1) == 0) {
                v32 = (void *)v2->f0x80_64;
                if (v32 != NULL) {
                    *(uint8_t *)(v32 + 144) = 255;
                    v33 = v32 + 149;
                    *(uint8_t *)v33 = *(uint8_t *)v33 & 0x7f;
                }
            }
        }
    }
L_144e6a019:
    if ((uint16_t)((uint32_t)a1->f0x96_16 & 0xf) > 2) {
        return;
    }
    v34 = a1->f0x95_8;
    if ((v34 & 1) != 0 || (v34 & 8) != 0 || a1->f0x90_8 == 0) {
        return;
    }
    if (((a2->f0x0_64 >> 8) & a3) == 0) {
        return;
    }
    v2->f0x95_8 = v2->f0x95_8 | 4;
    return;
}
