#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441af190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/physics/physics_1420aee70.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_1441af190(struct s_1441af190_0 *a1)
{
    struct s_1441af190_32 *v1;
    struct s_1441af190_33 *v2;
    struct s_1420aee70_0 *v3;

    if (a1->f0x8_8 != 1) {
        sub_1406bc850(a1->f0x0_64);
        sub_1406bce60(a1->f0x0_64); return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1441af190_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420aee70_0 *)v2->f0x1068_64;
            if (v3 != NULL) {
                sub_1420aee70(v3, a1->f0x0_64);
            }
        }
    }
    sub_1406bc850(a1->f0x0_64);
    sub_1406bce60(a1->f0x0_64); return;
}
