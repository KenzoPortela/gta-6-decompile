#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

uint64_t sub_14104b4b0(struct s_14104b4b0_0 *a1, struct s_144fdb1c0_1 *a2, void *a3, uint32_t a4)
{
    struct s_14104b4b0_32 *v1;
    uint16_t v2, v5, v6;
    uint64_t v3;
    void *v4, *v7, *v8;

    if (a1->f0x18_64 != 0) {
        v1 = (struct s_14104b4b0_32 *)sub_1453b9a20(a1);
        if (v1 != NULL) {
            v2 = a1->f0x10_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, v1->f0x1798_64, *(uint32_u *)(a1->f0x8_64 + (v3 << 2)), a1->f0x18_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    v4 = (void *)a1 + 32;
    a1->f0x10_16 = 0;
    sub_144fdb1c0(v4, 0);
    sub_144fdb1c0(v4, a2);
    a1->f0x18_64 = (uint64_t)a3;
    v5 = a1->f0x12_16;
    if (v5 >= a4) {
        return v5;
    }
    v6 = a1->f0x10_16;
    v7 = (void *)a1->f0x8_64;
    v8 = (void *)sub_144d9c140(4, (uint64_t)a4 << 2);
    if (v6 != 0) {
        memcpy(v8, v7, (uint32_t)v6 << 2);
    }
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x12_16 = a4;
    a1->f0x8_64 = (uint64_t)v8;
    return (uint64_t)v8;
}
