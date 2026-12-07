#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142429b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_142429c10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_142429b70(struct s_1451e3ff0_1 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v5, v6;
    int32_t v2;
    uint64_t v3, v4;
    uint32_t local_38;
    uint32_t local_34;

    *(uint32_u *)a2 = 0;
    sub_142429c10(&local_38, a3, a4);
    if (a1 == NULL) {
        return;
    }
    v1 = local_38;
    v2 = (uint32_t)sub_145352f90(a1);
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = (uint32_t)(v2 - 1);
    do {
        v5 = (uint32_t)(v3 + v4) >> 1;
        v6 = (uint32_t)sub_145352f70(a1, v5);
        if (v6 < v1) {
            v3 = v5 + 1;
        } else {
            if (v6 <= v1) {
                sub_1451e3fc0(&local_34, a1, v5);
                if (local_34 + 2 < 3) {
                    return;
                }
                *(uint32_u *)a2 = v1;
                return;
            }
            v4 = v5 - 1;
        }
    } while ((int32_t)v3 <= (int32_t)v4);
    return;
}
