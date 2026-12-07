#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/peds/peds_14206d290.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/peds/peds_144e713b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140db6500(struct s_140369a80_0 *a1)
{
    sub_140db6510(a1); return;
}

void sub_140db6510(struct s_140369a80_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_140db6510_34 *v4;
    struct s_140db6510_36 *v5;
    struct s_140db6510_37 *v6;
    uint8_t local_208[72];
    uint8_t local_1c0[6];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[232];

    sub_140369a80(a1, 6, 1);
    sub_145003ee0((void *)a1 + 1920, __noarg);
    *(v256_u *)&local_178[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[224] = 0;
    sub_143a19d90(local_178);
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(local_208 + v2 + 144);
        if (v3 == 0) goto continue_b9;
        if ((uint8_t)sub_1455347f0(v3, 0) == 0) goto continue_b9;
        if ((uint8_t)sub_144e713b0(v3) == 0) goto continue_b9;
        v4 = (struct s_140db6510_34 *)sub_140051b80(v3);
        if (v4 == NULL) goto continue_b9;
        local_188 = u128(0x3f8000003f800000, 0x3f800000);
        local_198 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_1a8 = 0;
        local_1b8 = 0x3f80000000000000;
        sub_143a1ae00(v3, v4, &local_1b8, &local_1a8, &local_198, &local_188, 0x3f800000, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = (struct s_140db6510_36 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v6 = *(ptr_u *)v1;
            *(uint16_u *)&local_1c0[4] = v4->f0x1c_16;
            *(uint32_u *)local_1c0 = v4->f0x18_32;
            v6->f0x121a4_8 = 1;
            sub_144dbce00(v6, 0, v5, local_1c0, 259);
        }
    continue_b9:
        v2 = v2 + 4;
    } while (v2 != 232);
    sub_145003f30(0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_145004160();
    sub_14206d290(); return;
}
