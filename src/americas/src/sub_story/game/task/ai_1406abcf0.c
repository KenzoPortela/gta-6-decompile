#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406abcf0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_145217dc0.h"
#include "americas/src/sub_story/game/audio/audio_145371150.h"

uint64_t sub_1406abcf0(struct s_1406abcf0_0 *a1, struct class_1465f9120 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v5, v8, v12, v13, v15, v24;
    struct s_1406abcf0_32 *v2, *v10, *v20;
    struct s_144dd33e0_1 *v3;
    struct s_1406abfb0_0 *v4, *v7, *v14, *v16;
    void *v6, *v9, *v18, *v23;
    uint8_t v11;
    uint64_t v17, v19, v21, v22;
    uint32_t local_5c;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(1), a3, local_58) == 0) {
        v1 = 10;
    } else {
        v2 = *(ptr_u *)local_58;
        v3 = *(ptr_u *)&local_58[8];
        if ((uint8_t)sub_144dd33e0(v2, v3, 54, 1) != 0) {
            if (a1->f0xc_32 != 0) {
                a1->f0xc_32 = 1;
                return sub_1406abfb0(a1->f0x10_64, a2, a3, a4);
            }
            if (a1->f0x8_32 != 0) {
                v4 = (struct s_1406abfb0_0 *)a1->f0x10_64;
                v5 = 0;
                v6 = (void *)v4 + 32;
            } else {
                v7 = (struct s_1406abfb0_0 *)a1->f0x10_64;
                v4 = (void *)a1 + 24;
                if (((v4 != v7) & (v7 != NULL)) != 0) {
                    sub_144d9c130(v7);
                    v8 = a1->f0xc_32;
                    a1->f0x10_64 = (uint64_t)v4;
                    a1->f0x8_32 = 1;
                    if (v8 == 1) {
                        a1->f0xc_32 = 1;
                        return sub_1406abfb0(a1->f0x10_64, a2, a3, a4);
                    }
                    v5 = v8;
                    v6 = (void *)a1 + 56;
                } else {
                    a1->f0x10_64 = (uint64_t)v4;
                    a1->f0x8_32 = 1;
                    v5 = 0;
                    v6 = (void *)a1 + 56;
                }
            }
            v9 = (void *)v4 + ((uint64_t)v5 << 5);
            do {
                if (v9 != NULL) {
                    sub_145217e20(v9);
                }
                v9 = v9 + 32;
            } while (v9 != v6);
            a1->f0xc_32 = 1;
            return sub_1406abfb0(a1->f0x10_64, a2, a3, a4);
        }
        if ((uint8_t)sub_144dd33e0(v2, v3, 65, 1) == 0) {
            v1 = 20;
        } else {
            v10 = (uint8_t)sub_144dd33e0(v2, v3, 65, 1) == 0 ? NULL : v2;
            a1->f0x0_64 = (uint64_t)v10;
            v11 = v10->f0x6_8;
            v12 = a1->f0xc_32;
            if (v12 < v11) {
                if (a1->f0x8_32 >= v11) {
                    v13 = v12;
                    v14 = (struct s_1406abfb0_0 *)a1->f0x10_64;
                } else {
                    if (v11 > 1) {
                        v14 = (struct s_1406abfb0_0 *)sub_144d9c140(8, (uint32_t)v11 << 5);
                        v15 = a1->f0xc_32;
                    } else {
                        v15 = v12;
                        v14 = (void *)a1 + 24;
                    }
                    if (v15 != 0) {
                        memcpy(v14, a1->f0x10_64, (uint64_t)v15 << 5);
                    }
                    v16 = (struct s_1406abfb0_0 *)a1->f0x10_64;
                    if (((v16 == NULL) | ((uint64_t)a1 + 24 == (uint64_t)v16)) == 0) {
                        sub_144d9c130(v16);
                    }
                    a1->f0x10_64 = (uint64_t)v14;
                    a1->f0x8_32 = v11;
                    v13 = a1->f0xc_32;
                }
                if (v13 != v11) {
                    v17 = (uint64_t)v13 << 5;
                    v18 = (void *)v14 + v17;
                    v19 = ((uint32_t)v11 << 5) - v17;
                    do {
                        if (v18 != NULL) {
                            sub_145217e20(v18);
                        }
                        v18 = v18 + 32;
                        v19 = v19 - 32;
                    } while (v19 != 0);
                }
            }
            a1->f0xc_32 = v11;
            v20 = (struct s_1406abcf0_32 *)a1->f0x0_64;
            if (v20->f0x6_8 == 0) {
                return 0;
            }
            v21 = 0;
            v22 = 0;
            for (;;) {
                v23 = (void *)(a1->f0x10_64 + v22);
                sub_144dd3330(*(uint32_u *)((void *)v20 + (v21 << 2) + 7), &local_5c);
                v24 = (uint32_t)sub_1406abfb0(v23, a2, local_5c, a4);
                if (v24 != 0) break;
                v20 = (struct s_1406abcf0_32 *)a1->f0x0_64;
                v21 = v21 + 1;
                if (v21 >= v20->f0x6_8) {
                    return 0;
                }
                v22 = v22 + 32;
            }
            v1 = v24;
        }
    }
    return v1;
}

uint64_t sub_1406abfb0(struct s_1406abfb0_0 *a1, struct class_1465f9120 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1406abfb0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1406abfb0_32 *)sub_144dd3390(sub_144ddb100(1), a3);
    if (v1 == NULL) {
        v2 = 10;
    } else {
        local_34 = 0;
        local_38 = 0;
        a1->f0x8_64 = a2->vt->vf9(a2, v1->f0x12_32, 0, &local_38);
        a1->f0x0_64 = a2->vt->vf9(a2, v1->f0x9_32, 0, &local_34);
        if ((uint8_t)sub_145371150(a2->f0x7e_8, a2->f0xe0_16, v1->f0x9_32, local_34, a4) == 0) {
            v3 = 0;
        } else if (a1->f0x8_64 != 0) {
            v3 = (uint8_t)sub_145371150(a2->f0x7e_8, a2->f0xe0_16, v1->f0x12_32, local_38, a4);
        } else {
            v3 = 1;
        }
        a1->f0x16_8 = v3;
        v2 = sub_145217ef0(a1, v1);
    }
    return v2;
}
