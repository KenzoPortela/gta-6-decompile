#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a59b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/system/system_141cf4540.h"
#include "americas/src/sub_story/game/system/system_141cf4740.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

void sub_145a59b80(struct class_146663950 *a1)
{
    struct s_145a59b80_32 *v1;
    struct s_144ef62d0_0 *v2;
    uint32_t v3;
    struct s_145a59b80_34 *v4;
    struct s_145a59b80_35 *v5;

    v1 = (struct s_145a59b80_32 *)a1->f0x10_64;
    sub_141801ff0(a1, 115, 0);
    if (v1 != NULL && (a1->f0x1b8_32 & 8) != 0) {
        v2 = (struct s_144ef62d0_0 *)sub_144e59150(v1->f0x9c_32);
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ef62d0)(v2, 0, 0)   != 0) {
            v3 = v1->f0x9c_32;
            if ((*(uint8_t *)(sub_144dd7540(v3) + 59) & 2) != 0) {
                v4 = (struct s_145a59b80_34 *)sub_141460980(v3);
                if (v4 != NULL) {
                    v5 = (struct s_145a59b80_35 *)sub_144fce000(v4->f0x14_32);
                    if (v5 != NULL) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   == 2) {
                            v5->f0x334_32 = *(uint32_u *)&g_14abbef40;
                        }
                    }
                }
            }
        }
    }
    sub_141cf4540(a1);
    sub_141cf4740(v1, sub_1411d14d0(a1->f0x140_32), __noarg); return;
}
