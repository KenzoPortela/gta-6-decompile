#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3b60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

uint64_t sub_141dc3b60(uint64_t a1, struct s_141dc3b60_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v10, v11, v13;
    uint64_t v3, v7, v9, v15, v18;
    void *v8, *v12, *v14, *v16, *v17;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_144d9ede0(&local_44, a2->f0xc_32);
    v1 = local_44;
    v2 = ~v1;
    if ((v2 & 0xfffffff) == 0) {
        return v2;
    }
    v3 = sub_144da2470(*(uint32_u *)&g_14abcc4c0, *(uint32_u *)&g_14abcc4c4, &local_48, v1);
    v4 = local_48;
    v5 = v4 & 0x3fffff;
    if (v5 == 0x3fffff) {
        return v3;
    }
    sub_140004b40(&g_147451410);
    v6 = *(uint32_u *)&g_14745173c;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)&g_147451740;
        v9 = (uint64_t)v6 << 2;
        do {
            sub_144f16940(v8, &local_4c);
            v10 = local_4c;
            if ((~v10 & 0xfffffff) == 0) {
                v11 = 0x3fffff;
            } else {
                sub_1453c6320(&local_50, v10);
                v11 = local_50;
            }
            if (v5 == (v11 & 0x3fffff)) {
                v3 = sub_144d9dab0(&g_147451410);
                return v3;
            }
            v8 = v8 + 4;
            v9 = v9 - 4;
        } while (v9 != 0);
        v7 = *(uint32_u *)&g_14745173c;
    }
    if ((uint32_t)v7 != *(uint32_u *)&g_147451738) {
        v12 = *(ptr_u *)&g_147451740;
    } else {
        v13 = ((uint32_t)v7 > 1 ? (uint32_t)v7 >> 1 : 1) + (uint32_t)v7;
        if (v13 < 5) {
            v12 = (void *)&g_147451748;
        } else {
            v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v7 = *(uint32_u *)&g_14745173c;
        }
        v14 = *(ptr_u *)&g_147451740;
        if ((uint32_t)v7 != 0) {
            v15 = (uint64_t)(uint32_t)v7 << 2;
            v16 = v12;
            v17 = v14;
            v18 = v15;
            do {
                if (v16 != NULL) {
                    sub_1451fb610(v16, v17);
                }
                v16 = v16 + 4;
                v17 = v17 + 4;
                v18 = v18 - 4;
            } while (v18 != 0);
            do {
                sub_144fefc30(v14);
                v14 = v14 + 4;
                v15 = v15 - 4;
            } while (v15 != 0);
            v14 = *(ptr_u *)&g_147451740;
        }
        if (((v14 == NULL) | ((void *)v14 == &g_147451748)) == 0) {
            sub_144d9c130(v14);
        }
        *(ptr_u *)&g_147451740 = v12;
        *(uint32_u *)&g_147451738 = v13;
        v7 = *(uint32_u *)&g_14745173c;
    }
    *(uint32_u *)&g_14745173c = v7 + 1;
    if (v12 != NULL) {
        sub_1441c92c0(v12 + ((uint64_t)(uint32_t)v7 << 2), v4);
    }
    v3 = sub_144d9dab0(&g_147451410);
    return v3;
}
