#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c2340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"

int32_t sub_1457c2340(struct s_1457c2340_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1457c2340_32 *v2;
    uint64_t v3, v4;

    if ((((a2 & 8) == 0) & (a1 != NULL)) != 1) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451540e0(v1, 1) != 0) {
        return 0;
    }
    v2 = (struct s_1457c2340_32 *)sub_144f3a1d0(v1);
    v3 = sub_1450e1520(v1);
    v4 = sub_144dd7510(v1);
    if (v2 != NULL && v3 != 0 && v4 != 0 && (v2->f0x48_8 & 0x20) == 0) {
        return sub_140bc1b80((void *)v2 + 5136);
    }
    return 0;
}
