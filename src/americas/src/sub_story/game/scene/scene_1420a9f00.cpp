#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420a9f00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

uint64_t class_14659d500__vf9(uint64_t a1, void *a2)
{
    void *v1, *v2, *v11, *v12;
    struct s_1420a9f00_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = ((char *)(a2)) + 16;
    v2 = (void *)sub_144e8f430(v1, *(uint32_u *)&g_14999e85c);
    if (v2 == NULL) {
        if (sub_144e8f430(v1, *(uint32_u *)&g_14999e85c) == 0) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e848));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0xfffffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v2 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v2);
                    }
                    v12 = ((char *)(v2)) + 16;
                    *(v256_u *)v2 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
                    *(ptr_u *)v2 = (void *)&g_14659da00;
                    ((struct class_14655c360 *)((struct class_14655c360 *)v12))->ctor();
                    *(ptr_u *)v12 = (void *)&g_14659da20;
                    *(uint64_u *)(((char *)(v2)) + 48) = 0;
                    *(uint32_u *)(((char *)(v2)) + 56) = 0;
                    sub_145290d80(sub_144e3bfa0(a2), v2);
                    return (uint64_t)v2;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
        v2 = NULL;
    }
    return (uint64_t)v2;
}

struct class_14659da00 *class_14659da00::vf0(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v9, v13, v15;
    struct s_1420aa020_32 *v7;
    uint32_t v8, v10, v11, v12, v14;
    bool v16;

    this->vt = ((struct class_14659da00_vtbl *)((void *)&g_14659da00));
    this->f0x10_64 = (uint64_t)&g_14659da20;
    v1 = this->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 == 0) {
        return this;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e848));
    v8 = ((uint64_t)this - v7->f0x0_64) / v7->f0x8_32;
    v9 = v7->f0x20_64;
    v10 = ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
    v11 = (v10 & 0x7f000000) != 0 ? v10 : (v8 & 0xffffff) | 0x1000000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v11 & 0xffffff;
    v14 = v11 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v9 & 0xffffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v9 == v15;
        if (v9 != v15) {
            v9 = v16 ? v9 : v15;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, this);
    }
    return this;
}
