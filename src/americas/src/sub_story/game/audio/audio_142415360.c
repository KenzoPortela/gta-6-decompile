#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142415360.h"
#include "americas/src/sub_story/game/peds/peds_142073620.h"
#include "americas/src/sub_story/game/streaming/streaming_142415300.h"
#include "americas/src/sub_story/game/audio/audio_14241cfd0.h"

uint64_t sub_142415360(struct s_14241cfd0_0 *a1, int32_t a2, void *a3)
{
    uint64_t local_30;

    if (a2 > 339556684) {
        if (a2 < 864797781) {
            if (a2 == 339556685) {
                *(uint32_u *)a3 = 3;
                return (uint64_t)a1 + 424;
            }
            if (__builtin_expect(!!(a2 == 529136090), 1)) {
                local_30 = 0;
                sub_14241cfd0(a1, &local_30);
                *(uint32_u *)a3 = 17;
                return local_30;
            }
        } else {
            if (__builtin_expect(!!(a2 == 864797781), 0)) {
                *(uint32_u *)a3 = 3;
                return (uint64_t)a1 + 432;
            }
            if (a2 == 869438268) {
                *(uint32_u *)a3 = 3;
                return (uint64_t)a1 + 444;
            }
            if (__builtin_expect(!!(a2 == 1493048013), 1)) {
                *(uint32_u *)a3 = 3;
                return (uint64_t)a1 + 452;
            }
        }
    } else if (a2 < -1158873041) {
        if (a2 == -1871092575) {
            *(uint32_u *)a3 = 3;
            return (uint64_t)a1 + 428;
        }
        if (a2 == -1334863050) {
            *(uint32_u *)a3 = 3;
            return (uint64_t)a1 + 448;
        }
    } else {
        if (a2 == -1158873041) {
            *(uint32_u *)a3 = 3;
            return (uint64_t)a1 + 440;
        }
        if (a2 == 149459468) {
            *(uint32_u *)a3 = 3;
            return (uint64_t)a1 + 436;
        }
        if (a2 == 208247494) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 456;
        }
    }
    return sub_142415300(a1, (uint32_t)a2, a3);
}
