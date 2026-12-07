#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf71b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1960.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a780.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a810.h"
#include "americas/src/sub_story/game/renderer/renderer_14597e050.h"
#include "americas/src/sub_story/game/stats/stats_1459c45f0.h"
#include "americas/src/sub_story/game/system/system_145b31920.h"
#include "americas/src/sub_story/game/camera/camera_145eef300.h"

uint64_t sub_145bf71b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146baa0d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146baa0d8)), ((uint64_t)(sub_145eef300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_14376a780)));
        *(uint64_u *)&g_146baa05b = sub_145bf7210();
    }
    return (uint64_t)v1;
}

uint64_t sub_145bf7210(void)
{
    return sub_145bf7220();
}

uint64_t sub_145bf7220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ba9e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ba9e98)), ((uint64_t)(sub_14376a7d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14376a7e0)), ((uint64_t)(sub_1410a1960)), ((uint64_t)(sub_14376a810)));
        *(uint64_u *)&g_146ba996b = sub_1459c4730();
        *(uint64_u *)&g_146ba9e5e = sub_14597e3e0();
        sub_141293be0(&g_146ba8fb3, 0x3adb3357);
        sub_141293be0(&g_146ba8fdb, 0x838db51e);
        sub_141293be0(&g_146ba9003, 0xf91b440);
        sub_141293be0(&g_146ba90f3, 0xa0c37cc0);
        sub_141293be0(&g_146ba911b, 0xa0c37cc0);
        sub_141293be0(&g_146ba91e3, 0xc63f4b73);
        sub_141293be0(&g_146ba925b, 0x427ae27);
        sub_141293be0(&g_146ba9283, 0xf75380f0);
        sub_141293be0(&g_146ba92ab, 0xf75380f0);
        sub_141293be0(&g_146ba92d3, 0xe4df46d5);
        sub_141293be0(&g_146ba92fb, 0xa122f760);
        sub_141293be0(&g_146ba9323, 0xa122f760);
        sub_141293be0(&g_146ba93eb, 0xe884f9b9);
        sub_141293be0(&g_146ba9413, 0xa122f760);
        sub_141293be0(&g_146ba943b, 0xa122f760);
        sub_141293be0(&g_146ba9463, 0xa122f760);
        sub_141293be0(&g_146ba948b, 0xe4df46d5);
        sub_141293be0(&g_146ba94b3, 0xd573450b);
        sub_141293be0(&g_146ba94db, 0x802c604d);
        sub_141293be0(&g_146ba9503, 0x5595784f);
        sub_141293be0(&g_146ba967a, 0xa54bbb71);
        sub_141293be0(&g_146ba96a2, 0x4a7f0e41);
        sub_141293be0(&g_146ba9738, 0xa122f760);
        sub_141293be0(&g_146ba9788, 0xa122f760);
        sub_141293be0(&g_146ba9800, 0x6f0783f5);
        sub_141293be0(&g_146ba9828, 0xe4df46d5);
        sub_141293be0(&g_146ba9850, 0xa122f760);
        sub_141293be0(&g_146ba9878, 0xe20f9b90);
        sub_141293be0(&g_146ba98a0, 0x4591d546);
        sub_141293be0(&g_146ba98c8, 0xa122f760);
        sub_141293be0(&g_146ba98f0, 0xa122f760);
        sub_141293be0(&g_146ba9c30, 0x3f039cba);
    }
    return (uint64_t)v1;
}
