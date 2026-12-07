#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14178a520.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/camera/camera_14178a590.h"

void sub_14178a520(struct s_14178a520_0 *a1, struct s_14178a740_0 *a2, struct s_140c1b770_0 *a3)
{
    struct s_14178a520_32 *v1;
    uint32_t v2;
    uint8_t local_28[16];

    if (a1->f0x38_8 == 1) {
        v1 = (struct s_14178a520_32 *)sub_14178a740(a2, a1->f0x8_32);
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            sub_140c1ba00(a3, v2, 0);
            if (v1->f0x26_8 == 1) {
                sub_140c1ac80(local_28, v2);
                sub_140c1b770(a3, local_28);
                sub_140c1b950(local_28);
            }
        }
    }
    return;
}
