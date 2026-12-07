#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab3f40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/peds/peds_14432c170.h"
#include "americas/src/sub_story/game/text/text_14432c1b0.h"
#include "americas/src/sub_story/game/text/text_14432cf40.h"
#include "americas/src/sub_story/game/text/text_14432d250.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_145f098e0.h"

uint64_t sub_145ab3f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbd858));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbd858)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14432c170)), ((uint64_t)(sub_145f098e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cbd7df = sub_145ab3fb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ab3fb0(void)
{
    return sub_145ab3fc0();
}

uint64_t sub_145ab3fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbd770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbd770)), ((uint64_t)(sub_14432d130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14432d140)), ((uint64_t)(sub_14432d170)), ((uint64_t)(sub_14432d180)));
        *(uint64_u *)&g_146cbd52c = sub_140435740();
        *(uint64_u *)&g_146cbd588 = sub_140435740();
        *(uint64_u *)&g_146cbd5e4 = sub_140435740();
        *(uint64_u *)&g_146cbd640 = sub_140435740();
        *(uint64_u *)&g_146cbd69c = sub_145ab4070();
        *(uint64_u *)&g_146cbd6f8 = sub_145ab4080();
        sub_141293be0(&g_146cbd3f9, 0x1899008);
    }
    return (uint64_t)v1;
}

uint64_t sub_145ab4070(void)
{
    return sub_145ab4090();
}

uint64_t sub_145ab4080(void)
{
    return sub_145ab40e0();
}

uint64_t sub_145ab4090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbcf60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbcf60)), ((uint64_t)(sub_14432d250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145ab40e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbd368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbd368)), ((uint64_t)(sub_14432d1c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14432d1d0)), ((uint64_t)(sub_14432d200)), ((uint64_t)(sub_14432d210)));
        *(uint64_u *)&g_146cbd0c5 = sub_140435740();
        *(uint64_u *)&g_146cbd121 = sub_140435740();
        *(uint64_u *)&g_146cbd17d = sub_140435740();
        *(uint64_u *)&g_146cbd1d9 = sub_140435740();
        *(uint64_u *)&g_146cbd235 = sub_140435740();
        *(uint64_u *)&g_146cbd291 = sub_140435740();
        *(uint64_u *)&g_146cbd2ed = sub_1410c5060();
    }
    return (uint64_t)v1;
}
