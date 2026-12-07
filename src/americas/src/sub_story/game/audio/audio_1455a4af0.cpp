#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a4af0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/network/network_140743a10.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"

uint64_t class_1466d1980::vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1455a4af0_33 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_1455a4af0_33 *)a5;
    v2 = this->f0x88_32;
    v1->f0x13c_32 = v2;
    if (this->f0x8d_8 == 1) {
        v3 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 8))(*(uint64_u *)&g_14a924830,   &v4);
        v1->f0x138_f32 = as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))) * v1->f0x138_f32;
    } else {
        v3 = v2;
    }
    if (this->f0x8c_8 != 1) {
        return v3;
    }
    return sub_144f8f9e0(v1, 1);
}
