#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"

uint64_t sub_1454c4680(struct s_1454c4680_0 *a1, struct s_1454c4680_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v6, v7, v8;
    uint8_t v4, v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a2->f0x200_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            if (*(uint64_u *)((void *)a2 + v3) == (uint64_t)a1) {
                return 0;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
        if (v1 >= 64) goto L_b3;
    }
    a2->f0x200_32 = v1 + 1;
    *(ptr_u *)((void *)a2 + ((int64_t)v1 << 3)) = a1;
L_b3:
    v4 = a1->f0x30_8;
    v5 = v4;
    if (v4 == 2) {
        v5 = 2;
    } else {
        v6 = sub_144de6230(a1->f0x9c_32);
        if (v6 != 0) {
            v7 = sub_1454c4680(v6, a2);
            if (v7 != 0) {
                return v7;
            }
            v5 = a1->f0x30_8;
        }
        if (((uint32_t)28 >> ((uint32_t)v5 & 0x1f)) & 1) {
            v8 = sub_144efd1d0(a1, 0);
            if (v8 != 0) {
                v7 = sub_1454c4680(v8, a2);
                if (v7 != 0) {
                    return v7;
                }
                v5 = a1->f0x30_8;
            }
        }
    }
    if (((uint32_t)28 >> ((uint32_t)v5 & 0x1f)) & 1) {
        v7 = (uint8_t)sub_140debeb0(a1) != 0 ? (uint64_t)a1 : 0;
        return v7;
    }
    return 0;
}
