#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140998ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

uint64_t class_1463037c0::vf4()
{
    void *v1, *v3, *v4, *v17, *v19;
    uint64_t v2, v9, v12, v14, v16, v20;
    struct s_14048ab40_0 *v5;
    struct s_140998ac0_34 *v6;
    uint32_t v7, v8, v10, v11, v13;
    bool v15;
    uint8_t v18;
    struct s_1455ba040_0 *v21;
    struct s_140998ac0_32 *v22;
    uint8_t local_4b;
    uint8_t local_4a;
    uint8_t local_49[9];

    this->f0x8_8 = this->f0x8_8 | 1;
    v1 = ((char *)((void *)this)) + 64;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2 * 608;
        if (*(uint32_u *)(((char *)(v3)) + 580) != 1) goto continue_b2;
        v4 = ((char *)(v3)) + 392;
        v5 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_14048aae0(v5);
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
            *(ptr_u *)&local_49[1] = v5;
            v7 = ((uint64_t)v5 - v6->f0x0_64) / v6->f0x8_32;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = v6->f0x20_64;
            v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
            v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            v12 = v10 & 0x1ffff;
            v13 = v10 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v9 & 0x1ffff) | v13;
                v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v12) + 0x100000000);
                v15 = v9 == v14;
                if (v9 != v14) {
                    v9 = v15 ? v9 : v14;
                } else {
                    break;
                }
            }
            v16 = *(uint64_u *)&local_49[1];
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, ((void *)(v16)));
            }
        }
        *(uint64_u *)v4 = 0;
        v17 = ((char *)(v3)) + 405;
        *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfd;
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 10);
    v18 = this->f0x19d6_8;
    v19 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((v18 & 0x20) != 0) {
        this->f0x19d6_8 = v18 & 0xdf;
        v20 = sub_144e6ea40(*(uint32_u *)(((char *)(v19)) + 156));
        if (v20 != 0) {
            v21 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v20)));
            *(uint8_t *)local_49 = 255;
            sub_140ac7480(v21, 0x129eebf9, ((uint64_t)(sub_14296e5c0)), v19, ((uint64_t)(local_49)));
            local_4a = 255;
            sub_140ac7480(v21, 0x43fb388c, ((uint64_t)(sub_14296e5f0)), v19, ((uint64_t)(&local_4a)));
            local_4b = 255;
            sub_140ac7480(v21, 0x27648a14, ((uint64_t)(sub_14296e620)), v19, ((uint64_t)(&local_4b)));
        }
    }
    v22 = (struct s_140998ac0_32 *)sub_144e59150(*(uint32_u *)(((char *)(v19)) + 156));
    if (__builtin_expect(!!(v22 != NULL && (v22->f0x10_8 & 2) != 0), 1)) {
        return (uint64_t)v22;
    }
    v22 = (struct s_140998ac0_32 *)sub_140998d10(((struct s_140001440_32 *)(v19)));
    if (v22 != NULL && *(uint32_u *)(((char *)((void *)v22)) + 1592) == 0x4214bf1d) {
        v22 = (struct s_140998ac0_32 *)sub_1409a1ab0(((struct s_140321750_0 *)(v22)), 1, 0, 0x4214bf1d);
    }
    if ((this->f0x19a0_8 & 1) != 0) {
        v22 = (struct s_140998ac0_32 *)sub_1406bf9c0(((struct s_1406bd930_0 *)(((char *)((void *)this)) + 6352)));
    }
    this->f0x18c8_32 = 0xffffffff;
    return (uint64_t)v22;
}

void *sub_140998d10(struct s_140998d10_0 *a1)
{
    uint32_t v1;
    struct s_140998d10_32 *v2;
    struct s_140998d10_33 *v3;
    int32_t v4;
    uint64_t v5;
    struct s_140998d10_34 *v6;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140998d10_32 *)sub_144e23bb0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return NULL;
    }
    v3 = (struct s_140998d10_33 *)sub_144da10f0(v1);
    if (v3 == NULL || (v3->f0x3c6_8 & 4) == 0) {
        return NULL;
    }
    v4 = v3->f0x3b8_32;
    if (v4 < 1) {
        return NULL;
    }
    v5 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0x720000) break;
        v5 = v5 + 1;
        if ((uint64_t)v4 == v5) {
            return NULL;
        }
    }
    v6 = (struct s_140998d10_34 *)sub_144eb7510(((struct class_146628a10 *)(v3->f0x650_64)), 114);
    if (v6 != NULL && (v6->f0xd0_32 & 0x7ff) == 114) {
        return (void *)v6;
    }
    return NULL;
}
