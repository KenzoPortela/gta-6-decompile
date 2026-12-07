#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140999dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"

int32_t sub_140999dd0(struct s_140999dd0_0 *a1, struct s_140999dd0_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3, v4, v7, v10, v12, v14;
    bool v5, v11, v16, v20;
    struct s_140999dd0_33 *v6;
    void *v8;
    uint64_t v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = *(uint32_u *)(sub_145238e40(a2->f0x9c_32) + 24);
    if (v1 < 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x10_32;
        for (;;) {
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)&a1->f0x10_32, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 != v4) {
                    v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                    continue;
                }
                v6 = *(ptr_u *)&g_149977318;
                v7 = (uint32_t)v1 & 0x1ffff;
                v8 = (void *)v6->f0x0_64;
                if (((v8 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) != 0)) == 0) {
                    v2 = (uint32_t)sub_142d146f0(v8 + v7 * v6->f0x8_32, a2);
                } else {
                    v2 = 0;
                }
                sub_140323580((void *)a1 + 16);
                return v2;
            }
            v9 = v3;
            v10 = atomic_cas32((uint64_t)&a1->f0x10_32, v3, v3 + 256);
            v11 = v3 == v10;
            if (v3 != v10) {
                v3 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)a1->f0x18_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = a1->f0x18_64;
                v14 = v12;
                for (;;) {
                    if (v13 < 4294967296) {
                        pause();
                        v13 = a1->f0x18_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b18;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = a1->f0x18_64;
            do {
                local_48 = v18;
                for (; v18 <= 4294967295; v18 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 24, 1, &local_48) != 0) goto L_b18;
                }
                v19 = atomic_cas64((uint64_t)&a1->f0x18_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_48 != (uint64_t)v18);
        L_b18:
            v3 = v9;
        }
    }
    return v2;
}
