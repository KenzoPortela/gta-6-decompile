#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144855c20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void class_1461de990::vf2(struct s_1417b5120_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v7, v9;
    struct s_144855c20_1 *v3;
    uint64_t v4, v6;
    struct s_1453c08a0_0 *v5;
    struct s_144dd3550_0 *v8;
    struct s_144dd3550_0 *v10;
    uint32_t local_48;
    uint32_t local_44;

    if (a2 == NULL || a2->f0x0_8 != 24) {
        return;
    }
    v1 = a5;
    v2 = a6;
    this->f0xe0_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v1, v2);
    v3 = (struct s_144855c20_1 *)this->f0xe0_64;
    if (v3 != NULL) {
        if (v3->f0x25_8 != 0) {
            v4 = 0;
            v5 = ((struct s_14132ad80_0 *)(((char *)((void *)this)) + 248));
            v6 = 0;
            do {
                v7 = *(uint32_u *)(((char *)((void *)v3)) + v4 + 38);
                v8 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v7)), &local_48);
                *(uint64_u *)(((char *)((void *)v5)) - 16) = ((uint64_u)(sub_144dd3550(v8, local_48, 10)));
                v9 = *(uint32_u *)(this->f0xe0_64 + v4 + 42);
                v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v9)), &local_44);
                *(uint64_u *)(((char *)((void *)v5)) - 8) = ((uint64_u)(sub_144dd3550(v10, local_44, 10)));
                sub_1453c08a0(v5, (uint64_t)*(uint32_u *)(this->f0xe0_64 + v4 + 46) | 0xffffffff00000000);
                v3 = (struct s_144855c20_1 *)this->f0xe0_64;
                v6 = v6 + 1;
                v4 = v4 + 12;
                v5 = ((struct s_14132ad80_0 *)(((char *)((void *)v5)) + 40));
            } while (v6 < v3->f0x25_8);
        }
    }
    return;
}
