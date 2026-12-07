#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fa8fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

void sub_141fa8fe0(void)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    v256_t v5, v6;

    *(uint64_u *)&g_147895adc = 0;
    memset(g_147895af8, 0, 1024);
    v1 = 0;
    do {
        *(uint64_u *)(g_147895ef8 + v1) = 0x1ffff0001ffff;
        sub_1451e87f0((void *)&g_147895f00 + v1);
        *(uint8_t *)(g_147895f29 + v1) = 0;
        *(uint128_u *)(g_147895f18 + v1) = 0;
        v1 = v1 + 56;
    } while (v1 != 0x3800);
    *(uint32_u *)&g_147895ad8 = 256;
    *(ptr_u *)&g_147895ae8 = (void *)g_147895af8;
    *(ptr_u *)&g_147895af0 = (void *)g_147895ef8;
    v2 = u128(0x300000002, 0x100000000);
    v3 = u128(0x700000006, 0x500000004);
    v4 = 0;
    do {
        v5 = concat256_128(v3, v2);
        *(v256_u *)(g_147895af8 + (v4 << 2)) = v5;
        v6 = v_add32x8(v5, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 8;
    } while (v4 != 256);
    *(uint32_u *)&g_147895adc = 0;
    (void)(atomic_xchg32((uint64_t)&g_147895ae0, 0));
    return;
}
