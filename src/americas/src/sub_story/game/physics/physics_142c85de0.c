#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c85de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int8_t sub_142c85de0(struct s_142c85de0_0 *a1, struct s_142c85de0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142c85de0_32 *v2;
    void *v5;
    uint64_t v6, v8, v9;
    struct s_14027f120_0 *v7;
    float v10, v11, v12;
    uint32_t local_2c;

    v1 = a1->f0xa8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_14027f120_0 *)sub_144e6e9f0(sub_144e6ea40(a2->f0x9c_32));
    local_2c = 0;
    if ((uint8_t)sub_14027f120(v7, 0x11ef6f5c, &local_2c) == 0) {
        local_2c = 0xbf800000;
    }
    v8 = sub_14044d3a0(v7, 0x50a7be76);
    if ((uint8_t)v8 == 0) {
        v9 = (uint64_t)&local_2c;
    } else {
        v8 = sub_1453932c0(v5 + v6);
        v9 = v8 != 0 ? v8 + 696 : (uint64_t)&local_2c;
    }
    v10 = *(float_u *)v9;
    if (0.0f >= v10) {
        return 0;
    }
    v11 = a1->f0x68_f32;
    if (a1->f0x10_8 != 0) {
        v12 = as_f32(a1->f0x28_32);
    } else {
        v12 = as_f32(0x7f800000);
    }
    return !(v11 >= v12 + v10);
}
