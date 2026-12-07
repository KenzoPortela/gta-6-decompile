#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e741e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/script/script_144875090.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_145e741e0(struct s_145e741e0_0 *a1, uint32_t a2, struct s_145e741e0_2 *a3, struct s_145e741e0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4, v6, v9;
    uint64_t v2, v3;
    void *v5;
    uint8_t v7;
    struct s_145e741e0_32 *v8;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = a1->f0x38_32;
    v2 = ((uint64_t)(uint32_t)sub_144e66270(a1->f0x30_32) << 32) | v1;
    v3 = sub_144e66270(a3->f0x0_32);
    if (v2 != (a3->f0x8_32 | (v3 << 32))) {
        a1->f0x55_8 = 1;
    }
    v4 = a6;
    v5 = (void *)a5;
    a1->f0x40_64 = a3->f0x10_64;
    *(uint128_u *)&a1->f0x30_32 = *(uint128_u *)a3;
    a1->f0x54_8 = 1;
    if (a4 == NULL) {
        local_58 = *(uint128_t *)v5;
        sub_144dece80(&local_5c, &local_58, 1);
        a1->f0x48_32 = local_5c;
        *(uint128_t *)a1 = *(uint128_t *)v5;
        if (a2 != -1) {
            a1->f0x50_32 = a2;
        } else {
            a1->f0x50_32 = 0xffffffff;
        }
        v6 = 0x1ffff;
    } else {
        sub_144dece10(&local_5c, a4);
        a1->f0x48_32 = local_5c;
        *(uint128_t *)a1 = *(uint128_t *)v5;
        if (a2 != -1) {
            a1->f0x50_32 = a2;
            v6 = 0x1ffff;
        } else {
            a1->f0x50_32 = 0xffffffff;
            v7 = a4->f0x30_8;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
            v9 = (uint32_t)(((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        }
    }
    a1->f0x18_32 = v6;
    if (v4 != 0) {
        a1->f0x4c_32 = v4 + *(uint32_u *)&g_14abbef40;
    }
    return;
}
