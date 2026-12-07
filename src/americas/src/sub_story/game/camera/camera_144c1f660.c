#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1f660.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"

uint64_t sub_144c1f660(struct s_144c1f660_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c1f660_32 *v3;
    void *v4;
    struct s_144c1f660_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144c1f660_32 *)sub_14133bbd0(local_18);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x28_64;
    if (v4 != NULL) {
        v5 = (struct s_144c1f660_33 *)sub_1450705d0(v4 + 24, 17);
        if (v5 != NULL) {
            return sub_14144b730(v5->f0x128_32, v5->f0x12c_32);
        }
    }
    return (uint32_t)v3->f0xb7_8 & 0x7f;
}
