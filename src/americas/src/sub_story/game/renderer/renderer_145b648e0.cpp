#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b648e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186fc0.h"
#include "americas/src/sub_story/game/stats/stats_141d81690.h"
#include "americas/src/sub_story/game/task/ai_1433b8370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_145b648e0(void)
{
    sub_145b648f0();
    return 1;
}

void sub_145b648f0(void)
{
    struct class_1463fad18 *v1;

    v1 = (struct class_1463fad18 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463fad18 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14875b950 = v1;
    return;
}
