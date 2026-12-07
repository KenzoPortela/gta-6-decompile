#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1ad0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/stats/stats_1418aef80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void class_1463e5b30::vf6()
{
    struct s_142ee19e0_2 *v1;

    v1 = (struct s_142ee19e0_2 *)sub_140081790(this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    sub_142ee28e0(v1);
    sub_1432c1b20(this->f0x8_32); return;
}

struct class_14659e650 *class_1463e5b30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b06d38));
}

void sub_1432c1b20(uint32_t a1)
{
    struct s_1432c1b20_32 *v1;
    struct s_1432c1b20_33 *v2;
    uint32_t v3, v10, v11;
    void *v4, *v5, *v9;
    uint64_t v6, v7, v8, v12, v13, v14;

    v1 = (struct s_1432c1b20_32 *)sub_140081790(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14a922fc0));
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = v6 - 4;
            v8 = 0;
            for (;;) {
                v9 = ((char *)(v4)) + v8;
                v10 = *(uint32_u *)v9;
                if ((v10 == 0 ? (uint64_t)v10 : (uint64_t)v5 + v10) == (uint64_t)v1) break;
                v8 = v8 + 4;
                if (v6 == v8) goto L_b11;
            }
            if (v7 == v8) {
                v11 = v3;
            } else {
                memmove(v9, ((char *)(v9)) + 4, v6 - v8 - 4);
                v11 = v2->f0x14_32;
            }
            v2->f0x14_32 = v11 - 1;
            v2->f0x22_8 = 1;
            v2->f0x21_8 = v2->f0x20_8;
        }
    }
L_b11:
    v1->f0x64_32 = 0;
    v12 = v1->f0x68_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v1->f0x60_32 = 0;
    v1->f0x68_64 = 0;
    v1->f0x54_32 = 0;
    v13 = v1->f0x58_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v1->f0x50_32 = 0;
    v1->f0x58_64 = 0;
    v1->f0x44_32 = 0;
    v14 = v1->f0x48_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->dtor();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160); return;
}
