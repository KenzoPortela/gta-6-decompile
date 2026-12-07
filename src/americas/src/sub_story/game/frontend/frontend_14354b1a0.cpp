#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354b1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_145767e10.h"
#include "americas/src/sub_story/game/task/ai_145767e40.h"

void sub_14354b1a0(struct s_14354b1a0_0 *a1)
{
    void *v1, *v5;
    uint128_t v2;
    float v3, v9;
    uint32_t v4;
    struct s_14354b1a0_32 *v6;
    struct s_140e464a0_0 *v7;
    uint64_t v8;
    uint128_t local_148;
    uint8_t local_138[21];
    uint8_t local_120[32];
    uint8_t local_a8[21];
    uint8_t local_90[85];

    v1 = ((char *)((void *)a1)) + 288;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)v1 = v_select32x4(v_fcmp_olt32x4(v2, u128(0xbf80000000000000, 0x0)), u128(0xbf80000000000000, 0x0), v_fmin_x86_32x4(u128(0x3f80000043160000, 0x4316000042480000), v2));
    v3 = a1->f0x130_f32;
    a1->f0x130_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
    v4 = a1->f0x100_32;
    a1->f0x144_32 = v4 == 0 ? v4 : *(uint32_u *)&g_14abbef40 + v4;
    sub_145767e10(a1, 5);
    ((void (*)(FD_ANYARGS))sub_145767e40)(a1, 5);
    v5 = ((char *)((void *)a1)) + 272;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v7 = (struct s_140e464a0_0 *)sub_144dd79f0(*(uint32_u *)(v6->f0x0_64 + (a1->f0x148_32 & 0x1ffff) * v6->f0x8_32 + 156));
        if (v7 != NULL) {
            sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
            *(uint64_u *)&local_90[56] = 0x3f00000000000000;
            *(uint64_u *)&local_90[64] = 0;
            *(uint32_u *)&local_90[48] = 0x40400000;
            *(uint8_t *)&local_90[72] = 0;
            sub_145118560(((struct s_1401013c0_1 *)(local_a8)));
            *(uint64_u *)&local_90[40] = 0x3f33333341700000;
            *(uint64_u *)&local_90[48] = 0x3f80000040400000;
            *(uint16_u *)&local_90[72] = 256;
            *(uint8_t *)&local_90[74] = 0;
            *(uint8_t *)&local_90[84] = 1;
            *(uint64_u *)&local_90[76] = 0x3f33333300000000;
            local_148 = *(uint128_t *)v5;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_138)), &local_148);
            v8 = *(uint64_u *)&local_138[13];
            *(uint128_t *)local_a8 = *(uint128_t *)local_138;
            *(uint64_u *)&local_a8[13] = v8;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_90)), ((struct s_1400028d0_0 *)(local_120)));
            *(uint64_u *)&local_90[24] = *(uint64_u *)&local_120[24];
            v9 = a1->f0x12c_f32;
            *(uint8_t *)&local_90[73] = v9 > 0.0f;
            *(uint32_u *)&local_90[40] = a1->f0x130_32;
            *(float_u *)&local_90[44] = v9 * 0.5f;
            *(uint64_u *)&local_90[76] = 0x3f66666600000000;
            *(uint8_t *)&local_90[84] = 0;
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_138))->ctor_5();
            sub_140e464a0(v7, ((struct s_1404e9720_34 *)(local_a8)), ((struct class_1461bf888 *)(local_138)));
        }
    }
    return;
}
