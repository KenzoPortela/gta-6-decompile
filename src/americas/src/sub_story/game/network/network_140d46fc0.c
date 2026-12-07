#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d46fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140976860.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"
#include "americas/src/sub_story/game/network/network_1454bc200.h"

void sub_140d46fc0(struct s_140d46fc0_0 *a1)
{
    struct s_140d46fc0_33 *v1;
    int32_t v2;
    uint128_t v3, v5, v9;
    uint8_t v4;
    uint32_t v6;
    float v7;
    void *v8;
    struct s_140d46fc0_32 *v10;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)(a1->f0x8_64 + 64);
    VCALL(v1, 25)(v1, &local_48);
    v2 = a1->f0xa28_32;
    if (v2 >= 0) {
        sub_140976bb0(a1->f0x8_64, (uint32_t)v2, &local_48);
    }
    v3 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.025f * *(float_u *)(g_14617dae0 + ((uint64_t)(a1->f0xa2c_32 == -1) << 2)) * a1->f0xa74_f32);
    v4 = *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 64) + 288);
    local_38 = local_48;
    v5 = sub_1454bc200(&local_38, v4 & 1, v3, -1.0f);
    if (!(a1->f0xabc_f32 > 0.0f)) {
        v6 = 0;
    } else {
        v7 = a1->f0xa74_f32;
        v8 = (void *)a1 + 2536;
        sub_144ef0d70(v8, f32_min_x86(v7, 1.0f), f32_min_x86(v7 * 0.1f, 1.0f) * 0.001f);
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(v8, v5, *(uint32_u *)&g_14abbef40,   &v9);
        v6 = v9;
    }
    v10 = (struct s_140d46fc0_32 *)a1->f0x8_64;
    sub_1451e3290(v10, 3, (void *)a1 + 976, *(uint64_u *)(*(uint64_u *)(v10->f0x48_64 + 16) + 32), a1, 300, 0xffffffff, 300, v6);
    return;
}
