#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f0b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_14373f0b0(struct s_14373f0b0_0 *a1, struct s_144e6e530_1 *a2, void *a3)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v10;
    uint64_t v4, v5, v8, v9;
    struct s_14373f0b0_32 *v6;
    struct class_146600350 *v7;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144d9c140(4, (uint32_t)v1 << 2);
        if (a1->f0x18_16 != 0) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(a1->f0x10_64 + (v4 << 3));
                if (v6 == NULL) goto continue_b7;
                v7 = (struct class_146600350 *)v6->f0x8_64;
                if (v7 == NULL) goto continue_b7;
                if ((uint8_t)sub_14519fae0(v7, a2) != 0) {
                    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v5 << 2)) = v4;
                    v5 = (uint32_t)(v5 + 1);
                }
            continue_b7:
                v4 = v4 + 1;
            } while (v4 < a1->f0x18_16);
            if ((uint16_t)v5 != 0) {
                v8 = *(uint64_u *)&g_146df5b88;
                v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                *(uint64_u *)&g_146df5b88 = v9;
                v10 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)*(uint32_u *)(v3 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)v5 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) << 2)) << 3));
                *(uint32_u *)a3 = *(uint32_u *)v10;
                v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144d9c130(v3);
                return v2;
            }
        }
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = 0;
            sub_144d9c130(v3);
        }
    }
    return v2;
}
