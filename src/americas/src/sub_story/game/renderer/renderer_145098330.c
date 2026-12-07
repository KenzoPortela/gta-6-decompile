#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145098330(void)
{
    struct s_1450983b0_0 *v1;
    struct s_1450983a0_1 *v2;
    uint64_t v3;

    v1 = (struct s_1450983b0_0 *)sub_144e6b070();
    v2 = (struct s_1450983a0_1 *)sub_145098370();
    v3 = *(uint64_u *)&g_1491aca08;
    sub_1450983b0(v1, 0);
    sub_145098390(v2);
    sub_145098380(v3); return;
}

void *sub_145098370(void)
{
    return *(ptr_u *)&g_147665cd0;
}

void sub_145098380(uint64_t a1)
{
    sub_1450cc7e0(*(uint16_u *)&g_148fcf856, a1); return;
}

void sub_145098390(struct s_1450983a0_1 *a1)
{
    sub_1450983a0(*(uint16_u *)&g_148fcf854, a1); return;
}

void sub_1450983a0(uint16_t a1, struct s_1450983a0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144e2f6f0(a1, a2->f0x8_64); return;
}
