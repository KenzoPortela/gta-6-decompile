#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141feb470.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_141edf030.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141feb470(void)
{
    int32_t v1, v4, v21;
    uint32_t v2, v3;
    struct s_141feb470_32 *v5;
    struct s_141feb470_33 *v6;
    struct s_141feb470_34 *v7;
    struct s_141feb470_40 *v8;
    struct s_141feb470_44 *v9;
    struct s_141feb470_41 *v10;
    struct s_141feb470_35 *v11;
    struct s_141feb470_36 *v12;
    struct s_141feb470_37 *v13, *v16;
    struct s_141feb470_42 *v14;
    struct s_141feb470_43 *v15;
    struct s_141feb470_38 *v17;
    struct s_141feb470_39 *v18;
    void *v19;
    uint64_t v20;

    sub_140004b40(&g_149e25330);
    sub_140004b40(&g_149e25310);
    *(uint64_u *)&g_149e25650 = 0x100000000;
    *(uint8_t *)&g_149e25658 = 0;
    v1 = *(uint32_u *)&g_149e25308;
    if (v1 <= 0) {
        sub_144d9dab0(&g_149e25310);
        sub_144d9dab0(&g_149e25330); return;
    }
    v2 = v1;
    for (;;) {
        *(uint32_u *)&g_149e25308 = v2 - 1;
        v3 = *(uint32_u *)&g_149e25304;
        v4 = v3 == 59 ? 0 : v3 + 1;
        *(uint32_u *)&g_149e25304 = v4;
        v5 = *(ptr_u *)(g_149e25120 + ((int64_t)v4 << 3));
        v6 = *(ptr_u *)&g_149e250f0;
        v7 = (struct s_141feb470_34 *)v5->f0x60_64;
        if (v7 != NULL || v5->f0x58_64 != 0 || (void *)v6 == v5) {
            if ((void *)v6 != v5) {
                v8 = *(ptr_u *)&g_149e250f8;
                if ((void *)v8 == v5) {
                    *(uint64_u *)&g_149e250f8 = v8->f0x60_64;
                    v5->f0x60_64 = 0;
                    v9 = *(ptr_u *)&g_149e250f8;
                    if (v9 != NULL) {
                        v9->f0x58_64 = 0;
                    }
                } else {
                    v10 = (struct s_141feb470_41 *)v5->f0x58_64;
                    v7->f0x58_64 = (uint64_t)v10;
                    v10->f0x60_64 = v5->f0x60_64;
                    *(uint128_u *)&v5->f0x58_64 = 0;
                }
            } else {
                *(uint64_u *)&g_149e250f0 = v6->f0x58_64;
                v5->f0x58_64 = 0;
                v11 = *(ptr_u *)&g_149e250f0;
                if (v11 == NULL) {
                    *(uint64_u *)&g_149e250f8 = 0;
                } else {
                    v11->f0x60_64 = 0;
                }
            }
            *(uint64_u *)&g_149e25100 = *(uint64_u *)&g_149e25100 - 1;
        }
        v12 = (struct s_141feb470_36 *)v5->f0x70_64;
        v13 = *(ptr_u *)&g_149e25108;
        if (v12 != NULL || v5->f0x68_64 != 0 || (void *)v13 == v5) {
            if ((void *)v13 != v5) {
                v14 = *(ptr_u *)&g_149e25110;
                if ((void *)v14 == v5) {
                    *(uint64_u *)&g_149e25110 = v14->f0x70_64;
                    v5->f0x70_64 = 0;
                    v15 = *(ptr_u *)&g_149e25110;
                    if (v15 != NULL) {
                        v15->f0x68_64 = 0;
                    }
                } else {
                    v16 = (struct s_141feb470_37 *)v5->f0x68_64;
                    v12->f0x68_64 = (uint64_t)v16;
                    v16->f0x70_64 = v5->f0x70_64;
                    *(uint128_u *)&v5->f0x68_64 = 0;
                }
            } else {
                *(uint64_u *)&g_149e25108 = v13->f0x68_64;
                v5->f0x68_64 = 0;
                v17 = *(ptr_u *)&g_149e25108;
                if (v17 == NULL) {
                    *(uint64_u *)&g_149e25110 = 0;
                } else {
                    v17->f0x70_64 = 0;
                }
            }
            *(uint64_u *)&g_149e25118 = *(uint64_u *)&g_149e25118 - 1;
            v13 = *(ptr_u *)&g_149e25108;
        }
        if (v13 == NULL) {
            v18 = *(ptr_u *)&g_149e25110;
            if (v18 == NULL) {
                v19 = (void *)&g_149e25110;
                *(ptr_u *)v19 = v5;
                *(ptr_u *)&g_149e25108 = v5;
            } else {
                v18->f0x68_64 = (uint64_t)v5;
                v5->f0x70_64 = *(uint64_u *)&g_149e25110;
                *(ptr_u *)&g_149e25110 = v5;
                if (*(uint64_u *)&g_149e25108 == 0) {
                    *(ptr_u *)&g_149e25108 = v5;
                }
            }
        } else {
            v5->f0x68_64 = (uint64_t)v13;
            v20 = *(uint64_u *)&g_149e25108 + 112;
            *(ptr_u *)v20 = v5;
            *(ptr_u *)&g_149e25108 = v5;
        }
        *(uint64_u *)&g_149e25118 = *(uint64_u *)&g_149e25118 + 1;
        v21 = *(uint32_u *)&g_149e25308;
        if (v21 < 1) break;
        v2 = v21;
    }
    sub_144d9dab0(&g_149e25310);
    sub_144d9dab0(&g_149e25330); return;
}
