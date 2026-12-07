#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365f40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"

uint64_t sub_144365f40(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    void *v2, *v3, *v11;
    v256_t v9, v10;
    uint32_t local_17c;
    uint8_t local_178[324];

    v1 = *(uint128_t *)a4;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = a11;
    v5 = a10;
    v6 = a9;
    v7 = a8;
    v8 = *(uint128_t *)a5;
    *(uint32_u *)local_178 = 13;
    *(uint16_u *)&local_178[4] = 257;
    *(uint8_t *)&local_178[6] = 0;
    *(uint8_t *)&local_178[42] = 0;
    *(uint16_u *)&local_178[40] = 256;
    *(uint64_u *)&local_178[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[32] = 0x3f80000000000000;
    *(uint8_t *)&local_178[44] = 0;
    *(uint64_u *)&local_178[48] = 0x461c4000;
    *(uint128_t *)&local_178[64] = v1;
    *(uint128_t *)&local_178[80] = v8;
    v9 = *(v256_u *)(v3 + 16);
    *(v256_u *)&local_178[96] = *(v256_u *)v3;
    *(v256_u *)&local_178[112] = v9;
    v10 = *(v256_u *)(v2 + 16);
    v11 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(v256_u *)&local_178[144] = *(v256_u *)v2;
    *(v256_u *)&local_178[160] = v10;
    *(uint128_t *)&local_178[192] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)&local_178[208] = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)&local_178[224] = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint128_t *)&local_178[240] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint32_u *)&local_178[320] = 0;
    *(v256_u *)&local_178[288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[8] = a2;
    *(uint64_u *)&local_178[16] = a3;
    sub_141236280(v11, &local_17c, local_178);
    return ((uint64_t (*)(FD_ANYARGS))sub_145a8b920)(a1, local_17c, 1);
}
