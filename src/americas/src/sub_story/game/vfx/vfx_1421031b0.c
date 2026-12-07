#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1421031b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int8_t class_14664ea90__vf4(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = sub_1451ed070();
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1476d4a40;
    v3 = 1;
    if (v2 == 3 || v2 == 5) {
        return v3;
    }
    if (v2 == 4) {
        return *(int32_u *)&g_1476d4cac > 0;
    }
    return 0;
}
