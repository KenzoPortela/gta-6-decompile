#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f8a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1440f8a40(struct s_1440f8a40_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xd8_32;
    v2 = a1->f0xdc_32;
    v3 = *(uint32_u *)&g_14abbef40;
    if (v3 - (v1 > v2 ? v1 : v2) >= 0x2710) {
        a1->f0xdc_32 = v3;
        a1->f0xe5_8 = 1;
    }
    return;
}
