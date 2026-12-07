#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145893c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/audio/audio_1413adb00.h"
#include "americas/src/sub_story/game/animation/animation_14171f960.h"
#include "americas/src/sub_story/game/audio/audio_141ba22d0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2310.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/camera/camera_14264b570.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_145893c80(struct s_145893c80_0 *a1, struct s_145893c80_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v9, v11;
    uint64_t v2;
    struct s_145893c80_33 *v3;
    struct s_145893c80_32 *v4;
    uint8_t v7, v10;
    struct s_145893c80_35 *v8;
    void *v12;

    v1 = a2->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_145893c80_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = 1;
    if (a2->f0x60_16 != *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 720)) {
        v8 = (struct s_145893c80_35 *)sub_14171f960(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (a3 != 0) {
            if ((uint8_t)sub_141ba22d0(v8->f0xb8_64, v8->f0xc0_16, v3) != 0) {
                v7 = 0;
            } else {
                v7 = v8->f0x280_8;
            }
        }
    }
    v9 = (uint8_t)sub_141ba2310(v3) == 0 ? 0 : (uint32_t)v7;
    if (v3->f0x30_8 != 3) {
        v10 = v9;
        if (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172) == 1) {
            v10 = v3->f0x30_8 != 3 ? 0 : (uint32_t)v10;
        }
        return !(0.0f >= a1->f0x210_f32) & v10;
    }
    v11 = (a1->f0x20_32 >> 24) & 1 ? (a3 == 0 ? v9 : 0) : v9;
    v12 = (void *)sub_140b7d930(a1->f0x16c_32);
    if (v12 != NULL) {
        if ((uint8_t)sub_1450e1330(v12, 243) == 0) {
            v10 = v11;
            if (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172) == 1) {
                v10 = v3->f0x30_8 != 3 ? 0 : (uint32_t)v10;
            }
            return !(0.0f >= a1->f0x210_f32) & v10;
        }
        if ((uint8_t)sub_1450e1330(v12, 262) != 0) {
            v10 = v11;
            if (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172) == 1) {
                v10 = v3->f0x30_8 != 3 ? 0 : (uint32_t)v10;
            }
            return !(0.0f >= a1->f0x210_f32) & v10;
        }
        if ((uint8_t)sub_1450e1330(v12, 16) != 0) {
            v10 = v11;
            if (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172) == 1) {
                v10 = v3->f0x30_8 != 3 ? 0 : (uint32_t)v10;
            }
            return !(0.0f >= a1->f0x210_f32) & v10;
        }
        if ((uint8_t)sub_1450e1330(v12, 17) != 0) {
            v10 = v11;
            if (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172) == 1) {
                v10 = v3->f0x30_8 != 3 ? 0 : (uint32_t)v10;
            }
            return !(0.0f >= a1->f0x210_f32) & v10;
        }
    }
    if ((uint8_t)sub_14264b570(a2->f0x28_64) == 0) {
        v10 = v11;
    } else {
        v10 = (uint8_t)sub_1413adb00(a2->f0x28_64) == 0 ? v11 : 0;
    }
    if (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172) == 1) {
        v10 = v3->f0x30_8 != 3 ? 0 : (uint32_t)v10;
    }
    return !(0.0f >= a1->f0x210_f32) & v10;
}
