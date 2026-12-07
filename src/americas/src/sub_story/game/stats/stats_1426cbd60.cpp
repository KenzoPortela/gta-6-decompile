#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cbd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/scene/scene_1426b8ef0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t class_14625fce0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v5, v9;
    struct s_1426cbd60_32 *v2;
    uint32_t v4, v7, v8;
    struct s_1426cbd60_33 *v6;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = (struct s_1426cbd60_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x898_64;
    if (v3 == 0) {
        return 1;
    }
    v4 = this->f0xf4_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v9 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
            return (uint64_t)(v9 == 0 ? 1 : (v9 == v3 ? (uint32_t)1 : 345));
        }
    }
    v9 = 0;
    return (uint64_t)(v9 == 0 ? 1 : (v9 == v3 ? (uint32_t)1 : 345));
}
