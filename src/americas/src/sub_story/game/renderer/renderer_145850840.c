#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145850840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/system/system_141b2b380.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"

void sub_145850840(void)
{
    struct s_1407b4e10_0 *v1;
    uint64_t v2, v3;

    *(uint8_t *)&g_1471290c0 = 0;
    *(uint32_u *)&g_1471293d0 = 0;
    *(uint8_t *)&g_14712882c = 1;
    v1 = (struct s_1407b4e10_0 *)sub_14504c1b0();
    v2 = sub_1407b4d80(v1);
    v3 = sub_1407b4dc0(v1);
    sub_141b2b380(45.0f, (uint32_t)v3, (uint32_t)v2);
    sub_1401da430(); return;
}
