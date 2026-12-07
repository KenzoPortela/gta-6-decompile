#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141c7e730.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/system/system_141946680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17100.h"
#include "americas/src/sub_story/game/scene/scene_144349780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145e0df00.h"

struct s_141c7e730_0 *sub_141c7e730(struct s_141c7e730_0 *a1, struct s_141c17100_3 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v6;
    struct s_145e0df00_1 *v2;
    struct class_1465e8530 *v3;
    struct s_141c7e730_32 *v5;

    v1 = (void *)a5;
    v2 = (struct s_145e0df00_1 *)a6;
    v3 = (struct class_1465e8530 *)sub_144f97130(104);
    if (v3 != NULL) {
        ((struct class_1465e8530 *)(v3))->ctor();
    }
    sub_141c17100(a1, 0, ((struct class_1465eaa20 *)(v3)), a2);
    v4 = *(ptr_u *)a3;
    v5 = (struct s_141c7e730_32 *)a1->f0x20_64;
    v5->f0x50_64 = VCALL(v4, 2)(v4);
    v5->f0x48_32 = a4;
    v6 = *(ptr_u *)v1;
    v5->f0x58_64 = VCALL(v6, 1)(v6);
    if (v2 != NULL) {
        ((struct class_1465eaa20 *)(a1->f0x20_64))->sub_145e0df00(v2);
    }
    return a1;
}
