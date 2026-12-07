#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9dcc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_141964df0.h"
#include "americas/src/sub_story/game/system/system_141abf4f0.h"
#include "americas/src/sub_story/game/peds/peds_144c236f0.h"
#include "americas/src/sub_story/game/system/system_144c6c270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145829080.h"

void sub_144c9dcc0(void)
{
    sub_144c9dd90(&g_14ab41fd8);
    sub_1406b9940(&g_14ab4230c);
    sub_144c9dd90(&g_14ab41ff8);
    sub_1406b9940(&g_14ab42494);
    sub_144c9dd90(&g_14ab42018);
    sub_1406b9940(&g_14ab4261c);
    sub_144c9dd90(&g_14ab42038);
    sub_1406b9940(&g_14ab427a4);
    sub_144c9dd90(&g_14ab42058);
    sub_1406b9940(&g_14ab4292c);
    sub_144c9dd90(&g_14ab42078);
    sub_1406b9940(&g_14ab42ab4);
    sub_144c9dd90(&g_14ab42098);
    sub_1406b9940(&g_14ab42c3c);
    sub_144c9dd90(&g_14ab420b8);
    sub_1406b9940(&g_14ab42dc4); return;
}

void sub_144c9dd90(struct s_144c9dd90_0 *a1)
{
    struct s_14186ab20_0 *v1;
    struct s_14186ab20_0 *v2, *v3;
    struct s_144ea5b80_0 *v4;

    v1 = (struct s_14186ab20_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14186ab20_0 *)sub_14186ab20(v1);
    do {
        v3 = (struct s_14186ab20_0 *)sub_144c6d3c0(v2);
        sub_1458292e0(a1, v2);
        v4 = (struct s_144ea5b80_0 *)a1->f0x10_64;
        if (v4 == NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
        } else {
            sub_144ea5b80(v4, v2);
        }
        v2 = v3;
    } while (v2 != NULL);
    return;
}
