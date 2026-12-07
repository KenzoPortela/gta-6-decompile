#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd86f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd8640.h"
#include "americas/src/sub_story/game/audio/audio_144756500.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

uint64_t class_14634f530::vf20(struct s_14004dc20_0 *a2)
{
    struct s_1450caf90_0 *v1;
    struct s_142cd86f0_32 *v2;
    uint8_t v3, v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    void *v12, *v13;

    v1 = (struct s_1450caf90_0 *)sub_144e6ea00(a2, 1);
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = this->f0x20_8;
        v4 = this->f0x21_8;
        v5 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v2->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v11 = v2->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v2->f0x30_32;
                v12 = (void *)v2->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v2->f0x8_32 * (uint32_t)v5;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v13);
                }
                ((struct class_14666fd50 *)((struct class_14666fd50 *)v13))->ctor(v1, (uint8_t)(v4 == 0 ? (uint32_t)v3 : (uint32_t)(v3 | 2)));
                return (uint64_t)v13;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
    return 0;
}
