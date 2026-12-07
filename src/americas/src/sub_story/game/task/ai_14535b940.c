#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535b940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/audio/audio_14066f120.h"
#include "americas/src/sub_story/game/audio/audio_14066f180.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/network/network_145f009d0.h"

void sub_14535b940(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v14, v15, v18, v21;
    bool v7;
    uint64_t v9, v12, v19, v20;
    void *v10, *v16, *v17;
    struct s_14535b940_32 *v13;
    uint8_t local_148[36];
    uint8_t local_124[12];

    *(uint64_u *)&local_124[4] = 30;
    *(uint32_u *)local_124 = 0x1ffff;
    for (;;) {
    continue_b1:
        if (*(uint32_u *)&g_14a9b121c == *(uint32_u *)&g_14a9b1220) {
            return;
        }
        v1 = *(uint32_u *)&g_14a9b1218;
        v2 = v1 - 1;
        for (;;) {
            v3 = *(uint32_u *)&g_14a9b121c;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_14a9b1228 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) goto continue_14535bab4;
            v6 = atomic_cas32((uint64_t)&g_14a9b121c, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (v3 != v6) goto continue_14535bab4;
            v9 = (uint64_t)(v8 & v2) << 2;
            v10 = *(ptr_u *)&g_14a9b1228;
            *(uint32_u *)local_124 = *(uint32_u *)(*(uint64_u *)&g_14a9b1230 + v9);
            *(uint32_u *)(v10 + v9) = v3 + v1;
            v11 = *(uint32_u *)local_124;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 != 0x1ffff) {
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v13 != NULL) {
                    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                        v15 = v13->f0x30_32;
                        if ((v14 & v15) == v15) {
                            v16 = (void *)v13->f0x0_64;
                            if (v16 != NULL) {
                                v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
                                if (*(uint16_u *)(v17 + 192) != *(uint16_u *)(v17 + 194)) {
                                    v18 = *(uint32_u *)&local_124[8];
                                    if (v18 != 0) {
                                        v19 = (uint64_t)v18 << 3;
                                        v20 = 0;
                                        do {
                                            if (*(uint64_u *)(local_148 + v20 + 48) == (uint64_t)v17) goto L_b17;
                                            v20 = v20 + 8;
                                        } while (v19 != v20);
                                    }
                                    if ((uint8_t)sub_14066f120(*(uint64_u *)&g_1499aad30, v17) == 0) {
                                        sub_145f009d0(local_124);
                                        break;
                                    }
                                    v21 = *(uint32_u *)&local_124[8];
                                    *(uint32_u *)&local_124[8] = v21 + 1;
                                    *(ptr_u *)(local_148 + ((uint64_t)v21 << 3) + 48) = v17;
                                    sub_14066f180(v17);
                                }
                            }
                        }
                    }
                }
            }
        L_b17:
            if (*(uint32_u *)&local_124[8] != *(uint32_u *)&local_124[4]) goto continue_b1;
            break;
        continue_14535bab4:
            if (v4 > v5) goto continue_b1;
        }
        return;
    }
}
