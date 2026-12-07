#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459c6540.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/physics/physics_1414d20f0.h"
#include "americas/src/sub_story/game/scene/scene_14157f3b0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222700.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_14235ed60.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac5720.h"
#include "americas/src/sub_story/game/task/ai_142ac5ed0.h"
#include "americas/src/sub_story/game/animation/animation_142b96d60.h"
#include "americas/src/sub_story/game/animation/animation_142b96da0.h"
#include "americas/src/sub_story/game/peds/peds_142dcd970.h"
#include "americas/src/sub_story/game/peds/peds_142dce270.h"
#include "americas/src/sub_story/game/peds/peds_142dce280.h"
#include "americas/src/sub_story/game/peds/peds_142dce2b0.h"
#include "americas/src/sub_story/game/peds/peds_142dce340.h"
#include "americas/src/sub_story/game/peds/peds_142dce380.h"
#include "americas/src/sub_story/game/task/ai_142dd2a00.h"
#include "americas/src/sub_story/game/task/ai_142dd2a10.h"
#include "americas/src/sub_story/game/task/ai_142dd2a40.h"
#include "americas/src/sub_story/game/task/ai_142dd2a50.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2a60.h"
#include "americas/src/sub_story/game/task/ai_142dd2a70.h"
#include "americas/src/sub_story/game/task/ai_142dd2a80.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2ac0.h"
#include "americas/src/sub_story/game/task/ai_142dd2ad0.h"
#include "americas/src/sub_story/game/task/ai_142dd2b30.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2b70.h"
#include "americas/src/sub_story/game/task/ai_142dd2b80.h"
#include "americas/src/sub_story/game/peds/peds_142dd2b90.h"
#include "americas/src/sub_story/game/task/ai_142dd2ba0.h"
#include "americas/src/sub_story/game/task/ai_142dd2bb0.h"
#include "americas/src/sub_story/game/task/ai_142dd2be0.h"
#include "americas/src/sub_story/game/task/ai_142dd2bf0.h"
#include "americas/src/sub_story/game/task/ai_142dd2c00.h"
#include "americas/src/sub_story/game/task/ai_142dd2c30.h"
#include "americas/src/sub_story/game/task/ai_142dd2c40.h"
#include "americas/src/sub_story/game/task/ai_142dd2c50.h"
#include "americas/src/sub_story/game/scene/scene_145854be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874ce0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc910.h"
#include "americas/src/sub_story/game/peds/peds_1458c0ec0.h"
#include "americas/src/sub_story/game/animation/animation_14592fbe0.h"
#include "americas/src/sub_story/game/task/ai_14594e0d0.h"
#include "americas/src/sub_story/game/peds/peds_145993190.h"
#include "americas/src/sub_story/game/audio/audio_1459c2930.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ae80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad2d0.h"
#include "americas/src/sub_story/game/animation/animation_145cad390.h"
#include "americas/src/sub_story/game/animation/animation_145caf580.h"
#include "americas/src/sub_story/game/physics/physics_145cd0450.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"
#include "americas/src/sub_story/game/task/ai_145ceb270.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"
#include "americas/src/sub_story/game/scene/scene_145ecb660.h"
#include "americas/src/sub_story/game/scene/scene_145ecb8a0.h"
#include "americas/src/sub_story/game/scene/scene_145ecb8b0.h"
#include "americas/src/sub_story/game/scene/scene_145ecb8c0.h"
#include "americas/src/sub_story/game/scene/scene_145ecb8d0.h"
#include "americas/src/sub_story/game/scene/scene_145ecb8e0.h"
#include "americas/src/sub_story/game/scene/scene_145ecb8f0.h"
#include "americas/src/sub_story/game/scene/scene_145ecb900.h"
#include "americas/src/sub_story/game/scene/scene_145ecb910.h"
#include "americas/src/sub_story/game/scene/scene_145ecb920.h"
#include "americas/src/sub_story/game/scene/scene_145ecb930.h"
#include "americas/src/sub_story/game/scene/scene_145ecb940.h"

uint64_t sub_1459c6540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2d0a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2d0a0)), ((uint64_t)(sub_145ecb660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b96d60)), ((uint64_t)(sub_142b96da0)), ((uint64_t)(sub_142dcd970)));
        *(uint64_u *)&g_146a2cdc5 = sub_1414d20f0();
        *(uint64_u *)&g_146a2ce8d = sub_1459c65c0();
        *(uint64_u *)&g_146a2cf55 = sub_1458c0f30();
        *(uint64_u *)&g_146a2d01d = sub_1459c65d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c65c0(void)
{
    return sub_1459c6700();
}

uint64_t sub_1459c65d0(void)
{
    return sub_1459c65e0();
}

uint64_t sub_1459c65e0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2cd08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2cd08)), ((uint64_t)(sub_142dce270)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dce280)), ((uint64_t)(sub_14157f3b0)), ((uint64_t)(sub_142dce2b0)));
        *(uint64_u *)&g_146a2c82f = sub_1459c6680();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459c6690(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6680(void)
{
    return sub_1459c66a0();
}

void sub_1459c6690(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142dce340;
    return;
}

uint64_t sub_1459c66a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2c7c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2c7c0)), ((uint64_t)(sub_142dce380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a2c75b = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a258d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a258d8)), ((uint64_t)(sub_142dd2a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2a10)), ((uint64_t)(sub_1459c2930)), ((uint64_t)(sub_142dd2a40)));
        *(uint64_u *)&g_146a24f11 = sub_140435740();
        *(uint64_u *)&g_146a25071 = sub_140435740();
        *(uint64_u *)&g_146a25151 = sub_1459c6cd0();
        *(uint64_u *)&g_146a251ed = sub_1459c6850();
        *(uint64_u *)&g_146a25249 = sub_1459c6850();
        *(uint64_u *)&g_146a252a5 = sub_1459c6870();
        *(uint64_u *)&g_146a25341 = sub_1459c6880();
        *(uint64_u *)&g_146a2539d = sub_1459c6890();
        *(uint64_u *)&g_146a253f9 = sub_1459c68a0();
        *(uint64_u *)&g_146a25481 = sub_1459c68b0();
        *(uint64_u *)&g_146a254dd = sub_1459c68c0();
        *(uint64_u *)&g_146a25539 = sub_1459c68d0();
        *(uint64_u *)&g_146a255d5 = sub_1459c6860();
        *(uint64_u *)&g_146a25631 = sub_1459c6860();
        *(uint64_u *)&g_146a2568d = sub_1459c68e0();
        *(uint64_u *)&g_146a256e9 = sub_1459c68f0();
        *(uint64_u *)&g_146a25745 = sub_1459c6900();
        *(uint64_u *)&g_146a257a1 = sub_1459c6910();
        *(uint64_u *)&g_146a257fd = sub_1459c6920();
        *(uint64_u *)&g_146a25899 = sub_1459c6930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6850(void)
{
    return sub_1459c6940();
}

uint64_t sub_1459c6860(void)
{
    return sub_1459c6990();
}

uint64_t sub_1459c6870(void)
{
    return sub_1459c6ec0();
}

uint64_t sub_1459c6880(void)
{
    return sub_1459c6e60();
}

uint64_t sub_1459c6890(void)
{
    return sub_1459c6a30();
}

uint64_t sub_1459c68a0(void)
{
    return sub_1459c6b20();
}

uint64_t sub_1459c68b0(void)
{
    return sub_1459c6d30();
}

uint64_t sub_1459c68c0(void)
{
    return sub_1459c6a80();
}

uint64_t sub_1459c68d0(void)
{
    return sub_1459c6c70();
}

uint64_t sub_1459c68e0(void)
{
    return sub_1459c6b70();
}

uint64_t sub_1459c68f0(void)
{
    return sub_1459c6bc0();
}

uint64_t sub_1459c6900(void)
{
    return sub_1459c6ad0();
}

uint64_t sub_1459c6910(void)
{
    return sub_1459c6df0();
}

uint64_t sub_1459c6920(void)
{
    return sub_1459c6c10();
}

uint64_t sub_1459c6930(void)
{
    return sub_1459c69e0();
}

uint64_t sub_1459c6940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a24940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a24940)), ((uint64_t)(sub_145ecb8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d101d0)), ((uint64_t)(sub_142ac5720)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a24cc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a24cc0)), ((uint64_t)(sub_145ecb8c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad390)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c69e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a23558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a23558)), ((uint64_t)(sub_145ecb940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d101d0)), ((uint64_t)(sub_142ac5720)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a23628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a23628)), ((uint64_t)(sub_142dd2c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2c50)), ((uint64_t)(sub_142dd2c80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a23d50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a23d50)), ((uint64_t)(sub_145ecb930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145993190)), ((uint64_t)(sub_142dd2b90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a23f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a23f50)), ((uint64_t)(sub_145ecb910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d10200)), ((uint64_t)(sub_142dd2b70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a249b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a249b0)), ((uint64_t)(sub_145ecb8d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ceb270)), ((uint64_t)(sub_142ac5ed0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a24d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a24d70)), ((uint64_t)(sub_145ecb8b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d101a0)), ((uint64_t)(sub_142dd2a60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a24e80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a24e80)), ((uint64_t)(sub_145ecb8a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14592fbe0)), ((uint64_t)(sub_142dd2a50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a238e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a238e0)), ((uint64_t)(sub_142dd2bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2c00)), ((uint64_t)(sub_145854be0)), ((uint64_t)(sub_142dd2c30)));
        *(uint64_u *)&g_146a2368d = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a23be0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a23be0)), ((uint64_t)(sub_142dd2ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2bb0)), ((uint64_t)(sub_145874ce0)), ((uint64_t)(sub_142993180)));
        *(uint64_u *)&g_146a23b39 = sub_1459c6cd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6cd0(void)
{
    return sub_1459c6ce0();
}

uint64_t sub_1459c6ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a23988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a23988)), ((uint64_t)(sub_142dd2be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a23ed0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a23ed0)), ((uint64_t)(sub_145ecb920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd0450)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146a23e57 = sub_1459c6d90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6d90(void)
{
    return sub_1459c6da0();
}

uint64_t sub_1459c6da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a23e08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a23e08)), ((uint64_t)(sub_142dd2b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_145caf580)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a245b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a245b0)), ((uint64_t)(sub_145ecb900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd0450)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142dd2ad0)));
        *(uint64_u *)&g_146a24533 = sub_1459c6e50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6e50(void)
{
    return sub_1459c6f20();
}

uint64_t sub_1459c6e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a24770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a24770)), ((uint64_t)(sub_145ecb8f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a8ae80)), ((uint64_t)(sub_142dd2ac0)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_146a246d5 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6ec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a24bf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a24bf8)), ((uint64_t)(sub_142dd2a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd2a80)), ((uint64_t)(sub_14594e0d0)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_146a24b09 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c6f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a244e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a244e8)), ((uint64_t)(sub_142dd2b30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2e40)), ((uint64_t)(sub_145cad2d0)), ((uint64_t)(sub_14237fcc0)));
        *(uint64_u *)&g_146a2444d = sub_140435740();
        *(uint64_u *)&g_146a244a9 = sub_1458bc910();
    }
    return (uint64_t)v1;
}
