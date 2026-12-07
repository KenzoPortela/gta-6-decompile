#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430180a0.h"
#include "americas/src/sub_story/game/system/system_1414a7140.h"
#include "americas/src/sub_story/game/peds/peds_143015590.h"

int8_t sub_1430180a0(void *a1, uint32_t a2, void *a3)
{
    struct s_1430180a0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    int8_t v4;

    v1 = (struct s_1430180a0_32 *)sub_1414a7140(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_143015590(v1->f0x0_64, v1->f0x8_16, a3);
        if ((uint8_t)v3 != 0) {
            v2 = 1;
        } else {
            v4 = v1->f0x15_8;
            v2 = ((int8_t)v1->f0x14_8 < v4) | (v4 == 0);
        }
    }
    return v2;
}
