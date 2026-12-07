#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213bd20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

int32_t sub_14213bd20(uint64_t a1)
{
    struct s_14213bd20_32 *v1;
    uint32_t v2;

    v1 = (struct s_14213bd20_32 *)sub_1400bf810(a1, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x99_8 & 7) != 5 || v1->f0x1dc_32 - 9 > 2) {
        v2 = 0;
    } else {
        v2 = v1->f0x408_8 >> 7;
    }
    return v2;
}
