#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int8_t sub_1404b80a0(struct s_1404b80a0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v2;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0x4_8 != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_144e7ac10(a1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            sub_144f16940(a1, &local_20);
            sub_144da2470(*(uint32_u *)&g_14a955180, *(uint32_u *)&g_14a955184, &local_1c, local_20);
            v1 = ((struct class_1461d0fe0 *)((struct class_1461d0fe0 *)&g_14a955178))->vf38(local_1c);
            a1->f0x4_8 = v1;
        } else {
            v1 = (v2 & 0xffffffffffffff00) | a1->f0x4_8;
        }
    }
    return (uint8_t)v1 & 1;
}

int8_t class_1461d0fe0::vf38(uint32_t a2)
{
    uint32_t v1;

    v1 = this->f0x30e8_32;
    return sub_1404b8130(v1, ((void *)(this->f0x30f0_64)), a2);
}

int8_t sub_1404b8130(uint64_t a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v10, v11, v13;
    void *v6, *v12;
    uint64_t v9;
    struct s_1404b8130_32 *v14;

    v1 = 1;
    if ((uint32_t)a1 == 0) {
        return v1;
    }
    v2 = a3 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return v1;
    }
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a1 - 1;
    v6 = ((char *)(a2)) + ((uint64_t)(((v4 >> 16) ^ v4) & v5) << 4);
    v7 = *(uint32_u *)v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return v1;
    }
    v8 = v7;
    for (;;) {
        v9 = (uint64_t)v6 - (uint64_t)a2;
        if (v2 == v8) break;
        v6 = ((char *)(a2)) + ((uint64_t)((uint32_t)((v9 + 16) >> 4) & v5) << 4);
        v10 = *(uint32_u *)v6 & 0x3fffff;
        if (v10 == 0x3fffff) {
            return v1;
        }
        v8 = v10;
    }
    if ((uint32_t)(v9 >> 4) == (uint32_t)a1) {
        return v1;
    }
    v11 = v9 >> 4;
    for (;;) {
        v12 = ((char *)(a2)) + ((uint64_t)v11 << 4);
        if ((~*(uint32_u *)v12 & 0x3fffff) != 0) break;
        v13 = v11 + 1;
        if ((uint32_t)a1 == v13) {
            return v1;
        }
        v11 = v13;
    }
    if (v11 != (uint32_t)a1) {
        v14 = ((struct s_140164480_33 *)(*(ptr_u *)(((char *)(v12)) + 8)));
        v1 = v14->f0x2c_8 == 3;
    }
    return v1;
}
