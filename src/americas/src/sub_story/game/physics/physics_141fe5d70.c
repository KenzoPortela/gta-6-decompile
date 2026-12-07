#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fe5d70.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

int32_t sub_141fe5d70(struct class_146393b60 *a1, void *a2, void *a3)
{
    struct s_141fe5d70_32 *v1;
    uint32_t v2, v3, v6;
    struct s_141fe5d70_33 *v4;
    struct s_141fe5d70_34 *v5;
    uint32_t local_84;
    uint8_t local_80[96];

    local_84 = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(local_80, a1, &local_84, 0);
    v1 = (struct s_141fe5d70_32 *)sub_144fa99d0(a2, local_80, 0);
    if (v1 == NULL) {
        v2 = 0;
        sub_144fa9760(local_80);
        return v2;
    }
    v3 = *(uint32_u *)&g_1498f78f0;
    if (v1->f0x38_32 == v3) {
        if (v1->f0x18_64 == *(uint64_u *)&g_1498f78d0) {
            if (v1->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
                if (v1->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
                    v2 = 0;
                    sub_144fa9760(local_80);
                    return v2;
                }
            }
        }
    }
    if (v1->f0xa0_32 == v3 && v1->f0x80_64 == *(uint64_u *)&g_1498f78d0 && v1->f0x78_64 == *(uint64_u *)&g_1498f78c8 && v1->f0xa4_32 == *(uint32_u *)&g_1498f78f4) {
        v2 = 0;
        sub_144fa9760(local_80);
        return v2;
    }
    v4 = (struct s_141fe5d70_33 *)v1->f0x48_64;
    if (v4 == NULL) {
        v2 = 0;
    } else {
        v5 = (struct s_141fe5d70_34 *)v1->f0xb0_64;
        if (v5 == NULL) {
            v2 = 0;
        } else {
            v6 = v4->f0x10_32;
            if (v6 != v5->f0x10_32) {
                *(uint32_u *)a3 = v6;
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
    }
    sub_144fa9760(local_80);
    return v2;
}
