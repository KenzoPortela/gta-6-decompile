#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f2a0a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_140096330.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

void sub_144f2a0a0(struct class_1465a8b10 *a1)
{
    uint128_t v1, v19, v20;
    struct s_144f2a0a0_32 *v2;
    uint32_t v3, v7, v9, v13, v14, v39;
    uint8_t v4, v5, v10, v25, v27, v28, v29, v30, v34, v35, v36, v37, v41, v42, v44, v46, v47;
    uint64_t v6, v16, v17, v21, v26, v31, v33, v38, v43, v45;
    void *v8, *v11, *v12, *v15, *v18, *v32;
    float v22;
    int16_t v23, v24;
    struct s_144f2a0a0_33 *v40;
    uint8_t local_6c;
    uint8_t local_6b[3];

    v1 = sub_140073ec0();
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v2->f0xc_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = *(uint8_t *)&g_14a210c78;
    *(uint8_t *)&local_6b[1] = v4;
    v5 = *(uint8_t *)&g_1499aae18 | v4;
    *(uint8_t *)&local_6b[2] = v5;
    v6 = 0;
    v7 = v3;
    do {
        v8 = (void *)v2->f0x0_64;
        v9 = (uint32_t)v6 & 0x1ffff;
        v10 = (v8 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2)) & v2->f0x30_32) != 0);
        if (v10 != 0) goto continue_b2;
        v11 = v8 + v9 * v2->f0x8_32;
        v12 = v11 + 156;
        v13 = *(uint32_u *)v12;
        v14 = v13 & 0x1ffff;
        if (v14 == 0x1ffff) {
            v15 = (void *)a1->f0x10c0_64;
        } else {
            v15 = (void *)a1->f0x10c0_64;
            v16 = (uint64_t)((v13 >> 17) & 0x1f) * 24;
            v17 = (uint64_t)v14 << 1;
            if (*(uint16_u *)(*(uint64_u *)(a1->f0x1060_64 + v16 + 8) + v17) != 0xffff) {
                v18 = v15 + v6;
                if (*(uint8_t *)v18 == 1) {
                    ((void (*)(FD_ANYARGS))sub_140096330)(v13,   &v19);
                    *(uint32_u *)(a1->f0x10e0_64 + (v6 << 2)) = v19;
                    *(uint8_t *)v18 = 0;
                }
                *(uint8_t *)local_6b = 1;
                local_6c = 1;
                ((void (*)(FD_ANYARGS))sub_140096250)(a1->f0xfb0_32, v11, v10, local_6b, &local_6c,   &v20);
                v21 = v6 << 2;
                *(uint32_u *)(a1->f0x1100_64 + v21) = v20;
                v22 = as_f32((uint32_t)v20) * *(float_u *)(a1->f0x10e0_64 + v21);
                sub_144f2a3a0(a1->f0x1060_64, v13, a1->f0x1030_64, v22 * v22);
                v23 = *(uint16_u *)(*(uint64_u *)(a1->f0x1060_64 + v16 + 8) + v17);
                if (1.0f > as_f32((uint32_t)v1)) {
                    if (v23 == 0xffff) {
                        v24 = 0xffff;
                    } else {
                        v25 = *(uint8_t *)local_6b;
                        v26 = a1->f0x1050_64 + v23;
                        v27 = (((local_6c ^ 1) << 1) | (*(uint8_t *)v26 & 0xfc) | v25) ^ 1;
                        if (v25 == 1) {
                            v28 = v27 | 4;
                            *(uint8_t *)v26 = v28;
                            v29 = v28;
                            v30 = v29 | 0x20;
                            *(uint8_t *)v26 = v30;
                            v24 = v23;
                        } else {
                            *(uint8_t *)v26 = v27 & 0xfb;
                            v31 = sub_144f2a3e0(*(uint32_u *)v12);
                            v32 = (void *)a1->f0x1050_64;
                            v33 = v23 + (uint64_t)v32;
                            v34 = *(uint8_t *)v33;
                            if ((uint8_t)v31 != 0) {
                                v35 = v34;
                                v36 = v35 | 0x20;
                                *(uint8_t *)v33 = v36;
                                v24 = v23;
                            } else {
                                v37 = v34 & 0xdf;
                                *(uint8_t *)v33 = v37;
                                v24 = v23;
                            }
                        }
                    }
                } else if (v23 == 0xffff) {
                    v24 = 0xffff;
                } else {
                    v38 = a1->f0x1050_64 + v23;
                    *(uint8_t *)v38 = *(uint8_t *)v38 & 0xd8;
                    v24 = v23;
                }
                if (*(uint8_t *)&local_6b[2] != 0 || *(uint8_t *)&g_14a210c74 == 1) {
                    v39 = *(uint32_u *)v12;
                    v40 = (struct s_144f2a0a0_33 *)sub_144f855e0(v39);
                    if (v40 == NULL) {
                        v41 = 0;
                        v42 = 0;
                    } else if (((uint64_t)0x5e00 >> ((uint64_t)v40->f0x1e0_32 & 0x3f)) & 1) {
                        v43 = sub_144f2a400(v39, *(uint32_u *)(v11 + 232));
                        v44 = *(uint8_t *)&local_6b[1];
                        v41 = ((uint8_t)v43 ^ 1) & v44;
                        v42 = ((uint8_t)v43 | v44) ^ 1;
                    } else {
                        v41 = 0;
                        v42 = 0;
                    }
                } else {
                    v41 = 0;
                    v42 = 0;
                }
                if (v24 != 0xffff) {
                    v45 = a1->f0x1050_64 + v24;
                    v46 = *(uint8_t *)v45;
                    if (__builtin_expect(!!(v41 != 0), 0)) {
                        v47 = v46 | 0x10;
                    } else {
                        v47 = v46 & 0xef;
                    }
                    *(uint8_t *)v45 = ((v42 & 1) << 3) | (v47 & 0xf7);
                }
                v7 = v2->f0xc_32;
                goto continue_b2;
            }
        }
        *(uint8_t *)(v15 + v6) = 0;
    continue_b2:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

void sub_144f2a3a0(void *a1, uint32_t a2, void *a3, float a4)
{
    uint32_t v1;
    uint16_t v2;

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(uint16_u *)(*(uint64_u *)(a1 + (uint64_t)((a2 >> 17) & 0x1f) * 24 + 8) + ((uint64_t)v1 << 1));
        if (v2 != 0xffff) {
            *(float_u *)(a3 + ((uint64_t)v2 << 2)) = a4;
        }
    }
    return;
}

int8_t sub_144f2a3e0(uint32_t a1)
{
    struct s_144f2a3e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144f2a3e0_32 *)sub_144eb34d0(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x10_8 & 2) == 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
