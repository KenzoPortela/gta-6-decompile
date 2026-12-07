#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d52000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3ebb0.h"

void sub_143d52000(struct s_143d52000_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4;
    struct s_143d520b0_1 *v7;

    sub_143d520b0(a1, sub_144e98af0(a1->f0x8_64), 0);
    v1 = a1->f0x25c_32;
    v2 = v1 >> 16;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(v1 >> 16)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 22))(v4, v2)   != 0) {
                v5 = a1->f0x25c_32;
                v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
                if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
                    v7 = NULL;
                } else {
                    v7 = *(ptr_u *)v6;
                }
                sub_143d520b0(a1, v7, 1);
            }
        }
    }
    a1->f0x240_8 = 0;
    a1->f0x260_8 = 0;
    return;
}

void sub_143d520b0(struct s_143d520b0_0 *a1, struct s_143d520b0_1 *a2, uint64_t a3)
{
    struct s_143d520b0_32 *v1;
    int16_t v2;
    uint64_t v3, v4, v5;
    int32_t v6;
    struct s_143d520b0_1 *v7;
    uint32_t v8;
    struct s_144e3f970_0 *v9;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143d520b0_32 *)a2->f0x1a8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x34_16 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = (uint8_t)a3 == 0 ? (uint32_t)0 : 169;
    v5 = (uint16_t)v2;
    v6 = (uint32_t)(v4 + (uint16_t)v2) << 16;
    v7 = a2;
    for (;;) {
        v8 = v4 + v5;
        if ((int16_t)v8 > 184) {
            return;
        }
        if (!((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(v6 >> 16) >> 5) << 2) + 580) >> (v8 & 0x1f)) & 1)) goto continue_b8;
        v9 = (struct s_144e3f970_0 *)a2->f0x170_64;
        if (v9 != NULL) {
            v7 = (struct s_143d520b0_1 *)(uint64_t)(uint32_t)v5;
            if ((uint8_t)sub_144e3f970(v9, (uint16_t)v5) != 0) goto continue_b8;
        }
        if ((uint8_t)sub_145a3ef00(*(uint32_u *)(v3 + 156), v7, a3)   != 0) {
            a3 = __clobbered_r8;
            v7 = (struct s_143d520b0_1 *)__clobbered_rdx;
        } else {
            sub_14149a140(a2, (uint32_t)v5, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            a3 = __clobbered_r8;
            v7 = (struct s_143d520b0_1 *)__clobbered_rdx;
        }
    continue_b8:
        if ((int32_t)v5 > 0) {
            v5 = (uint32_t)(v5 - 1);
            v6 = v6 - 0x10000;
        } else {
            break;
        }
    }
    return;
}
