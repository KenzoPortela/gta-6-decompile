#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365a30.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"

uint64_t sub_144365a30(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v4;
    void *v3, *v6;
    v256_t v5;
    uint32_t local_cc;
    uint8_t local_c8[176];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a5;
    v3 = (void *)a6;
    v4 = *(uint128_t *)a7;
    *(uint32_u *)local_c8 = 10;
    *(uint16_u *)&local_c8[4] = 257;
    *(uint8_t *)&local_c8[6] = 0;
    *(uint8_t *)&local_c8[42] = 0;
    *(uint16_u *)&local_c8[40] = 256;
    *(uint64_u *)&local_c8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
    *(uint8_t *)&local_c8[44] = 0;
    *(uint64_u *)&local_c8[48] = 0x461c4000;
    *(uint128_t *)&local_c8[64] = v1;
    *(uint128_t *)&local_c8[80] = v2;
    *(uint16_u *)&local_c8[96] = 1;
    v5 = *(v256_u *)(v3 + 16);
    v6 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(v256_u *)&local_c8[112] = *(v256_u *)v3;
    *(v256_u *)&local_c8[128] = v5;
    *(uint128_t *)&local_c8[160] = v4;
    *(uint64_u *)&local_c8[8] = a2;
    *(uint64_u *)&local_c8[16] = a3;
    sub_141236280(v6, &local_cc, local_c8);
    return ((uint64_t (*)(FD_ANYARGS))sub_145a8b920)(a1, local_cc, 1);
}
