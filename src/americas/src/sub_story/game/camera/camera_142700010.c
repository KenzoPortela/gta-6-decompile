#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142700010.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t sub_142700010(struct s_142700010_0 *a1, struct s_142700010_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x10_32 != a1->f0x10_32) {
        v1 = 0;
    } else {
        v2 = memcmp((void *)a2 + 160, (void *)a1 + 160, 80);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
