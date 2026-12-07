#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ed00.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

void sub_145a9ed00(void)
{
    uint32_t v1;

    sub_140e12db0(g_149d27498, 0x34f22243, 0.0005f);
    v1 = *(uint32_u *)(g_149d27498 + ((uint64_t)*(uint8_t *)&g_149d274a4 << 2));
    sub_1453758b0(&g_149d27458, v1, 0);
    sub_1453758b0(&g_149d27468, v1, 0);
    sub_1453758b0(&g_149d27478, v1, 0);
    sub_1453758b0(&g_149d27488, v1, 0);
    ((void (*)(FD_ANYARGS))sub_145a9ed90)(136); return;
}

void sub_145a9ed90(void)
{
    sub_140e12db0(&g_1475963c8, 0x8be7509, 3.0f); return;
}
