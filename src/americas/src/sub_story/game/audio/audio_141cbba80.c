#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbba80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/peds/peds_1459e2410.h"

int32_t sub_141cbba80(struct class_14652e0f0 *a1)
{
    uint64_t rbx;
    struct s_141cbba80_33 *v1;
    uint32_t v2, v11, v21;
    struct s_141cbba80_34 *v3;
    uint16_t v4;
    struct s_1459e2420_0 *v5;
    struct s_141cbba80_35 *v6;
    struct s_141cbba80_32 *v7, *v19;
    void *v8;
    struct s_141cbba80_39 *v9;
    uint8_t v10, v14, v17;
    uint64_t v12;
    bool v13;
    struct s_141cbba80_36 *v15;
    struct s_141cbba80_37 *v16;
    int32_t v18;
    struct s_141cbba80_38 *v20;
    uint128_t v22, v23, v24;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x83d_8 & 8) != 0) {
        return 0;
    }
    if ((a1->f0x820_32 & 0x1000010) != 16) {
        return 0;
    }
    v1 = (struct s_141cbba80_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141cbba80_34 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if (((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) {
            return 0;
        }
        if ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0) {
            return 0;
        }
    }
    v5 = (struct s_1459e2420_0 *)sub_145009180(v2);
    if (v5 != NULL) {
        if ((uint8_t)sub_1459e2410(v5) != 0) {
            return 0;
        }
    }
    v6 = (struct s_141cbba80_35 *)sub_144ef6110(v1->f0x9c_32);
    if (v6 != NULL) {
        if (sub_144f81f90(v6->f0x128_32) == 0) {
            v7 = NULL;
        } else {
            v8 = (void *)sub_144f81f90(v6->f0x128_32);
            v7 = (struct s_141cbba80_32 *)((rbx & 0xffffffffffffff00) | 1);
            if (v8 != NULL) {
                sub_140004b40(&g_14a9e7c50);
                v9 = (struct s_141cbba80_39 *)sub_140a66d80(v8, v1);
                if (v9 == NULL) {
                    sub_144d9dab0(&g_14a9e7c50);
                } else {
                    v10 = v9->f0x6168_16;
                    sub_144d9dab0(&g_14a9e7c50);
                    if ((v10 & 2) == 0) {
                        return (uint64_t)v7;
                    }
                }
            }
        }
    } else {
        v7 = NULL;
    }
    v11 = a1->f0x820_64;
    if (!((v11 >> 21) & 1)) {
        return 0;
    }
    v12 = sub_14151de50(a1);
    if (v12 == 0) {
        v13 = (uint8_t)(uint64_t)v7 == 0;
        v7 = (struct s_141cbba80_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
    } else {
        v14 = !((v11 >> 12) & 1);
        v13 = ((uint8_t)(uint64_t)v7 & v14) == 0;
        v7 = (struct s_141cbba80_32 *)(uint64_t)(uint32_t)((v12 & 0xffffffffffffff00) | v14);
    }
    if (v13) {
        return (uint64_t)v7;
    }
    v15 = (struct s_141cbba80_36 *)a1->f0x3e0_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = (struct s_141cbba80_37 *)sub_144ed0b20(v15->f0xc_32);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v16->f0x215_8;
    v18 = v16->f0x208_32;
    if (((v17 >> 1) & (v18 < 3)) == 0) {
        if (((v17 & 2) != 0 ? 0 : *(uint32_u *)&g_14abbef40 - v16->f0x1a8_32) >= (uint32_t)f32_to_i64_trunc(a1->f0xd8_f32 * 1000.0f)) {
            return 0;
        }
        v7 = NULL;
    }
    v19 = (struct s_141cbba80_32 *)sub_1401eddf0(v15);
    if (v19 == NULL) {
        if (v18 == 0) {
            return 0;
        }
    } else {
        v20 = (struct s_141cbba80_38 *)sub_144ef6110(v19->f0x9c_32);
        if (v20 == NULL) {
            if (v18 == 0) {
                return 0;
            }
        } else {
            sub_1400f1800(v20->f0x128_32, local_78);
            sub_1400f1800(v6->f0x128_32, &local_7c);
            if (*(uint32_u *)local_78 != local_7c && v16->f0x208_32 == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v19->f0x20_64 + 612)) == 0) {
            v7 = v19;
        } else {
            v21 = v19->f0x9c_32;
            if ((uint8_t)sub_1453d8230(v21) == 0) {
                if ((uint8_t)sub_144f988f0(v21) == 0) {
                    v7 = v19;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                }
            }
            local_58 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_58, local_78);
            local_68 = *(uint128_t *)((void *)v19 + 112);
            sub_144dc3790(&local_68, &local_48);
            v22 = v_fsub32x4(*(uint128_t *)local_78, local_48);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 12.25f) {
                return 0;
            }
            v7 = v19;
        }
    }
    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
}
