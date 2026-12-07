#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142446ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_142446ef0(struct s_142446ef0_0 *a1, struct s_142446ef0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = sub_1406f8bd0(a3);
    if ((uint32_t)v1 == -1) {
        return;
    }
    v2 = (void *)VCALL(a1, 45)(a1, 0);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_144dd9c70(VCALL(v2, 44)(v2), 0x461e92af);
    }
    v4 = (void *)VCALL(a2, 45)(a2, 0);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (void *)sub_144dd9c70(VCALL(v4, 44)(v4), 0x461e92af);
    }
    if (v3 != NULL) {
        sub_1404cde70(v3, a2, (uint32_t)v1);
    }
    if (v5 != NULL) {
        sub_1404cde70(v5, a1, 0);
    }
    sub_1404cdd70(a1, a2); return;
}
