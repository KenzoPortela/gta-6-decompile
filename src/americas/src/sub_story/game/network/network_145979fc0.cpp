#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145979fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/stats/stats_141aac5e0.h"
#include "americas/src/sub_story/game/animation/animation_142646dd0.h"
#include "americas/src/sub_story/game/network/network_144986670.h"
#include "americas/src/sub_story/game/animation/animation_144986680.h"
#include "americas/src/sub_story/game/animation/animation_1449866b0.h"
#include "americas/src/sub_story/game/network/network_1449866c0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/animation/animation_1458186a0.h"
#include "americas/src/sub_story/game/audio/audio_14597a1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f0f0.h"

uint64_t sub_145979fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc42b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc42b0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b1f0f0)), ((uint64_t)(sub_142646dd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d8863 = sub_14597a030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597a030(void)
{
    return sub_14597a040();
}

uint64_t sub_14597a040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc04e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc04e0)), ((uint64_t)(sub_144986670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144986680)), ((uint64_t)(sub_1449866b0)), ((uint64_t)(sub_1449866c0)));
        *(uint64_u *)&g_146dbfbd9 = sub_14597a1b0();
        *(uint64_u *)&g_146dbfc35 = sub_14597a1b0();
        *(uint64_u *)&g_146dbfc91 = sub_14597a1b0();
        *(uint64_u *)&g_146dc00e9 = sub_141aac5e0();
        *(uint64_u *)&g_146dc0185 = sub_141aac5e0();
        *(uint64_u *)&g_146dc0221 = sub_141aac5e0();
        *(uint64_u *)&g_146dc02bd = sub_141aac5e0();
        *(uint64_u *)&g_146dc0359 = sub_141aac5e0();
        sub_141293be0(&g_146dbfa25, 0x59d2acff);
        sub_141293be0(&g_146dbfa4d, 0x8371de65);
        sub_141293be0(&g_146dbfa75, 0xca725f91);
        sub_141293be0(&g_146dbfa9d, 0x84efb56d);
        sub_141293be0(&g_146dbfac5, 0x258b11bf);
        sub_141293be0(&g_146dbfaed, 0x7650fcdd);
        sub_141293be0(&g_146dbfb15, 0x61396a6);
        sub_141293be0(&g_146dbfb3d, 0x27ace9ba);
        sub_141293be0(&g_146dc007d, 0x1734ad9e);
        sub_141293be0(&g_146dc00a5, 0x2e38393f);
    }
    return (uint64_t)v1;
}
