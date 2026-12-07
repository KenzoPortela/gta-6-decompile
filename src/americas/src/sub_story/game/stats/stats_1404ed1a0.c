#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404ed1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/stats/stats_141c90a90.h"
#include "americas/src/sub_story/game/stats/stats_141c90b90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_1404ed1a0(struct class_146343980 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v2, v5;
    void *v3, *v7, *v9, *v16;
    struct s_1404ed1a0_33 *v4;
    uint64_t v6, v11, v12, v18, v19;
    uint32_t v8, v10, v13, v14, v15, v17, v20, v21;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = a1->f0x2a_8 | a1->f0x28_8;
    if (a3 != 0) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144f3a1d0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v3 != NULL) {
            v4 = (struct s_1404ed1a0_33 *)sub_144f3a100(v3, 0, 0);
            if (v4 == NULL) {
                v5 = 0;
                v6 = 0;
                goto L_b20;
            }
            v7 = (void *)v4->f0x28_64;
            if (v7 != NULL) {
                v8 = *(uint32_u *)&g_149fefaf8;
                local_5c = 0x5c66421b;
                if (v8 != 0) {
                    v9 = *(ptr_u *)&g_149fefb00;
                    v10 = v8 - 1;
                    v11 = v10 & 0x5c66421b;
                    for (;;) {
                        v12 = v11 << 3;
                        v13 = *(uint32_u *)(v9 + v12);
                        if (v13 != 0) {
                            if (v13 != 0x5c66421b) goto continue_1404ed252;
                            sub_14013dc10(&g_149fefaf8, local_58, &local_5c);
                            v14 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v14 >= 0 && (*(uint32_u *)(v7 + ((uint64_t)(v14 >> 5) << 2) + 24) >> (v14 & 0x1f)) & 1) {
                                v5 = (uint8_t)sub_141c90a90(a1);
                                break;
                            }
                        }
                        v5 = 0;
                        break;
                    continue_1404ed252:
                        v11 = (uint32_t)((v12 + 8) >> 3) & v10;
                    }
                    v15 = *(uint32_u *)&g_149fefaf8;
                    local_5c = 0xd809f78b;
                    if (v15 == 0) goto L_b19;
                    v16 = *(ptr_u *)&g_149fefb00;
                    v17 = v15 - 1;
                    v18 = v17 & 0xd809f78b;
                    for (;;) {
                        v19 = v18 << 3;
                        v20 = *(uint32_u *)(v16 + v19);
                        if (v20 == 0xd809f78b) {
                            sub_14013dc10(&g_149fefaf8, local_58, &local_5c);
                            v21 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v21 < 0 || !((*(uint32_u *)(v7 + ((uint64_t)(v21 >> 5) << 2) + 24) >> (v21 & 0x1f)) & 1)) goto L_b19;
                            v6 = sub_141c90b90(a1);
                            goto L_b20;
                        }
                        if (v20 == 0) goto L_b19;
                        v18 = (uint32_t)((v19 + 8) >> 3) & v17;
                    }
                }
            }
        }
        v5 = 0;
    L_b19:
        v6 = 0;
    L_b20:
        v2 = v5 | (uint8_t)v6;
    }
    if ((((a3 & a4) | v1) & 1) != 0 || v2 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
