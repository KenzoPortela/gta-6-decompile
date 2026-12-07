#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408dcc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd160.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138da80.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/network/network_141472e40.h"
#include "americas/src/sub_story/game/network/network_141634fc0.h"
#include "americas/src/sub_story/game/task/ai_1417432a0.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_1421437a0.h"
#include "americas/src/sub_story/game/task/ai_142143840.h"
#include "americas/src/sub_story/game/peds/peds_144bbc750.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_1458f7650.h"
#include "americas/src/sub_story/game/peds/peds_145bb2b80.h"

uint64_t sub_1408dcc90(struct s_1408dcc90_0 *a1, uint128_t a2, uint32_t a3)
{
    struct s_1408dcc90_32 *v1;
    uint32_t v2, v7, v15, v19, v26, v30;
    struct s_1408dcc90_33 *v3;
    struct s_1408dcc90_34 *v4;
    uint8_t v5, v13;
    uint64_t v6, v8, v10, v27;
    struct s_1408dcc90_35 *v9;
    bool v11;
    struct s_1408dcc90_36 *v12;
    void *v14, *v18, *v22;
    struct s_1408dcc90_37 *v16;
    struct s_1408dcc90_38 *v17;
    uint128_t v20, v24, v25;
    float v21, v23;
    struct s_141971180_0 *v28;
    struct s_1408dcc90_40 *v29;
    uint8_t local_b0[20];
    uint8_t local_98[32];

    v1 = (struct s_1408dcc90_32 *)a1->f0xd20_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1408dcc90_33 *)sub_145049640(v2);
    v4 = (struct s_1408dcc90_34 *)sub_1451e6790(v2);
    v5 = 1;
    if (v4 == NULL) {
        v6 = 0xffff00000000;
        v7 = 0;
        v8 = 0xffff000000000000;
        v9 = NULL;
    } else {
        v9 = (struct s_1408dcc90_35 *)sub_140327dc0(v4->f0x10_64);
        if (v9 == NULL) {
            v6 = 0xffff00000000;
            v7 = 0;
            v8 = 0xffff000000000000;
            v9 = NULL;
        } else {
            v6 = v9->f0x40_64;
            v7 = v6;
            v8 = v6 & 0xffff000000000000;
            v5 = 0;
        }
    }
    v10 = sub_141a99690(v7 | (v6 & 0xffff00000000) | v8);
    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        return v10;
    }
    if (!(0.0f > as_f32((uint32_t)a2))) {
        sub_141472e40(a1, v3, a2);
        sub_1421437a0(v3, a2);
    } else {
        v11 = v5 != 0;
        if (v11) {
            v12 = NULL;
            v13 = 1;
        } else {
            v12 = (struct s_1408dcc90_36 *)sub_1452f7180(v9->f0x1c_32);
            if (v12 == NULL) {
                v13 = 1;
            } else {
                v14 = (void *)v12->f0x10_64;
                if ((*(uint8_t *)(v14 + 840) & 0x10) != 0 || (*(uint8_t *)(v14 + 844) & 0x20) != 0) {
                    v15 = a1->f0x128_32;
                    a1->f0x128_32 = v15 - 1 + (v15 < 2);
                    if ((uint32_t)v10 != 6) {
                        v13 = 0;
                    } else {
                        if (*(uint8_t *)&g_14a9b1204 != 1) {
                            v16 = (struct s_1408dcc90_37 *)sub_1450f21c0(v1->f0x9c_32);
                            if (v16 != NULL) {
                                v16->f0x10_8 = v16->f0x10_8 | 0x10;
                            }
                        } else {
                            *(ptr_u *)local_98 = local_b0;
                            *(ptr_u *)&local_98[8] = (void *)sub_144bbc7d0;
                            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
                            *(ptr_u *)local_b0 = v1;
                            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, local_98);
                        }
                        v13 = 0;
                    }
                } else {
                    v13 = 0;
                }
            }
        }
        if ((uint8_t)a3 != 0) {
            *(ptr_u *)local_b0 = a1;
            *(ptr_u *)&local_b0[8] = v3;
            *(ptr_u *)local_98 = local_b0;
            *(uint32_u *)&local_b0[16] = a2;
            *(ptr_u *)&local_98[8] = (void *)sub_144bbc7f0;
            *(ptr_u *)&local_98[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_98);
        }
        if (!v11) {
            v17 = (struct s_1408dcc90_38 *)v9->f0x8_64;
            if (v17 != NULL) {
                if (((v17->f0x30_8 != 3) | v13) == 0) {
                    v18 = (void *)v12->f0x10_64;
                    if ((*(uint8_t *)(v18 + 840) & 0x10) != 0 || (*(uint8_t *)(v18 + 844) & 0x20) != 0) {
                        v19 = v9->f0x48_64;
                        if ((uint8_t)sub_144da28f0(v17->f0x9c_32) != 0 && (v19 & 2) == 0) {
                            if ((uint32_t)sub_144e23940(v1->f0x9c_32) == 3) {
                                sub_140c4abf0(v17, 0xdcd2731e, v1);
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x26_8 == 1) {
        if ((uint8_t)sub_1417432a0(*(uint32_u *)(a1->f0x68_64 + 64), v3->f0x8_64, v3->f0x14_32) == 0) {
            a1->f0x26_8 = 0;
        }
    }
    if (a1->f0x25_8 == 1 && a1->f0xa8_32 != 3) {
        a1->f0x25_8 = 0;
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v20);
    v21 = a1->f0x78_f32;
    v22 = *(ptr_u *)&g_14ab56e38;
    v23 = as_f32((uint32_t)v20) - as_f32((uint32_t)a2);
    v24 = insert128(v20, as_u32(v23), 0, 32);
    if (v1 == v22) {
        sub_140c4abf0(v1, 0x5b8b7b69, 0);
        if (!(v21 >= as_f32((uint32_t)v20)) && v21 >= v23) {
            sub_140c4abf0(v1, 0x62344e84, 0);
        }
        ((void (*)(FD_ANYARGS))sub_14088b860)(v1,   &v25);
        sub_145bb2b80(v1, v24, v20, v25);
    }
    v26 = v1->f0x9c_32;
    v27 = sub_144ed25d0(v26);
    if (v21 >= as_f32((uint32_t)v20) && !(v21 >= v23) && (uint8_t)v27 != 0) {
        v28 = (struct s_141971180_0 *)sub_1450dbe50(v26);
        if (v28 != NULL) {
            sub_1458f7970(v28, 0.0);
        }
    }
    if (0.0f >= as_f32((uint32_t)v20)) {
        v3->f0x16_8 = v3->f0x16_8 | 0x20;
        v29 = (struct s_1408dcc90_40 *)sub_144fdf400(v1->f0x9c_32);
        if (v29 != NULL) {
            v30 = v29->f0x6118_32 | 4;
            v29->f0x6118_32 = v30;
            v29->f0x611d_8 = (v29->f0x611d_8 & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v30) != 0);
        }
        if (v1 == v22 && a1->f0xa8_32 - 5 <= 1) {
            *(ptr_u *)local_98 = local_b0;
            *(ptr_u *)&local_98[8] = (void *)sub_144bbc820;
            *(ptr_u *)&local_98[16] = (void *)sub_140004380;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_98);
        }
    }
    if (((uint8_t)(v_fcmp_ole32x4(v20, 0) ^ v_fcmp_ugt32x4(v24, 0)) & 1) == 0) {
        *(ptr_u *)local_98 = local_b0;
        *(ptr_u *)&local_98[8] = (void *)sub_144bbc830;
        *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_b0 = v1;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_98);
    }
    *(ptr_u *)local_98 = local_b0;
    *(ptr_u *)&local_98[8] = (void *)sub_144bbc850;
    *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_b0 = v1;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_98);
    sub_142143840(v3);
    sub_1408dd1d0(a1);
    sub_14138da80(a1, v3->f0x8_64);
    v10 = sub_141634fc0(v1);
    return v10;
}
