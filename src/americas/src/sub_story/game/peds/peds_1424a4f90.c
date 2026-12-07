#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a4f90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_141bb4aa0.h"

uint64_t sub_1424a4f90(uint32_t a1)
{
    uint64_t v1, v3;
    uint16_t v2;

    if (a1 == 0) {
        v1 = 0;
        if (v1 == 0) {
            v1 = *(uint64_u *)&g_14abbef18;
        }
        return v1;
    }
    v2 = *(uint16_u *)&g_14abbef10;
    if (v2 != 0) {
        v1 = *(uint64_u *)&g_14abbef08;
        v3 = v2;
        do {
            if (*(uint32_u *)v1 != a1) goto continue_1424a4fab;
            if (v1 == 0) {
                v1 = *(uint64_u *)&g_14abbef18;
            }
            return v1;
        continue_1424a4fab:
            v1 = v1 + 144;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v1 = 0;
    if (v1 == 0) {
        v1 = *(uint64_u *)&g_14abbef18;
    }
    return v1;
}
