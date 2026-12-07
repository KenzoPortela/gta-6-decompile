#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1120.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_141ca0f10(struct class_1466652d0 *a1)
{
    struct s_141ca0f10_32 *v1;
    void *v2, *v19, *v20;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10, v12, v13, v14, v15, v18, v23;
    struct s_141ca0f10_35 *v7;
    struct s_141ca0f10_33 *v11;
    bool v16;
    uint32_t v17;
    struct s_141ca0f10_34 *v21;
    struct s_140aa1530_0 *v22;
    uint8_t local_158[312];

    if ((a1->f0x1bb_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_141ca0f10_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 480;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        return;
    }
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) != 4) {
        return;
    }
    v3 = a1->f0x68_32;
    if (v3 > 0) {
        v4 = (int64_t)v3 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 48) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        if (v5 != 0) {
            for (;;) {
                v7 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v5 << 3) + 40)));
                if ((v7->f0xd0_32 & 0x7ff) == 343) {
                    return;
                }
                v8 = v7->f0x68_32;
                v5 = v5 - 1;
                if (v8 >= 1) {
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 48) = v10;
                            v5 = v5 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                }
                if (v5 == 0) break;
            }
        }
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v20))->ctor_3(7, ((struct s_14048a690_39 *)(v2)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
            if (sub_1411d14d0(a1->f0x140_32) != 0) {
                v21 = (struct s_141ca0f10_34 *)sub_144dd7540(v1->f0x9c_32);
                if (v21 != NULL) {
                    v21->f0x8b0_32 = a1->f0x310_32;
                }
            }
            v22 = (struct s_140aa1530_0 *)sub_1450bd950(v1->f0x9c_32);
            if (v22 == NULL) {
                return;
            }
            sub_140aa1530(v22, 1);
            v23 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
            if (v23 == 0) {
                return;
            }
            sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v23))))), 91, 0, 3000, 5);
            return;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}
