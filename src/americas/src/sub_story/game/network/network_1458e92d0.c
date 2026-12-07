#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e92d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/peds/peds_141653980.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/system/system_141d68640.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b7010.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1458e92d0(void)
{
    sub_1458e92f0();
    sub_1458e9300();
    *(uint8_t *)&g_149a62010 = 1;
    return;
}

void sub_1458e92f0(void)
{
    *(ptr_u *)&g_146f11560 = (void *)sub_1420b7010;
    return;
}

void sub_1458e9300(void)
{
    sub_140004b40(&g_149a61fa0);
    if (*(uint64_u *)&g_146cb4900 == -1) {
        *(uint64_u *)&g_149a62038 = sub_1419ecd00();
        *(uint8_t *)&g_149a62040 = 0;
        *(uint64_u *)&g_146cb4900 = sub_141ad0ef0(sub_1441ec190, 0, 0xa000, 0, 0xffffffff, 0xc2236321, 0);
    }
    sub_144d9dab0(&g_149a61fa0); return;
}
