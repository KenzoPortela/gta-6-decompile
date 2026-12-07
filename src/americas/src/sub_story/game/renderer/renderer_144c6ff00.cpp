#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6ff00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1418e6c80.h"
#include "americas/src/sub_story/game/network/network_1419b3c10.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142962760.h"
#include "americas/src/sub_story/game/physics/physics_142962910.h"
#include "americas/src/sub_story/game/task/ai_1448c8880.h"
#include "americas/src/sub_story/game/scene/scene_1448c88f0.h"
#include "americas/src/sub_story/game/scene/scene_1448c8990.h"
#include "americas/src/sub_story/game/scene/scene_1448c8a40.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_144c70230.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1467043e0::vf40(struct class_1463cd830 *a2, uint32_t a3)
{
    struct s_1418e6c80_0 *v1;
    struct s_144c6ff00_33 *v2;
    uint64_t v3, v4, v7, v9, v10, v11, v12;
    struct s_144c6ff00_34 *v5;
    uint128_t v6, v8;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[32];

    if (a3 == 5) {
        if (this->f0x98_8 != 1) {
            return;
        }
        this->f0x98_8 = 0;
        v1 = (struct s_1418e6c80_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 == NULL) {
            return;
        }
        v2 = ((struct s_144c6ff00_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    } else {
        if (a3 != 0) {
            return;
        }
        v1 = (struct s_1418e6c80_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 == NULL) {
            return;
        }
        v2 = ((struct s_144c6ff00_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
        if (v2 == NULL) {
            return;
        }
        v3 = VCALL(v2, 1)(v2);
        if (v3 != *(uint64_u *)&g_146dd76e8) {
            v4 = VCALL(v2, 1)(v2);
            if (v4 == *(uint64_u *)&g_146dd7710) {
                sub_140240750(a2, local_68, v2->f0x10_32, 1, 0);
                v5 = ((struct s_140240890_32 *)(*(ptr_u *)local_68));
                if (v5 == NULL) {
                    return;
                }
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   != 24) {
                    return;
                }
                sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_80);
                sub_1403839b0(v5, local_68, local_80, 0);
                v6 = *(uint128_t *)&local_68[16];
                v7 = ((uint64_t)(sub_1418e6c80(v1)));
                if (v7 == 0) {
                    return;
                }
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_78 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
                sub_142962760(((struct s_1400aec80_1 *)(v7 + 16)), &local_78);
                return;
            }
            v9 = VCALL(v2, 1)(v2);
            if (v9 == *(uint64_u *)&g_146dd7730) {
                v10 = ((uint64_t)(sub_1418e6c80(v1)));
                if (v10 == 0) {
                    return;
                }
                sub_142962910(((struct s_141980ca0_0 *)(v10 + 16)), v2->f0x8_8); return;
            }
            v11 = VCALL(v2, 1)(v2);
            if (v11 != *(uint64_u *)&g_146dd7750) {
                return;
            }
            v12 = ((uint64_t)(sub_1418e6c80(v1)));
            if (v12 == 0) {
                return;
            }
            sub_1419b3c10(((struct s_1400aec80_1 *)(v12 + 16))); return;
        }
        if (v2->f0x18_32 == 0) {
            this->f0x98_8 = 1;
            return;
        }
    }
    sub_144c70130(a2, v1, v2); return;
}

void sub_144c70130(struct s_140240750_0 *a1, void *a2, struct s_144c70130_2 *a3)
{
    struct s_144c70130_32 *v1;
    uint64_t v2, v4, v6;
    struct s_144c70130_33 *v3;
    void *v5;
    uint32_t v7, v8, v9, v10, v11;
    uint8_t local_50[12];
    uint8_t local_40[32];

    sub_140240750(a1, local_50, a3->f0x10_32, 1, 0);
    v1 = ((struct s_14023f840_35 *)(*(ptr_u *)local_50));
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 2) {
            v2 = sub_144eae890(v1->f0x110_32);
            if (v2 != 0) {
                v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v4 = v3->f0x0_64;
                v5 = (void *)v3->f0x28_64;
                v6 = v3->f0x8_32;
                v7 = (uint32_t)(((uint64_t)a2 - v4) / v6) & 0x1ffff;
                v8 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                v9 = a3->f0x18_32;
                v10 = (uint32_t)((v2 - v4) / v6) & 0x1ffff;
                v11 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v10 << 2)) & 0xfffe0000;
                *(ptr_u *)local_40 = local_50;
                *(ptr_u *)&local_40[8] = (void *)sub_144c70230;
                *(uint32_u *)local_50 = v8;
                *(ptr_u *)&local_40[16] = (void *)sub_1427c6090;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                *(uint32_u *)&local_50[4] = v11 | v10;
                *(uint32_u *)&local_50[8] = v9;
                sub_140242550(local_40);
            }
        }
    }
    return;
}
