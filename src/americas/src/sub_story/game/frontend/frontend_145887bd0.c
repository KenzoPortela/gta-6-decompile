#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145887bd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_140435d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/stats/stats_1404e57f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/camera/camera_140a57930.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/text/text_1412aeda0.h"
#include "americas/src/sub_story/game/vfx/vfx_141505be0.h"
#include "americas/src/sub_story/game/vfx/ScreenTrail.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8d90.h"
#include "americas/src/sub_story/game/stats/stats_141fb2e70.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fa520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145830180.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145ab5c90.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd48f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4a00.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4f60.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd50b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5270.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5430.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5560.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5900.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5990.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5cf0.h"

uint64_t sub_145887bd0(void)
{
    uint8_t local_268[40];
    uint8_t local_240[40];
    uint8_t local_218[40];
    uint8_t local_1f0[40];
    uint8_t local_1c8[40];
    uint8_t local_1a0[40];
    uint8_t local_178[40];
    uint8_t local_150[40];
    uint8_t local_128[40];
    uint8_t local_100[40];
    uint8_t local_d8[40];
    uint8_t local_b0[40];
    uint8_t local_88[40];
    uint8_t local_60[40];
    uint8_t local_38[40];

    sub_140004b40(&g_147659a58);
    sub_1412aeda0(local_268, sub_145cd5560, &g_1492c7430);
    sub_1412aeda0(local_240, sub_145cd4a00, *(uint64_u *)&g_147b943c8);
    sub_1412aeda0(local_218, sub_145cd5270, &g_1487674f0);
    sub_1412aeda0(local_1f0, sub_145cd48f0, &g_14765a550);
    sub_1412aeda0(local_1c8, sub_145cd50b0, &g_147659ca0);
    sub_1412aeda0(local_1a0, sub_145830180, &g_147b94518);
    ((struct s_141b92100_0 * (*)(FD_ANYARGS))sub_141b92100)(local_178, sub_145cd4f60, 24);
    sub_1412aeda0(local_150, sub_145955790, *(uint64_u *)&g_149aae578);
    sub_1412aeda0(local_128, sub_145cd5cf0, &g_14765a048);
    sub_1412aeda0(local_100, sub_145cd5990, &g_14ab46590);
    sub_1412aeda0(local_d8, sub_1457bcdd0, *(uint64_u *)&g_14ab730b8);
    sub_1412aeda0(local_b0, sub_145ab5c90, &g_147b94390);
    sub_1412aeda0(local_88, sub_145cd5430, &g_147b95900);
    sub_1412aeda0(local_60, sub_145cd5900, &g_147b97a60);
    sub_1412aeda0(local_38, sub_141bd8d90, &g_149588660);
    ((void (*)(FD_ANYARGS))sub_145887d90)(local_268, 144, 96);
    return sub_144d9dab0(&g_147659a58);
}

void sub_145887d90(struct s_1452db2e0_0 *a1)
{
    sub_141b92120();
    if (a1 == NULL) {
        return;
    }
    sub_1452db2e0(a1, 0);
    sub_1452db2e0((void *)a1 + 40, 0);
    sub_1452db2e0((void *)a1 + 80, 0);
    sub_1452db2e0((void *)a1 + 120, 0);
    sub_1452db2e0((void *)a1 + 160, 0);
    sub_1452db2e0((void *)a1 + 200, 0);
    sub_1452db2e0((void *)a1 + 240, 0);
    sub_1452db2e0((void *)a1 + 280, 0);
    sub_1452db2e0((void *)a1 + 320, 0);
    sub_1452db2e0((void *)a1 + 360, 0);
    sub_1452db2e0((void *)a1 + 400, 0);
    sub_1452db2e0((void *)a1 + 440, 0);
    sub_1452db2e0((void *)a1 + 480, 0);
    sub_1452db2e0((void *)a1 + 520, 0);
    sub_1452db2e0((void *)a1 + 560, 0); return;
}
