#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142415660.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/streaming/streaming_142415300.h"
#include "americas/src/sub_story/game/audio/audio_14241cf10.h"

uint64_t sub_142415660(struct s_14241cf10_0 *a1, int32_t a2, void *a3)
{
    uint64_t local_30;

    if (a2 < -255669650) {
        if (a2 < -1296233711) {
            if (__builtin_expect(!!(a2 == -1587179327), 0)) {
                *(uint32_u *)a3 = 9;
                return (uint64_t)a1 + 436;
            }
            if (a2 == -1523864711) {
                *(uint32_u *)a3 = 4;
                return (uint64_t)a1 + 425;
            }
            if (__builtin_expect(!!(a2 == -1424725414), 0)) {
                *(uint32_u *)a3 = 9;
                return (uint64_t)a1 + 444;
            }
        } else if (a2 > -824011488) {
            if (__builtin_expect(!!(a2 == -824011487), 1)) {
                *(uint32_u *)a3 = 12;
                return (uint64_t)a1 + 428;
            }
            if (a2 == -477788771) {
                *(uint32_u *)a3 = 9;
                return (uint64_t)a1 + 440;
            }
        } else {
            if (a2 == -1296233711) {
                *(uint32_u *)a3 = 9;
                return (uint64_t)a1 + 432;
            }
            if (a2 == -973344724) {
                *(uint32_u *)a3 = 4;
                return (uint64_t)a1 + 464;
            }
        }
    } else if (a2 > 1147877801) {
        if (a2 > 1403691062) {
            if (a2 == 1403691063) {
                *(uint32_u *)a3 = 12;
                return (uint64_t)a1 + 460;
            }
            if (a2 == 1706098516) {
                *(uint32_u *)a3 = 9;
                return (uint64_t)a1 + 468;
            }
        } else {
            if (a2 == 1147877802) {
                *(uint32_u *)a3 = 4;
                return (uint64_t)a1 + 424;
            }
            if (a2 == 1199121966) {
                *(uint32_u *)a3 = 9;
                return (uint64_t)a1 + 472;
            }
        }
    } else if (a2 > 529136089) {
        if (a2 == 529136090) {
            local_30 = 0;
            sub_14241cf10(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (a2 == 705476001) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 452;
        }
    } else {
        if (a2 == -255669650) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 456;
        }
        if (a2 == 124099183) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 448;
        }
    }
    return sub_142415300(a1, (uint32_t)a2, a3);
}
