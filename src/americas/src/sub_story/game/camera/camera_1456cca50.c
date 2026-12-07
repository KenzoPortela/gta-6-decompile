#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cca50.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"

int8_t sub_1456cca50(struct s_1456cca50_0 *a1)
{
    struct s_1456cca50_32 *v1;
    uint8_t v2;

    v1 = (struct s_1456cca50_32 *)a1->f0x1170_64;
    if (__builtin_expect(!!((v1->f0x20b_8 & 0x10) != 0), 0)) {
        v2 = 0;
    } else if (a1->f0x11b3_8 != 255) {
        v2 = (a1->f0x1198_8 & 0x40) >> 6;
    } else {
        v2 = 1;
    }
    return v2;
}
