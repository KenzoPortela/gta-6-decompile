#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db10.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_1451a2c30.h"

int8_t sub_144f99480(struct s_144f99480_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v3, v4;
    struct s_144f99480_32 *v2;
    struct s_144f99590_0 *v5;
    struct s_144f99480_33 *v6;
    uint32_t v7;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = a1->f0x20_64;
    v2 = (struct s_144f99480_32 *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v3 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        return 0;
    }
    v4 = (v3 << 3) + (v3 << 6);
    while (v2->f0x40_32 != 0x6f8ef1cc) {
        if (__builtin_expect(!!(v4 == 72), 1)) {
            return 0;
        }
        v2 = (void *)v2 + 72;
        v4 = v4 - 72;
    }
    sub_144debac0(&local_28, sub_144d9e2f0(v2, 0x2e88ed58));
    v5 = (struct s_144f99590_0 *)sub_144f99560(local_28);
    if (v5 == NULL) {
        return 0;
    }
    local_2c = 0;
    v6 = (struct s_144f99480_33 *)sub_144f99550(v5, a2, &local_2c);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v6 != 0), 0)) {
        v7 = local_2c;
        if (a4 != 0) {
            v6 = (struct s_144f99480_33 *)sub_1451a2cc0(v5, v7);
            if (v6->f0x4_8 != a4) {
                return 0;
            }
        }
        *(uint32_u *)a3 = v7;
        return 1;
    }
    return 0;
}

int8_t sub_144f99550(struct s_144f99590_0 *a1, uint32_t a2, void *a3)
{
    return sub_144f99590(a1, a2, a3);
}

void *sub_144f99560(struct s_144f99560_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144d9db10(a1) == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = a1->f0x18_64;
        v1 = (void *)(v2 != 1 ? v2 + (uint64_t)a1 + 24 : 0);
    }
    return v1;
}

int8_t sub_144f99590(struct s_144f99590_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4, v8, v9;
    uint32_t v2, v3, v5, v6, v7, v10, v11;

    v1 = a1->f0x18_64;
    v2 = a1->f0x14_32 & 0x7fffffff;
    v3 = a1->f0x24_32 & 0x7fffffff;
    v4 = v1 != 1 ? v1 + (uint64_t)a1 + 24 : 0;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    L_b5:
        if (v5 >= v3) {
            return 0;
        }
        v8 = a1->f0x28_64;
        if (*(uint32_u *)((v8 != 1 ? v8 + (uint64_t)a1 + 40 : 0) + ((uint64_t)v5 << 5)) == a2) {
            *(uint32_u *)a3 = v6;
            return 1;
        }
    L_b10:
        v5 = v5 + 1;
    L_b4:
        v6 = v6 + 1;
        if (v7 >= v2) goto L_b5;
    } else {
        v5 = 0;
        v7 = 0;
        v6 = 0;
    }
    if (v5 < v3) {
        v9 = a1->f0x28_64;
        v10 = *(uint32_u *)((v9 != 1 ? v9 + (uint64_t)a1 + 40 : 0) + ((uint64_t)v5 << 5));
        v11 = *(uint32_u *)(v4 + (uint64_t)v7 * 12);
        if (__builtin_expect(!!(v11 >= v10), 1)) {
            if (v10 != a2) goto L_b10;
            *(uint32_u *)a3 = v6;
            return 1;
        }
        if (v11 == a2) {
            *(uint32_u *)a3 = v6;
            return 1;
        }
    } else if (*(uint32_u *)(v4 + (uint64_t)v7 * 12) == a2) {
        *(uint32_u *)a3 = v6;
        return 1;
    }
    v7 = v7 + 1;
    goto L_b4;
}
