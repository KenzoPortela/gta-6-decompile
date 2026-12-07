#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426b6930.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_1426b6ba0.h"
#include "americas/src/sub_story/game/audio/audio_1426b6c40.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void sub_1426b6930(struct s_1426b6930_0 *a1)
{
    struct s_1426b6930_32 *v1;
    struct s_1426b6930_33 *v2;
    struct s_1426b6930_34 *v3;
    struct s_1426b6930_36 *v4;
    struct s_1426b6930_35 *v5;
    uint64_t v6, v8;
    uint128_t v7, v17, v18;
    struct s_1426b6930_37 *v9;
    uint32_t v10, v13, v14, v16, v19, v21, v23;
    struct s_1426b6930_38 *v11;
    struct s_1426b6930_39 *v12;
    struct s_1426b6930_40 *v15;
    struct s_1426b6930_42 *v20, *v22;
    uint8_t local_98[40];
    uint8_t local_68[32];

    v1 = (struct s_1426b6930_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1426b6930_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 4) {
        return;
    }
    v3 = (struct s_1426b6930_34 *)sub_1451e6790(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_1426b6930_35 *)sub_140327dc0(v3->f0x10_64);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_1426b6930_36 *)v5->f0x8_64;
            if (v4 != NULL) {
                v6 = sub_144baa990(a1->f0x2c_16);
                if (v6 == 0) {
                    v4 = NULL;
                } else {
                    v7 = *(uint128_t *)(v6 + 128);
                    if (v4->f0x30_8 != 3) {
                        v8 = 0;
                    } else {
                        v9 = (struct s_1426b6930_37 *)sub_144da6540(v4->f0x9c_32);
                        if (v9 == NULL) {
                            v8 = 0;
                        } else {
                            v10 = v5->f0x1c_32;
                            v11 = (struct s_1426b6930_38 *)sub_1452f7180(v10);
                            if (v11 == NULL) {
                                v8 = 0;
                            } else {
                                v12 = (struct s_1426b6930_39 *)v11->f0x10_64;
                                if ((v12->f0x348_8 & 0x10) != 0) {
                                    v8 = sub_140acaf90(v9->f0x3f0_64);
                                } else if ((v12->f0x34c_8 & 0x20) != 0) {
                                    v8 = sub_140acaf90(v9->f0x3f0_64);
                                } else {
                                    v13 = (uint32_t)sub_140b734e0(v5->f0x18_32, v10);
                                    if (v13 == -1) {
                                        v14 = v12->f0x28_32;
                                    } else if (v13 >= v11->f0x118_16) {
                                        v14 = v12->f0x28_32;
                                    } else {
                                        v15 = *(ptr_u *)(v11->f0x110_64 + ((uint64_t)v13 << 3));
                                        if (v15 == NULL) {
                                            v14 = v12->f0x28_32;
                                        } else {
                                            v16 = *(uint32_u *)(v15->f0x10_64 + 224);
                                            if (v16 != 0) {
                                                v14 = v16;
                                            } else {
                                                v14 = v12->f0x28_32;
                                            }
                                        }
                                    }
                                    if (v14 != 3) {
                                        v8 = 0;
                                    } else {
                                        v8 = sub_140acaf90(v9->f0x3f0_64);
                                    }
                                }
                            }
                        }
                    }
                    if (a1->f0x36_8 == 1) {
                        *(ptr_u *)local_68 = local_98;
                        *(ptr_u *)&local_68[8] = (void *)sub_1426b6ba0;
                        *(ptr_u *)local_98 = v4;
                        *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
                        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                        *(uint128_t *)&local_98[16] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v7);
                        *(uint64_u *)&local_98[32] = v8;
                        sub_1402e5b80(4, local_68);
                    }
                }
            }
        }
    }
    v18 = *(uint128_t *)a1;
    v19 = a1->f0x30_32;
    v20 = (struct s_1426b6930_42 *)a1->f0x38_64;
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v21 = v20->f0x14_32;
    }
    *(ptr_u *)local_98 = v2;
    *(ptr_u *)&local_98[8] = v4;
    *(uint128_t *)&local_98[16] = v18;
    *(uint32_u *)&local_98[32] = v19;
    *(ptr_u *)local_68 = local_98;
    *(ptr_u *)&local_68[8] = (void *)sub_1426b6c40;
    *(uint32_u *)&local_98[36] = v21;
    *(ptr_u *)&local_68[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_68);
    if (a1->f0x30_32 != 0) {
        v22 = (struct s_1426b6930_42 *)a1->f0x38_64;
        if (v22 != NULL) {
            v23 = v22->f0x10_32;
            *(uint32_u *)&local_98[32] = v23;
            *(uint128_t *)local_98 = *(uint128_t *)a1;
            *(uint128_t *)&local_98[16] = *(uint128_t *)v22;
            *(uint32_u *)&local_98[36] = v22->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143386430)(local_98, (uint8_t)v23);
        }
    }
    return;
}
