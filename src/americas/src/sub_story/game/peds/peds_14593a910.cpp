#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14593a910.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b8f0.h"
#include "americas/src/sub_story/game/network/network_14184c620.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/peds/peds_142645980.h"
#include "americas/src/sub_story/game/script/script_142ac5c00.h"
#include "americas/src/sub_story/game/script/script_142aea9c0.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/network/network_1457c5800.h"
#include "americas/src/sub_story/game/audio/audio_14580e390.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_1458184e0.h"
#include "americas/src/sub_story/game/network/network_145916820.h"

uint64_t sub_14593a910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b393f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b393f8)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145916820)), ((uint64_t)(sub_142645980)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468ddef5 = sub_14593a980();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593a980(void)
{
    return sub_14593a990();
}

uint64_t sub_14593a990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b39190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b39190)), ((uint64_t)(sub_143466220)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466230)), ((uint64_t)(sub_143466260)), ((uint64_t)(sub_143466270)));
        *(uint64_u *)&g_146b38bc1 = sub_14593aa80();
        *(uint64_u *)&g_146b38c1d = sub_14593aa70();
        *(uint64_u *)&g_146b38c79 = sub_14593aa70();
        *(uint64_u *)&g_146b38cd5 = sub_14593aa90();
        *(uint64_u *)&g_146b38d31 = sub_14593aaa0();
        *(uint64_u *)&g_146b38d8d = sub_14593aab0();
        *(uint64_u *)&g_146b38de9 = sub_14593aac0();
        *(uint64_u *)&g_146b38e45 = sub_14593aad0();
        *(uint64_u *)&g_146b38ea1 = sub_14593aae0();
        *(uint64_u *)&g_146b38efd = sub_14593aaf0();
        *(uint64_u *)&g_146b38f59 = sub_14593ab00();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593aa70(void)
{
    return sub_14593ab10();
}

uint64_t sub_14593aa80(void)
{
    return sub_14593ab60();
}

uint64_t sub_14593aa90(void)
{
    return sub_14593b010();
}

uint64_t sub_14593aaa0(void)
{
    return sub_14593abb0();
}

uint64_t sub_14593aab0(void)
{
    return sub_14593ac00();
}

uint64_t sub_14593aac0(void)
{
    return sub_14593ac50();
}

uint64_t sub_14593aad0(void)
{
    return sub_14593aca0();
}

uint64_t sub_14593aae0(void)
{
    return sub_14593acf0();
}

uint64_t sub_14593aaf0(void)
{
    return sub_14593ad40();
}

uint64_t sub_14593ab00(void)
{
    return sub_14593ad90();
}

uint64_t sub_14593ab10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b36ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b36ec0)), ((uint64_t)(sub_143466710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466720)), ((uint64_t)(sub_143466750)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ab60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b36da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b36da0)), ((uint64_t)(sub_143466760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466770)), ((uint64_t)(sub_1434667a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593abb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b36f20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b36f20)), ((uint64_t)(sub_1434666c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434666d0)), ((uint64_t)(sub_143466700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ac00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b386f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b386f8)), ((uint64_t)(sub_1434663c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434663d0)), ((uint64_t)(sub_143466400)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ac50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b388b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b388b8)), ((uint64_t)(sub_143466370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466380)), ((uint64_t)(sub_1434663b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593aca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b38920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b38920)), ((uint64_t)(sub_143466360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aea9c0)), ((uint64_t)(sub_142ac5c00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593acf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b38a28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b38a28)), ((uint64_t)(sub_143466310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466320)), ((uint64_t)(sub_143466350)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ad40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b38b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b38b40)), ((uint64_t)(sub_1434662c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434662d0)), ((uint64_t)(sub_143466300)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ad90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b38040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b38040)), ((uint64_t)(sub_143466410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_143466420)));
        *(uint64_u *)&g_146b37f29 = sub_14593ae00();
        *(uint64_u *)&g_146b37fc5 = sub_14593ae10();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ae00(void)
{
    return sub_14593ae20();
}

uint64_t sub_14593ae10(void)
{
    return sub_14593aee0();
}

uint64_t sub_14593ae20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b37cc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b37cc8)), ((uint64_t)(sub_1434664d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146b37c49 = sub_14593ae80();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593ae80(void)
{
    return sub_14593ae90();
}

uint64_t sub_14593ae90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b37bd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b37bd0)), ((uint64_t)(sub_1434664e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434664f0)), ((uint64_t)(sub_14168b8f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593aee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b37ed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b37ed8)), ((uint64_t)(sub_143466440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466450)), ((uint64_t)(sub_14580e390)), ((uint64_t)(sub_14256cb60)));
        *(uint64_u *)&g_146b37e03 = sub_14593af50();
        *(uint64_u *)&g_146b37e5f = sub_14593af60();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593af50(void)
{
    return sub_14593af70();
}

uint64_t sub_14593af60(void)
{
    return sub_14593afc0();
}

uint64_t sub_14593af70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b37b10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b37b10)), ((uint64_t)(sub_143466520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466530)), ((uint64_t)(sub_143466560)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593afc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b37d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b37d88)), ((uint64_t)(sub_143466490)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434664a0)), ((uint64_t)(sub_14184c620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593b010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b37a40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b37a40)), ((uint64_t)(sub_143466570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466580)), ((uint64_t)(sub_1434665b0)), ((uint64_t)(sub_1434665c0)));
        *(uint64_u *)&g_146b3782b = sub_14593b0b0();
        *(uint64_u *)&g_146b378af = sub_14593b0b0();
        *(uint64_u *)&g_146b3794f = sub_14593b0a0();
        *(uint64_u *)&g_146b379ab = sub_14593b0a0();
        *(uint64_u *)&g_146b37a07 = sub_14593b0a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593b0a0(void)
{
    return sub_14593b0c0();
}

uint64_t sub_14593b0b0(void)
{
    return sub_14593b110();
}

uint64_t sub_14593b0c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b375a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b375a0)), ((uint64_t)(sub_1434665e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1434665f0)), ((uint64_t)(sub_143466620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14593b110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b37338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b37338)), ((uint64_t)(sub_143466630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466640)), ((uint64_t)(sub_1457c5800)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b370d7 = sub_14593b1c0();
        *(uint64_u *)&g_146b37133 = sub_14593b1c0();
        *(uint64_u *)&g_146b3718f = sub_14593b1c0();
        *(uint64_u *)&g_146b371eb = sub_14593b1c0();
        *(uint64_u *)&g_146b37247 = sub_14593b1c0();
        *(uint64_u *)&g_146b372a3 = sub_14593b1c0();
        *(uint64_u *)&g_146b372ff = sub_14593b1c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14593b1c0(void)
{
    return sub_14593b1d0();
}

uint64_t sub_14593b1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b37070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b37070)), ((uint64_t)(sub_143466670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143466680)), ((uint64_t)(sub_1434666b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
