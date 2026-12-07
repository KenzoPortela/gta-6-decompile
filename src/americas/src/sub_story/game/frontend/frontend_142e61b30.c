#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61b30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/audio/audio_141466e70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_142e61b30(struct s_142e61b30_0 *a1)
{
    struct s_142e61b30_32 *v1;
    struct s_142e61b30_33 *v2;
    struct s_142e61b30_34 *v3;
    struct s_141466e70_1 *v4;

    v1 = (struct s_142e61b30_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142e61b30_33 *)v1->f0x90_64;
    if (v2 != NULL) {
        v3 = (struct s_142e61b30_34 *)v2->f0x20_64;
        if (v3 != NULL) {
            v4 = (struct s_141466e70_1 *)v3->f0x28_64;
            if (v4 != NULL) {
                return sub_141466e70(a1, v4);
            }
        }
    }
    return 0;
}
