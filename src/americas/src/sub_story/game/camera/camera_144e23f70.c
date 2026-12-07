#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e23f70.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_141da76e0.h"

void sub_144e23f70(struct s_144e23f70_0 *a1)
{
    struct s_144e23f70_32 *v1;
    int32_t v2, v4, v6, v29;
    uint32_t v3, v5, v8, v11, v12, v19, v20, v21, v23, v25, v28;
    void *v7, *v10, *v14;
    uint64_t v9, v13, v22, v24, v26;
    struct s_144e23f70_33 *v15, *v16;
    struct s_144e23f70_34 *v17;
    struct s_144e23f70_35 *v18;
    bool v27;
    uint8_t v30;

    a1->f0x104_32 = 0;
    v1 = *(ptr_u *)&g_1474558f0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        v3 = 0;
        a1->f0x108_32 = a1->f0x100_32 - v3;
        return;
    }
    v4 = v1->f0x10_32;
    if (v4 < 1) {
        v3 = 0;
        a1->f0x108_32 = a1->f0x100_32 - v3;
        return;
    }
    v5 = 0;
    v6 = v4;
    v3 = 0;
    do {
        v7 = (void *)v1->f0x0_64;
        v8 = v5 & 0xffffff;
        if (((v7 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & v1->f0x30_32) != 0)) != 0) {
            v9 = v8;
        } else {
            v6 = v6 - 1;
            v10 = v7 + v8 * v1->f0x8_32;
            v11 = *(uint32_u *)v10;
            if (*(uint32_u *)(v10 + 4) == 0) {
                v12 = a1->f0xa0_32;
                if (v12 != 0) {
                    v13 = ((uint64_t)((v11 >> 28) & 3) << 32) | *(uint32_u *)(v10 + 12);
                    v14 = (void *)(a1->f0x98_64 + ((v13 % v12) << 3));
                    v15 = *(ptr_u *)v14;
                    if (v15 != NULL) {
                        if (__builtin_expect(!!(v13 != v15->f0x0_64), 0)) {
                            for (;;) {
                                v16 = (struct s_144e23f70_33 *)v15->f0x10_64;
                                if (v16 == NULL) goto L_144e240a6;
                                if (v13 == v16->f0x0_64) {
                                    v14 = (void *)v15 + 16;
                                    v15 = v16;
                                    break;
                                }
                                v15 = v16;
                            }
                        }
                        *(uint64_u *)v14 = v15->f0x10_64;
                        v17 = (struct s_144e23f70_34 *)a1->f0xb0_64;
                        if (v17 != NULL) {
                            v15->f0x0_64 = v17->f0x10_64;
                            v17->f0x10_64 = (uint64_t)v15;
                            v17->f0x8_32 = v17->f0x8_32 - 1;
                        }
                        a1->f0xa8_32 = a1->f0xa8_32 - 1;
                    }
                }
            L_144e240a6:
                v18 = *(ptr_u *)&g_1474558f0;
                v19 = ((uint64_t)v10 - v18->f0x0_64) / v18->f0x8_32;
                v20 = ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0x7f000000) | v19) + 0x1000000;
                v21 = (v20 & 0x7f000000) != 0 ? v20 : (v19 & 0xffffff) | 0x1000000;
                v22 = v18->f0x20_64;
                v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                v24 = v21 & 0xffffff;
                v25 = v21 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0xffffff) | v25;
                    v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, ((v22 & 0xffffffff00000000) | v24) + 0x100000000);
                    v27 = v22 == v26;
                    v9 = v27 ? v22 : v26;
                    if (v22 != v26) {
                        v22 = v9;
                    } else {
                        break;
                    }
                }
                if (v18->f0x18_64 != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v18, v10,   &v9);
                }
            } else {
                v28 = v11 & 0xf3ffffff;
                *(uint32_u *)v10 = v28;
                v9 = sub_144e241a0(v28, *(uint32_u *)(v10 + 8));
                if ((uint8_t)v9 != 0) {
                    v3 = (v11 & 0x3ffffff) + v3;
                }
            }
        }
        v29 = v5 + 1;
        if (v29 >= v2) {
            v30 = 0;
        } else {
            v30 = v6 > 0;
        }
        v5 = v29;
    } while (v30 != 0);
    a1->f0x108_32 = a1->f0x100_32 - v3;
    return;
}

int8_t sub_144e241a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5;

    v1 = *(uint64_u *)&g_14ab7f638;
    v2 = (a1 >> 28) & 3;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 280;
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
        return (*(uint32_u *)(*(uint64_u *)(v1 + v3) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1;
    }
    if (__builtin_expect(!!(!(v2 != 1)), 1)) {
        v3 = 296;
    } else {
        if (v2 != 2) {
            return 0;
        }
        v3 = 312;
    }
    v4 = a2 & 0x3fffff;
    v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
    return (*(uint32_u *)(*(uint64_u *)(v1 + v3) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1;
}
