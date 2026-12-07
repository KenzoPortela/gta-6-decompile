#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b7810.h"
#include "americas/src/sub_story/game/camera/camera_140f64890.h"

int8_t sub_1424b7810(struct s_1424b7810_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xb3_8 & 0xfd) | (a2 << 1);
    a1->f0xb3_8 = v1;
    return v1;
}
