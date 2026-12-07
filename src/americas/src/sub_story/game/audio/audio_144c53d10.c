#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c53d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccaa80.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int8_t sub_144c53d10(struct s_144c53d10_0 *a1, uint32_t a2, void *a3)
{
    struct s_144c53d10_32 *rax;
    uint32_t v1;
    uint64_t v2, v3;
    struct s_144c53d10_33 *v4;

    if ((a1->f0x150_8 & 0x10) != 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return 1;
    }
    v2 = VCALL(a1, 56)(a1);
    if (v2 != 0) {
        v3 = sub_140382c20(*(uint64_u *)v2, a2, a3, 0);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    if (*(uint32_u *)&g_14ab56ef0 == a2) {
        v4 = (struct s_144c53d10_33 *)sub_14503fa30((void *)a1 + 80);
        if (v4 != NULL) {
            rax = (struct s_144c53d10_32 *)sub_144f12500(v4->f0x9c_32);
            if (rax != NULL) {
                v1 = rax->f0x960_32;
                *(uint32_u *)a3 = v1;
                return 1;
            }
        }
    }
    return 0;
}
