#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dccbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

uint64_t sub_142dccbf0(struct s_142dccbf0_0 *a1)
{
    struct s_142dccbf0_33 *v1;
    struct s_142dccbf0_37 *v2;
    struct s_1424d1a60_0 *v3;
    uint32_t v4, v6, v7, v8, v10, v14, v15, v18, v23;
    struct s_142dccbf0_38 *v5;
    uint64_t v9, v11, v16, v19, v21;
    struct s_1424d1a60_2 *v12, *v17, *v20, *v22;
    struct s_142dccbf0_39 *v13;
    uint32_t local_24;

    v1 = (struct s_142dccbf0_33 *)sub_144ef6380(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142dccbf0_33 *)v1->f0x40_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142dccbf0_33 *)sub_1418b15e0(*(uint32_u *)((void *)v1 + 2000), *(uint64_u *)((void *)v1 + 2008), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142dccbf0_37 *)sub_144ef6110(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1424d1a60_0 *)sub_14154dce0(v2->f0x128_32);
    if (v3 != NULL) {
        v4 = *(uint32_u *)((void *)v1 + 256);
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            v7 = ~v6 & v5->f0x30_32;
            if (v7 == 0) {
                v8 = v6 & 0x7fe0000;
                if (v8 == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                    v9 = VCALL(v1, 3)(v1, v5, v8, v7);
                    v10 = *(uint32_u *)((void *)v1 + 256);
                    if (v10 == 0x1ffff) {
                        v11 = __clobbered_r9;
                        v12 = NULL;
                        sub_1424d1a60(v3, a1->f0x8_64, v12, (v11 & 0xffffffffffffff00) | (uint8_t)((int32_t)v9 < 1));
                    } else {
                        v13 = *(ptr_u *)&g_14abb6918;
                        v14 = v10 & 0x1ffff;
                        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                        if ((~v15 & v13->f0x30_32) != 0) {
                            v16 = v15;
                            v17 = NULL;
                            sub_1424d1a60(v3, a1->f0x8_64, v17, (v16 & 0xffffffffffffff00) | (uint8_t)((int32_t)v9 < 1));
                        } else {
                            v18 = v15 & 0x7fe0000;
                            if (v18 != (v10 & 0xfffe0000)) {
                                v19 = v18;
                                v20 = NULL;
                                sub_1424d1a60(v3, a1->f0x8_64, v20, (v19 & 0xffffffffffffff00) | (uint8_t)((int32_t)v9 < 1));
                            } else {
                                v21 = v18;
                                v22 = (struct s_1424d1a60_2 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
                                sub_1424d1a60(v3, a1->f0x8_64, v22, (v21 & 0xffffffffffffff00) | (uint8_t)((int32_t)v9 < 1));
                            }
                        }
                    }
                }
            }
        }
    }
    v1 = (struct s_142dccbf0_33 *)sub_141169b70(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        sub_1400f1800(v2->f0x128_32, &local_24);
        v23 = local_24;
        *(uint32_u *)((void *)v1 + 280) = v23;
        v1 = (struct s_142dccbf0_33 *)(uint64_t)v23;
    }
    return (uint64_t)v1;
}
