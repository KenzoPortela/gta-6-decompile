#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400915b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void *sub_1400915b0(struct s_1400915b0_0 *a1)
{
    struct s_1400915b0_0 *v1, *v2, *v4;
    uint32_t v3;
    struct s_1400915b0_32 *v5;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1;
    v2 = a1;
    v3 = 32;
    do {
        v4 = (struct s_1400915b0_0 *)VCALL(v1, 95)(v1, 0);
        if (__builtin_expect(!!(v4 != NULL || v1->f0x30_8 != 3), 1)) {
            v1 = v4;
        } else {
            v5 = (struct s_1400915b0_32 *)sub_144fa1860(v1->f0x9c_32);
            if (v5 == NULL) {
                return NULL;
            }
            v1 = (struct s_1400915b0_0 *)sub_140b961e0(v5->f0x10_32);
        }
        v2 = (uint64_t)v1 < (uint64_t)v2 ? v1 : v2;
        if (((v1 != NULL) & (v1 != a1)) == 0) {
            return (void *)v2;
        }
        v3 = v3 - 1;
    } while (v3 != 0);
    return NULL;
}
