#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151fda0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145d4c8a0.h"

uint64_t class_1463e9fb0::vf4()
{
    return ((uint64_t)(this->sub_14151fdb0()));
}

struct class_1463ea000 *class_1463e9fb0::sub_14151fdb0()
{
    struct class_1463ea000 *v1;
    uint32_t v2, v4, v5, v6, v8;
    struct s_14151fdb0_32 *v3;
    uint64_t v7, v10, v11, v13;
    void *v9, *v12;

    v1 = (struct class_1463ea000 *)sub_144f97130(64);
    if (v1 != NULL) {
        v2 = this->f0x8_32;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x10_64 = (uint64_t)this;
        v1->f0x18_32 = 256;
        v1->f0x20_32 = v2;
        v1->vt = ((struct class_1463ea000_vtbl *)((void *)&g_1463ea000));
        *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
        v1->f0x38_64 = 0;
    }
    v3 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_14aae38b8));
    if (v3 == NULL) {
        v3 = (struct s_14151fdb0_32 *)sub_145d4c8a0();
    }
    v4 = v3->f0x14_32;
    v5 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v4 == v3->f0x10_32) {
        v6 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v7 = sub_144d9c140(4, (uint64_t)v6 << 2);
        v8 = v3->f0x14_32;
        v9 = (void *)v3->f0x18_64;
        if (v8 != 0) {
            v10 = (uint64_t)v8 << 2;
            v11 = 0;
            do {
                v12 = (void *)(v7 + v11);
                if (v12 != NULL) {
                    *(uint32_u *)v12 = *(uint32_u *)(((char *)(v9)) + v11);
                }
                v11 = v11 + 4;
            } while (v10 != v11);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        v3->f0x18_64 = v7;
        v3->f0x10_32 = v6;
        v13 = v3->f0x14_32;
    } else {
        v13 = v4;
        v7 = v3->f0x18_64;
    }
    v3->f0x14_32 = v13 + 1;
    if (v7 != 0) {
        *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v13 << 2)) = v5;
    }
    v3->f0x22_8 = 1;
    v3->f0x21_8 = v3->f0x20_8;
    v3->f0x24_8 = 1;
    return v1;
}
