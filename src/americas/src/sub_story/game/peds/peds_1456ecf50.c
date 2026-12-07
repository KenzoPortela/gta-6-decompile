#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ecf50.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/script/script_14060bd40.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t sub_1456ecf50(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_1456ecf50_32 *v1;

    v1 = (struct s_1456ecf50_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1456ecfd0(v1->f0x18_64);
}

int32_t sub_1456ecf80(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_1456ecf80_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_1456ecf80_33 *v4;
    struct s_1456ecf80_34 *v6;

    v1 = (struct s_1456ecf80_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1416cf7b0(v1->f0x30_64);
        v4 = (struct s_1456ecf80_33 *)sub_14546afb0(v1->f0x18_64);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = (struct s_1456ecf80_34 *)v4->f0x1c8_64;
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = v6->f0xa6c_32;
            }
        }
        v2 = (uint32_t)v3 - v5;
    }
    return v2;
}

int32_t sub_1456ecfd0(struct s_14546afb0_0 *a1)
{
    struct s_1456ecfd0_32 *v1;
    void *v2;
    struct s_1456ecfd0_34 *v3;

    v1 = (struct s_1456ecfd0_32 *)sub_14546afb0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1c8_64;
        if (v2 != NULL) {
            if (sub_145216f80(v2) != 0) {
                v3 = (struct s_1456ecfd0_34 *)sub_145216f80(*(uint64_u *)(sub_14546afb0(a1) + 456));
                return sub_1456ed030(v3->f0x7e_8, v3->f0x128_16);
            }
        }
    }
    return 0;
}

int32_t sub_1456ed030(uint8_t a1, uint16_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0);
    if (v1 == NULL) {
        return 0;
    }
    return *(uint32_u *)(v1 + a2 * *(uint32_u *)&g_14ab73a8c + 4);
}
