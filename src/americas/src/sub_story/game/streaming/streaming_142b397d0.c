#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b397d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/script/script_142ac4fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b397d0(void *a1)
{
    struct s_142b397d0_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142b39800(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142b39800(struct s_142b39810_0 *a1)
{
    sub_142b39810(a1); return;
}

void sub_142b39810(struct s_142b39810_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_142ac5200((void *)a1 + 160);
    v1 = a1->f0xa8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    sub_1410c2ea0((void *)a1 + 144);
    v2 = a1->f0x98_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x98_64 = 0;
    a1->f0x90_32 = 0;
    sub_142ac5060((void *)a1 + 192);
    v3 = a1->f0xc8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xc8_64 = 0;
    a1->f0xc0_32 = 0;
    sub_142ac5130((void *)a1 + 176);
    v4 = a1->f0xb8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0xb8_64 = 0;
    a1->f0xb0_32 = 0;
    return;
}
