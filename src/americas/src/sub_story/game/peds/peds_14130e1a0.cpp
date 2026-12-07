#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130e1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f2c20.h"
#include "americas/src/sub_story/game/system/system_14193af00.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146356ec0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14130e1e0_0 *v1;

    v1 = (struct s_14130e1e0_0 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14130e1e0(v1, this->f0x10_8);
}

int8_t sub_14130e1e0(struct s_14130e1e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    struct s_14130e1e0_34 *v2;
    uint128_t local_28;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if ((uint8_t)a2 != 0) {
        v1 = 4096;
    } else {
        v1 = 0;
    }
    v2 = ((struct s_14130e1e0_34 *)(*(ptr_u *)&g_14abb6910));
    v3 = a1->f0x1264_32;
    local_28 = ~v_shuffle64x2(insert128((uint128_t)(v1 | v2->f0x48_32), v2->f0x4c_32, 32, 32), (uint128_t)v2->f0x50_64, 0, 2) & *(uint128_u *)(((char *)((void *)a1)) + 4808);
    return ((int8_t (*)(FD_ANYARGS))sub_14130e270)(((char *)((void *)v2)) + 8, &local_28, v3, __noarg);
}

int8_t sub_14130e270(struct s_14130e270_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v13, v15;
    void *v4, *v12;
    uint64_t v8, v9, v10, v11, v14;
    bool v16;

    v1 = *(uint32_u *)a2;
    if (v1 == 0 && *(uint32_u *)(((char *)(a2)) + 4) == 0 && *(uint32_u *)(((char *)(a2)) + 8) == 0 && *(uint32_u *)(((char *)(a2)) + 12) == 0) {
        return 0;
    }
    if ((~a1->f0x30_32 & v1) == 0 && (~a1->f0x34_32 & *(uint32_u *)(((char *)(a2)) + 4)) == 0 && (~a1->f0x38_32 & *(uint32_u *)(((char *)(a2)) + 8)) == 0) {
        v2 = ~a1->f0x3c_32 & *(uint32_u *)(((char *)(a2)) + 12);
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return 1;
        }
    }
    v3 = a1->f0x0_32;
    v5 = v3 << 4;
    v4 = (void *)a1->f0x8_64;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 1040 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 1040;
    v9 = (uint64_t)(v6 >> 4) * 1040 + ((v6 & 0xf) << 6);
    if (v9 == v8) {
        return 0;
    }
    v10 = v8 + 16;
    v11 = v9 + 16;
    do {
        v12 = ((char *)(v4)) + v11;
        v13 = *(uint32_u *)v12;
        if ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v13 >> 5) << 2)) >> (v13 & 0x1f)) & 1) {
            v14 = sub_14193b100(((struct s_140609a20_1 *)(((char *)(v12)) + 8)), a3);
            if ((uint8_t)v14 != 0) {
                return 1;
            }
        }
        if (v6 == v5) {
            v15 = v5;
            goto continue_b26;
        }
        v15 = v6 + 1;
        for (;;) {
            v16 = v15 == v5;
            if (v15 >= v5) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 1040 + (v15 & 0xf)))) goto continue_b26;
            v15 = v15 + 1;
        }
        v15 = v5;
    continue_b26:
        v11 = (uint64_t)(v15 >> 4) * 1040 + ((v15 & 0xf) << 6) + 16;
        v6 = v15;
    } while (v11 != v10);
    return 0;
}
