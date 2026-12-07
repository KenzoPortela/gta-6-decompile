#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402196e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/camera/camera_140117880.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/system/system_141f75500.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"
#include "americas/src/sub_story/game/audio/audio_1451dbd40.h"
#include "americas/src/sub_story/game/system/system_14555de10.h"

__regs_t sub_1402196e0(struct s_1402196e0_0 *a1)
{
    double v1;
    uint64_t v2, v5, v8;
    uint128_t v3;
    struct s_140117880_3 *v4;
    int32_t v6, v12, v13;
    void *v7, *v11, *v14;
    struct s_1402196e0_32 *v9;
    struct s_140117880_0 *v10;
    int64_t v15;

    v1 = a1->f0x3a8_f64;
    if (v1 != 0.0) {
        if ((uint8_t)sub_14555de10(a1) != 0) {
            a1->f0x3a8_64 = 0;
        }
    }
    v2 = ((int8_t (*)(FD_ANYARGS))sub_1451dbd40)(a1,   &v3);
    if ((uint8_t)v2 == 0) {
        return __regs(  v2,   v3);
    }
    if (a1->f0x3a8_f64 > 0.0) {
        v4 = (struct s_140117880_3 *)sub_145103000(a1);
        v5 = sub_1401cbb60(a1);
        v6 = a1->f0x3d8_32;
        if (v6 >= 1) {
            v7 = (void *)a1->f0x3d0_64;
            v8 = 0;
            for (;;) {
                v9 = *(ptr_u *)(v7 + (v8 << 3));
                if (v9 != NULL) break;
                v8 = v8 + 1;
                if ((uint64_t)v6 == v8) goto L_b18;
            }
            do {
                v10 = (struct s_140117880_0 *)v9->f0x8_64;
                v11 = (void *)sub_1451d3c40(a1->f0x8_16);
                sub_140117880(v10, a1->f0x3a8_64, v11, v4, v5);
                v9 = (struct s_1402196e0_32 *)v9->f0x10_64;
                if (v9 != NULL) continue;
                v12 = a1->f0x3d8_32;
                v13 = v8 + 1;
                if (v13 >= v12) continue;
                v14 = (void *)a1->f0x3d0_64;
                v15 = (int64_t)v13 + 1;
                for (;;) {
                    v9 = *(ptr_u *)(v14 + (v15 << 3) - 8);
                    if (v9 != NULL) break;
                    if (v15 < v12) {
                        v15 = v15 + 1;
                    } else {
                        break;
                    }
                }
                v8 = v15 - 1;
            } while (v9 != NULL);
        }
    }
L_b18:
    sub_140807870(a1, a1->f0x3a8_64);
    if ((uint32_t)sub_141f75500(a1) == 0) {
        a1->f0x657_8 = 1;
    }
    a1->f0x659_8 = 1;
    a1->f0x3a8_64 = 0;
    return __tailcall(sub_14245f260(*(uint64_u *)&g_14ab5cdf8));
}
