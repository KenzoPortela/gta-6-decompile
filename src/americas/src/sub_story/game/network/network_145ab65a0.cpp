#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab65a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1424a5220.h"
#include "americas/src/sub_story/game/audio/audio_142a21380.h"
#include "americas/src/sub_story/game/audio/audio_142a213b0.h"
#include "americas/src/sub_story/game/audio/audio_142a213c0.h"
#include "americas/src/sub_story/game/audio/audio_142a214e0.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/audio/audio_142a21520.h"
#include "americas/src/sub_story/game/audio/audio_142a21530.h"
#include "americas/src/sub_story/game/audio/audio_142a21560.h"
#include "americas/src/sub_story/game/network/network_14599aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"
#include "americas/src/sub_story/game/stats/stats_145ec0060.h"

uint64_t sub_145ab65a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146977af8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146977af8)), ((uint64_t)(sub_145ec0060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a21380)), ((uint64_t)(sub_142a213b0)), ((uint64_t)(sub_142a213c0)));
        *(uint64_u *)&g_1469778ea = sub_14599afa0();
        *(uint64_u *)&g_14697798a = sub_145ab6630();
        *(uint64_u *)&g_146977a0e = sub_145ab6640();
        sub_141293be0(&g_14697786f, 0x22dfb6f8);
    }
    return (uint64_t)v1;
}

uint64_t sub_145ab6630(void)
{
    return sub_145ab66a0();
}

uint64_t sub_145ab6640(void)
{
    return sub_145ab6650();
}

uint64_t sub_145ab6650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146977720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146977720)), ((uint64_t)(sub_142a214e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145ab66a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469776b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469776b0)), ((uint64_t)(sub_142a21520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a21530)), ((uint64_t)(sub_142a21560)), ((uint64_t)(sub_1424a5220)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146977545, 0x3900f5cf, 96, sub_1424a5220);
        sub_141293be0(&g_14697756d, 0xffacbf44);
        sub_141293be0(&g_146977665, 0x20d8288e);
        sub_141293be0(&g_14697768d, 0x30a77f66);
    }
    return (uint64_t)v1;
}
