#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f3220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140daa8f0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_146309be0::vf5()
{
    struct s_1457f3240_0 *v1;

    v1 = (struct s_1457f3240_0 *)sub_144ee7630();
    return sub_1457f3240(v1, this->f0x10_32);
}

uint64_t sub_1457f3240(struct s_1457f3240_0 *a1, uint32_t a2)
{
    struct s_1457f3240_32 *v1;
    uint32_t v2;
    struct s_1450cb0e0_0 *v3;
    uint64_t v4, v6;
    void *v5;
    uint64_t local_20;

    v1 = (struct s_1457f3240_32 *)sub_141b3a9e0(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_20 = (uint64_t)v1;
    sub_1450caf90(v1, &local_20);
    v2 = a1->f0x27c_32;
    v3 = (struct s_1450cb0e0_0 *)local_20;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = (void *)a1->f0x280_64;
        v4 = (uint64_t)v2 << 3;
        v6 = 0;
        do {
            if (*(uint64_u *)(((char *)(v5)) + v6) == (uint64_t)v3) {
                VCALL(v1, 0)(v1, 1, v6);
                v4 = sub_140daaa10(a1);
                v3 = (struct s_1450cb0e0_0 *)local_20;
                goto L_b5;
            }
            v6 = v6 + 8;
        } while (v4 != v6);
    }
L_b5:
    if (v3 != NULL) {
        v1 = (struct s_1457f3240_32 *)sub_1450cb0e0(v3, &local_20);
    } else {
        v1 = (struct s_1457f3240_32 *)v4;
    }
    return (uint64_t)v1;
}
