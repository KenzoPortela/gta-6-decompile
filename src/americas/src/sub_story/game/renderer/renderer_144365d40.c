#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144365d40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"

uint64_t sub_144365d40(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint32_t local_bc;
    uint8_t local_b8[149];

    v1 = a7;
    v2 = a6;
    v3 = (void *)a5;
    *(uint32_u *)local_b8 = 4;
    *(uint16_u *)&local_b8[4] = 257;
    *(uint8_t *)&local_b8[6] = 0;
    *(uint8_t *)&local_b8[42] = 0;
    *(uint16_u *)&local_b8[40] = 256;
    *(uint64_u *)&local_b8[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
    *(uint8_t *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[48] = 0x461c4000;
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[140] = 0x3c23d70a;
    *(uint8_t *)&local_b8[148] = 0;
    *(uint128_t *)&local_b8[96] = *(uint128_t *)a4;
    v4 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint128_t *)&local_b8[112] = *(uint128_t *)v3;
    *(uint8_t *)&local_b8[128] = 1;
    *(uint32_u *)&local_b8[132] = v2;
    *(uint32_u *)&local_b8[136] = v1;
    *(uint64_u *)&local_b8[8] = a2;
    *(uint64_u *)&local_b8[16] = a3;
    sub_141236280(v4, &local_bc, local_b8);
    return ((uint64_t (*)(FD_ANYARGS))sub_145a8b920)(a1, local_bc, 1);
}
