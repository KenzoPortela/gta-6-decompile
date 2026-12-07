#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141a12510.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140458340.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da0500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108dd20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/scene/scene_14133d550.h"
#include "americas/src/sub_story/game/vfx/vfx_1414faa90.h"
#include "americas/src/sub_story/game/audio/audio_14180ecc0.h"

int8_t sub_141a12510(void)
{
    sub_141a12520();
    return 1;
}

void sub_141a12520(void)
{
    uint64_t v1, v2;
    struct s_141a12520_32 *v3, *v7;
    uint32_t v4, v5, v13, v21, v23;
    struct s_141a12520_33 *v6, *v10, *v11;
    struct s_141a12520_37 *v8;
    struct s_141a12520_38 *v9;
    struct s_141a12520_34 *v12, *v15;
    struct s_141a12520_35 *v14, *v18, *v19;
    struct s_141a12520_40 *v16;
    struct s_141a12520_41 *v17;
    struct s_141a12520_36 *v20, *v24;
    struct s_141a12520_43 *v22;
    struct s_141a12520_44 *v25;
    struct s_141a12520_46 *v26;
    struct s_141a12520_48 *v27;
    struct s_141a12520_45 *v28;
    uint8_t local_39;

    v1 = sub_1414faae0();
    v2 = *(uint64_u *)&g_14ab5d1b8;
    local_39 = 0;
    v3 = ((struct s_141a12520_32 *)(*(ptr_u *)&g_14ab6c820));
    v4 = (uint8_t)v1 != 0 ? 0xffffffff : (v2 == 0 ? (uint32_t)100 : 25);
    if (((v3 == NULL) | (*(uint64_u *)&g_14ab6c830 == 0)) == 0) {
        v5 = 0xffffffff;
        for (;;) {
            v6 = (struct s_141a12520_33 *)((struct class_1461d20e0 *)(v3))->sub_1410a2e70(&local_39);
            v7 = (struct s_141a12520_32 *)v3->f0x18_64;
            if ((uint8_t)(uint64_t)v6 != 0) goto continue_b13;
            v8 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab6c820));
            if ((void *)v8 != v3) {
                v9 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_14ab6c828));
                if ((void *)v9 == v3) {
                    *(uint64_u *)&g_14ab6c828 = v9->f0x20_64;
                    v3->f0x20_64 = 0;
                    v10 = ((struct s_1402c7eb0_48 *)(*(ptr_u *)&g_14ab6c828));
                    if (v10 != NULL) {
                        v10->f0x18_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v3->f0x20_64 + 24) = v7;
                    v7->f0x20_64 = v3->f0x20_64;
                    *(uint128_u *)&v3->f0x18_64 = 0;
                }
            } else {
                *(uint64_u *)&g_14ab6c820 = v8->f0x18_64;
                v3->f0x18_64 = 0;
                v11 = ((struct s_1402c7eb0_48 *)(*(ptr_u *)&g_14ab6c820));
                if (v11 == NULL) {
                    *(uint64_u *)&g_14ab6c828 = 0;
                } else {
                    v11->f0x20_64 = 0;
                }
            }
            *(uint64_u *)&g_14ab6c830 = *(uint64_u *)&g_14ab6c830 - 1;
            if (local_39 == 1) {
                if (v5 == 1) break;
                v5 = v5 - 1;
            }
        continue_b13:
            if (v7 == NULL) break;
            v3 = v7;
        }
    }
    v12 = ((struct s_141a12520_34 *)(*(ptr_u *)&g_14ab6c838));
    if (((v12 == NULL) | (*(uint64_u *)&g_14ab6c848 == 0)) == 0) {
        v13 = 0xffffffff;
        for (;;) {
            v14 = (struct s_141a12520_35 *)((struct class_1461d20e0 *)(v12))->sub_1410a2e70(&local_39);
            v15 = (struct s_141a12520_34 *)v12->f0x18_64;
            if ((uint8_t)(uint64_t)v14 != 0) goto continue_b27;
            v16 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab6c838));
            if ((void *)v16 != v12) {
                v17 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_14ab6c840));
                if ((void *)v17 == v12) {
                    *(uint64_u *)&g_14ab6c840 = v17->f0x20_64;
                    v12->f0x20_64 = 0;
                    v18 = ((struct s_1402c7eb0_48 *)(*(ptr_u *)&g_14ab6c840));
                    if (v18 != NULL) {
                        v18->f0x18_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v12->f0x20_64 + 24) = v15;
                    v15->f0x20_64 = v12->f0x20_64;
                    *(uint128_u *)&v12->f0x18_64 = 0;
                }
            } else {
                *(uint64_u *)&g_14ab6c838 = v16->f0x18_64;
                v12->f0x18_64 = 0;
                v19 = ((struct s_1402c7eb0_48 *)(*(ptr_u *)&g_14ab6c838));
                if (v19 == NULL) {
                    *(uint64_u *)&g_14ab6c840 = 0;
                } else {
                    v19->f0x20_64 = 0;
                }
            }
            *(uint64_u *)&g_14ab6c848 = *(uint64_u *)&g_14ab6c848 - 1;
            if (local_39 == 1) {
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        continue_b27:
            if (v15 == NULL) break;
            v12 = v15;
        }
    }
    v20 = ((struct s_141a12520_36 *)(*(ptr_u *)&g_14ab6c850));
    if (((v20 == NULL) | (*(uint64_u *)&g_14ab6c860 == 0)) != 0) {
        return;
    }
    v21 = 0;
    do {
        if ((uint8_t)((struct class_1461d20e0 *)(v20))->sub_1410a2e70(&local_39) == 0) {
            if (local_39 == 1) {
                v22 = (struct s_141a12520_43 *)v20->f0x190_64;
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    v23 = v22->f0x14_32;
                }
                v21 = v21 + v23;
            }
            v24 = (struct s_141a12520_36 *)v20->f0x18_64;
            v25 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab6c850));
            if ((void *)v25 != v20) {
                v26 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_14ab6c858));
                if ((void *)v26 == v20) {
                    *(uint64_u *)&g_14ab6c858 = v26->f0x20_64;
                    v20->f0x20_64 = 0;
                    v27 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab6c858));
                    if (v27 != NULL) {
                        v27->f0x18_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v20->f0x20_64 + 24) = v24;
                    v24->f0x20_64 = v20->f0x20_64;
                    *(uint128_u *)&v20->f0x18_64 = 0;
                }
            } else {
                *(uint64_u *)&g_14ab6c850 = v25->f0x18_64;
                v20->f0x18_64 = 0;
                v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_14ab6c850));
                if (v28 == NULL) {
                    *(uint64_u *)&g_14ab6c858 = 0;
                } else {
                    v28->f0x20_64 = 0;
                }
            }
            *(uint64_u *)&g_14ab6c860 = *(uint64_u *)&g_14ab6c860 - 1;
            if (v21 >= v4) {
                return;
            }
            v20 = v24;
        } else {
            v20 = (struct s_141a12520_36 *)v20->f0x18_64;
        }
    } while (v20 != NULL);
    return;
}
