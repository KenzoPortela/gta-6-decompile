#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/physics/physics_144da6190.h"

void sub_140094360(struct s_140094360_0 *a1, struct s_140094360_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v5, *v18;
    uint64_t v3, v4, v6, v9, v10, v13, v14, v17;
    uint32_t v7, v11, v15, v16;
    bool v8, v12;
    uint128_t local_40;

    v1 = (void *)a1->f0x12348_64;
    v2 = (void *)a1 + 0x12300;
    if (v1 == NULL) {
        sub_142474a90(v2);
        v1 = (void *)a1->f0x12348_64;
    }
    sub_144da6190(v2);
    v3 = a1->f0x20_64;
    if ((v3 & 0x30000000000) != 0) {
        v4 = a1->f0x122c0_64;
        if (v4 == 0) goto L_b10;
        v5 = (void *)a1->f0x12198_64;
        v6 = *(uint32_u *)v5;
        for (;;) {
            v7 = atomic_cas32((uint64_t)v5, (uint32_t)v6, (uint32_t)(v6 + 0x4000000));
            v8 = (uint32_t)v6 == v7;
            v9 = v8 ? (uint64_t)(uint32_t)v6 : (uint64_t)v7;
            if ((uint32_t)v6 != (uint32_t)v9) {
                v6 = v9;
            } else {
                break;
            }
        }
        ((fn_t)v4)(a1, v3, a1->f0x122c8_64);
        v10 = *(uint32_u *)v5;
        for (;;) {
            v11 = atomic_cas32((uint64_t)v5, (uint32_t)v10, (uint32_t)(v10 + 0xfffffffffc000000));
            v12 = (uint32_t)v10 == v11;
            v13 = v12 ? (uint64_t)(uint32_t)v10 : (uint64_t)v11;
            if ((uint32_t)v10 != (uint32_t)v13) {
                v10 = v13;
            } else {
                break;
            }
        }
        v3 = a1->f0x20_64;
    }
    if (v3 != 0) {
    L_b10:
        sub_14248c6b0(a1);
    }
    v14 = a2->f0x20_64;
    v15 = (uint32_t)a2->f0x10_16 & 0x2040;
    if (v15 == 0) {
        v16 = v15;
    } else {
        v16 = a2->f0x14_32;
    }
    v17 = *(uint64_u *)&g_1475e75e8;
    v18 = *(ptr_u *)v1;
    local_40 = 0;
    VTCALL(v18, 61)(v1, v17, 1, v14, v16 + a3);
    return;
}
