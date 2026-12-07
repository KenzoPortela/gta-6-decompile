#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

void sub_1452b2ef0(struct s_1404a7310_0 *a1, uint64_t a2, struct s_1404a7310_2 *a3, struct s_1452b2ef0_3 *a4, uint8_t a5)
{
    uint8_t v1;
    float v2;
    struct s_1409519a0_0 *v3;
    uint128_t v4;
    struct s_1452b2ef0_32 *v5;
    uint32_t v6;
    void *v7;
    struct s_1452b2ef0_33 *v8;

    v1 = a5;
    v2 = a4->f0x14c_f32;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(a3);
    if (!(v2 > -100.0f)) {
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d); return;
        }
    } else {
        if (v3 == NULL) {
            a4->f0x390_8 = v1;
            sub_1404a72c0(a1, a2, a3, a4, 1);
            if (sub_144da31b0(a3) == 0) {
                return;
            }
            v4 = a4->f0x14c_32;
        } else {
            v4 = (uint128_t)as_u32(v2);
        }
        v5 = (struct s_1452b2ef0_32 *)sub_144da31b0(a3);
        v6 = *(uint32_u *)&g_14ab73a8c;
        v7 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(v5->f0xd4_16 * v6 + *(uint64_u *)(v7 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0), v4);
        v8 = (struct s_1452b2ef0_33 *)sub_144da31b0(a3);
        sub_1450c2bf0(v8->f0xd4_16 * v6 + *(uint64_u *)(v7 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0), a4->f0x270_16);
        a4->f0x2e8_64 = 0;
    }
    return;
}
