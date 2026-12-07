#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1421098f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

void sub_1421098f0(uint32_t a1)
{
    struct s_140439150_0 *v1;

    v1 = (struct s_140439150_0 *)sub_144eda820(a1);
    if (v1 != NULL) {
        sub_140439150(v1, 0, 1, -1.0f, 0);
        sub_140439150(v1, 0, 8, -1.0f, 0);
    }
    return;
}
