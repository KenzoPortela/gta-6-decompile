#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d28790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141622c90.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_14526aca0.h"

int32_t sub_145d28790(struct s_145d28790_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v5, v7, v9, v11, v16, v17, v19, v26;
    struct s_145d28790_32 *v2;
    uint32_t v3, v4, v6, v8, v10, v15, v18, v21, v22, v25;
    struct s_141316d60_1 *v12;
    struct s_145d28790_33 *v13;
    struct s_141316e80_0 *v14;
    struct s_145d28790_34 *v20;
    void *v23;
    struct s_141316e80_0 *v24;
    uint32_t local_54;
    uint8_t local_50[9];

    if ((a1->f0x2_8 & 8) == 0) {
        v1 = sub_1402130c0((void *)a1 + 112);
        if ((uint8_t)v1 == 0) {
            local_54 = 0;
            return local_54;
        }
        v2 = (struct s_145d28790_32 *)a1->f0x68_64;
        if (v2 == NULL) {
            v3 = a1->f0x7c_32;
            local_54 = (v1 & 0xffffffffffffff00) | 1;
            if (v3 != 0) {
                if ((uint8_t)sub_140434790((void *)a1 + 120) == 0) {
                    local_54 = 0;
                    return local_54;
                }
            }
            if (a1->f0x1d4_32 != 0) {
                if ((uint8_t)sub_141622cd0((void *)a1 + 464) == 0) {
                    local_54 = 0;
                    return local_54;
                }
            }
        } else {
            v4 = v2->f0x48_32;
            if (v4 != 0) {
                *(uint64_u *)local_50 = 0;
                *(uint8_t *)&local_50[8] = 0;
                sub_14027f860(local_50, v4);
                v5 = sub_14526ac60(local_50);
                ((void (*)(FD_ANYARGS))sub_144de8220)(local_50,   &v1);
                if ((uint8_t)v5 == 0) {
                    local_54 = 0;
                    return local_54;
                }
                v2 = (struct s_145d28790_32 *)a1->f0x68_64;
            }
            v6 = v2->f0x64_32;
            if (v6 != 0) {
                *(uint64_u *)local_50 = 0;
                *(uint8_t *)&local_50[8] = 0;
                sub_14027f860(local_50, v6);
                v7 = sub_14526ac60(local_50);
                ((void (*)(FD_ANYARGS))sub_144de8220)(local_50,   &v1);
                if ((uint8_t)v7 == 0) {
                    local_54 = 0;
                    return local_54;
                }
                v2 = (struct s_145d28790_32 *)a1->f0x68_64;
            }
            v8 = v2->f0x50_32;
            local_54 = (v1 & 0xffffffffffffff00) | 1;
            if (v8 != 0) {
                *(uint64_u *)local_50 = 0;
                *(uint8_t *)&local_50[8] = 0;
                sub_140741de0(local_50, v8);
                v9 = sub_14526aca0(local_50);
                sub_140018d40(local_50);
                if ((uint8_t)v9 == 0) {
                    local_54 = 0;
                    return local_54;
                }
                v2 = (struct s_145d28790_32 *)a1->f0x68_64;
            }
            v10 = v2->f0x74_32;
            if (v10 != 0) {
                *(uint64_u *)local_50 = 0;
                *(uint8_t *)&local_50[8] = 0;
                sub_14027f860(local_50, v10);
                v11 = sub_14526ac60(local_50);
                sub_144de8220(local_50);
                if ((uint8_t)v11 == 0) {
                    local_54 = 0;
                    return local_54;
                }
                v2 = (struct s_145d28790_32 *)a1->f0x68_64;
            }
            if ((v2->f0x15a_8 & 8) == 0) {
                a1->f0x2_8 = a1->f0x2_8 | 8;
                return local_54;
            }
            v12 = (struct s_141316d60_1 *)sub_1404e2c40(a1->f0x4_32);
            v13 = *(ptr_u *)&g_14ab7f650;
            v14 = (struct s_141316e80_0 *)sub_1400ff260(v13->f0x160_64, v13->f0x168_16, v2->f0x90_32);
            if (v14 != NULL) {
                sub_141316e80(v14, local_50, v12);
                v15 = *(uint32_u *)local_50;
                if (v15 != 0) {
                    *(uint64_u *)local_50 = 0;
                    *(uint8_t *)&local_50[8] = 0;
                    sub_14027f860(local_50, v15);
                    v16 = sub_14526ac60(local_50);
                    sub_144de8220(local_50);
                    if ((uint8_t)v16 == 0) {
                        local_54 = 0;
                        return local_54;
                    }
                }
            }
            if (a1->f0xc_32 == 0) {
                a1->f0x2_8 = a1->f0x2_8 | 8;
                return local_54;
            }
            v17 = 0;
            do {
                v18 = *(uint32_u *)((void *)a1 + (v17 << 2) + 16);
                v19 = (uint64_t)v18 & 0x1ffff;
                if (v19 == 0x1ffff) goto continue_b21;
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                if (v20 == NULL) goto continue_b21;
                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                if (((v21 >> 17) & 0x3ff) != v18 >> 22) goto continue_b21;
                v22 = v20->f0x30_32;
                if ((v21 & v22) != v22) goto continue_b21;
                v23 = (void *)v20->f0x0_64;
                if (v23 == NULL) goto continue_b21;
                v24 = (struct s_141316e80_0 *)sub_141316d60(v23 + (uint32_t)v19 * v20->f0x8_32, v12);
                if (v24 == NULL) goto continue_b21;
                sub_141316e80(v24, local_50, v12);
                v25 = *(uint32_u *)local_50;
                if (v25 != 0) {
                    *(uint64_u *)local_50 = 0;
                    *(uint8_t *)&local_50[8] = 0;
                    sub_14027f860(local_50, v25);
                    v26 = sub_14526ac60(local_50);
                    sub_144de8220(local_50);
                    if ((uint8_t)v26 == 0) {
                        local_54 = 0;
                        return local_54;
                    }
                }
            continue_b21:
                v17 = v17 + 1;
            } while (v17 < a1->f0xc_32);
        }
        a1->f0x2_8 = a1->f0x2_8 | 8;
        return local_54;
    }
    local_54 = (rax & 0xffffffffffffff00) | 1;
    return local_54;
}
