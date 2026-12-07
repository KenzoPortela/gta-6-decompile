#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142446fd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef090.h"
#include "americas/src/sub_story/game/peds/peds_141713020.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_142446fd0(struct s_142446fd0_0 *a1, struct s_142446fd0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = sub_1406f8bd0(a3);
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_1410ef090(a1->f0x30_8, a2);
    v2 = (void *)VCALL(a1, 45)(a1, 0);
    if (v2 != NULL) {
        v3 = (void *)sub_144dd9c70(VCALL(v2, 44)(v2), 0x461e92af);
        if (v3 != NULL) {
            sub_141713070(v3, a2, (uint32_t)v1);
        }
    }
    v4 = (void *)VCALL(a2, 45)(a2, 0);
    if (v4 != NULL) {
        v5 = (void *)sub_144dd9c70(VCALL(v4, 44)(v4), 0x461e92af);
        if (v5 != NULL) {
            sub_141713070(v5, a1, 0); return;
        }
    }
    return;
}
