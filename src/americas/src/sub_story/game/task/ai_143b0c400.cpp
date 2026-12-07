#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b0c400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/scene/scene_142450f30.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/system/system_143b0bfd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143b0c400(struct s_143b0c400_0 *a1)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_1401323b0() == 0) {
        return;
    }
    if (a1->f0x38_32 - 1 <= 3) {
        sub_143b0c480(a1);
    }
    if ((uint8_t)sub_143b0c620(a1) != 0) {
        sub_143af1f20(a1, 0);
    }
    v1 = a1->f0x38_32;
    if (v1 != 5) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_143b0c660(((struct s_1400df830_33 *)(a1))) != 0) {
            a1->f0x38_32 = 6;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)))->class_14633e180__vf79_off1(); return;
        }
        v2 = a1->f0x38_32;
    }
    if (v2 == 6) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)))->class_14633e180__vf79_off1(); return;
    }
    return;
}

void sub_143b0c480(struct s_143b0c480_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v4, v8, v9, v10, v11;
    struct s_143b0c480_32 *v3, *v5, *v7;
    uint8_t v6;
    uint128_t local_80c8;
    uint128_t local_80b8;
    uint128_t local_80a8;
    uint128_t local_8098;
    uint8_t local_8080[32788];

    __chkstk();
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_80a8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_80a8, &local_8098);
    v2 = local_8098;
    *(uint32_u *)&local_8080[32768] = 0;
    local_80c8 = v2;
    sub_140d78c40(((struct s_140d63ac0_0 *)(local_8080)), 2065, &local_80c8, 4.0f);
    *(uint64_u *)&local_8080[32776] = v1;
    *(uint32_u *)&local_8080[32784] = 0;
    v3 = (struct s_143b0c480_32 *)sub_140d78800(((struct s_140d63ac0_0 *)(local_8080)));
    if (v3 == NULL) {
        v4 = 0x41800000;
        v5 = NULL;
    } else {
        v4 = 0x41800000;
        v5 = NULL;
        do {
            v6 = v3->f0x30_8;
            if (v6 != 2) {
                v7 = v6 == 3 ? v3 : NULL;
            } else {
                v7 = (struct s_143b0c480_32 *)sub_144eb3750(v3->f0x9c_32);
            }
            if (v7 == NULL) goto continue_b7;
            if ((uint8_t)sub_143af1e40(a1, v7) != 0) {
                local_80b8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_80b8, &local_80c8);
                v8 = v_fsub32x4(v2, local_80c8);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v5 = as_f32((uint32_t)v4) > as_f32((uint32_t)v11) ? v7 : v5;
                v4 = insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v4))), 0, 32);
            }
        continue_b7:
            v3 = (struct s_143b0c480_32 *)sub_140d78800(((struct s_140d63ac0_0 *)(local_8080)));
        } while (v3 != NULL);
    }
    sub_143b0c680(a1, v5, v4); return;
}

int8_t sub_143b0c620(struct s_143b0c620_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0x38_32;
    if (v1 < 5) {
        v2 = sub_143b0bfd0(a1->f0x8_64);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        if (v1 == 4) {
            v3 = *(uint32_u *)&g_14abbef40;
            return v3 > a1->f0x3c_32;
        }
    }
    return 0;
}

int8_t sub_143b0c660(struct s_143b0c660_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x40_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 != 0) {
        v3 = v1;
    } else {
        v4 = v2 + 5000;
        a1->f0x40_32 = v4;
        v3 = v4;
    }
    return v2 > v3;
}

void sub_143b0c680(struct s_143b0c680_0 *a1, struct s_143b0c680_1 *a2, float a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4;
    float v5;
    uint32_t local_14;

    if (a2 != NULL) {
        if (1.5625f >= a3) {
            sub_143b0c780(a1); return;
        }
        if (!(6.25f >= a3)) {
            if (a1->f0x38_32 == 4) {
                return;
            }
            if (!(16.0f >= a3)) {
                a1->f0x38_32 = 1;
                return;
            }
            a1->f0x38_32 = 2;
            return;
        }
        v1 = a2->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v1, a2->f0x9c_32, &local_14) == 0) {
            v2 = 0;
        } else {
            v2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)local_14 << 4));
        }
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        if (v5 > 25.0f) {
            sub_143af1f20(a1, 0); return;
        }
        if (a1->f0x38_32 == 4) {
            return;
        }
        if (!(v5 > 12.25f)) {
            a1->f0x38_32 = 3;
            return;
        }
        sub_143b0c780(a1); return;
    }
    if (a1->f0x38_32 == 4) {
        return;
    }
    a1->f0x38_32 = 1;
    return;
}

void sub_143b0c780(struct s_143b0c780_0 *a1)
{
    if (a1->f0x38_32 != 4) {
        sub_142451360(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        a1->f0x3c_32 = *(uint32_u *)&g_14abbef40 + 1000;
        a1->f0x38_32 = 4;
    }
    return;
}
