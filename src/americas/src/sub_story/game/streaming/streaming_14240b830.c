#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b830.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/script/script_1454f7720.h"

uint64_t sub_14240b830(struct s_1454f7720_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_70[72];

    if (a2 > 486202178) {
        if (a2 > 2003836736) {
            if (a2 == 2003836737) {
                *(uint64_u *)&local_70[48] = 0;
                sub_1454f7720(a1, local_70);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)&local_70[48];
            }
            if (a2 != 2139114523) {
                return 0;
            }
            v1 = (uint64_t)a1 + 4;
        } else {
            if (a2 != 486202179) {
                if (a2 != 846435479) {
                    return 0;
                }
                *(uint64_u *)&local_70[64] = 0;
                sub_1454f7720(a1, local_70);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)&local_70[64];
            }
            v1 = (uint64_t)a1 + 5;
        }
        *(uint32_u *)a3 = 4;
    } else {
        if (a2 > -553895687) {
            if (a2 == -553895686) {
                *(uint64_u *)&local_70[32] = 0;
                sub_1454f7720(a1, local_70);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)&local_70[32];
            }
            if (a2 != -241114940) {
                return 0;
            }
            *(uint64_u *)&local_70[16] = 0;
            sub_1454f7720(a1, local_70);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)&local_70[16];
        }
        if (a2 == -1651373158) {
            *(uint64_u *)local_70 = 0;
            sub_1454f7720(a1, local_70);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)local_70;
        }
        if (a2 != -1172395338) {
            return 0;
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 6;
    }
    return v1;
}
