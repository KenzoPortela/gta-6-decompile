#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142010040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145d4cbe0.h"

uint64_t class_1463e61b0::vf4()
{
    return ((uint64_t)(this->sub_14111f980()));
}

struct class_1463e52c0 *class_1463e61b0::sub_14111f980()
{
    struct class_1463e52c0 *v1;
    struct s_14111f980_32 *v2;
    uint32_t v3, v4, v5, v6, v8;
    uint64_t v7, v10, v11, v13;
    void *v9, *v12;

    v1 = (struct class_1463e52c0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463e52c0 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568288));
    if (v2 == NULL) {
        v2 = (struct s_14111f980_32 *)sub_145d4cbe0();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 == v2->f0x10_32) {
        v5 = v3 >> 1;
        v6 = (v3 > 1 ? v5 : 1) + v3;
        v7 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v6 << 2, (uint8_t)v5);
        v8 = v2->f0x14_32;
        v9 = (void *)v2->f0x18_64;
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
        v2->f0x18_64 = v7;
        v2->f0x10_32 = v6;
        v13 = v2->f0x14_32;
    } else {
        v13 = v3;
        v7 = v2->f0x18_64;
    }
    v2->f0x14_32 = v13 + 1;
    if (v7 != 0) {
        *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v13 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return v1;
}
