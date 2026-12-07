#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"

uint64_t sub_14240eec0(struct s_1414c26b0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_60[56];

    if (a2 > 469998822) {
        if (a2 < 1142783985) {
            if (a2 == 469998823) {
                *(uint32_u *)a3 = 17;
                return (uint64_t)a1 + 24;
            }
            if (a2 != 965249281) {
                return 0;
            }
            v1 = (uint64_t)a1 + 20;
            *(uint32_u *)a3 = 6;
            return v1;
        }
        if (a2 == 1142783985) {
            *(uint64_u *)&local_60[48] = 0;
            sub_1414c26b0(a1, local_60);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)&local_60[48];
        }
        if (a2 != 1153964379) {
            if (a2 != 1778950238) {
                return 0;
            }
            *(uint64_u *)local_60 = 0;
            sub_1414c26b0(a1, local_60);
            *(uint32_u *)a3 = 17;
            return *(uint64_u *)local_60;
        }
        v1 = (uint64_t)a1 + 12;
    } else {
        if (a2 < -596433036) {
            if (a2 == -1975358009) {
                *(uint64_u *)&local_60[32] = 0;
                sub_1414c26b0(a1, local_60);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)&local_60[32];
            }
            if (a2 != -904082387) {
                return 0;
            }
            v1 = (uint64_t)a1 + 16;
            *(uint32_u *)a3 = 6;
            return v1;
        }
        if (a2 != -596433036) {
            if (a2 == 156313986) {
                *(uint64_u *)&local_60[16] = 0;
                sub_1414c26b0(a1, local_60);
                *(uint32_u *)a3 = 17;
                return *(uint64_u *)&local_60[16];
            }
            if (a2 != 342945216) {
                return 0;
            }
            v1 = (uint64_t)a1 + 4;
            *(uint32_u *)a3 = 6;
            return v1;
        }
        v1 = (uint64_t)a1 + 8;
    }
    *(uint32_u *)a3 = 9;
    return v1;
}
