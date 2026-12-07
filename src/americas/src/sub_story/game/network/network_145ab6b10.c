#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab6b10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/audio/audio_1433a7950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_145ab6b10(void)
{
    sub_145ab6b30(2);
    return 1;
}

void sub_145ab6b30(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 2), 0)) {
        *(ptr_u *)&g_1498d4650 = (void *)sub_140004380;
        sub_141b37510(66, &g_148fdf540, 3);
        sub_141b37510(46, &g_148fdf540, 3);
        sub_141b37510(17, &g_148fdf540, 3);
        sub_141b37510(52, &g_148fdf540, 3);
        sub_141b37510(55, &g_148fdf540, 3);
        sub_141b37510(19, &g_148fdf540, 2);
        sub_145ab6c60();
        sub_145ab6c20();
        sub_145ab6be0(); return;
    }
    return;
}

int32_t sub_145ab6be0(void)
{
    sub_141b37510(461, &g_1478a96c8, 1);
    return sub_141b37510(460, &g_1478a96c8, 1);
}

void sub_145ab6c20(void)
{
    sub_141b37510(459, &g_1478a9778, 1);
    sub_141b37510(496, &g_1478a9778, 2); return;
}

void sub_145ab6c60(void)
{
    sub_141b37510(312, &g_14875b590, 1);
    sub_141b37510(313, &g_14875b598, 2);
    sub_141b37510(315, &g_14875b598, 2);
    sub_145ab6cc0(); return;
}

void sub_145ab6cc0(void)
{
    uint64_t v1;

    if (*(uint64_u *)&g_149dc62c8 == 0) {
        v1 = sub_144f97130(112);
        if (v1 != 0) {
            *(v256_u *)(v1 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
        }
        *(uint64_u *)&g_149dc62c8 = v1;
    }
    return;
}
