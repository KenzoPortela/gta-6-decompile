#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140963120.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"

void sub_140963120(struct s_140963120_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140963120_32 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6;
    struct s_14542dd60_0 *v7;

    v1 = a5;
    if (a1->f0x18_64 != 0) {
        v2 = (struct s_140963120_32 *)sub_1453b9a20(a1);
        if (v2 != NULL) {
            v3 = a1->f0x10_16;
            if (v3 != 0) {
                v4 = 0;
                do {
                    sub_1453b5fd0(v2->f0x1790_32, v2->f0x1798_64, *(uint32_u *)(a1->f0x8_64 + (v4 << 2)), a1->f0x18_64);
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        }
    }
    a1->f0x10_16 = 0;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)a3;
    if (a1->f0x12_16 < v1) {
        v5 = a1->f0x8_64;
        v6 = sub_144d9c140(4, (int64_t)(int32_t)v1 << 2);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x12_16 = v1;
        a1->f0x8_64 = v6;
    }
    a1->f0x10_16 = v1;
    if ((int32_t)v1 >= 1) {
        sub_140963260(a4, a4 + ((uint64_t)v1 << 2), a1->f0x8_64);
    }
    v7 = (struct s_14542dd60_0 *)sub_1453b9a20(a1);
    if (v7 == NULL) {
        return;
    }
    sub_140963250(v7, a3, a4, v1); return;
}

void sub_140963250(struct s_14542dd60_0 *a1, uint64_t a2, void *a3, int64_t a4)
{
    sub_14542dd60(a1, a2, a3, a4); return;
}
