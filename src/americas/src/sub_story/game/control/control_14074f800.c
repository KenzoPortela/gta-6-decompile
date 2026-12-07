#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14074f800.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_14053c4c0.h"
#include "americas/src/sub_story/game/task/ai_145042910.h"

void sub_14074f800(struct s_14074f800_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v10, v12;
    void *v3, *v9;
    struct s_14074f800_32 *v5, *v11;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_14053c4c0(v1, a1->f0x48_64) == 0) {
        v2 = v1;
        for (;;) {
            v3 = (void *)a1->f0x48_64;
            v4 = v2 - 1;
            v5 = *(ptr_u *)v3;
            if (v2 != 1) {
                *(uint64_u *)v3 = *(uint64_u *)(v3 + ((uint64_t)v4 << 3));
                v6 = a1->f0x44_32 - 1;
            } else {
                v6 = 0;
            }
            a1->f0x44_32 = v6;
            sub_145042910(v5);
            VCALL(v5, 0)(v5, 1);
            v7 = a1->f0x44_32;
            if (v7 == 0) {
                return;
            }
            v2 = v7;
        }
    } else {
        v8 = v1;
    }
    do {
        v9 = (void *)a1->f0x48_64;
        v10 = v8 - 1;
        v11 = *(ptr_u *)v9;
        if (v8 != 1) {
            *(uint64_u *)v9 = *(uint64_u *)(v9 + ((uint64_t)v10 << 3));
            v12 = a1->f0x44_32 - 1;
        } else {
            v12 = 0;
        }
        a1->f0x44_32 = v12;
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1);
            v12 = a1->f0x44_32;
        }
        v8 = v12;
    } while (v8 != 0);
    return;
}
