#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aafc90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_1404ddd90.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_141b37ad0.h"
#include "americas/src/sub_story/game/network/network_1420a8cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a65c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a65d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a65e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/audio/audio_142cda710.h"
#include "americas/src/sub_story/game/network/network_14402bc70.h"
#include "americas/src/sub_story/game/audio/audio_145879760.h"
#include "americas/src/sub_story/game/streaming/streaming_145a16dc0.h"

uint64_t sub_145aafc90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146856290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146856290)), ((uint64_t)(class_1461a3e80__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a16dc0)), ((uint64_t)(sub_1422a65d0)), ((uint64_t)(sub_1422a65e0)));
        *(uint64_u *)&g_146856256 = sub_145aafd30();
        sub_141293be0(&g_146855e0d, 0x8f8e8f11);
        sub_141293be0(&g_146855e35, 0x41dd2eaf);
        sub_141293be0(&g_146855e5d, 0x41dd2eaf);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ad0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aafd30(void)
{
    return sub_145aafd40();
}

uint64_t sub_145aafd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c71a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c71a40)), ((uint64_t)(class_146598800__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420a8cc0)), ((uint64_t)(sub_14402bd30)), ((uint64_t)(sub_1422e1820)));
        *(uint64_u *)&g_146c718fb = sub_145aafdb0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458797d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aafdb0(void)
{
    return sub_145aafdc0();
}

uint64_t sub_145aafdc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c717f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c717f8)), ((uint64_t)(sub_14402be30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cda710)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
