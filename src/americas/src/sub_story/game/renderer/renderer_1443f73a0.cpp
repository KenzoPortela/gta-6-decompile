#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f73a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f7350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_146619630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f73a0_32 *v1;
    struct s_1443f73a0_33 *v2;
    struct s_1443f73a0_34 *v3;
    uint32_t v4, v6, v7;
    struct s_1443f73a0_35 *v5;
    void *v8;
    struct s_1443f73a0_36 *v9;

    v1 = (struct s_1443f73a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f73a0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443f73a0_34 *)sub_140a09d30(((void *)(v2->f0x138_64)), v2->f0x140_16, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x15c_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = (struct s_1443f73a0_36 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32)), 0);
            if (v9 != NULL) {
                if ((v9->f0xa6_8 & 0x20) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
