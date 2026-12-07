#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bab840.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b920.h"

uint64_t sub_145bab840(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t local_11c;
    uint8_t local_118[256];

    v1 = (void *)a5;
    *(uint32_u *)local_118 = 14;
    *(uint16_u *)&local_118[4] = 257;
    *(uint8_t *)&local_118[6] = 0;
    *(uint8_t *)&local_118[42] = 0;
    *(uint16_u *)&local_118[40] = 256;
    *(uint64_u *)&local_118[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[32] = 0x3f80000000000000;
    *(uint8_t *)&local_118[44] = 0;
    *(uint64_u *)&local_118[48] = 0x461c4000;
    *(v256_u *)&local_118[82] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_118[114] = 1;
    *(uint64_u *)&local_118[128] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[136] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[144] = 0x3f0000003f000000;
    *(uint64_u *)&local_118[152] = 0x3f0000003f000000;
    *(uint8_t *)&local_118[160] = 0;
    *(uint64_u *)&local_118[176] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[184] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[192] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[200] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[208] = 0;
    *(uint64_u *)&local_118[224] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_118[232] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_118[240] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_118[248] = 0x7f7fffff7f7fffff;
    *(uint128_t *)&local_118[80] = *(uint128_t *)a4;
    v2 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint128_t *)&local_118[96] = *(uint128_t *)v1;
    *(uint8_t *)&local_118[112] = 1;
    *(uint64_u *)&local_118[8] = a2;
    *(uint64_u *)&local_118[16] = a3;
    sub_141236280(v2, &local_11c, local_118);
    return ((uint64_t (*)(FD_ANYARGS))sub_145a8b920)(a1, local_11c, 1);
}
