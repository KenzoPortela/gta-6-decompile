#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145347470.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/frontend/frontend_140613db0.h"
#include "americas/src/sub_story/game/camera/camera_142bc9740.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"

void class_14633ceb0::vf2(void *a2)
{
    uint32_t v1, v3, v4, v5, v10, v12, v14, v15, v16, v20, v22;
    void *v2, *v8, *v13, *v21;
    struct s_145347470_32 *v6;
    uint64_t v7, v11, v17, v24;
    struct s_145347470_33 *v9;
    struct s_145347470_34 *v18;
    struct s_140613dd0_3 *v19;
    bool v23;
    uint128_t local_48;

    if (__builtin_expect(!!(*(uint32_u *)a2 != 5), 1)) {
        return;
    }
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (struct s_145347470_32 *)this->f0x10_64;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 != (uint64_t)(v1 & 0xfffffff) * 272), 0)) {
        v8 = ((char *)((void *)v6)) + 24;
        v9 = ((struct s_145347470_33 *)(((char *)(v2)) + (v7 + 16)));
        for (;;) {
            sub_140613db0(((struct s_14003bdc0_0 *)(((char *)(v8)) + (uint64_t)v6->f0x10_32 * 48)), v9->f0x0_32, ((struct class_14667eb80 *)(v9->f0x8_64)));
            if (v4 == v3) {
                v10 = v3;
            } else {
                v10 = v4 + 1;
                for (;;) {
                    if (v10 >= v3) {
                        if (__builtin_expect(!!(v10 == v3), 1)) {
                            v10 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                    v10 = v10 + 1;
                }
            }
            v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
            v9 = (struct s_145347470_33 *)(v11 + 16);
            if (v11 == (uint64_t)(this->f0x20_32 & 0xfffffff) * 272 + this->f0x28_64) break;
            v4 = v10;
        }
    }
    v12 = this->f0x30_32;
    v13 = (void *)this->f0x38_64;
    v14 = v12 << 4;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    } else {
        v15 = 0;
    }
    v17 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24;
    if (__builtin_expect(!!(v17 == (uint64_t)(v12 & 0xfffffff) * 400), 1)) {
        sub_145347710(this); return;
    }
    v18 = ((struct s_145347470_34 *)(((char *)(v13)) + (v17 + 16)));
    for (;;) {
        v19 = (struct s_140613dd0_3 *)v18->f0x10_64;
        v20 = v18->f0x8_32;
        v21 = ((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24;
        local_48 = v18->f0x0_64;
        sub_144792a70(((struct s_14003bdc0_0 *)(v21)), v20, &local_48, v19);
        if (__builtin_expect(!!(v15 != v14), 0)) {
            v22 = v15 + 1;
            for (;;) {
                v23 = v22 == v14;
                if (v22 >= v14) {
                    if (v23) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) goto L_b28;
                v22 = v22 + 1;
            }
            v22 = v14;
        } else {
            v22 = v14;
        }
    L_b28:
        v24 = (uint64_t)(v22 >> 4) * 400 + (uint64_t)v13 + (uint64_t)(v22 & 0xf) * 24;
        v18 = (struct s_145347470_34 *)(v24 + 16);
        if (v24 == (uint64_t)(this->f0x30_32 & 0xfffffff) * 400 + this->f0x38_64) break;
        v15 = v22;
    }
    sub_145347710(this); return;
}

uint64_t sub_145347710(struct class_14633ceb0 *a1)
{
    uint32_t v1, v9, v10, v19;
    void *v2, *v4, *v6, *v7, *v12, *v14, *v16, *v17;
    uint64_t v3, v5, v11, v13, v15;
    struct s_145347710_32 *v8;
    struct s_145347710_33 *v18;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)v1 * 272 + (uint64_t)v2;
        v4 = ((char *)(v2)) + 24;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b4;
                *(uint8_t *)v7 = 128;
                v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)v6));
                if (v8 == NULL) goto continue_b4;
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v9 == 1), 0)) {
                    VCALL(v8, 0)(v8, 1);
                }
            continue_b4:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 16;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 272;
            v4 = ((char *)(v4)) + 272;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x24_32 = 0;
    v10 = a1->f0x30_32;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        v11 = v10;
        a1->f0x34_32 = 0;
        return v11;
    }
    v12 = (void *)a1->f0x38_64;
    v13 = (uint64_t)v10 * 400 + (uint64_t)v12;
    v14 = ((char *)(v12)) + 32;
    v11 = v10;
    for (;;) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = ((char *)(v12)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b14;
            *(uint8_t *)v17 = 128;
            v18 = ((struct s_1400189b0_35 *)(*(ptr_u *)v16));
            if (v18 == NULL) goto continue_b14;
            v19 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
            if (v19 == 1) {
                v11 = VCALL(v18, 0)(v18, 1);
            }
        continue_b14:
            v15 = v15 + 1;
            v16 = ((char *)(v16)) + 24;
        } while (v15 != 16);
        v12 = ((char *)(v12)) + 400;
        v14 = ((char *)(v14)) + 400;
        if ((uint64_t)v12 == v13) break;
    }
    a1->f0x34_32 = 0;
    return v11;
}
