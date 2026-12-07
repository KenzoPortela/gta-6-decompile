#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c71d0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

uint64_t sub_1453c71d0(struct s_1453c71d0_0 *a1)
{
    uint8_t v1;
    struct s_1453c71d0_32 *v2;
    void *v3, *v7, *v8;
    uint64_t v4, v5, v9, v10, v11;
    struct s_1453c71d0_33 *v6;
    bool v12;

    a1->f0x84_16 = 0xffff;
    v1 = atomic_xchg8((uint64_t)&a1->f0x8b_8, 0);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a95dee0;
    v3 = (void *)a1 + 112;
    if (v2->f0x158_64 == 0) {
        return memset(v3, ((uint64_t)v2 & 0xffffffffffffff00) | 255, (uint32_t)v1 << 1);
    }
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = *(ptr_u *)&g_14a95dee0;
        v7 = (void *)v6->f0x158_64;
        if (v7 != NULL) {
            v8 = v7 + *(uint16_u *)(v3 + (v4 << 1)) * v6->f0x164_32;
            sub_1451f5440(v8);
            v9 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v8 - v6->f0x158_32) / v6->f0x164_32) << 32;
            v10 = v6->f0x150_64;
            for (;;) {
                *(uint16_u *)v8 = (uint16_t)(v10 >> 32);
                v11 = atomic_cas64((uint64_t)&v6->f0x150_64, v10, (uint32_t)(v10 + 1) | (((v10 & 0xffff000000000000) | v9) + 0x1000000000000));
                v12 = v10 == v11;
                v5 = v12 ? v10 : v11;
                if (v10 != v11) {
                    v10 = v5;
                } else {
                    break;
                }
            }
        }
        *(uint16_u *)(v3 + (v4 << 1)) = 0xffff;
        v4 = v4 + 1;
        if (v4 == v1) break;
    }
    return v5;
}
