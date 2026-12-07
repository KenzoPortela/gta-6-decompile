#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cbf00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9500.h"
#include "americas/src/sub_story/game/camera/camera_1442cbea0.h"

void *class_1465cd2e0::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442cbf00_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1442cbf00_32 *)sub_1412a9500(a3);
    if (v1 == NULL) {
        v2 = 36;
    } else {
        v3 = v1->f0x34_32;
        if (v3 > 5) {
            v2 = 36;
        } else {
            v2 = *(uint64_u *)(g_1465d99d0 + ((uint64_t)v3 << 3));
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
    return a2;
}
