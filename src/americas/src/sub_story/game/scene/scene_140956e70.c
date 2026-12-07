#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140956e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int32_t sub_140956e70(struct s_140956e70_0 *a1, struct s_140956e70_1 *a2)
{
    uint64_t r14;
    uint32_t v1;
    uint64_t v2, v5, v7;
    struct s_140956e70_32 *v3;
    bool v4;
    struct s_144ef62d0_0 *v6;
    struct s_140956e70_33 *v8;
    struct s_144ef62d0_0 *v9;
    struct s_140956e70_35 *v10;
    struct s_140956e70_36 *v11;
    struct s_140956e70_37 *v12;
    struct s_1404f6530_0 *v13;
    struct s_140956e70_38 *v14;
    uint8_t v15;
    uint128_t v16, v17, v18;
    struct s_140956e70_39 *v19;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        r14 = (r14 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 52) & 0x10) != 0 || (*(uint8_t *)(v2 + 192) & 0x10) != 0) {
            return r14;
        }
    }
    v3 = (struct s_140956e70_32 *)sub_144eda820(v1);
    v4 = v3 == NULL;
    if (!v4) {
        r14 = (r14 & 0xffffffffffffff00) | 1;
        if ((v3->f0x15_8 & 8) != 0) {
            return r14;
        }
    }
    v5 = sub_144da10f0(a1->f0x9c_32);
    if (v5 != 0) {
        if ((uint32_t)sub_144e92640(v5 + 288, 20) != -1) {
            v6 = (struct s_144ef62d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e59150)(v1, 20);
            if (v6 != NULL) {
                v7 = sub_144ef62d0(v6, 0);
                r14 = (r14 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v7 != 0) {
                    return r14;
                }
            }
        }
    }
    v8 = (struct s_140956e70_33 *)sub_144edcc30(a1, 0);
    if (v8 != NULL && *(int8_t *)(v8->f0x10_64 + 849) <= -1) {
        v9 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v9, 0) != 0) {
            v10 = (struct s_140956e70_35 *)sub_144da6540(a1->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_140956e70_36 *)v10->f0x1078_64;
                if (v11 != NULL && v11->f0x1d0_32 == 0) {
                    r14 = (r14 & 0xffffffffffffff00) | 1;
                    return r14;
                }
            }
        }
    }
    v12 = (struct s_140956e70_37 *)sub_144da6540(a1->f0x9c_32);
    if (v12 != NULL) {
        v13 = (struct s_1404f6530_0 *)v12->f0x10e8_64;
        if (v13 != NULL) {
            if ((uint8_t)sub_1404f6530(v13, 0) != 0) {
                sub_140004b40(&g_149e44498);
                v14 = (struct s_140956e70_38 *)sub_140e692b0(a1->f0x9c_32);
                sub_144d9dab0(&g_149e44498);
                if (v14 == NULL) {
                    r14 = (uint64_t)&g_149e44498;
                } else {
                    v15 = (void *)v14 != a2;
                    if ((v15 | v4) != 0) {
                        r14 = (uint64_t)&g_149e44498;
                    } else {
                        if ((uint8_t)sub_1453d8250(v3, 1, 0, 1) != 0) {
                            r14 = 0x149e44401;
                            return r14;
                        }
                        r14 = 0x149e44401;
                    }
                    if (((sub_144f03110(v14->f0x9c_32) == 0) | v15) == 0) {
                        local_68 = *(uint128_t *)((void *)a2 + 112);
                        sub_144dc3790(&local_68, &local_48);
                        local_78 = *(uint128_t *)((void *)a1 + 112);
                        sub_144dc3790(&local_78, &local_58);
                        r14 = (r14 & 0xffffffffffffff00) | 1;
                        v16 = v_fsub32x4(local_48, local_58);
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                            return r14;
                        }
                    }
                }
            }
        }
    }
    v19 = (struct s_140956e70_39 *)sub_145324240(a2);
    if (v19 != NULL) {
        if ((uint8_t)sub_1416605f0(v19->f0x80_64) != 0) {
            r14 = (r14 & 0xffffffffffffff00) | 1;
            return r14;
        }
    }
    r14 = 0;
    return r14;
}
