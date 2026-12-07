#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1431c1850.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_142002fe0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

uint64_t sub_1431c1850(struct class_1463d6000 *a1)
{
    struct s_145584bc0_0 *v1;

    v1 = (struct s_145584bc0_0 *)sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1 = (struct s_145584bc0_0 *)sub_1402007f0(v1, 0, 4, 0xa282db1f, 0x3f800000, 0);
        a1->f0x18_8 = 1;
    }
    return (uint64_t)v1;
}
