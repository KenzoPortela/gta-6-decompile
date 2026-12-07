#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3ba0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_1416421f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b8ae0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145b76f50.h"

struct class_1463df840 *class_1463df7f0::vf4()
{
    struct class_1463df840 *v1;
    struct s_1432e3ba0_32 *v2;
    float v3, v4;
    struct s_1432e3ba0_33 *v5;
    uint32_t v6, v7;
    uint64_t v8;
    void *v9;

    v1 = (struct class_1463df840 *)sub_144f97130(88);
    ((struct class_1463df840 *)(v1))->ctor(this);
    v2 = (struct s_1432e3ba0_32 *)v1->f0x10_64;
    v3 = v2->f0x30_f32;
    if (v3 > v2->f0x38_f32) {
        v2->f0x38_f32 = v3;
    }
    v4 = v2->f0x34_f32;
    if (v4 > v2->f0x3c_f32) {
        v2->f0x3c_f32 = v4;
    }
    v5 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148fe1168));
    if (v5 == NULL) {
        v5 = (struct s_1432e3ba0_33 *)sub_145b76f50();
    }
    v6 = v5->f0x14_32;
    v7 = (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0;
    if (v6 == v5->f0x10_32) {
        sub_1416421f0(((struct s_140003fc0_0 *)(((char *)((void *)v5)) + 16)), (v6 > 1 ? v6 >> 1 : 1) + v6);
        v8 = v5->f0x14_32;
    } else {
        v8 = v6;
    }
    v9 = (void *)v5->f0x18_64;
    v5->f0x14_32 = v8 + 1;
    if (v9 != NULL) {
        *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = v7;
    }
    v5->f0x22_8 = 1;
    v5->f0x21_8 = v5->f0x20_8;
    v5->f0x24_8 = 1;
    return v1;
}
