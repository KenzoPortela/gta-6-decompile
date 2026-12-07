#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fea360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

void sub_141fea360(struct s_141fea360_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v11;
    int32_t v4, v10;
    void *v5, *v7, *v8, *v12, *v13;
    uint64_t v6, v9;

    if (a2 == NULL) {
        v1 = 0x3fff;
    } else {
        v2 = ((int64_t)((uint64_t)a2 - *(uint64_u *)&g_14ab83ed0) >> 4) * 1495681951922396077;
        if (v2 >= *(uint64_u *)&g_14ab83ef0 || v2 == -1) {
            v3 = ((int64_t)((uint64_t)a2 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
            if (((v3 == -1) | (v3 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                v1 = 0x3fff;
            } else {
                v1 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v3 << 1)) << 16) + (uint64_t)(v3 & 0x3fff) + 0x4000;
            }
        } else {
            v1 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v2 << 1)) << 16) | (v2 & 0x3fff);
        }
    }
    v4 = a1->f0x2ec0_32;
    if (v4 < 1) {
        return;
    }
    v5 = (void *)a1 + 0x2cc0;
    v6 = (int64_t)v4 << 5;
    v7 = (void *)a1 + v6 + 0x2cc0;
    v8 = v5;
    v9 = v6;
    while (*(uint32_u *)v8 != v1) {
        if (v9 == 32) {
            v8 = v7;
            break;
        }
        v8 = v8 + 32;
        v9 = v9 - 32;
    }
    if ((uint64_t)v8 == v6 + (uint64_t)v5) {
        return;
    }
    v10 = (uint32_t)(((uint64_t)v8 - (uint64_t)v5) >> 5);
    if (v10 != -1) {
        v11 = v4 - 1;
        a1->f0x2ec0_32 = v11;
        v12 = v5 + ((uint64_t)v11 << 5);
        v13 = v5 + ((int64_t)v10 << 5);
        *(uint32_u *)v13 = *(uint32_u *)v12;
        if (v11 != (uint32_t)v10) {
            sub_144fdb1c0(v13 + 8, *(uint64_u *)(v12 + 16));
        }
        *(uint32_u *)(v13 + 24) = *(uint32_u *)(v12 + 24);
    }
    return;
}
