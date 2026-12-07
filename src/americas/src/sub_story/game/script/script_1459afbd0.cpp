#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459afbd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141655bb0.h"
#include "americas/src/sub_story/game/script/script_1418ab9b0.h"
#include "americas/src/sub_story/game/system/system_141f7a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14205c0c0.h"
#include "americas/src/sub_story/game/audio/audio_14205c0e0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_142222700.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a01d0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/audio/audio_142e56910.h"
#include "americas/src/sub_story/game/audio/audio_142e56fd0.h"
#include "americas/src/sub_story/game/audio/audio_142e56fe0.h"
#include "americas/src/sub_story/game/audio/audio_142e56ff0.h"
#include "americas/src/sub_story/game/audio/audio_142e57000.h"
#include "americas/src/sub_story/game/audio/audio_142e57030.h"
#include "americas/src/sub_story/game/audio/audio_142e57040.h"
#include "americas/src/sub_story/game/audio/audio_142e57050.h"
#include "americas/src/sub_story/game/audio/audio_142e57060.h"
#include "americas/src/sub_story/game/audio/audio_142e57070.h"
#include "americas/src/sub_story/game/peds/peds_1438072f0.h"
#include "americas/src/sub_story/game/scene/scene_14576ef90.h"
#include "americas/src/sub_story/game/network/network_145b77570.h"
#include "americas/src/sub_story/game/streaming/streaming_145d964b0.h"
#include "americas/src/sub_story/game/scene/scene_145eccd80.h"
#include "americas/src/sub_story/game/peds/peds_145ef4650.h"

uint64_t sub_1459afbd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bceb60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bceb60)), ((uint64_t)(sub_145eccd80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_142e56910)));
        *(uint64_u *)&g_146a42f87 = sub_1459afc50();
        *(uint64_u *)&g_146a43023 = sub_1459afc60();
        *(uint64_u *)&g_146a430e7 = sub_1459afc70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459afc50(void)
{
    return sub_1459affd0();
}

uint64_t sub_1459afc60(void)
{
    return sub_1459afc80();
}

uint64_t sub_1459afc70(void)
{
    return sub_1459afcd0();
}

uint64_t sub_1459afc80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcac28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcac28)), ((uint64_t)(sub_1438075f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f8d0)), ((uint64_t)(sub_145ef4650)), ((uint64_t)(sub_14256cb60)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459afcd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a42f30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a42f30)), ((uint64_t)(sub_142e56f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd5c0)), ((uint64_t)(sub_1423fd5f0)), ((uint64_t)(sub_142e56f30)));
        *(uint64_u *)&g_146a42ead = sub_1459afd30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459afd30(void)
{
    return sub_1459afd40();
}

uint64_t sub_1459afd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a42cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a42cf8)), ((uint64_t)(sub_142e56fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a01d0)), ((uint64_t)(sub_141f7a5e0)), ((uint64_t)(sub_142e56fc0)));
        *(uint64_u *)&g_146a42bc3 = sub_1459afdc0();
        *(uint64_u *)&g_146a42c1f = sub_1459afdd0();
        *(uint64_u *)&g_146a42cbb = sub_1459afde0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459afdc0(void)
{
    return sub_1459afdf0();
}

uint64_t sub_1459afdd0(void)
{
    return sub_1459afe40();
}

uint64_t sub_1459afde0(void)
{
    return sub_1459afe90();
}

uint64_t sub_1459afdf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a428b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a428b8)), ((uint64_t)(sub_142e57050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b77570)), ((uint64_t)(sub_142e57060)), ((uint64_t)(sub_142e57070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459afe40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a42990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a42990)), ((uint64_t)(sub_142e57040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459afe90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a42b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a42b70)), ((uint64_t)(sub_142e56fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141655bb0)), ((uint64_t)(sub_142e56fe0)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_146a42a9f = sub_1459aff00();
        *(uint64_u *)&g_146a42afb = sub_14576ef90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aff00(void)
{
    return sub_1459aff10();
}

uint64_t sub_1459aff10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a42a50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a42a50)), ((uint64_t)(sub_142e56ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e57000)), ((uint64_t)(sub_142e57030)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a42a14 = sub_1459aff70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aff70(void)
{
    return sub_1459aff80();
}

uint64_t sub_1459aff80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bca598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bca598)), ((uint64_t)(sub_1438077c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438077d0)), ((uint64_t)(sub_14205c0e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459affd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bcaaf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bcaaf8)), ((uint64_t)(sub_143807600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143807610)), ((uint64_t)(sub_1418ab9b0)), ((uint64_t)(sub_143807640)));
        *(uint64_u *)&g_146bca985 = sub_1459b0050();
        *(uint64_u *)&g_146bca9e1 = sub_1459b0050();
        *(uint64_u *)&g_146bcaa7d = sub_1459b0060();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0050(void)
{
    return sub_1459b0070();
}

uint64_t sub_1459b0060(void)
{
    return sub_1459b00e0();
}

uint64_t sub_1459b0070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bca708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bca708)), ((uint64_t)(sub_143807780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143807790)), ((uint64_t)(sub_145d964b0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146bca68c = sub_1459aff70();
        sub_141293be0(&g_146bca648, 0x8451f94f);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b00e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bca808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bca808)), ((uint64_t)(sub_143807710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143807720)), ((uint64_t)(sub_14205c0c0)), ((uint64_t)(sub_143807770)));
    }
    return (uint64_t)v1;
}
