#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383ae20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

int32_t sub_14383ae20(struct s_144db62b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5;
    struct s_14383ae20_32 *v4;

    v1 = sub_140ea5850(a2, a3);
    v2 = (uint32_t)sub_1450e1770(a1);
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = 0;
    do {
        v4 = (struct s_14383ae20_32 *)sub_144ed5ad0(a1, v3);
        if (v4 != NULL && v4->f0x24_32 == (uint32_t)v1) {
            return v3;
        }
        v5 = v3 + 1;
        v3 = v5;
    } while (v2 != v3);
    return 0xffffffff;
}
