#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0f7a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b990.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f0fba0.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

int8_t class_1465ced60::vf5()
{
    uint64_t v1, v6, v8, v10;
    struct s_140f0f7a0_33 *v2;
    bool v3;
    uint16_t v4, v9;
    void *v5, *v7, *v11, *v14;
    struct s_140f0f7a0_34 *v12;
    struct s_140f0f7a0_35 *v13;
    uint128_t v15;
    uint32_t v16;
    uint8_t local_48[16];
    uint8_t local_30[16];

    v1 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156));
    v2 = (struct s_140f0f7a0_33 *)sub_144f3a0b0(sub_1451cada0(*(uint32_u *)v1), 1);
    v3 = v2 == NULL;
    if (!v3) {
        *(uint128_t *)local_48 = 0;
        sub_140f0f980(this, &local_48[8]);
        v4 = v2->f0x138_16;
        if (v4 != 0) {
            v5 = (void *)v2->f0x130_64;
            v6 = *(uint64_u *)&local_48[8];
            v7 = v5;
            v8 = (uint32_t)v4 << 4;
            do {
                if (__builtin_expect(!!(*(uint64_u *)v7 == (uint64_t)this && *(uint64_u *)(((char *)(v7)) + 8) == v6), 0)) {
                    if ((((uint64_t)v7 - (uint64_t)v5) >> 35) & 1) break;
                    goto L_b9;
                }
                v7 = ((char *)(v7)) + 16;
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        sub_140f0f990(this);
        *(uint64_u *)&local_30[8] = 0;
        sub_140f0f980(this, &local_30[8]);
        *(ptr_u *)local_30 = this;
        v9 = v2->f0x138_16;
        if (v9 == v2->f0x13a_16) {
            sub_140f0fba0(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), (uint64_t)v9 + 16, v9);
            v10 = v2->f0x138_16;
        } else {
            v10 = v9;
        }
        v11 = (void *)v2->f0x130_64;
        v2->f0x138_16 = v10 + 1;
        *(uint128_u *)(((char *)(v11)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)local_30;
        sub_140fc88d0(v2, ((struct s_140007b80_0 *)(local_30)));
    }
L_b9:
    v12 = (struct s_140f0f7a0_34 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        return 1;
    }
    v13 = (struct s_140f0f7a0_35 *)v12->f0x1eb0_64;
    if (v13 == NULL) {
        return 1;
    }
    if (!v3 && this->f0x1c_32 > 1) {
        v14 = ((char *)((void *)this)) + 24;
        if ((uint8_t)sub_1450aae20(v2->f0xc4_32) == 0) {
            v15 = 0x3f800000;
        } else {
            v15 = sub_1404e89c0(v2);
        }
        v16 = *(uint32_u *)*(uint64_u *)sub_14078ba60(((struct s_14078ba60_0 *)(v14)), v15);
        if (v16 != v13->f0xe8_32) {
            v13->f0xe8_32 = v16;
            v13->f0x3d4_32 = 0xbf800000;
            this->f0x158_8 = 1;
            goto L_b21;
        }
    }
    if ((this->f0x158_8 & 1) == 0) {
        return 1;
    }
L_b21:
    if (v13->f0x487_8 == 0 && v13->f0x488_8 == 0) {
        v13->f0x489_8 = 1;
        this->f0x158_8 = 0;
    }
    return 1;
}

struct class_1465ced60 *sub_140f0f980(struct class_1465ced60 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140fc8b30;
    return a1;
}

uint64_t sub_140f0f990(struct class_1465ced60 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v8, *v14, *v17, *v19, *v20, *v26;
    struct s_140f0f990_33 *v3;
    uint16_t v4, v16;
    uint64_t v6, v9, v10, v11, v13, v18, v21, v22, v23, v25;
    uint128_t v12, v24;
    struct s_140f0f990_34 *v15;
    uint8_t local_38[16];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = (void *)sub_1451cada0(v1);
    v3 = (struct s_140f0f990_33 *)sub_144f3a0f0(v2, 0, 1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        *(uint128_t *)local_38 = 0;
        sub_140f0f980(a1, &local_38[8]);
        *(ptr_u *)local_38 = a1;
        v4 = v3->f0x138_16;
        v5 = (void *)v3->f0x130_64;
        v6 = (uint32_t)v4 << 4;
        v7 = ((char *)(v5)) + v6;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v8 = v5;
        } else {
            v9 = *(uint64_u *)&local_38[8];
            v10 = v6 - 16;
            v11 = 0;
            for (;;) {
                v8 = ((char *)(v5)) + v11;
                if (*(uint64_u *)v8 == (uint64_t)a1 && *(uint64_u *)(((char *)(v8)) + 8) == v9) break;
                v11 = v11 + 16;
                if (__builtin_expect(!!(v6 == v11), 1)) {
                    v8 = v7;
                    goto L_b9;
                }
            }
            if (v10 != v11) {
                v12 = *(uint128_t *)local_38;
                v13 = v11 + 16;
                for (;;) {
                    v14 = ((char *)(v5)) + v13;
                    if (v12 != *(uint128_u *)v14) {
                        *(uint128_u *)v8 = *(uint128_u *)v14;
                        v8 = ((char *)(v8)) + 16;
                    }
                    v13 = v13 + 16;
                    if (v6 == v13) break;
                }
            }
        }
    L_b9:
        sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v3)) + 304)), v8, v7);
    }
    v15 = (struct s_140f0f990_34 *)sub_144f3a0f0(v2, 1, 1);
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        return (uint64_t)v15;
    }
    *(uint128_t *)local_38 = 0;
    sub_140f0f980(a1, &local_38[8]);
    *(ptr_u *)local_38 = a1;
    v16 = v15->f0x138_16;
    v17 = (void *)v15->f0x130_64;
    v18 = (uint32_t)v16 << 4;
    v19 = ((char *)(v17)) + v18;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v20 = v17;
    } else {
        v21 = *(uint64_u *)&local_38[8];
        v22 = v18 - 16;
        v23 = 0;
        for (;;) {
            v20 = ((char *)(v17)) + v23;
            if (*(uint64_u *)v20 == (uint64_t)a1 && *(uint64_u *)(((char *)(v20)) + 8) == v21) break;
            v23 = v23 + 16;
            if (__builtin_expect(!!(v18 == v23), 1)) {
                v20 = v19;
                v15 = (struct s_140f0f990_34 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v15)) + 304)), v20, v19);
                return (uint64_t)v15;
            }
        }
        if (v22 == v23) {
            v15 = (struct s_140f0f990_34 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v15)) + 304)), v20, v19);
            return (uint64_t)v15;
        }
        v24 = *(uint128_t *)local_38;
        v25 = v23 + 16;
        for (;;) {
            v26 = ((char *)(v17)) + v25;
            if (v24 != *(uint128_u *)v26) {
                *(uint128_u *)v20 = *(uint128_u *)v26;
                v20 = ((char *)(v20)) + 16;
            }
            v25 = v25 + 16;
            if (v18 == v25) break;
        }
    }
    v15 = (struct s_140f0f990_34 *)sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v15)) + 304)), v20, v19);
    return (uint64_t)v15;
}
