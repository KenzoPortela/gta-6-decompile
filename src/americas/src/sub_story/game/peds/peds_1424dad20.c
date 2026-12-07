#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424dad20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"

uint64_t sub_1424dad20(void *a1)
{
    struct s_1424dad20_32 *v1;
    struct s_1424dad20_33 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1424dad20_33 *)v1->f0x0_64;
    v2->f0xdc_8 = v2->f0xdc_8 - 1;
    v3 = v1->f0x18_32;
    if (v3 != 0) {
        v2 = (struct s_1424dad20_33 *)sub_14294efb0(v3);
        v1->f0x18_32 = 0;
    }
    return (uint64_t)v2;
}
