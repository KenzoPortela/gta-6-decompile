#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"

void sub_144f65500(struct s_144f65500_0 *a1, void *a2, int32_t a3, uint16_t a4)
{
    int32_t v1;
    uint16_t v2;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = a3 < 65534 ? a3 : 65534;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = ~(v1 >> 31) & v1;
    }
    a1->f0x18_16 = v2;
    a1->f0x1a_16 = a4;
    return;
}
