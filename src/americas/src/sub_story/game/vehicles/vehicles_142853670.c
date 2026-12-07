#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142853670.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142853610.h"

uint64_t sub_142853670(uint32_t a1)
{
    struct class_1462f89a0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1478b0b50;
    v1->f0x40_32 = 0;
    v1->f0x34_32 = 0;
    if (a1 != 1) {
        v2 = a1;
    } else {
        v2 = v1->vt->vf0_deleting_dtor(v1, 1);
        *(uint64_u *)&g_1478b0b50 = 0;
    }
    return v2;
}
