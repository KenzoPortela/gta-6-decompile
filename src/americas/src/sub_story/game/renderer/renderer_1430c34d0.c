#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c34d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_1425648d0.h"
#include "americas/src/sub_story/game/peds/peds_142564d40.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_1430c34d0(struct s_1430c34d0_0 *a1)
{
    struct s_1430c34d0_33 *v1;

    v1 = (struct s_1430c34d0_33 *)sub_1450e1520(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1425648d0(v1, sub_142564d40(v1->f0x17c_32, v1->f0x180_64, a1->f0x8_64), 0); return;
}
