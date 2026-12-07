#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8e640.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3630.h"
#include "americas/src/sub_story/game/animation/animation_143626380.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/system/system_145ba7c80.h"

int32_t class_146337d10::vf6(uint32_t a2, void *a3)
{
    uint32_t v1, v9;
    struct s_142b8e640_33 *v2;
    struct s_142b8e640_34 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12;

    v1 = *(uint32_u *)(((char *)(sub_14096f750(((struct s_140217560_33 *)(this->f0x18_64))))) + 156);
    v2 = (struct s_142b8e640_33 *)sub_144eda700(v1);
    if (v2 != NULL) {
        *(uint32_u *)a3 = v2->f0xfa38_32;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463ca700 *)((struct class_1463ca700 *)v12))->ctor();
            return sub_143626380(((struct class_1463ca1c0 *)(this->f0x18_64)), ((struct class_1466503a0 *)(v12)), a2);
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
