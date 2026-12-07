#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412811e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

uint64_t class_14631d910::vf24(struct s_1412811e0_1 *a2)
{
    struct s_1412811e0_32 *v1;
    uint64_t v2, v9, v10;
    uint32_t v3, v5;
    struct s_1412811e0_33 *v4;
    struct s_1412812d0_0 *v6;
    void *v7;
    bool v8;

    v1 = (struct s_1412811e0_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_1412811e0_33 *)sub_144dd30d0(v3);
        if (v4 == NULL) {
            v5 = v3;
            v6 = NULL;
        } else {
            v7 = (void *)v4->f0x60_64;
            if (v7 == NULL) {
                v5 = v3;
                v6 = NULL;
            } else {
                v6 = (struct s_1412812d0_0 *)VCALL(v7, 20)(v7, 0);
                v5 = v1->f0x9c_32;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v5) != 0), 0)) {
            if (v6 != NULL) {
                v2 = sub_1412812c0();
                if (v2 != 0) {
                    return v2;
                }
            }
            v8 = a2->f0x98_32 == 2;
            v9 = (uint64_t)&g_147bc8520;
            v10 = (uint64_t)&g_147bc8538;
        } else {
            if (v6 != NULL) {
                v2 = sub_1412812d0(v6, *(uint32_u *)(this->f0x30_64 + 168), a2->f0x94_32);
                if (v2 != 0) {
                    return v2;
                }
            }
            v8 = a2->f0x98_32 == 2;
            v9 = 0;
            v10 = (uint64_t)&g_147bc8538;
        }
        v2 = v8 ? v10 : v9;
    }
    return v2;
}

uint64_t sub_1412812c0(void)
{
    return *(uint64_u *)&g_149e58518;
}

uint64_t sub_1412812d0(struct s_1412812d0_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v3;
    struct s_1412812d0_32 *v2;
    void *v4;
    int16_t v5, v6, v7, v8, v9, v10, v11;

    if (a3 == 4) {
        return 0;
    }
    if (a2 != -1) {
        v1 = *(uint32_u *)&g_149e58508;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = ((struct s_1412812d0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e58500 + ((uint64_t)(a2 % v1) << 3))));
            while (v2 != NULL) {
                if (v2->f0x0_32 == a2) {
                    return *(uint64_u *)(((char *)((void *)v2)) + ((int64_t)a3 << 4) + 8);
                }
                v2 = (struct s_1412812d0_32 *)v2->f0x58_64;
            }
        }
    }
    v3 = *(uint32_u *)&g_149e584f0;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    v5 = a1->f0x34c_16;
    v4 = *(ptr_u *)&g_149e584e8;
    if (v5 != -1) {
        v2 = ((struct s_1412812d0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v5 % v3) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1412812d0_32 *)(v2->f0x58_64))) {
            if (v2->f0x0_32 == (uint32_t)v5) {
                return *(uint64_u *)(((char *)((void *)v2)) + ((int64_t)a3 << 4) + 8);
            }
        }
    }
    v6 = a1->f0x374_16;
    if (v6 != -1) {
        v2 = ((struct s_1412812d0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v6 % v3) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1412812d0_32 *)(v2->f0x58_64))) {
            if (v2->f0x0_32 == (uint32_t)v6) {
                return *(uint64_u *)(((char *)((void *)v2)) + ((int64_t)a3 << 4) + 8);
            }
        }
    }
    v7 = a1->f0x39c_16;
    if (v7 != -1) {
        v2 = ((struct s_1412812d0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v7 % v3) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1412812d0_32 *)(v2->f0x58_64))) {
            if (v2->f0x0_32 == (uint32_t)v7) {
                return *(uint64_u *)(((char *)((void *)v2)) + ((int64_t)a3 << 4) + 8);
            }
        }
    }
    v8 = a1->f0x3c4_16;
    if (v8 != -1) {
        v2 = ((struct s_1412812d0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v8 % v3) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1412812d0_32 *)(v2->f0x58_64))) {
            if (v2->f0x0_32 == (uint32_t)v8) {
                return *(uint64_u *)(((char *)((void *)v2)) + ((int64_t)a3 << 4) + 8);
            }
        }
    }
    v9 = a1->f0x3ec_16;
    if (v9 != -1) {
        v2 = ((struct s_1412812d0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v9 % v3) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1412812d0_32 *)(v2->f0x58_64))) {
            if (v2->f0x0_32 == (uint32_t)v9) {
                return *(uint64_u *)(((char *)((void *)v2)) + ((int64_t)a3 << 4) + 8);
            }
        }
    }
    v10 = a1->f0x414_16;
    if (v10 != -1) {
        v2 = ((struct s_1412812d0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v10 % v3) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1412812d0_32 *)(v2->f0x58_64))) {
            if (v2->f0x0_32 == (uint32_t)v10) {
                return *(uint64_u *)(((char *)((void *)v2)) + ((int64_t)a3 << 4) + 8);
            }
        }
    }
    v11 = a1->f0x43c_16;
    if (v11 != -1) {
        v2 = ((struct s_1412812d0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v11 % v3) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1412812d0_32 *)(v2->f0x58_64))) {
            if (v2->f0x0_32 == (uint32_t)v11) {
                return *(uint64_u *)(((char *)((void *)v2)) + ((int64_t)a3 << 4) + 8);
            }
        }
    }
    v2 = ((struct s_1412812d0_32 *)(*(ptr_u *)(((char *)(v4)) + ((0xffffffff % (uint64_t)v3) << 3))));
    for (;;) {
        if (v2 == NULL) {
            return 0;
        }
        if (v2->f0x0_32 == -1) {
            return *(uint64_u *)(((char *)((void *)v2)) + ((int64_t)a3 << 4) + 8);
        }
        v2 = (struct s_1412812d0_32 *)v2->f0x58_64;
    }
}
