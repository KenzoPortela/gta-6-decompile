#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3c090.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145ea4b00.h"

uint64_t sub_145f3c090(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14abcc3c0 = (void *)sub_145ea4b00;
    *(ptr_u *)&g_14abcc3d0 = (void *)sub_145ea4b10;
    *(ptr_u *)&g_14abcc3f0 = (void *)sub_145ea4b30;
    *(ptr_u *)&g_14abcc3d8 = (void *)&g_14abcc3c0;
    *(ptr_u *)&g_14abcc3e0 = (void *)sub_145ea4b20;
    *(ptr_u *)&g_14abcc400 = (void *)sub_145ea4b40;
    *(ptr_u *)&g_14abcc3f8 = (void *)&g_14abcc3e0;
    *(ptr_u *)&g_14abcc410 = (void *)sub_145ea4b50;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abcc410;
    *(uint64_u *)&g_14abcc3c8 = v1;
    *(ptr_u *)&g_14abcc418 = (void *)&g_14abcc400;
    *(ptr_u *)&g_14abcc3e8 = (void *)&g_14abcc3d0;
    *(ptr_u *)&g_14abcc408 = (void *)&g_14abcc3f0;
    return (uint64_t)&g_14abcc400;
}
