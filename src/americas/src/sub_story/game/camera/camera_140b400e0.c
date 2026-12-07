#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b400e0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/text/text_140b5fa80.h"
#include "americas/src/sub_story/game/control/control_140be3920.h"
#include "americas/src/sub_story/game/control/control_140be3e50.h"
#include "americas/src/sub_story/game/network/network_140d62d70.h"
#include "americas/src/sub_story/game/peds/peds_141fae4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_140b400e0(struct s_140b400e0_0 *a1, uint128_t a2)
{
    if (a1->f0x12c_32 != *(uint32_u *)&g_14a94376c) {
        sub_140b40100(a1, a2); return;
    }
    return;
}

void sub_140b40100(struct s_140b40100_0 *a1, uint128_t a2)
{
    uint64_t rbx;
    int8_t v1, v9, v10;
    uint32_t v2;
    struct s_140b40100_33 *v3;
    struct s_140b40100_34 *v4;
    float v5;
    bool v6;
    uint128_t v7, v12;
    int32_t v8;
    uint64_t v11;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;

    sub_140be3920(a1);
    a1->f0x12c_32 = *(uint32_u *)&g_14a94376c;
    local_50 = 0;
    local_58 = 0;
    sub_141fae4f0(a1, &local_58, &local_50);
    v1 = a1->f0x136_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    a1->f0x136_8 = as_f32((uint32_t)a2) > 0.0f;
    local_5c = 0;
    if (v1 != 0) {
        sub_142822760(a1, (uint8_t)(v_fcmp_olt32x4(0, (uint128_t)a1->f0x124_32) & v_fcmp_uge32x4(0, a2)) & 1);
    }
    v3 = (struct s_140b40100_33 *)sub_144da6540(*(uint32_u *)(a1->f0x110_64 + 156));
    if (v3 != NULL) {
        v4 = (struct s_140b40100_34 *)v3->f0x10b8_64;
        if (v4 != NULL && v4->f0xe3b_8 == 1) {
            v2 = (uint32_t)sub_1428227b0(a1, f32_max_x86(v4->f0xe40_f32, 0.0f), 0, 0);
        }
    }
    sub_140b5fa80(a1, a2, local_58, v2, &local_5c);
    v5 = as_f32(local_5c);
    v6 = v5 > 0.0f;
    if (v6) {
        v7 = (uint128_t)as_u32(v5);
    } else {
        ((void (*)(FD_ANYARGS))sub_140d62d70)(a1, a2, local_50, (uint8_t)v2,   &v7);
    }
    v8 = a1->f0xe4_32;
    if (v8 >= 0) {
        if (__builtin_expect(!!((uint8_t)sub_1407caee0(a1->f0xe0_32, (uint32_t)v8) == 0), 1)) {
            v9 = a1->f0x136_8;
            if (v9 != 0) {
                v10 = a1->f0x137_8;
                if (v9 < v10) {
                    a1->f0x136_8 = v10;
                }
            }
        }
    }
    v11 = sub_140be3e50(a1);
    a1->f0x108_64 = v11;
    if (v11 == 0) {
        v12 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_142822850)(a1, a1->f0x136_8, v7,   &v12);
    }
    a1->f0x130_8 = v6;
    if ((uint8_t)v2 != 0 && (uint8_t)v2 != a1->f0x136_8) {
        a1->f0x137_8 = v2;
    }
    a1->f0x128_32 = v12;
    return;
}
