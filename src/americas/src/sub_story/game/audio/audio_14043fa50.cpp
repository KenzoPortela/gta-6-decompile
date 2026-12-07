#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14043fa50.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/text/text_140341e80.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"

void sub_14043fa50(struct s_14043fa50_0 *a1, void *a2)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (void *)sub_1450b1cd0(((struct s_142ba1040_32 *)(a1->f0x40_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint128_t *)&g_149aaefa0;
    } else {
        v3 = ((char *)((void *)a1)) + 48;
        local_78 = *(uint128_t *)v3;
        if (__builtin_expect(!!((uint8_t)sub_14043fb50(&local_78) == 0), 0)) {
            local_68 = 0;
            ((struct class_146681060 *)((struct class_146681060 *)local_58))->ctor();
            VCALL(v1, 6)(v1, &local_68, local_58);
            v4 = *(uint128_t *)&local_58[16];
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            *(uint128_t *)v3 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7), local_68, 4, 5, 6, 3);
        }
        v2 = *(uint128_t *)v3;
    }
    *(uint128_t *)a2 = v2;
    return;
}

int8_t sub_14043fb50(void *a1)
{
    return (~v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
