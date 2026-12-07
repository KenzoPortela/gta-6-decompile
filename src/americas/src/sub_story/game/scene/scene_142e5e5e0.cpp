#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5e5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_14079ddc0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_1416421f0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145d14fd0.h"

struct class_146387340 *class_14638ac40::vf4()
{
    struct class_146387340 *v1;
    struct s_142e5e5e0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    void *v6;

    v1 = (struct class_146387340 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146387340 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_147c82080));
    if (v2 == NULL) {
        v2 = (struct s_142e5e5e0_32 *)sub_145d14fd0();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 == v2->f0x10_32) {
        sub_1416421f0(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 16)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v5 = v2->f0x14_32;
    } else {
        v5 = v3;
    }
    v6 = (void *)v2->f0x18_64;
    v2->f0x14_32 = v5 + 1;
    if (v6 != NULL) {
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return v1;
}
