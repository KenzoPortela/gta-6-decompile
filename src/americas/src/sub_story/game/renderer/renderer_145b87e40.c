#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b87e40.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/script/script_141c9eaf0.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_145b87e40(void)
{
    sub_140e12db0(&g_149e8de90, 0x46db288d, -100.0f);
    sub_140e12db0(&g_149e8dea0, 0xa1ca82dd, 0.01f);
    sub_145271bd0(&g_149e8de18, 0xd9a8ee31);
    *(v256_t *)&g_149e8dec0 = *(v256_t *)&g_146181a20;
    *(uint64_u *)&g_149e8dee0 = 0x4170000042c80000;
    *(uint64_u *)((void *)&g_149e8dee0 + 8) = 0x42c8000041f00000;
    sub_145b87ec0();
    sub_145b87f60(); return;
}

void sub_145b87ec0(void)
{
    sub_145b87f30();
    sub_145271bd0(&g_149e8dd70, 0xed330ace);
    sub_140e12db0(&g_149e8dda8, 0x9a95705, 25.0f);
    sub_140e12db0(&g_149e8ddb8, 0xa5b4de54, 8500.0f);
    sub_140e12db0(&g_149e8ddc8, 0xa823f354, 2000.0f); return;
}

void sub_145b87f30(void)
{
    sub_145271bd0(&g_149e8ddd8, 0x54271b63);
    sub_1417ae840(&g_149e8de10, 0xb948cd79); return;
}

void sub_145b87f60(void)
{
    v256_t v1;

    sub_140e12db0(&g_149e8dc98, 0x334b34b5, 10.0f);
    sub_140e12db0(&g_149e8dca8, 0xcd519d35, 10.0f);
    sub_140e12db0(&g_149e8dcb8, 0x3c494f97, 3.0f);
    sub_140e12db0(&g_149e8dcc8, 0x5e78a793, 2.0f);
    sub_140e12db0(&g_149e8dcd8, 0xee19c8c2, 0.5f);
    sub_140e12db0(&g_149e8dd58, 0x4c518fd8, 100.0f);
    sub_140e12db0(&g_149e8dd28, 0xdbb3da6b, 30.0f);
    sub_140e12db0(&g_149e8dd48, 0x2bcedc9f, 30.0f);
    sub_140e12db0(&g_149e8dd38, 0xcbc6be4, 30.0f);
    v1 = *(v256_t *)&g_1461819e0;
    *(uint64_u *)&g_149e8dcf8 = 0;
    *(uint128_u *)&g_149e8dce8 = 0;
    *(v256_u *)&g_149e8dd00 = v1;
    *(uint64_u *)&g_149e8dd20 = 0;
    return;
}
