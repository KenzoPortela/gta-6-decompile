#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1590.h"
#include "americas/src/sub_story/game/audio/audio_141fb8190.h"
#include "americas/src/sub_story/game/peds/peds_142970220.h"
#include "americas/src/sub_story/game/peds/peds_1429702b0.h"
#include "americas/src/sub_story/game/peds/peds_142d5e270.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"
#include "americas/src/sub_story/game/animation/animation_1435fef10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

void sub_140c807d0(struct s_140c807d0_0 *a1)
{
    uint32_t v1, v6, v7;
    void *v2, *v3, *v4, *v14;
    struct s_140c807d0_32 *v5;
    struct s_140c807d0_33 *v8;
    uint16_t v9, v13;
    uint64_t v10, v11, v15, v16;
    struct s_1435fef10_0 *v12;
    struct s_140c807d0_35 *v17;
    struct s_140c807d0_36 *v18;
    uint8_t local_d8[12];
    uint64_t local_c8;

    v1 = a1->f0x1424_32;
    v2 = ((char *)((void *)a1)) + 5152;
    sub_140992910(((struct s_140005030_32 *)(v2)));
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v3 == NULL) {
        if (v1 == 0) {
            return;
        }
        sub_141fb8190(a1->f0x8_64); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v4 = ((char *)(v3)) + 156;
    v5 = (struct s_140c807d0_32 *)sub_144e59150(*(uint32_u *)v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x160_32;
        if (v7 == 0) {
            v6 = 0;
        } else {
            v8 = (struct s_140c807d0_33 *)sub_14041b610(((void *)(*(uint64_u *)&g_14a9e8908)), v7);
            if (v8 != NULL) {
                v9 = v8->f0x30_16;
                if (v9 != 0) {
                    v10 = (uint64_t)v9 - 1;
                    v11 = 0;
                    for (;;) {
                        if ((uint8_t)sub_142d5e270(((struct s_140005030_32 *)(v2)), *(uint32_u *)(v8->f0x28_64 + (v11 << 2))) == 0) break;
                        if (v10 != v11) {
                            v11 = v11 + 1;
                        } else {
                            break;
                        }
                    }
                }
            }
            v6 = v7;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v3)) + 32) + 612)) != 0) {
        ((struct class_146370878 *)(*(uint64_u *)&g_149dc5c28))->sub_142d5f9b0(v3, ((struct s_140005030_32 *)(v2)));
    }
    local_c8 = 32;
    sub_14112c880(((struct s_1400016d0_33 *)(v3)), ((struct s_140001550_33 *)(&local_c8)));
    sub_142970220(a1, &local_c8);
    v12 = (struct s_1435fef10_0 *)sub_141ad1590(((struct s_14041b2e0_0 *)(*(uint64_u *)&g_14a9e8908)), v6);
    if (v12 != NULL) {
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        sub_1435fef10(v12, ((struct s_140123730_33 *)(local_d8)));
        v13 = *(uint16_u *)&local_d8[8];
        if (v13 != 0) {
            v14 = *(ptr_u *)local_d8;
            v15 = 0;
            do {
                sub_142d5e270(((struct s_140005030_32 *)(v2)), *(uint32_u *)(((char *)(v14)) + (v15 << 2)));
                v15 = v15 + 1;
            } while (v13 != v15);
        }
        if (*(uint16_u *)&local_d8[10] != 0) {
            v16 = *(uint64_u *)local_d8;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    v17 = (struct s_140c807d0_35 *)sub_144e23c00(*(uint32_u *)v4);
    if (v17 != NULL) {
        v18 = (struct s_140c807d0_36 *)sub_1452efd90(v17->f0x48_32);
        if (v18 != NULL) {
            sub_1429702b0(a1, ((struct s_140040120_33 *)(v18->f0x50_64 + 208)));
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    if (v1 == 0) {
        return;
    }
    sub_141fb8190(a1->f0x8_64); return;
}
