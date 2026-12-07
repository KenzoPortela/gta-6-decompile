#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed450.h"
#include "americas/src/sub_story/game/scene/scene_140a7bb20.h"
#include "americas/src/sub_story/game/scene/scene_140a7bec0.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"

uint64_t sub_145458010(struct s_145458010_0 *a1, struct s_145458010_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v12;
    void *v6;
    uint64_t v9, v10;
    struct s_145458010_32 *v11;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0x48_32;
    v3 = a1->f0x8_32;
    a1->f0x48_32 = v2 + 1;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = a2->f0x0_32;
        local_68 = a4;
        local_74 = a3;
        local_70 = (uint64_t)v1;
        v6 = (void *)a1->f0x0_64;
        v7 = a2->f0x4_32;
        v8 = a2->f0x8_32;
        local_5c = v5;
        v9 = sub_144dd1900(&local_5c, 4, 0);
        local_5c = v7;
        v10 = sub_144dd1900(&local_5c, 4, (uint32_t)v9);
        local_5c = v8;
        v11 = *(ptr_u *)(v6 + ((uint64_t)((uint32_t)sub_144dd1900(&local_5c, 4, (uint32_t)v10) % v3) << 3));
        if (v11 == NULL) {
            v4 = v2;
            v1 = (struct s_140004b40_0 *)local_70;
        } else {
            v1 = (struct s_140004b40_0 *)local_70;
            for (;;) {
                if ((uint8_t)sub_145037e50(a2, v11) != 0) {
                    v12 = local_74;
                    *(uint64_u *)local_58 = local_68;
                    *(uint32_u *)&local_58[8] = v12;
                    *(uint64_u *)&local_58[12] = a2->f0x0_64;
                    *(uint32_u *)&local_58[20] = a2->f0x8_32;
                    sub_1454581e0(v11->f0x14_32, v11->f0x18_64, local_58);
                    v4 = a1->f0x48_32 - 1;
                    break;
                }
                v11 = (struct s_145458010_32 *)v11->f0x20_64;
                if (v11 == NULL) {
                    v4 = v2;
                    break;
                }
            }
        }
    }
    a1->f0x48_32 = v4;
    sub_145458140(a1);
    return sub_144d9dab0(v1);
}

void sub_145458140(struct s_145458140_0 *a1)
{
    void *v1;
    struct s_145458140_32 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    if (a1->f0x48_32 != 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = (struct s_145458140_32 *)a1->f0x20_64;
    v3 = a1->f0x1c_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        do {
            if (v2->f0x44_8 != 1) {
                sub_140a7bec0(a1, v2);
            } else {
                sub_140a7bb20(a1, v2);
            }
            v2 = (void *)v2 + 72;
            v4 = v4 - 72;
        } while (v4 != 0);
        v2 = (struct s_145458140_32 *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_144d9dab0(v1); return;
}

void sub_1454581e0(uint32_t a1, void *a2, struct s_1404ed450_1 *a3)
{
    uint64_t v1, v3;
    struct s_1452db2e0_0 *v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = a2 + 8;
        v3 = (v1 << 4) + (v1 << 5);
        do {
            sub_1452db2e0(v2, a3);
            v2 = (void *)v2 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    return;
}
