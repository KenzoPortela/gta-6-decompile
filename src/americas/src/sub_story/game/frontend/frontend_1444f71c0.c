#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f71c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8570.h"

void sub_1444f71c0(struct s_1444f71c0_0 *a1)
{
    struct s_145cd8570_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145cd8570_0 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_145cd8570(v1, 1); return;
        }
    }
    return;
}
