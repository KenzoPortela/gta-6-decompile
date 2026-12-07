#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143988e00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"

void *class_14651e490::vf18(void *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_143988e00_32 *v2;
    struct s_143988e00_33 *v3;
    struct s_143988e00_34 *v4;
    void *v5;
    int32_t v6, v7;

    if (a3 > 4) {
        v1 = 0;
    } else {
        switch ((uint64_t)a3) {
        case 0:
            v1 = 0x34d90761;
            break;
        case 1:
            v1 = 0x41fd260c;
            break;
        case 2:
            v1 = 0x35d565bb;
            break;
        case 3:
            v2 = (struct s_143988e00_32 *)sub_145247300(this);
            v3 = ((struct s_143988e00_33 *)(*(ptr_u *)&g_14abbef18));
            if ((void *)v3 == v2) {
                v4 = (struct s_143988e00_34 *)v2->f0x18_64;
                if (v4 == NULL) {
                    v5 = (void *)&g_14651e5cc;
                    v1 = *(uint32_u *)v5;
                    *(uint32_u *)a2 = v1;
                    return a2;
                }
            } else {
                v4 = (struct s_143988e00_34 *)v2->f0x18_64;
                if (v4 == NULL) {
                    v6 = v2->f0x88_32;
                    v7 = 0;
                    for (;;) {
                        if (v7 < v6) {
                            v2 = (struct s_143988e00_32 *)v2->f0x80_64;
                            if (v2 != NULL) {
                                v4 = (struct s_143988e00_34 *)v2->f0x18_64;
                                v7 = v7 + 1;
                                if (v4 != NULL) break;
                                continue;
                            }
                        }
                        v4 = (struct s_143988e00_34 *)v3->f0x18_64;
                        if (v4 != NULL) break;
                        v5 = (void *)&g_14651e5cc;
                        v1 = *(uint32_u *)v5;
                        *(uint32_u *)a2 = v1;
                        return a2;
                    }
                }
            }
            if (((v4->f0x4_32 ^ 3) | ~v4->f0x0_32) != 0) {
                v5 = (void *)&g_14651e5cc;
                v1 = *(uint32_u *)v5;
                *(uint32_u *)a2 = v1;
                return a2;
            }
            v5 = (void *)&g_14651e5c8;
            v1 = *(uint32_u *)v5;
            break;
        case 4:
            v1 = 0xb09f6097;
            break;
        default:
            __unreachable();
        }
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
