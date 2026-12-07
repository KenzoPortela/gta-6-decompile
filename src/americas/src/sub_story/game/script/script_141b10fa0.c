#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b10fa0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"

int8_t sub_141b10fa0(struct s_141b10fa0_0 *a1, uint32_t a2)
{
    struct s_141b10fa0_32 *v1, *v4;
    struct s_141b10fa0_34 *v2, *v7;
    uint64_t v3;
    struct s_141b10fa0_33 *v5;
    struct s_14057b010_0 *v6;
    uint8_t local_28[16];

    v1 = (struct s_141b10fa0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!((uint8_t)sub_141b11070(v1) != 0), 0)) {
        v2 = (struct s_141b10fa0_34 *)v1->f0x40_64;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
        if (sub_14012eb00(v2->f0xc0_64, v2->f0xc8_32) == 0) {
            return 0;
        }
    }
    v3 = sub_141b110b0(a1->f0xb0_64, a2);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return 0;
    }
    v4 = (struct s_141b10fa0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v4->f0x51_8 == 1), 0)) {
        v5 = (struct s_141b10fa0_33 *)a1->f0xb0_64;
        v6 = (struct s_14057b010_0 *)sub_140579000(v5->f0x7c_32, v5->f0x80_64, a2);
        v7 = (struct s_141b10fa0_34 *)v4->f0x40_64;
        if (((v6 != NULL) & (v7 != NULL)) == 0) {
            return 0;
        }
        sub_144fde9e0(v7->f0xc0_64, v7->f0xc8_32, local_28);
        v3 = sub_14057b010(v6, local_28);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_141b11070(struct s_141b11070_0 *a1)
{
    struct s_141b11070_32 *v1;
    uint8_t v2;

    v1 = (struct s_141b11070_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1->f0x80_64 != 0 || v1->f0x4c_32 != 0), 0)) {
        if (a1->f0xd0_32 == 0) {
            v2 = 1;
        } else {
            v2 = (a1->f0x68_32 != 6) & a1->f0x80_8;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_141b110b0(struct s_141b110b0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1418f6610_0 *v4;

    v1 = (void *)a1->f0x80_64;
    v2 = sub_140579000(a1->f0x7c_32, v1, a2);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x18_64 != 0), 1)) {
            v4 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v1 + ((uint64_t)a2 << 3)) + 88);
            if (__builtin_expect(!!(sub_1418f6610(v4, sub_144fdec40(a1->f0x8_64, a1->f0x10_32), 0) != 0), 1)) {
                return v3;
            }
        }
        v3 = 0;
    }
    return v3;
}
