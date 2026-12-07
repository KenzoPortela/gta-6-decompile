#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407bf380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_1407bf380(struct s_1407bf380_0 *a1)
{
    void *v1, *v3, *v5, *v12;
    struct s_1407bf380_32 *v2;
    uint32_t v4, v6, v9, v10, v11, v13, v16, v17;
    uint64_t v7, v8, v14, v15;
    uint32_t local_34;
    uint8_t local_30[16];

    if (a1 != NULL) {
        v1 = (void *)sub_144f3a1d0(a1->f0x9c_32);
        if (v1 == NULL) {
            return sub_140af4c40(a1, 0, 0);
        }
        v2 = (struct s_1407bf380_32 *)sub_144f3a0a0(v1);
        if (v2 == NULL) {
            return sub_140af4c40(a1, 0, 0);
        }
        v3 = (void *)v2->f0x28_64;
        if (v3 == NULL) {
            return sub_140af4c40(a1, 0, 0);
        }
        v4 = *(uint32_u *)&g_149fefaf8;
        local_34 = 0xe102f9d1;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_149fefb00;
            v6 = v4 - 1;
            v7 = v6 & 0xe102f9d1;
            for (;;) {
                v8 = v7 << 3;
                v9 = *(uint32_u *)(v5 + v8);
                if (v9 == 0xe102f9d1) {
                    sub_14013dc10(&g_149fefaf8, local_30, &local_34);
                    v10 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
                    if ((int32_t)v10 < 0 || !((*(uint32_u *)(v3 + ((uint64_t)(v10 >> 5) << 2) + 24) >> (v10 & 0x1f)) & 1)) break;
                    return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                }
                if (v9 == 0) break;
                v7 = (uint32_t)((v8 + 8) >> 3) & v6;
            }
        }
        v11 = *(uint32_u *)&g_149fefaf8;
        local_34 = 0x13e9b8db;
        if (v11 == 0) {
            return sub_140af4c40(a1, 0, 0);
        }
        v12 = *(ptr_u *)&g_149fefb00;
        v13 = v11 - 1;
        v14 = v13 & 0x13e9b8db;
        for (;;) {
            v15 = v14 << 3;
            v16 = *(uint32_u *)(v12 + v15);
            if (v16 == 0) break;
            if (v16 != 0x13e9b8db) goto continue_1407bf482;
            sub_14013dc10(&g_149fefaf8, local_30, &local_34);
            v17 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
            if ((int32_t)v17 < 0) break;
            if (!((*(uint32_u *)(v3 + ((uint64_t)(v17 >> 5) << 2) + 24) >> (v17 & 0x1f)) & 1)) break;
            return sub_14048d380();
        continue_1407bf482:
            v14 = (uint32_t)((v15 + 8) >> 3) & v13;
        }
        return sub_140af4c40(a1, 0, 0);
    }
    return 0;
}
