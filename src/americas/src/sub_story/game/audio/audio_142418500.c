#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418500.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14241cbc0.h"

uint64_t sub_142418500(struct s_14241cbc0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 < 248793657) {
        if (a2 <= -361839802) {
            if (a2 == -1726615853) {
                local_30 = 0;
                sub_14241cbc0(a1, &local_30);
                *(uint32_u *)a3 = 17;
                return local_30;
            }
            if (__builtin_expect(!!(a2 != -1046758411), 0)) {
                return 0;
            }
            v1 = (uint64_t)a1 + 4;
            *(uint32_u *)a3 = 9;
            return v1;
        }
        if (a2 == -361839801) {
            v1 = (uint64_t)a1 + 32;
            *(uint32_u *)a3 = 9;
            return v1;
        }
        if (a2 != -267367791) {
            return 0;
        }
        v1 = (uint64_t)a1 + 12;
    } else if (a2 < 1700098281) {
        if (__builtin_expect(!!(a2 != 248793657), 0)) {
            if (a2 != 529406405) {
                return 0;
            }
            v1 = (uint64_t)a1 + 8;
            *(uint32_u *)a3 = 9;
            return v1;
        }
        v1 = (uint64_t)a1 + 20;
    } else {
        if (__builtin_expect(!!(a2 != 1700098281), 0)) {
            if (a2 == 2091799933) {
                v1 = (uint64_t)a1 + 28;
                *(uint32_u *)a3 = 9;
                return v1;
            }
            if (a2 != 2111060667) {
                return 0;
            }
            v1 = (uint64_t)a1 + 16;
            *(uint32_u *)a3 = 9;
            return v1;
        }
        v1 = (uint64_t)a1 + 24;
    }
    *(uint32_u *)a3 = 6;
    return v1;
}
