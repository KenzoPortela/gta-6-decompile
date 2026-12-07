#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebc70.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_1428ebc70(uint64_t a1)
{
    return;
}

void sub_1428ebc90(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint32_u *)a1 = *(uint32_u *)&g_147b94444;
    *(uint32_u *)a2 = *(uint32_u *)&g_147b94448;
    *(uint32_u *)a3 = *(uint32_u *)&g_147b9444c;
    *(uint32_u *)a4 = *(uint32_u *)&g_147b94450;
    *(uint32_u *)v1 = *(uint32_u *)&g_147b94454;
    return;
}

void sub_1428ebce0(float a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(float_u *)&g_147b94444 = a1;
    *(float_u *)&g_147b94448 = a2;
    *(float_u *)&g_147b9444c = a3;
    *(float_u *)&g_147b94450 = a4;
    *(uint32_u *)&g_147b94454 = v1;
    return;
}

void sub_1428ebd10(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_147b94458;
    v2 = *(uint32_u *)&g_147b9445c;
    *(uint32_u *)&g_147b9444c = 0;
    *(uint32_u *)&g_147b94450 = 0;
    *(uint32_u *)&g_147b94454 = 0;
    *(uint32_u *)&g_147b94444 = v1;
    *(uint32_u *)&g_147b94448 = v2;
    return;
}

void sub_1428ebd50(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint32_u *)a1 = *(uint32_u *)&g_147b94460;
    *(uint32_u *)a2 = *(uint32_u *)&g_14693dc00;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    return;
}

void sub_1428ebd80(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147b94468;
    *(uint32_u *)&g_147b94460 = *(uint32_u *)&g_147b94464;
    *(uint32_u *)&g_14693dc00 = v1;
    return;
}

void sub_1428ebdb0(void)
{
    *(uint32_u *)&g_147b94440 = 0;
    *(uint128_t *)&g_147b94430 = 0;
    return;
}
