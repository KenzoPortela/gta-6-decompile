#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1320.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_1406e1320(struct s_1406e1320_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_1406e1420(a1->f0x62e_16);
    sub_144ddb0c0(a1->f0x62c_16);
    sub_144ddb0c0(a1->f0x62a_16);
    sub_144ddb0c0(a1->f0x628_16);
    a1->f0x524_32 = 0;
    v1 = a1->f0x528_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x520_32 = 0;
    a1->f0x528_64 = 0;
    a1->f0x484_32 = 0;
    v2 = a1->f0x488_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x480_32 = 0;
    a1->f0x488_64 = 0;
    a1->f0x3e4_32 = 0;
    v3 = a1->f0x3e8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x3e0_32 = 0;
    a1->f0x3e8_64 = 0;
    a1->f0x344_32 = 0;
    v4 = a1->f0x348_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x340_32 = 0;
    a1->f0x348_64 = 0;
    return;
}
