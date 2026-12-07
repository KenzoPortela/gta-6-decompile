#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141472c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_140d39500.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/renderer/renderer_142010090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145d4ccd0.h"

uint64_t class_1463e47a0::vf4()
{
    return ((uint64_t)(this->sub_141472c10()));
}

struct class_1463e47f0 *class_1463e47a0::sub_141472c10()
{
    struct class_1463e47f0 *v1;
    struct s_141472c10_32 *v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6, v9, v10, v12;
    void *v8, *v11;

    v1 = (struct class_1463e47f0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463e47f0 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568320));
    if (v2 == NULL) {
        v2 = (struct s_141472c10_32 *)sub_145d4ccd0();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 == v2->f0x10_32) {
        v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = v2->f0x14_32;
        v8 = (void *)v2->f0x18_64;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 != NULL) {
                    *(uint32_u *)v11 = *(uint32_u *)(((char *)(v8)) + v10);
                }
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v2->f0x18_64 = v6;
        v2->f0x10_32 = v5;
        v12 = v2->f0x14_32;
    } else {
        v12 = v3;
        v6 = v2->f0x18_64;
    }
    v2->f0x14_32 = v12 + 1;
    if (v6 != 0) {
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v12 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return v1;
}
