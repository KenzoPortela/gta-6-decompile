#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b600.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14241d190.h"

uint64_t sub_14240b600(struct s_14241d190_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 > 456476011) {
        if (a2 == 1739847564) {
            local_30 = 0;
            sub_14241d190(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (a2 == 1395290678) {
            v1 = (uint64_t)a1 + 8;
        } else {
            if (a2 != 456476012) {
                return 0;
            }
            v1 = (uint64_t)a1 + 4;
        }
    } else {
        if (a2 == -1191586550) {
            *(uint32_u *)a3 = 9;
            return (uint64_t)a1 + 20;
        }
        if (a2 == -1032655221) {
            v1 = (uint64_t)a1 + 16;
        } else {
            if (a2 != -694277542) {
                return 0;
            }
            v1 = (uint64_t)a1 + 12;
        }
    }
    *(uint32_u *)a3 = 6;
    return v1;
}
