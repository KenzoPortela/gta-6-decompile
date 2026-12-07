#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404946f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14005ab20.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

int32_t sub_1404946f0(void *a1, struct s_1404946f0_1 *a2)
{
    struct s_1404946f0_32 *v1;
    uint8_t v2, v5, v6;
    struct s_1404946f0_34 *v3;
    struct s_1404946f0_35 *v4;
    uint32_t v7, v9, v13, v14;
    bool v8, v10;
    struct s_1404946f0_36 *v11;
    struct s_1404946f0_37 *v12;

    v1 = (struct s_1404946f0_32 *)a2->f0x0_64;
    v2 = a2->f0x20_8;
    v3 = (struct s_1404946f0_34 *)v1->f0x40_64;
    v4 = *(ptr_u *)(v1->f0x8_64 + 64);
    v5 = v4->f0x104_8;
    v6 = v4->f0x108_8;
    if (__builtin_expect(!!((uint8_t)sub_144d9db40(v3) == 0), 0)) {
        v7 = *(uint32_u *)(v1->f0x10_64 + 8) / 3;
    } else {
        v7 = v3->f0xa_32 & 0x7fffff;
    }
    v8 = v5 != 6;
    v9 = v6 == 24 ? (uint32_t)v8 : (uint32_t)((uint64_t)v8 + 2);
    v10 = v2 < 2;
    v11 = (struct s_1404946f0_36 *)VCALL(a1, 2)(a1, 64, 16);
    VCALL(a1, 4)(a1, v11);
    v11->f0x0_32 = v4->f0x138_32 >> 10;
    v12 = (struct s_1404946f0_37 *)a2->f0x8_64;
    v13 = v12->f0x20_32;
    v11->f0x4_32 = v13;
    v11->f0x8_32 = v7;
    v11->f0xc_32 = v9;
    v11->f0x10_32 = v4->f0x0_32;
    v11->f0x14_32 = v4->f0xd0_8;
    v11->f0x18_32 = v4->f0x50_32;
    v11->f0x1c_32 = v4->f0xe4_8;
    v11->f0x20_32 = v4->f0x10_32;
    v11->f0x24_32 = v4->f0xd4_8;
    v11->f0x28_32 = v10;
    v11->f0x2c_32 = 0;
    v11->f0x30_32 = (uint32_t)sub_144ed9050(v12->f0x50_32);
    v11->f0x34_32 = ((uint64_t)v13 << 3) + 28;
    v11->f0x38_32 = ((uint64_t)(v13 * 3) << 2) + 28;
    v14 = v12->f0x40_32;
    v11->f0x3c_32 = v14;
    a2->f0x18_64 = (uint64_t)v11;
    return v14;
}
