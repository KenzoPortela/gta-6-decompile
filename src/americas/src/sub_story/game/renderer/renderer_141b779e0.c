#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b779e0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_1418e7400.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"

void sub_141b779e0(struct class_146698980 *a1, struct class_146699460 *a2, uint8_t a3)
{
    struct s_141b779e0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    float v5;
    uint32_t v6;
    bool v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141b779e0_32 *)a1->f0x20_64;
    a2->vt->vf22(a2, &local_38);
    a2->vt->vf62(a2, &local_48);
    if ((a1->f0x166_8 & 1) == 0) {
        if (a3 == 0) {
            return;
        }
        v2 = a1->f0x11c_32;
    } else {
        v3 = v_shuffle32x4(v_fmul32x4(local_38, local_48), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (a3 == 0 && !(v5 > v1->f0x60_f32)) {
            return;
        }
        v6 = a1->f0x11c_32;
        if (v6 != 1) {
            if (v1->f0x30_f32 > v5) {
                if (v1->f0x34_f32 > a1->f0x94_f32) {
                    v2 = 1;
                    sub_141b77ae0(a1, v2);
                    return;
                }
            }
        }
        if (v6 == 0) {
            if (a3 == 0) {
                return;
            }
        } else if (!(v5 > v1->f0x38_f32)) {
            v7 = a1->f0x94_f32 > v1->f0x3c_f32;
            if ((v7 | a3) == 0) {
                return;
            }
            v2 = v7 ? 0 : v6;
            sub_141b77ae0(a1, v2);
            return;
        }
        v2 = 0;
    }
    sub_141b77ae0(a1, v2);
    return;
}

void sub_141b77ae0(struct class_146698980 *a1, uint32_t a2)
{
    struct s_144ff7ca0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(a1->f0x10_64);
    a1->f0x11c_32 = a2;
    if (a2 != 1) {
        if (a2 != 0) {
            return;
        }
        v2 = 0xc13669c2;
    } else {
        sub_144ff7ca0(v1, 0x8c082b9d);
        if ((a1->f0x118_8 & 8) == 0) {
            a1->f0x90_32 = a1->f0x48_32;
            return;
        }
        v2 = 0x87f5c4ed;
    }
    sub_144ff7ca0(v1, v2);
    a1->f0x90_32 = a1->f0x48_32;
    return;
}
