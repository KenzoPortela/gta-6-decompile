#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145538bf0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_141582160.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145538bf0(void)
{
    uint64_t v1, v3, v7, v9, v16;
    uint32_t v2, v4, v6, v13, v14;
    void *v5, *v8, *v12, *v15;
    struct s_145538bf0_32 *v10, *v11;
    struct s_145538bf0_33 *v17;
    uint32_t local_44;

    sub_141bd72c0(&g_14a9d61e0);
    local_44 = 0;
    sub_141582160(&g_14a9d61e0, &g_14a9d62d0, &local_44);
    if (*(uint16_u *)&g_14a9d61c0 == 0) {
        return;
    }
    v1 = 0;
    v2 = *(uint32_u *)&g_14a9d61e8;
    do {
        v3 = v1 * 80 + *(uint64_u *)&g_14a9d61b8;
        if (v2 == 0) {
            sub_141922710(&g_14a9d61e0);
            v2 = *(uint32_u *)&g_14a9d61e8;
        }
        v4 = *(uint32_u *)&g_14a9d61f0 + 1;
        *(uint32_u *)&g_14a9d61f0 = v4;
        if (v4 != v2 || *(uint8_t *)&g_14a9d61f7 == 0) {
            v5 = *(ptr_u *)&g_14a9d61e0;
        } else {
            v6 = (uint32_t)sub_1400f6200(v2);
            v7 = (uint64_t)v6 << 3;
            v5 = (void *)sub_144f97130((int32_t)v6 < 0 ? 0xffffffffffffffff : v7);
            memset(v5, 0, v7);
            v8 = *(ptr_u *)&g_14a9d61e0;
            if (v2 != 0) {
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + (v9 << 3));
                    while (v10 != NULL) {
                        v11 = (struct s_145538bf0_32 *)v10->f0x8_64;
                        v12 = v5 + ((uint64_t)(v10->f0x0_32 % v6) << 3);
                        v10->f0x8_64 = *(uint64_u *)v12;
                        *(ptr_u *)v12 = v10;
                        v10 = v11;
                    }
                    v9 = v9 + 1;
                } while (v9 != v2);
            }
            *(uint32_u *)&g_14a9d61e8 = v6;
            if (v8 == NULL) {
                v13 = v6;
            } else {
                sub_144d9c130(v8);
                v13 = *(uint32_u *)&g_14a9d61e8;
            }
            *(ptr_u *)&g_14a9d61e0 = v5;
            v2 = v13;
        }
        v14 = *(uint32_u *)v3;
        v1 = v1 + 1;
        v15 = v5 + ((uint64_t)(v14 % v2) << 3);
        v16 = *(uint64_u *)v15;
        v17 = (struct s_145538bf0_33 *)sub_144f97130(16);
        if (v17 != NULL) {
            v17->f0x0_32 = v14;
            v17->f0x4_32 = v1;
            v17->f0x8_64 = v16;
        }
        *(ptr_u *)v15 = v17;
    } while (v1 < *(uint16_u *)&g_14a9d61c0);
    return;
}
