#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142428660.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"

int8_t sub_142428660(struct class_1461dc790 *a1, struct s_142428660_1 *a2)
{
    void *v1, *v4, *v5;
    struct s_142428660_32 *v2;
    uint32_t v3;
    struct class_1461dcdf0 *v6;
    uint128_t v7, v8;
    struct s_142428660_33 *v9;
    struct s_142428660_34 *v10;
    struct s_142428660_35 *v11;
    uint128_t local_58;

    v1 = (void *)a1 + 392;
    v2 = (struct s_142428660_32 *)sub_144da31b0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2 != NULL;
    }
    v3 = *(uint32_u *)&g_14ab73a8c;
    v4 = *(ptr_u *)&g_14ab73aa0;
    v5 = (void *)(v2->f0xd4_16 * v3 + *(uint64_u *)(v4 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_58 = *(uint128_t *)((void *)a2 + 32);
    sub_145020110(v5, &local_58, 1);
    if ((a2->f0xa0_8 & 1) != 0) {
        v6 = *(ptr_u *)&g_14aab7e28;
        if (v6 == NULL) {
            v7 = 0x40400000;
            v8 = 0;
        } else {
            v9 = (struct s_142428660_33 *)v6->f0xb010_64;
            if (v9 == NULL) {
                v7 = 0x40400000;
                v8 = 0;
            } else {
                v7 = 0x40400000;
                v8 = v9->f0x60_32;
            }
        }
    } else {
        v7 = 0x3f800000;
        v8 = 0;
    }
    v10 = (struct s_142428660_34 *)sub_144da31b0(v1);
    sub_1451730b0(v10->f0xd4_16 * v3 + *(uint64_u *)(v4 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0), v7);
    v11 = (struct s_142428660_35 *)sub_144da31b0(v1);
    sub_144e63040(v11->f0xd4_16 * v3 + *(uint64_u *)(v4 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0), v8);
    return v2 != NULL;
}
