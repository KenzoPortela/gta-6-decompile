#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ffa50.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/renderer/renderer_14410e940.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e80.h"

void sub_1440ffa50(uint64_t a1)
{
    struct s_1440ffa50_32 *v1;

    v1 = (struct s_1440ffa50_32 *)sub_145809e80(a1);
    v1->f0x38_64 = (uint64_t)sub_14410e940;
    v1->f0x78_32 = 0xc91233c1;
    return;
}
