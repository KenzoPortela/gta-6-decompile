#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e52270.h"
#include "americas/src/sub_story/game/audio/audio_140674970.h"
#include "americas/src/sub_story/game/script/script_141b84fe0.h"
#include "americas/src/sub_story/game/scene/scene_144482500.h"
#include "americas/src/sub_story/game/network/network_145996880.h"

void sub_145e52270(void *a1)
{
    uint64_t v1, v4, v5, v6, v8, v9, v10, v11;
    uint32_t v2, v7, v12, v13;
    void *v3;

    v1 = *(uint64_u *)&g_149dd7d18;
    v2 = *(uint32_u *)&g_149dd7d10;
    v3 = (void *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a1 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        v5 = v2;
        for (;;) {
            v6 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v7 = v5 - 1;
            v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v9 = (uint32_t)v5;
            v10 = v1 + (uint64_t)(((uint32_t)(v8 >> 33) ^ (uint32_t)v8) & v7) * 24;
            if ((uint64_t)a1 < v10) {
                v11 = v9;
            } else {
                v11 = 0;
            }
            if ((uint64_t)v3 >= v10) {
                v9 = 0;
            }
            if ((uint32_t)(((uint64_t)a1 + v11 * 24 - v10) >> 3) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v3 + v9 * 24 - v10) >> 3) * 0xaaaaaaab) {
                v12 = v7;
            } else {
                *(uint64_u *)a1 = v4;
                sub_144482500(a1 + 8, v3 + 8);
                v13 = *(uint32_u *)&g_149dd7d10;
                v1 = *(uint64_u *)&g_149dd7d18;
                v12 = v13 - 1;
                v5 = v13;
                a1 = v3;
            }
            v3 = (void *)(v1 + (uint64_t)(v12 & ((uint32_t)(((uint64_t)v3 - v1 + 24) >> 3) * 0xaaaaaaab)) * 24);
            v4 = *(uint64_u *)v3;
            if (v4 == 0) break;
        }
    }
    *(uint64_u *)a1 = 0;
    sub_145996880(a1 + 8);
    *(uint32_u *)&g_149dd7d14 = *(uint32_u *)&g_149dd7d14 - 1;
    return;
}
