#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145873bc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b764c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1455df754.h"
#include "americas/src/sub_story/game/network/network_1455dfaf4.h"

void sub_145873bc0(struct s_145873bc0_0 *a1)
{
    sub_140004b40(&g_1479f76f8);
    sub_145873c10(a1);
    if (a1->f0xc0_64 != 0) {
        sub_1455df754();
        a1->f0xc0_64 = 0;
    }
    sub_144d9dab0(&g_1479f76f8); return;
}

void sub_145873c10(struct s_145873c10_0 *a1)
{
    sub_140004b40(&g_1479f76f8);
    if (a1->f0xc8_64 != 0) {
        sub_1455dfaf4();
        a1->f0xc8_64 = 0;
    }
    sub_144d9dab0(&g_1479f76f8); return;
}
