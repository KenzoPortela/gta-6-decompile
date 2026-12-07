#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecc140.h"
#include "americas/src/sub_story/game/camera/camera_1400f6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140b06dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/network/network_141642a80.h"

void sub_145ecc140(void)
{
    *(uint64_u *)&g_14a4a82d0 = 500;
    *(uint64_u *)&g_14a4a8aa8 = 500;
    *(uint64_u *)&g_14a4a9280 = 500;
    *(uint64_u *)&g_14a4a9a58 = 500;
    *(uint64_u *)&g_14a4aa230 = 500;
    *(uint64_u *)&g_14a4aaa08 = 500;
    *(uint64_u *)&g_14a4ab1e0 = 500;
    *(uint64_u *)&g_14a4ab9b8 = 500;
    *(uint64_u *)&g_14a4ac190 = 500;
    *(v256_u *)&g_14a4aca28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4ac968 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4ac988 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4ac9a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4ac9c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4ac9e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4aca08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4aca3c = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a4aca68 = 127;
    *(uint64_u *)&g_14a4aca60 = 0xffffffff00000000;
    *(uint32_u *)&g_14a4aca70 = 0;
    *(uint32_u *)&g_14a4aca7c = 1000;
    *(uint32_u *)&g_14a4ac968 = 0;
    *(uint32_u *)&g_14a4ac96c = 0;
    *(uint32_u *)&g_14a4ac970 = 0;
    *(uint32_u *)&g_14a4ac974 = 0;
    *(uint32_u *)&g_14a4ac978 = 0;
    *(uint32_u *)&g_14a4ac97c = 0;
    *(uint32_u *)&g_14a4ac980 = 0;
    *(uint32_u *)&g_14a4ac984 = 0;
    *(uint32_u *)&g_14a4ac988 = 0;
    *(uint32_u *)&g_14a4ac98c = 0;
    *(uint32_u *)&g_14a4ac990 = 0;
    *(uint32_u *)&g_14a4ac994 = 0;
    *(uint32_u *)&g_14a4ac998 = 0;
    *(uint32_u *)&g_14a4ac99c = 0;
    *(uint32_u *)&g_14a4ac9a0 = 0;
    *(uint32_u *)&g_14a4ac9a4 = 0;
    *(uint32_u *)&g_14a4ac9a8 = 0;
    *(uint32_u *)&g_14a4ac9ac = 0;
    *(uint32_u *)&g_14a4ac9b0 = 0;
    *(uint32_u *)&g_14a4ac9b4 = 0;
    *(uint32_u *)&g_14a4ac9b8 = 0;
    *(uint32_u *)&g_14a4ac9bc = 0;
    *(uint32_u *)&g_14a4ac9c0 = 0;
    *(uint32_u *)&g_14a4ac9c4 = 0;
    *(uint32_u *)&g_14a4ac9c8 = 0;
    *(uint32_u *)&g_14a4ac9cc = 0;
    *(uint32_u *)&g_14a4ac9d0 = 0;
    *(uint32_u *)&g_14a4ac9d4 = 0;
    *(uint32_u *)&g_14a4ac9d8 = 0;
    *(uint32_u *)&g_14a4ac9dc = 0;
    *(uint32_u *)&g_14a4ac9e0 = 0;
    *(uint32_u *)&g_14a4ac9e4 = 0;
    *(uint32_u *)&g_14a4ac9e8 = 0;
    *(uint32_u *)&g_14a4ac9ec = 0;
    *(uint32_u *)&g_14a4ac9f0 = 0;
    *(uint32_u *)&g_14a4ac9f4 = 0;
    *(uint32_u *)&g_14a4ac9f8 = 0;
    *(uint32_u *)&g_14a4ac9fc = 0;
    *(uint32_u *)&g_14a4aca00 = 0;
    *(uint32_u *)&g_14a4aca04 = 0;
    *(uint32_u *)&g_14a4aca08 = 0;
    *(uint32_u *)&g_14a4aca0c = 0;
    *(uint32_u *)&g_14a4aca10 = 0;
    *(uint32_u *)&g_14a4aca14 = 0;
    *(uint32_u *)&g_14a4aca18 = 0;
    *(uint32_u *)&g_14a4aca1c = 0;
    *(uint32_u *)&g_14a4aca20 = 0;
    *(uint32_u *)&g_14a4aca24 = 0;
    *(uint32_u *)&g_14a4aca28 = 0;
    *(uint32_u *)&g_14a4aca2c = 0;
    *(uint32_u *)&g_14a4aca30 = 0;
    *(uint32_u *)&g_14a4aca34 = 0;
    *(uint32_u *)&g_14a4aca38 = 0;
    *(uint32_u *)&g_14a4aca3c = 0;
    *(uint32_u *)&g_14a4aca40 = 0;
    *(uint32_u *)&g_14a4aca44 = 0;
    *(uint32_u *)&g_14a4aca48 = 0;
    *(uint32_u *)&g_14a4aca4c = 0;
    *(uint32_u *)&g_14a4aca50 = 0;
    *(uint32_u *)&g_14a4aca54 = 0;
    (void)(atomic_xchg32((uint64_t)&g_14a4aca58, 0));
    return;
}
