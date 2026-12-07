#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ea7450.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14554d7d0.h"
#include "americas/src/sub_story/game/peds/peds_145a7c3d0.h"

void sub_145ea7450(uint32_t a1)
{
    if (*(uint32_u *)&g_14a943928 != a1) {
        if ((uint8_t)sub_145a7c460() == 0) {
            sub_14554d7d0();
            *(uint32_u *)&g_14a943928 = a1;
        }
    }
    return;
}
