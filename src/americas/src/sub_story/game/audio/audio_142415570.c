#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142415570.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_142415300.h"
#include "americas/src/sub_story/game/audio/audio_14241cf50.h"

uint64_t sub_142415570(struct s_14241cf50_0 *a1, int32_t a2, void *a3)
{
    uint64_t local_30;

    if (a2 < -380682606) {
        if (__builtin_expect(!!(a2 == -1765872480), 0)) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 429;
        }
        if (a2 == -1129745706) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 428;
        }
        if (__builtin_expect(!!(a2 == -824011487), 0)) {
            *(uint32_u *)a3 = 12;
            return (uint64_t)a1 + 424;
        }
    } else if (a2 > 529136089) {
        if (__builtin_expect(!!(a2 == 529136090), 0)) {
            local_30 = 0;
            sub_14241cf50(a1, &local_30);
            *(uint32_u *)a3 = 17;
            return local_30;
        }
        if (__builtin_expect(!!(a2 == 1147877802), 1)) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 431;
        }
    } else {
        if (a2 == -380682606) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 432;
        }
        if (__builtin_expect(!!(a2 == -107519445), 0)) {
            *(uint32_u *)a3 = 4;
            return (uint64_t)a1 + 430;
        }
    }
    return sub_142415300(a1, (uint32_t)a2, a3);
}
