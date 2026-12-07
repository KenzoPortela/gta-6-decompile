#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3c570.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_1459d8480.h"

uint64_t sub_145f3c570(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14abcd750 = 0;
    *(uint64_u *)&g_14abcd760 = 0;
    *(ptr_u *)&g_14abcd780 = (void *)sub_1459d8520;
    *(ptr_u *)&g_14abcd758 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd768 = (void *)sub_140004380;
    *(ptr_u *)&g_14abcd790 = (void *)sub_1459d85e0;
    *(ptr_u *)&g_14abcd798 = (void *)&g_14abcd780;
    *(ptr_u *)&g_14abcd770 = (void *)sub_1459d8590;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abcd7a0;
    *(uint64_u *)&g_14abcd778 = v1;
    *(ptr_u *)&g_14abcd788 = (void *)&g_14abcd770;
    *(ptr_u *)&g_14abcd7a0 = (void *)sub_1459d8480;
    *(ptr_u *)&g_14abcd7a8 = (void *)&g_14abcd790;
    return (uint64_t)&g_14abcd790;
}
