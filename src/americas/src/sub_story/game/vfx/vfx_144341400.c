#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144341400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_144341400(struct s_144341400_0 *a1)
{
    struct s_144341400_32 *v1;
    uint32_t v2, v3;

    sub_14141cae0(a1, 0x150504d5);
    v1 = (struct s_144341400_32 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x17fc_32;
    if (v2 != 0x8451f94f) {
        v3 = v2;
    } else {
        v3 = v1->f0x17f8_32;
    }
    if (v3 == 0xfe490b92) {
        sub_14141cae0(a1, 0x512a07bd); return;
    }
    return;
}
