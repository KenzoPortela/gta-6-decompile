#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b84d10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464e55f0 *sub_141b84d10(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct s_141b84d10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1464e55f0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1464e55f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1464e55f0 *)(v10))->ctor(a2, a3);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1464e55f0 *class_1464e55f0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x8e23922c, a2, a3);
    this->vt = ((struct class_1464e55f0_vtbl *)((void *)&g_1464e55f0));
    this->f0x980_8 = 0;
    this->f0x982_32 = 0;
    return this;
}
