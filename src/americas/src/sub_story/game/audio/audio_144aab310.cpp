#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aab310.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_1432dca00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea8c0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"

uint64_t sub_144aab310(struct s_144aab310_0 *a1)
{
    uint64_t v1, v2, v5, v8, v12, v13, v18, v19, v22, v27, v28, v33, v34;
    struct s_144aab310_32 *v3;
    struct s_144e68240_0 *v4;
    struct s_144aab310_33 *v6;
    struct s_144aab310_34 *v7;
    uint32_t v9, v14, v20, v21, v24, v25, v29, v35, v36, v37;
    void *v10, *v11, *v17, *v26, *v32;
    struct s_144aab310_35 *v15;
    int32_t v16, v31;
    struct s_144aab310_37 *v23;
    struct s_144aab310_38 *v30;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[40];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aab310_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_50)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144e68240_0 *)sub_144e68150(v3->f0x9c_32);
    if (v4 != NULL) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_69();
        if ((uint8_t)sub_144e68240(v4, ((struct s_144e68240_1 *)(local_50))) != 0) {
            sub_1432ea8c0(((void *)(*(uint64_u *)&local_50[32])), &local_58);
            if (local_58 != 0) {
                sub_1432ea8c0(((void *)(*(uint64_u *)&local_50[32])), &local_58);
                v5 = (uint64_t)&local_58;
                return *(uint64_u *)v5;
            }
        }
    }
    v6 = (struct s_144aab310_33 *)v3->f0x20_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (v7 == NULL) {
        return 0;
    }
    v8 = v6->f0x60_64;
    if (v8 == 0) {
        return 0;
    }
    if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
        v9 = v7->f0x14_32;
        if (v9 == 0) {
            return 0;
        }
        v10 = (void *)v7->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = (uint64_t)v9 << 2;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(((char *)(v10)) + v13);
            v15 = ((struct s_144aab310_35 *)(((char *)(v11)) + v14));
            if (*(uint64_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v8) break;
            v13 = v13 + 4;
            if (v12 == v13) {
                return 0;
            }
        }
    } else {
        v16 = v7->f0x14_32 - 1;
        if (v16 < 0) {
            return 0;
        }
        v17 = (void *)v7->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v18 = 0;
        v19 = (uint32_t)v16;
        for (;;) {
            v20 = (uint32_t)(v18 + v19) >> 1;
            v21 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v20 << 2));
            v15 = ((struct s_144aab310_35 *)(((char *)(v11)) + v21));
            v22 = *(uint64_u *)((v21 != 0 ? (uint64_t)v15 : (uint64_t)v21) + 32);
            if (v22 == v8) break;
            if (v22 > v8) {
                v19 = v20 - 1;
            } else {
                v18 = v20 + 1;
            }
            if ((int32_t)v18 > (int32_t)v19) {
                return 0;
            }
        }
    }
    if (v15 == NULL) {
        return 0;
    }
    if (v15->f0x19_8 != 1) {
        return 0;
    }
    sub_140019da0(*(uint32_u *)(v15->f0x10_64 + 180), &local_5c);
    v23 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f38));
    if (v23 == NULL) {
        return 0;
    }
    v24 = local_5c;
    if (v24 == 0) {
        return 0;
    }
    if (v23->f0x20_8 != 1 || v23->f0x21_8 == 1) {
        v25 = v23->f0x14_32;
        if (v25 == 0) {
            return 0;
        }
        v26 = (void *)v23->f0x18_64;
        v27 = (uint64_t)v25 << 2;
        v28 = 0;
        for (;;) {
            v29 = *(uint32_u *)(((char *)(v26)) + v28);
            v30 = ((struct s_144aab310_38 *)(((char *)(v11)) + v29));
            if (*(uint32_u *)((v29 != 0 ? (uint64_t)v30 : (uint64_t)v29) + 32) == v24) break;
            v28 = v28 + 4;
            if (v27 == v28) {
                return 0;
            }
        }
    } else {
        v31 = v23->f0x14_32 - 1;
        if (v31 < 0) {
            return 0;
        }
        v32 = (void *)v23->f0x18_64;
        v33 = 0;
        v34 = (uint32_t)v31;
        for (;;) {
            v35 = (uint32_t)(v33 + v34) >> 1;
            v36 = *(uint32_u *)(((char *)(v32)) + ((uint64_t)v35 << 2));
            v30 = ((struct s_144aab310_38 *)(((char *)(v11)) + v36));
            v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v30 : (uint64_t)v36) + 32);
            if (v37 == v24) break;
            if (v37 > v24) {
                v34 = v35 - 1;
            } else {
                v33 = v35 + 1;
            }
            if ((int32_t)v33 > (int32_t)v34) {
                return 0;
            }
        }
    }
    if (v30 != NULL && v30->f0x19_8 == 1) {
        sub_140198500(*(uint64_u *)(v30->f0x10_64 + 40), local_50);
        v5 = (uint64_t)local_50;
        return *(uint64_u *)v5;
    }
    return 0;
}
