#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b7a0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"

uint64_t sub_145a8b7a0(struct s_145a8b920_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    void *v2, *v8, *v11;
    v256_t v9, v10;
    uint32_t local_17c;
    uint8_t local_178[324];

    v1 = *(uint128_t *)a4;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a10;
    v4 = *(uint128_t *)a9;
    v5 = *(uint128_t *)a11;
    v6 = *(uint128_t *)a8;
    v7 = *(uint128_t *)a5;
    v8 = (void *)a7;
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
    *(uint128_t *)&local_178[80] = v7;
    v9 = *(v256_u *)(v2 + 16);
    *(v256_u *)&local_178[96] = *(v256_u *)v2;
    *(v256_u *)&local_178[112] = v9;
    v10 = *(v256_u *)(v8 + 16);
    v11 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(v256_u *)&local_178[144] = *(v256_u *)v8;
    *(v256_u *)&local_178[160] = v10;
    *(uint128_t *)&local_178[192] = v6;
    *(uint128_t *)&local_178[208] = v4;
    *(uint128_t *)&local_178[224] = v3;
    *(uint128_t *)&local_178[240] = v5;
    *(v256_u *)&local_178[288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[320] = 1;
    *(uint64_u *)&local_178[8] = a2;
    *(ptr_u *)&local_178[16] = a3;
    sub_141236280(v11, &local_17c, local_178);
    return ((uint64_t (*)(FD_ANYARGS))sub_145a8b920)(a1, local_17c, 1);
}
