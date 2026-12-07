#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142657560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"

uint64_t sub_142657560(struct s_142657560_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_142657560_33 *v2;
    struct s_142657560_32 *v3;
    void *v6, *v7;
    uint64_t v8, v10, v11;
    float v9;

    v1 = a1->f0x0_32;
    v2 = (struct s_142657560_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v2 = (struct s_142657560_33 *)sub_144e9b250(v7);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142657560_33 *)sub_144e258f0(v7);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v8 = sub_14010a630(v2, a1->f0x4_32);
    if ((uint32_t)v8 == -1) {
        return v8;
    }
    v9 = a1->f0x8_f32;
    if (v9 != 3.4028235e38f) {
        v2 = (struct s_142657560_33 *)sub_140b388f0(v7, (uint32_t)v8, v9, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
    } else {
        v10 = sub_144e25cf0(v2, (uint32_t)v8);
        if ((uint16_t)v10 == 0xffff) {
            v2 = (struct s_142657560_33 *)v10;
        } else {
            v11 = sub_144e3f970(v2->f0x170_64, (uint16_t)v10);
            if ((uint8_t)v11 == 0) {
                return sub_14149a140(v2, (uint32_t)v10, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
            v2 = (struct s_142657560_33 *)v11;
        }
    }
    return (uint64_t)v2;
}
