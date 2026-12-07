#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a09750.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/stats/stats_140da0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1413a1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1d30.h"
#include "americas/src/sub_story/game/network/network_1416e09b0.h"
#include "americas/src/sub_story/game/network/network_1416e0b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/audio/audio_14481b410.h"
#include "americas/src/sub_story/game/physics/physics_14481dbe0.h"
#include "americas/src/sub_story/game/task/ai_14481f100.h"
#include "americas/src/sub_story/game/physics/physics_1448207e0.h"
#include "americas/src/sub_story/game/task/ai_144821e20.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14587a120.h"
#include "americas/src/sub_story/game/network/network_14587a180.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7d00.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14594f0a0.h"
#include "americas/src/sub_story/game/audio/audio_1459bf2a0.h"
#include "americas/src/sub_story/game/camera/camera_145a09b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb7e0.h"
#include "americas/src/sub_story/game/physics/physics_145e71b00.h"
#include "americas/src/sub_story/game/physics/physics_145e71b10.h"
#include "americas/src/sub_story/game/physics/physics_145e71b80.h"
#include "americas/src/sub_story/game/physics/physics_145e71be0.h"
#include "americas/src/sub_story/game/physics/physics_145e71c40.h"

struct s_145a09b50_0 *sub_145a09750(void)
{
    uint64_t v1;

    atexit(sub_140004380);
    *(uint64_u *)&g_149e4fa98 = 0;
    *(uint8_t *)&g_149e4faa0 = 0;
    *(uint8_t *)&g_149e4faa8 = 0;
    atexit(sub_144818120);
    sub_145a09b80(&g_149e4fab0, 3, sub_144818140, sub_1413a1cd0);
    sub_145a09b80(&g_149e4fae8, 5, sub_144818190, sub_144818200);
    sub_145a09b80(&g_149e4fb20, 2, sub_144818220, sub_144818270);
    sub_145a09b80(&g_149e4fb58, 4, sub_144818290, sub_144818310);
    sub_145a09b80(&g_149e4fb90, 1, sub_144818330, sub_1413a1d30);
    *(uint64_u *)&g_149e4fbc8 = 0;
    *(uint8_t *)&g_149e4fbd0 = 0;
    *(uint8_t *)&g_149e4fbd8 = 0;
    atexit(sub_144818360);
    sub_145a09b50(&g_149e4fbe0, 1, sub_144818380, sub_140da01d0, sub_1448183b0);
    sub_145a09b50(&g_149e4fc20, 2, sub_144818420, sub_144818450, sub_144818470);
    sub_145a09b50(&g_149e4fc60, 6, sub_1448184e0, sub_144818510, sub_144818520);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149e4fcb8 = 0;
    *(uint64_u *)&g_149e4fca8 = 0;
    *(ptr_u *)&g_149e4fcc0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4fcd8 = (void *)sub_14587a190;
    *(ptr_u *)&g_149e4fce8 = (void *)sub_14587a120;
    *(ptr_u *)&g_149e4fcb0 = (void *)sub_140004380;
    *(ptr_u *)&g_149e4fcc8 = (void *)sub_145e71b00;
    *(ptr_u *)&g_149e4fcf8 = (void *)sub_1458d7d90;
    *(ptr_u *)&g_149e4fd08 = (void *)sub_145e71b10;
    *(ptr_u *)&g_149e4fce0 = (void *)&g_149e4fcc8;
    *(ptr_u *)&g_149e4fd18 = (void *)sub_145acb860;
    *(ptr_u *)&g_149e4fd28 = (void *)sub_145acb7e0;
    *(uint64_u *)&g_149e4fcd0 = v1;
    *(ptr_u *)&g_149e4fd00 = (void *)&g_149e4fce8;
    *(ptr_u *)&g_149e4fd48 = (void *)sub_145e71be0;
    *(ptr_u *)&g_149e4fd38 = (void *)sub_145e71b80;
    *(ptr_u *)&g_149e4fcf0 = (void *)&g_149e4fcd8;
    *(ptr_u *)&g_149e4fd20 = (void *)&g_149e4fd08;
    *(ptr_u *)&g_149e4fd58 = (void *)sub_145e71c40;
    *(ptr_u *)&g_149e4fd10 = (void *)&g_149e4fcf8;
    *(ptr_u *)&g_149e4fd40 = (void *)&g_149e4fd28;
    *(ptr_u *)&g_149e4fd30 = (void *)&g_149e4fd18;
    *(ptr_u *)&g_149e4fd60 = (void *)&g_149e4fd48;
    *(ptr_u *)&g_149e4fd50 = (void *)&g_149e4fd38;
    sub_145a09b50(&g_149e4fd68, 4, sub_144818590, sub_1448185c0, sub_1448185d0);
    sub_145a09b50(&g_149e4fda8, 5, sub_144818640, sub_140da0220, sub_144818670);
    sub_145a09b50(&g_149e4fde8, 3, sub_1448186e0, sub_144818710, sub_144818730);
    *(uint64_u *)&g_149e4fe30 = 0;
    *(ptr_u *)&g_149e4fe38 = (void *)sub_140004380;
    *(uint64_u *)&g_149e4fe70 = 0;
    *(uint8_t *)&g_149e4fe78 = 0;
    *(uint8_t *)&g_149e4fe80 = 0;
    *(ptr_u *)&g_149e4fe50 = (void *)sub_1459bf2a0;
    *(ptr_u *)&g_149e4fe40 = (void *)sub_1459bf320;
    *(ptr_u *)&g_149e4fe60 = (void *)sub_1458d7d00;
    *(ptr_u *)&g_149e4fe48 = (void *)&g_149e4fd58;
    *(ptr_u *)&g_149e4fe58 = (void *)&g_149e4fe40;
    *(ptr_u *)&g_149e4fe68 = (void *)&g_149e4fe50;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e4fe60;
    atexit(sub_1448187a0);
    sub_145a09b50(&g_149e4fe88, 1, sub_1448187c0, sub_1416e0b40, sub_1448187f0);
    return (struct s_145a09b50_0 *)sub_145a09b50(&g_149e4fec8, 2, sub_144818870, sub_1416e0b30, sub_1448188a0);
}
