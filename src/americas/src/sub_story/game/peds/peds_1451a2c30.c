#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a2c30.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"

int32_t sub_1451a2c30(struct s_1451a2c30_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v7;
    struct s_1451a2c30_32 *v2;
    struct s_1451a2cd0_0 *v5;
    uint32_t v6;
    uint64_t local_20;

    v1 = a1->f0x20_64;
    v2 = (struct s_1451a2c30_32 *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v3 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        return 0;
    }
    v4 = (v3 << 3) + (v3 << 6);
    while (v2->f0x40_32 != 0x6f8ef1cc) {
        if (v4 == 72) {
            return 0;
        }
        v2 = (void *)v2 + 72;
        v4 = v4 - 72;
    }
    sub_144debac0(&local_20, sub_144d9e2f0(v2, 0x2e88ed58));
    v5 = (struct s_1451a2cd0_0 *)sub_144f99560(local_20);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_1451a2cc0(v5, a2);
        if (v7 == 0) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)v7;
        }
    }
    return v6;
}

uint64_t sub_1451a2cc0(struct s_1451a2cd0_0 *a1, uint32_t a2)
{
    return sub_1451a2cd0(a1, a2);
}

void *sub_1451a2cd0(struct s_1451a2cd0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v4, v5, v12, v13, v14, v17, v18, v19, v20;
    uint64_t v6, v7, v8, v9, v15, v16, v21;
    void *v10, *v11;

    v1 = a1->f0x14_32 & 0x7fffffff;
    v2 = a1->f0x24_32 & 0x7fffffff;
    if (v2 + v1 <= a2) {
        return NULL;
    }
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else if (v2 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a1->f0x18_64;
        if (v6 == 1) {
            v7 = 0;
        } else {
            v7 = v6 + (uint64_t)a1 + 24;
        }
        v8 = a1->f0x28_64;
        if (v8 == 1) {
            v9 = 0;
        } else {
            v9 = v8 + (uint64_t)a1 + 40;
        }
        v3 = 0;
        v5 = 0;
        v4 = 0;
        for (;;) {
            v10 = (void *)(v7 + (uint64_t)v3 * 12);
            v11 = (void *)(v9 + ((uint64_t)v5 << 5));
            if (__builtin_expect(!!(*(uint32_u *)v10 >= *(uint32_u *)v11), 0)) {
                if (a2 == v4) {
                    return v11;
                }
                v5 = v5 + 1;
            } else {
                if (a2 == v4) {
                    return v10;
                }
                v3 = v3 + 1;
            }
            v4 = v4 + 1;
            if (((v3 < v1) & (v5 < v2)) == 0) break;
        }
    }
    if (v3 < v1) {
        v12 = a2 - v4;
        v13 = v3;
        do {
            v14 = v12 - 1;
            if (v12 != 0) goto continue_1451a2db5;
            v15 = a1->f0x18_64;
            if (__builtin_expect(!!(v15 == 1), 1)) {
                v16 = 0;
            } else {
                v16 = v15 + (uint64_t)a1 + 24;
            }
            return (void *)(v16 + (uint64_t)v13 * 12);
        continue_1451a2db5:
            v17 = v13 + 1;
            v12 = v14;
            v13 = v17;
        } while (v1 != v13);
    }
    if (__builtin_expect(!!(v5 >= v2), 0)) {
        v11 = NULL;
    } else {
        v18 = a2 + v3 - v4 - (v3 > v1 ? v3 : v1);
        for (;;) {
            v19 = v18 - 1;
            if (v18 == 0) break;
            v20 = v5 + 1;
            if (v2 == v20) {
                return NULL;
            }
            v18 = v19;
            v5 = v20;
        }
        v21 = a1->f0x28_64;
        v11 = (void *)(((uint64_t)v5 << 5) + (v21 != 1 ? v21 + (uint64_t)a1 + 40 : 0));
    }
    return v11;
}
