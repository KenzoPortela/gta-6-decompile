#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/audio/audio_1456a38a0.h"
#include "americas/src/sub_story/game/peds/peds_1456b24d0.h"
#include "americas/src/sub_story/game/peds/peds_1456b24f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c26ed0.h"

void sub_145c26d90(void)
{
    sub_1451d17a0(&g_147669050);
    *(v256_u *)&g_14766a810 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a830 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a850 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a870 = v256(0, 0, 0, 0);
    memset(&g_1476697f0, 0, 4120);
    *(uint32_u *)&g_14766a8e0 = 0;
    *(v256_u *)&g_14766a8a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a8c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a928 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a948 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14766a968 = 0;
    *(v256_u *)&g_14766a9b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766a9d0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14766a9f0 = 0;
    *(v256_u *)&g_14766aa38 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766aa58 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14766aa78 = 0;
    *(v256_u *)&g_14766aac0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766aae0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14766ab00 = 0;
    *(uint32_u *)&g_14766ab88 = 0;
    *(v256_u *)&g_14766ab68 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766ab48 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14766ac10 = 0;
    *(v256_u *)&g_14766abf0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766abd0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14766ac98 = 0;
    *(v256_u *)&g_14766ac78 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14766ac58 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14766acd0 = 0xff000000;
    sub_145c26ed0();
    *(v256_u *)&g_147669780 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14766acec = (uint32_t)sub_144ee1290() - 256;
    return;
}
