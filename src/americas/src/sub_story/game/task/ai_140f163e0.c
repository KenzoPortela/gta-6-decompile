#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f163e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140f16580.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

void sub_140f163e0(struct s_140f163e0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_140f16430(a1->f0x180_64);
    sub_140004b40(&g_14909a298);
    sub_144ea5b80(*(uint64_u *)&g_14909a290, a1);
    sub_144d9dab0(&g_14909a298); return;
}

void sub_140f16430(struct s_140f16430_0 *a1)
{
    struct s_140f16430_32 *v1, *v14, *v16, *v17, *v18;
    uint32_t v2, v8, v15;
    struct s_140f16430_33 *v3, *v4, *v5, *v6, *v7;
    struct s_140f16430_34 *v9, *v10, *v11, *v12, *v13;
    uint64_t local_18;

    v1 = (struct s_140f16430_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = v1->f0xa8_32;
        if (v2 != 0) {
            v3 = (struct s_140f16430_33 *)v1->f0xa0_64;
            if (v3 != NULL) {
                for (;;) {
                    v4 = (struct s_140f16430_33 *)v3->f0x0_64;
                    if (v4 != NULL) {
                        v3 = v4;
                    } else {
                        break;
                    }
                }
            }
            v5 = (struct s_140f16430_33 *)v1->f0xa0_64;
            if (v2 != 0) {
                v6 = v5;
                for (;;) {
                    v7 = (struct s_140f16430_33 *)v6->f0x0_64;
                    v6->f0x8_64 = 129;
                    local_18 = (uint64_t)v7;
                    v6->f0x0_64 = (uint64_t)v7;
                    if (v6 != v3) {
                        v6 = v7;
                    } else {
                        break;
                    }
                }
                sub_140f16580(&g_14909a320, v5, v3, v2);
            }
            v1->f0xa0_64 = 0;
            v1->f0xa8_64 = 0;
        }
        v8 = v1->f0x90_32;
        if (v8 == 0) goto continue_140f1645c;
        v9 = (struct s_140f16430_34 *)v1->f0x88_64;
        if (v9 != NULL) {
            for (;;) {
                v10 = (struct s_140f16430_34 *)v9->f0x0_64;
                if (v10 != NULL) {
                    v9 = v10;
                } else {
                    break;
                }
            }
        }
        v11 = (struct s_140f16430_34 *)v1->f0x88_64;
        if (v8 != 0) {
            v12 = v11;
            for (;;) {
                v13 = (struct s_140f16430_34 *)v12->f0x0_64;
                v12->f0x8_64 = 64;
                local_18 = (uint64_t)v13;
                v12->f0x0_64 = (uint64_t)v13;
                if (v12 != v9) {
                    v12 = v13;
                } else {
                    break;
                }
            }
            sub_140f16580(&g_14909a300, v11, v9, v8);
        }
        v1->f0x88_64 = 0;
        v1->f0x90_64 = 0;
    continue_140f1645c:
        v14 = (struct s_140f16430_32 *)v1->f0x0_64;
        if (v14 != NULL) {
            v1 = v14;
        } else {
            break;
        }
    }
    v15 = a1->f0x8_32;
    v16 = (struct s_140f16430_32 *)a1->f0x0_64;
    if (v15 != 0) {
        v17 = v16;
        for (;;) {
            v18 = (struct s_140f16430_32 *)v17->f0x0_64;
            local_18 = (uint64_t)v18;
            v17->f0x0_64 = (uint64_t)v18;
            if (v17 != v1) {
                v17 = v18;
            } else {
                break;
            }
        }
        sub_140f16580(&g_14909a340, v16, v1, v15);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    return;
}
