#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145929d30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6ce0.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/task/ai_1420222b0.h"
#include "americas/src/sub_story/game/physics/physics_1420ab8d0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/task/ai_14235e880.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/task/ai_142643c70.h"
#include "americas/src/sub_story/game/task/ai_142643e80.h"
#include "americas/src/sub_story/game/task/ai_142646900.h"
#include "americas/src/sub_story/game/task/ai_1426472b0.h"
#include "americas/src/sub_story/game/task/ai_142647350.h"
#include "americas/src/sub_story/game/task/ai_1426479b0.h"
#include "americas/src/sub_story/game/task/ai_142647be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d320.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/animation/animation_143095900.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/peds/peds_143984900.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27560.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27590.h"
#include "americas/src/sub_story/game/renderer/renderer_143a275a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a275b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a275c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a275d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a275e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a275f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27600.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27610.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27620.h"
#include "americas/src/sub_story/game/peds/peds_143a27630.h"
#include "americas/src/sub_story/game/peds/peds_143a27640.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27650.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27690.h"
#include "americas/src/sub_story/game/peds/peds_143a276b0.h"
#include "americas/src/sub_story/game/peds/peds_143a276c0.h"
#include "americas/src/sub_story/game/peds/peds_143a276d0.h"
#include "americas/src/sub_story/game/peds/peds_143a276e0.h"
#include "americas/src/sub_story/game/peds/peds_143a276f0.h"
#include "americas/src/sub_story/game/peds/peds_143a27700.h"
#include "americas/src/sub_story/game/peds/peds_143a27710.h"
#include "americas/src/sub_story/game/peds/peds_143a27720.h"
#include "americas/src/sub_story/game/peds/peds_143a27730.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27740.h"
#include "americas/src/sub_story/game/renderer/renderer_143a27770.h"
#include "americas/src/sub_story/game/peds/peds_143a27780.h"
#include "americas/src/sub_story/game/peds/peds_143a27790.h"
#include "americas/src/sub_story/game/peds/peds_143a27810.h"
#include "americas/src/sub_story/game/peds/peds_143a27820.h"
#include "americas/src/sub_story/game/peds/peds_143a27860.h"
#include "americas/src/sub_story/game/peds/peds_143a27890.h"
#include "americas/src/sub_story/game/peds/peds_143a278a0.h"
#include "americas/src/sub_story/game/peds/peds_143a27950.h"
#include "americas/src/sub_story/game/peds/peds_143a27960.h"
#include "americas/src/sub_story/game/peds/peds_143a279b0.h"
#include "americas/src/sub_story/game/peds/peds_143a279f0.h"
#include "americas/src/sub_story/game/peds/peds_143a27a00.h"
#include "americas/src/sub_story/game/peds/peds_143a27a10.h"
#include "americas/src/sub_story/game/peds/peds_143a27a20.h"
#include "americas/src/sub_story/game/peds/peds_143a27a30.h"
#include "americas/src/sub_story/game/peds/peds_143a27a40.h"
#include "americas/src/sub_story/game/peds/peds_143a27a50.h"
#include "americas/src/sub_story/game/peds/peds_143a27a70.h"
#include "americas/src/sub_story/game/peds/peds_143a27a80.h"
#include "americas/src/sub_story/game/peds/peds_143a27a90.h"
#include "americas/src/sub_story/game/peds/peds_143a27aa0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ab0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ac0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ad0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ae0.h"
#include "americas/src/sub_story/game/peds/peds_143a27af0.h"
#include "americas/src/sub_story/game/peds/peds_143a27b00.h"
#include "americas/src/sub_story/game/peds/peds_143a27b10.h"
#include "americas/src/sub_story/game/peds/peds_143a27b20.h"
#include "americas/src/sub_story/game/peds/peds_143a27b30.h"
#include "americas/src/sub_story/game/peds/peds_143a27b40.h"
#include "americas/src/sub_story/game/peds/peds_143a27b50.h"
#include "americas/src/sub_story/game/peds/peds_143a27b60.h"
#include "americas/src/sub_story/game/peds/peds_143a27b70.h"
#include "americas/src/sub_story/game/peds/peds_143a27b80.h"
#include "americas/src/sub_story/game/peds/peds_143a27b90.h"
#include "americas/src/sub_story/game/peds/peds_143a27ba0.h"
#include "americas/src/sub_story/game/peds/peds_143a27bb0.h"
#include "americas/src/sub_story/game/peds/peds_143a27bc0.h"
#include "americas/src/sub_story/game/peds/peds_143a27bd0.h"
#include "americas/src/sub_story/game/peds/peds_143a27be0.h"
#include "americas/src/sub_story/game/peds/peds_143a27bf0.h"
#include "americas/src/sub_story/game/peds/peds_143a27c00.h"
#include "americas/src/sub_story/game/peds/peds_143a27c10.h"
#include "americas/src/sub_story/game/peds/peds_143a27c20.h"
#include "americas/src/sub_story/game/peds/peds_143a27c30.h"
#include "americas/src/sub_story/game/peds/peds_143a27c40.h"
#include "americas/src/sub_story/game/peds/peds_143a27c50.h"
#include "americas/src/sub_story/game/peds/peds_143a27c60.h"
#include "americas/src/sub_story/game/peds/peds_143a27c70.h"
#include "americas/src/sub_story/game/peds/peds_143a27c80.h"
#include "americas/src/sub_story/game/peds/peds_143a27c90.h"
#include "americas/src/sub_story/game/peds/peds_143a27ca0.h"
#include "americas/src/sub_story/game/peds/peds_143a27cb0.h"
#include "americas/src/sub_story/game/peds/peds_143a27cc0.h"
#include "americas/src/sub_story/game/peds/peds_143a27cd0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ce0.h"
#include "americas/src/sub_story/game/peds/peds_143a27cf0.h"
#include "americas/src/sub_story/game/audio/audio_1442bda80.h"
#include "americas/src/sub_story/game/audio/audio_1442bdab0.h"
#include "americas/src/sub_story/game/stats/stats_1442beed0.h"
#include "americas/src/sub_story/game/stats/stats_1442bef80.h"
#include "americas/src/sub_story/game/peds/peds_145d9bd50.h"
#include "americas/src/sub_story/game/peds/peds_145d9bd80.h"
#include "americas/src/sub_story/game/peds/peds_145ef6a30.h"
#include "americas/src/sub_story/game/peds/peds_145ef6a40.h"
#include "americas/src/sub_story/game/peds/peds_145ef6a50.h"

uint64_t sub_145929d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf2590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf2590)), ((uint64_t)(sub_145ef6a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a27560)), ((uint64_t)(sub_143a27590)), ((uint64_t)(sub_143a275a0)));
        *(uint64_u *)&g_146bf20e1 = sub_145929e00();
        *(uint64_u *)&g_146bf213d = sub_145929e10();
        *(uint64_u *)&g_146bf2199 = sub_145929e20();
        *(uint64_u *)&g_146bf21f5 = sub_145929e30();
        *(uint64_u *)&g_146bf2251 = sub_145929e40();
        *(uint64_u *)&g_146bf2349 = sub_145929e50();
        *(uint64_u *)&g_146bf2441 = sub_145929e60();
        *(uint64_u *)&g_146bf249d = sub_145929e70();
        *(uint64_u *)&g_146bf24f9 = sub_145929e80();
        *(uint64_u *)&g_146bf2555 = sub_145929e90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145929e00(void)
{
    return sub_14592a030();
}

uint64_t sub_145929e10(void)
{
    return sub_145929f90();
}

uint64_t sub_145929e20(void)
{
    return sub_145929ea0();
}

uint64_t sub_145929e30(void)
{
    return sub_145929ef0();
}

uint64_t sub_145929e40(void)
{
    return sub_14592b470();
}

uint64_t sub_145929e50(void)
{
    return sub_14592a0a0();
}

uint64_t sub_145929e60(void)
{
    return sub_14592a3b0();
}

uint64_t sub_145929e70(void)
{
    return sub_14592a5d0();
}

uint64_t sub_145929e80(void)
{
    return sub_145929f40();
}

uint64_t sub_145929e90(void)
{
    return sub_145929fe0();
}

uint64_t sub_145929ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bece98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bece98)), ((uint64_t)(sub_143a27b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab8d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145929ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bed1b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bed1b8)), ((uint64_t)(sub_143a27b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142646900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145929f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf1800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf1800)), ((uint64_t)(sub_143a27630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145929f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf18a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf18a8)), ((uint64_t)(sub_143a27620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145929fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf2078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf2078)), ((uint64_t)(sub_143a275b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf1f90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf1f90)), ((uint64_t)(sub_143a275c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c53e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf1f57 = sub_14592a090();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a090(void)
{
    return sub_14592b1e0();
}

uint64_t sub_14592a0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bee5e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bee5e0)), ((uint64_t)(sub_145ef6a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9bd50)), ((uint64_t)(sub_143a27b00)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bee3d9 = sub_14592a140();
        *(uint64_u *)&g_146bee435 = sub_14592a140();
        *(uint64_u *)&g_146bee491 = sub_14592a150();
        *(uint64_u *)&g_146bee4ed = sub_14592a160();
        *(uint64_u *)&g_146bee549 = sub_14592a170();
        *(uint64_u *)&g_146bee5a5 = sub_14592a180();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a140(void)
{
    return sub_14592a190();
}

uint64_t sub_14592a150(void)
{
    return sub_14592a1e0();
}

uint64_t sub_14592a160(void)
{
    return sub_14592a230();
}

uint64_t sub_14592a170(void)
{
    return sub_14592a280();
}

uint64_t sub_14592a180(void)
{
    return sub_14592a2d0();
}

uint64_t sub_14592a190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bed338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bed338)), ((uint64_t)(sub_143a27b60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d320)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bed7d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bed7d0)), ((uint64_t)(sub_143a27b30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426472b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bed840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bed840)), ((uint64_t)(sub_143a27b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420222b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bed9d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bed9d8)), ((uint64_t)(sub_143a27b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bed608));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bed608)), ((uint64_t)(sub_143a27b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab8d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bed513 = sub_14592a350();
        *(uint64_u *)&g_146bed56f = sub_14592a350();
        *(uint64_u *)&g_146bed5cb = sub_14592a350();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a350(void)
{
    return sub_14592a360();
}

uint64_t sub_14592a360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bed4b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bed4b0)), ((uint64_t)(sub_143a27b50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bef120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bef120)), ((uint64_t)(sub_143a27ab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143503a60)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146beedb9 = sub_14592a460();
        *(uint64_u *)&g_146beee15 = sub_14592a470();
        *(uint64_u *)&g_146beee71 = sub_14592a450();
        *(uint64_u *)&g_146beeecd = sub_14592a450();
        *(uint64_u *)&g_146beef29 = sub_14592a450();
        *(uint64_u *)&g_146beef85 = sub_14592a480();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a450(void)
{
    return sub_14592a490();
}

uint64_t sub_14592a460(void)
{
    return sub_14592a4e0();
}

uint64_t sub_14592a470(void)
{
    return sub_14592a530();
}

uint64_t sub_14592a480(void)
{
    return sub_14592a580();
}

uint64_t sub_14592a490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beeba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beeba0)), ((uint64_t)(sub_143a27ad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bee800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bee800)), ((uint64_t)(sub_143a27af0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beea90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beea90)), ((uint64_t)(sub_143a27ae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e880)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beece8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beece8)), ((uint64_t)(sub_143a27ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a5d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf15b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf15b8)), ((uint64_t)(sub_143a27640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a27650)), ((uint64_t)(sub_143a27690)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf12a7 = sub_14592a680();
        *(uint64_u *)&g_146bf1303 = sub_14592a690();
        *(uint64_u *)&g_146bf135f = sub_14592a6a0();
        *(uint64_u *)&g_146bf13bb = sub_14592bda0();
        *(uint64_u *)&g_146bf1417 = sub_14592a6b0();
        *(uint64_u *)&g_146bf1473 = sub_14592a6c0();
        *(uint64_u *)&g_146bf14cf = sub_14592a6d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a680(void)
{
    return sub_14592ad60();
}

uint64_t sub_14592a690(void)
{
    return sub_14592a780();
}

uint64_t sub_14592a6a0(void)
{
    return sub_14592a6e0();
}

uint64_t sub_14592a6b0(void)
{
    return sub_14592a810();
}

uint64_t sub_14592a6c0(void)
{
    return sub_14592a8e0();
}

uint64_t sub_14592a6d0(void)
{
    return sub_14592a730();
}

uint64_t sub_14592a6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf0ab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf0ab0)), ((uint64_t)(sub_143a27720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143095900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf1248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf1248)), ((uint64_t)(sub_143a276b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf0710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf0710)), ((uint64_t)(sub_143a27730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a27740)), ((uint64_t)(sub_143a27770)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf05f7 = sub_14592a7f0();
        *(uint64_u *)&g_146bf0653 = sub_14592a800();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a7f0(void)
{
    return sub_14592abf0();
}

uint64_t sub_14592a800(void)
{
    return sub_14592aa90();
}

uint64_t sub_14592a810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf10d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf10d0)), ((uint64_t)(sub_143a276d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf1035 = sub_14592a880();
        *(uint64_u *)&g_146bf1091 = sub_14592a880();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a880(void)
{
    return sub_14592a890();
}

uint64_t sub_14592a890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf0f88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf0f88)), ((uint64_t)(sub_143a276e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf11c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf11c0)), ((uint64_t)(sub_143a276c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab8d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf1125 = sub_14592a950();
        *(uint64_u *)&g_146bf1181 = sub_14592a960();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a950(void)
{
    return sub_14592a970();
}

uint64_t sub_14592a960(void)
{
    return sub_14592a9c0();
}

uint64_t sub_14592a970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf0c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf0c60)), ((uint64_t)(sub_143a27710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592a9c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf0ed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf0ed8)), ((uint64_t)(sub_143a276f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142643e80)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf0e41 = sub_14592aa30();
        *(uint64_u *)&g_146bf0e9d = sub_14592aa30();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592aa30(void)
{
    return sub_14592aa40();
}

uint64_t sub_14592aa40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf0de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf0de0)), ((uint64_t)(sub_143a27700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592aa90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf05a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf05a0)), ((uint64_t)(sub_143a27780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a27790)), ((uint64_t)(sub_143a277c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf04af = sub_14592ab10();
        *(uint64_u *)&g_146bf050b = sub_14592ab10();
        *(uint64_u *)&g_146bf0567 = sub_14592ab90();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ab10(void)
{
    return sub_14592ab20();
}

uint64_t sub_14592ab20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf0460));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf0460)), ((uint64_t)(sub_143a27810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a27820)), ((uint64_t)(sub_143a27860)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf03c5 = sub_14592ab90();
        *(uint64_u *)&g_146bf0421 = sub_14592ab90();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ab90(void)
{
    return sub_14592aba0();
}

uint64_t sub_14592aba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccd768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccd768)), ((uint64_t)(sub_1442bef80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960060)), ((uint64_t)(sub_142513d50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592abf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf0370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf0370)), ((uint64_t)(sub_143a27890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a278a0)), ((uint64_t)(sub_143a278d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf021d = sub_14592ac70();
        *(uint64_u *)&g_146bf0279 = sub_14592ac70();
        *(uint64_u *)&g_146bf02d5 = sub_14592ac70();
        *(uint64_u *)&g_146bf0331 = sub_14592ad00();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ac70(void)
{
    return sub_14592ac80();
}

uint64_t sub_14592ac80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf01c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf01c8)), ((uint64_t)(sub_143a27950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a27960)), ((uint64_t)(sub_143a279b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf00d3 = sub_14592ad00();
        *(uint64_u *)&g_146bf012f = sub_14592ad00();
        *(uint64_u *)&g_146bf018b = sub_14592ad00();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ad00(void)
{
    return sub_14592ad10();
}

uint64_t sub_14592ad10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccd8d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccd8d8)), ((uint64_t)(sub_1442beed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442bda80)), ((uint64_t)(sub_1442bdab0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ad60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf0058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf0058)), ((uint64_t)(sub_143a279f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a27a00)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146befcbb = sub_14592ae20();
        *(uint64_u *)&g_146befd17 = sub_14592ae30();
        *(uint64_u *)&g_146befd73 = sub_14592b180();
        *(uint64_u *)&g_146befdcf = sub_14592ae40();
        *(uint64_u *)&g_146befe2b = sub_14592ae50();
        *(uint64_u *)&g_146befe87 = sub_14592ae60();
        *(uint64_u *)&g_146befee3 = sub_14592ae70();
        *(uint64_u *)&g_146beff3f = sub_14592ae80();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ae20(void)
{
    return sub_14592b020();
}

uint64_t sub_14592ae30(void)
{
    return sub_14592b100();
}

uint64_t sub_14592ae40(void)
{
    return sub_14592ae90();
}

uint64_t sub_14592ae50(void)
{
    return sub_14592aee0();
}

uint64_t sub_14592ae60(void)
{
    return sub_14592af30();
}

uint64_t sub_14592ae70(void)
{
    return sub_14592af80();
}

uint64_t sub_14592ae80(void)
{
    return sub_14592afd0();
}

uint64_t sub_14592ae90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bef898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bef898)), ((uint64_t)(sub_143a27a50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592aee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bef968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bef968)), ((uint64_t)(sub_143a27a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592af30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146befaa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146befaa8)), ((uint64_t)(sub_143a27a30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592af80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146befb68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146befb68)), ((uint64_t)(sub_143a27a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592afd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146befc50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146befc50)), ((uint64_t)(sub_143a27a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bef380));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bef380)), ((uint64_t)(sub_143a27a90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bef233 = sub_14592b0a0();
        *(uint64_u *)&g_146bef28f = sub_14592b0a0();
        *(uint64_u *)&g_146bef2eb = sub_14592b0a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b0a0(void)
{
    return sub_14592b0b0();
}

uint64_t sub_14592b0b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bef1e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bef1e0)), ((uint64_t)(sub_143a27aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bef5e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bef5e8)), ((uint64_t)(sub_143a27a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e880)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bef4c9 = sub_14592b180();
        *(uint64_u *)&g_146bef525 = sub_14592b180();
        *(uint64_u *)&g_146bef581 = sub_14592b180();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b180(void)
{
    return sub_14592b190();
}

uint64_t sub_14592b190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bef470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bef470)), ((uint64_t)(sub_143a27a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b1e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf1e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf1e88)), ((uint64_t)(sub_143a275d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984900)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bf1ab1 = sub_14592b2e0();
        *(uint64_u *)&g_146bf1b0d = sub_14592b2c0();
        *(uint64_u *)&g_146bf1b69 = sub_14592b2c0();
        *(uint64_u *)&g_146bf1bc5 = sub_14592b2c0();
        *(uint64_u *)&g_146bf1c21 = sub_14592b2d0();
        *(uint64_u *)&g_146bf1c7d = sub_14592b2f0();
        *(uint64_u *)&g_146bf1cd9 = sub_14592b2c0();
        *(uint64_u *)&g_146bf1d35 = sub_14592b2d0();
        *(uint64_u *)&g_146bf1d91 = sub_14592b2c0();
        *(uint64_u *)&g_146bf1ded = sub_14592b2c0();
        *(uint64_u *)&g_146bf1e49 = sub_14592b2c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b2c0(void)
{
    return sub_14592b300();
}

uint64_t sub_14592b2d0(void)
{
    return sub_14592b350();
}

uint64_t sub_14592b2e0(void)
{
    return sub_14592b3b0();
}

uint64_t sub_14592b2f0(void)
{
    return sub_14592b410();
}

uint64_t sub_14592b300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf1930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf1930)), ((uint64_t)(sub_143a27610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf19d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf19d8)), ((uint64_t)(sub_143a275f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14592b2c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf1988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf1988)), ((uint64_t)(sub_143a27600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14592b2c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf1a28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf1a28)), ((uint64_t)(sub_143a275e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14592b2c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beca20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beca20)), ((uint64_t)(sub_145ef6a50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9bd80)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bebecb = sub_14592b5b0();
        *(uint64_u *)&g_146bebf27 = sub_14592b5c0();
        *(uint64_u *)&g_146bebf83 = sub_14592b5d0();
        *(uint64_u *)&g_146bebfdf = sub_14592b5e0();
        *(uint64_u *)&g_146bec03b = sub_14592b5f0();
        *(uint64_u *)&g_146bec097 = sub_14592b600();
        *(uint64_u *)&g_146bec0f3 = sub_14592b610();
        *(uint64_u *)&g_146bec14f = sub_14592b620();
        *(uint64_u *)&g_146bec1ab = sub_14592b630();
        *(uint64_u *)&g_146bec207 = sub_14592b640();
        *(uint64_u *)&g_146bec263 = sub_14592b650();
        *(uint64_u *)&g_146bec2bf = sub_14592b660();
        *(uint64_u *)&g_146bec31b = sub_14592b670();
        *(uint64_u *)&g_146bec377 = sub_14592b680();
        *(uint64_u *)&g_146bec3d3 = sub_14592b690();
        *(uint64_u *)&g_146bec42f = sub_14592b6a0();
        *(uint64_u *)&g_146bec48b = sub_14592b6b0();
        *(uint64_u *)&g_146bec4e7 = sub_14592b6c0();
        *(uint64_u *)&g_146bec543 = sub_14592b6d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b5b0(void)
{
    return sub_14592b6e0();
}

uint64_t sub_14592b5c0(void)
{
    return sub_14592b730();
}

uint64_t sub_14592b5d0(void)
{
    return sub_14592bd00();
}

uint64_t sub_14592b5e0(void)
{
    return sub_14592b780();
}

uint64_t sub_14592b5f0(void)
{
    return sub_14592b7d0();
}

uint64_t sub_14592b600(void)
{
    return sub_14592b820();
}

uint64_t sub_14592b610(void)
{
    return sub_14592b870();
}

uint64_t sub_14592b620(void)
{
    return sub_14592b8c0();
}

uint64_t sub_14592b630(void)
{
    return sub_14592b910();
}

uint64_t sub_14592b640(void)
{
    return sub_14592b960();
}

uint64_t sub_14592b650(void)
{
    return sub_14592b9b0();
}

uint64_t sub_14592b660(void)
{
    return sub_14592ba00();
}

uint64_t sub_14592b670(void)
{
    return sub_14592ba50();
}

uint64_t sub_14592b680(void)
{
    return sub_14592baa0();
}

uint64_t sub_14592b690(void)
{
    return sub_14592baf0();
}

uint64_t sub_14592b6a0(void)
{
    return sub_14592bb40();
}

uint64_t sub_14592b6b0(void)
{
    return sub_14592bc30();
}

uint64_t sub_14592b6c0(void)
{
    return sub_14592bb90();
}

uint64_t sub_14592b6d0(void)
{
    return sub_14592bbe0();
}

uint64_t sub_14592b6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be98f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be98f8)), ((uint64_t)(sub_143a27ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be9b00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be9b00)), ((uint64_t)(sub_143a27cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be9f80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be9f80)), ((uint64_t)(sub_143a27c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b7d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bea3a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bea3a0)), ((uint64_t)(sub_143a27c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142643c70)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bea530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bea530)), ((uint64_t)(sub_143a27c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beab58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beab58)), ((uint64_t)(sub_143a27c60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1426479b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beae28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beae28)), ((uint64_t)(sub_143a27c50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647350)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beaf90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beaf90)), ((uint64_t)(sub_143a27c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beb138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beb138)), ((uint64_t)(sub_143a27c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff6ce0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592b9b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beb2b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beb2b8)), ((uint64_t)(sub_143a27c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ba00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beb438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beb438)), ((uint64_t)(sub_143a27c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592ba50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beb670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beb670)), ((uint64_t)(sub_143a27c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592baa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beb7d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beb7d0)), ((uint64_t)(sub_143a27bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592baf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beb920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beb920)), ((uint64_t)(sub_143a27be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592bb40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146beba70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146beba70)), ((uint64_t)(sub_143a27bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592bb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bebda8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bebda8)), ((uint64_t)(sub_143a27ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d1e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592bbe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bebe00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bebe00)), ((uint64_t)(sub_143a27b90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420222b0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592bc30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bebd00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bebd00)), ((uint64_t)(sub_143a27bb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bebbe3 = sub_14592bca0();
        *(uint64_u *)&g_146bebc3f = sub_14592bca0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592bca0(void)
{
    return sub_14592bcb0();
}

uint64_t sub_14592bcb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bebb30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bebb30)), ((uint64_t)(sub_143a27bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592bd00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be9ec0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be9ec0)), ((uint64_t)(sub_143a27ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647be0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146be9ce5 = sub_14592bda0();
        *(uint64_u *)&g_146be9d41 = sub_14592bd90();
        *(uint64_u *)&g_146be9d9d = sub_14592bd90();
        *(uint64_u *)&g_146be9df9 = sub_14592bd90();
        *(uint64_u *)&g_146be9e55 = sub_14592bd90();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592bd90(void)
{
    return sub_14592bdb0();
}

uint64_t sub_14592bda0(void)
{
    return sub_14592be30();
}

uint64_t sub_14592bdb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be9c90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be9c90)), ((uint64_t)(sub_143a27cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146be9bf5 = sub_14592be20();
        *(uint64_u *)&g_146be9c51 = sub_14592be20();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592be20(void)
{
    return sub_14592be80();
}

uint64_t sub_14592be30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be97b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be97b8)), ((uint64_t)(sub_143a27cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592be80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be9ba8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be9ba8)), ((uint64_t)(sub_143a27cc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
