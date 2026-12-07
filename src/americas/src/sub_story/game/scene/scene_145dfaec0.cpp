#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dfaec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_1442ff8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d760.h"

uint64_t sub_145dfaec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc3b28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc3b28)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442ff8b0)), ((uint64_t)(sub_145a8d760)), ((uint64_t)(sub_1457980f0)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146cc38f9, 0x99eafd9e, 96, sub_1457980f0);
        sub_141293be0(&g_146cc3921, 0x1b16b4cb);
        sub_141293be0(&g_146cc3949, 0x355ba2f9);
        sub_141293be0(&g_146cc3971, 0xf3a8b9a0);
        sub_141293be0(&g_146cc3999, 0x45c217d2);
        sub_141293be0(&g_146cc39c1, 0xb80763b7);
        sub_141293be0(&g_146cc39e9, 0x55d2afa7);
        sub_141293be0(&g_146cc3a11, 0x6dc94409);
        sub_141293be0(&g_146cc3a39, 0x7f48fa4b);
        sub_141293be0(&g_146cc3a61, 0xe632359e);
        sub_141293be0(&g_146cc3a89, 0x6741b5e1);
        sub_141293be0(&g_146cc3ab1, 0xd3d1ca68);
        sub_141293be0(&g_146cc3ad9, 0xead44cfd);
        sub_141293be0(&g_146cc3b01, 0xe68913fa);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}
