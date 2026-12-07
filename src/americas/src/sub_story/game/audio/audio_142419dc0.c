#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419dc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14241c9e0.h"

uint64_t sub_142419dc0(struct s_14241c9e0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (__builtin_expect(!!(a2 > -528345461), 0)) {
        if (__builtin_expect(!!(a2 > 1042114938), 0)) {
            if (a2 == 1042114939) {
                *(uint32_u *)a3 = 9;
                v1 = (uint64_t)a1 + 24;
            } else {
                if (a2 != 1191672661) {
                    return 0;
                }
                *(uint32_u *)a3 = 12;
                v1 = (uint64_t)a1 + 20;
            }
        } else {
            if (a2 != -528345460) {
                if (a2 != -319422458) {
                    return 0;
                }
                local_30 = 0;
                sub_14241c9e0(a1, &local_30);
                *(uint32_u *)a3 = 17;
                return local_30;
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 32;
        }
    } else if (a2 > -1715413811) {
        if (__builtin_expect(!!(a2 == -1715413810), 1)) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 8;
        } else {
            if (a2 != -1589134985) {
                return 0;
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 == -1973060586) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    } else {
        if (a2 != -1804269330) {
            return 0;
        }
        v1 = (uint64_t)a1 + 4;
    }
    return v1;
}
