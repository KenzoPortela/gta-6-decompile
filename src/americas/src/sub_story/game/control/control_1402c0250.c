#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_1402c0250(void *a1, struct s_1402c0250_1 *a2, struct s_1402c0250_2 *a3)
{
    struct s_1402c0250_32 *v1, *v20;
    struct s_1402c0250_33 *v2;
    uint32_t v3, v15, v19;
    uint64_t v4, v8, v9, v10, v12, v21;
    void *v5, *v7;
    struct s_1402c0250_34 *v6, *v13;
    struct s_1402c0250_36 *v11, *v17;
    struct s_1402c0250_35 *v14, *v16, *v18;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1402c0250_33 *)a3->f0x38_64;
    v3 = a3->f0x28_64;
    v4 = (((v2->f0x1c_32 << 2) & 0x3fffffc) ^ (((int32_t)(v3 << 28) >> 28) ^ (a2->f0x1c_32 & 0xffffff))) & v1->f0x8_32;
    v5 = (void *)v1 + v4 * 40;
    v6 = v5 + 16;
    if (v6->f0x0_64 == -2) {
        return;
    }
    if (*(uint64_u *)(v5 + 24) != v4) {
        return;
    }
    v7 = (void *)v1 + 16;
    v8 = v4;
    v9 = v4;
    v10 = 0xffffffffffffffff;
    for (;;) {
        if (v9 == v4) {
            if (v6->f0x10_64 == (uint64_t)a2) {
                v11 = (struct s_1402c0250_36 *)v6->f0x18_64;
                if (v11->f0x38_64 == (uint64_t)v2 && ((uint8_t)(v11->f0x28_32 ^ v3) & 0xf) == 0) {
                    v12 = v6->f0x0_64;
                    if (v4 != v8) {
                        *(uint64_u *)(v7 + v10 * 40) = v12;
                    } else if (v12 != -1) {
                        v13 = v7 + v12 * 40;
                        ((void (*)(FD_ANYARGS))sub_140d3e8f0)((void *)v6 + 24, v12 * 5);
                        v14 = (struct s_1402c0250_35 *)v6->f0x10_64;
                        v15 = v14->f0x18_32;
                        v14->f0x18_32 = v15 - 1;
                        if (v15 == 1) {
                            sub_140d0a190(v14, __noarg);
                        }
                        v6->f0x0_64 = 0xfffffffffffffffe;
                        *(uint128_u *)v6 = *(uint128_u *)v13;
                        v16 = (struct s_1402c0250_35 *)v13->f0x10_64;
                        v6->f0x10_64 = (uint64_t)v16;
                        v16->f0x18_32 = v16->f0x18_32 + 1;
                        v17 = (struct s_1402c0250_36 *)v13->f0x18_64;
                        v6->f0x18_64 = (uint64_t)v17;
                        if (v17 != NULL) {
                            v17->f0x8_32 = (v17->f0x8_32 + 1) & 0x8fffffff;
                        }
                        v6->f0x20_64 = v13->f0x20_64;
                        v6 = v13;
                    }
                    sub_140d3e8f0((void *)v6 + 24);
                    v18 = (struct s_1402c0250_35 *)v6->f0x10_64;
                    v19 = v18->f0x18_32;
                    v18->f0x18_32 = v19 - 1;
                    if (v19 == 1) {
                        sub_140d0a190(v18, __noarg);
                    }
                    v6->f0x0_64 = 0xfffffffffffffffe;
                    v20 = *(ptr_u *)a1;
                    v20->f0x0_64 = v20->f0x0_64 - 1;
                    break;
                }
            }
        }
        v21 = v6->f0x0_64;
        if (v21 == -1) break;
        v6 = v7 + v21 * 40;
        v9 = *(uint64_u *)((void *)v6 + 8);
        v10 = v8;
        v8 = v21;
    }
    return;
}
