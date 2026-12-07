#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e6d0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_141391f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/animation/animation_14183f7c0.h"
#include "americas/src/sub_story/game/scene/scene_14183f8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

uint64_t class_14634e7e0::vf20(struct s_140afd230_1 *a2)
{
    uint32_t v1, v4, v5, v6, v10, v13, v19, v23, v25, v30, v45, v46, v49, v50;
    struct s_14183eea0_34 *v2;
    struct s_14183eea0_33 *v3;
    struct s_14183eea0_35 *v7;
    uint8_t v8, v15, v16, v18, v20, v21, v29, v35, v36, v38;
    struct s_14183eea0_37 *v9;
    uint64_t v11, v12, v17, v33, v44, v52, v53, v54;
    uint128_t v14, v24, v32;
    struct s_14183eea0_32 *v22;
    struct s_14183eea0_40 *v26;
    int32_t v27;
    bool v28;
    float v31, v34, v37, v39, v40, v41;
    struct s_14183eea0_39 *v42;
    struct s_144d9e2f0_0 *v43;
    struct s_14183eea0_42 *v47;
    struct s_14183eea0_41 *v48;
    struct s_14183eea0_43 *v51;
    uint64_t local_1b8;
    uint8_t local_1ac[12];
    uint32_t local_19c;
    uint8_t local_198[21];
    uint8_t local_180[32];
    uint8_t local_158[21];
    uint8_t local_140[214];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14183eea0_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_198)));
    sub_140afd330(this, a2, ((struct s_1401013c0_1 *)(local_198)));
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_198))) == 0) {
        return 0;
    }
    v6 = v2->f0x9c_32;
    v7 = (struct s_14183eea0_35 *)sub_144e23bb0(v6);
    v8 = 1;
    if (v7 == NULL) {
        local_1b8 = 0;
        v9 = NULL;
    } else if ((v7->f0x10_8 & 1) == 0) {
        local_1b8 = 0;
        v9 = NULL;
    } else {
        v9 = (struct s_14183eea0_37 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v6) + 1616))), 114);
        if (v9 == NULL) {
            v8 = 0;
            local_1b8 = 0;
            v9 = NULL;
        } else {
            v10 = v9->f0x6a0_32;
            v11 = sub_1454167c0(v9->f0xd0_32, v10, 0);
            if ((uint8_t)v11 != 0) {
                v12 = (v11 & 0xffffffffffffff00) | 1;
            } else {
                v12 = sub_1408fcff0(v10);
            }
            local_1b8 = v12;
            v8 = 0;
        }
    }
    v13 = this->f0x20_32;
    *(uint32_u *)local_1ac = v13;
    v14 = this->f0x2c_64;
    v15 = this->f0x52_8;
    v16 = v15;
    v17 = sub_1452e6fb0(v2, 0, 0);
    v18 = this->f0x53_8;
    *(uint64_u *)&local_1ac[4] = v17;
    if (v18 != 1) {
        v19 = v13;
        v20 = 0;
        v21 = 0;
    } else {
        v22 = (struct s_14183eea0_32 *)a2->f0x108_64;
        v23 = v22->f0xf6c_32;
        if (v23 == 0) {
            v19 = v13;
        } else {
            *(uint32_u *)local_1ac = v23;
            v19 = v23;
        }
        v24 = v22->f0xf58_64;
        v25 = v22->f0xf68_8 == 0 ? (uint32_t)v15 : 1;
        if (v9 == NULL) {
            v16 = v25;
        } else if (v22->f0xf69_8 != 0) {
            v26 = (struct s_14183eea0_40 *)v9->f0x748_64;
            v16 = 1;
            if (v26 != NULL) {
                v27 = v26->f0xa0_32;
                v28 = v27 == 2;
                if (v27 > 2) {
                    v16 = v25;
                } else if ((((v26->f0x284_8 & 2) == 0) & v28) == 1) {
                    v16 = v25;
                }
            }
        } else {
            v16 = v25;
        }
        v14 = v_select32x4(v_fcmp_ugt32x4(0, v24), v14, v24);
        v20 = (v22->f0xf80_32 >> 9) & 1;
        if ((uint8_t)sub_144ef6160(v2) != 0) {
            v21 = 0;
        } else {
            v21 = (v22->f0xf82_8 & 0x10) >> 4;
        }
    }
    if ((v8 | (uint8_t)local_1b8) != 0 || *(uint64_u *)&local_1ac[4] != 0 || v16 != 0) {
        sub_14183f490(((struct s_14183f490_0 *)(local_158)), 0);
        *(uint32_u *)&local_140[200] = 0;
        v29 = *(uint8_t *)&local_140[212] & 0xad;
        *(uint8_t *)&local_140[213] = this->f0x55_8;
        *(uint8_t *)&local_140[212] = v29 | (v20 << 4);
        v30 = *(uint32_u *)(((char *)(sub_144f01400(v2->f0x9c_32))) + 1360);
        if (v30 != -1) {
            sub_14183f550(((struct s_1401013c0_1 *)(local_158)), v30);
        }
        v31 = this->f0x4c_f32;
        if (v31 > 0.0f) {
            *(float_u *)&local_140[200] = v31;
        }
        *(uint32_u *)&local_140[104] = v19;
        v32 = *(uint128_t *)local_198;
        *(uint32_u *)&local_140[144] = f32_to_i64_trunc(this->f0x34_f32 * 1000.0f);
        v33 = *(uint64_u *)&local_198[13];
        *(uint128_t *)local_158 = v32;
        *(uint64_u *)&local_158[13] = v33;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(local_180)));
        *(uint64_u *)&local_140[24] = *(uint64_u *)&local_180[24];
        *(uint64_u *)&local_140[156] = v14;
        v34 = this->f0x38_f32;
        v35 = this->f0x50_8 << 3;
        v36 = *(uint8_t *)&local_140[212] & 0xf7;
        if (v34 >= 0.0f) {
            *(float_u *)&local_140[168] = v34;
        }
        v37 = this->f0x3c_f32;
        v38 = v36 | v35;
        if (v37 >= 0.0f) {
            *(float_u *)&local_140[172] = v37;
        }
        *(uint8_t *)&local_140[212] = v38 & 0xdf;
        if (this->f0x51_8 == 1) {
            v39 = this->f0x40_f32;
            if (v39 != 0.0f) {
                v40 = this->f0x44_f32;
                if (v40 != -1.0f) {
                    v41 = this->f0x48_f32;
                    if (v41 != -1.0f) {
                        *(uint8_t *)&local_140[212] = v38 | 0x20;
                        *(float_u *)&local_140[176] = v39;
                        *(float_u *)&local_140[180] = v40;
                        *(float_u *)&local_140[184] = v41;
                    }
                }
            }
        }
        v42 = (struct s_14183eea0_39 *)sub_14183f8d0(v2, ((struct s_1404e9720_34 *)(local_158)));
        if (v42 == NULL) {
            return 0;
        }
        v42->f0x2b0_64 = ((uint64_t)(((char *)(sub_144f013e0(v2->f0x9c_32))) + 1404));
        v42->f0x2b8_32 = this->f0x24_32;
        sub_14183f7c0(v2->f0x9c_32, v42);
        if ((v42->f0xd0_32 & 0x7ff) != 100) {
            return (uint64_t)v42;
        }
        v42->f0x517_8 = this->f0x54_8;
        v42->f0x521_8 = this->f0x56_8;
        sub_141391f80(((struct class_146409f00 *)(v42)), v21);
        v43 = (struct s_144d9e2f0_0 *)sub_140a0e6d0(v2->f0x9c_32, 0xc09261e3);
        if (v43 == NULL) {
            return (uint64_t)v42;
        }
        v44 = ((uint64_t)(sub_140e33e00(v43)));
        if (v44 == 0) {
            return (uint64_t)v42;
        }
        v45 = *(uint32_u *)v44;
        if (v45 == 0x2789df60 || v45 == 0x247f2669) {
            v42->f0x514_8 = 1;
        }
        return (uint64_t)v42;
    }
    v46 = *(uint32_u *)a2->f0x108_64;
    if (v46 == 0x1ffff) {
        v47 = NULL;
    } else {
        v48 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v49 = v46 & 0x1ffff;
        v50 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2));
        if ((~v50 & v48->f0x30_32) != 0) {
            v47 = NULL;
        } else if ((v50 & 0x7fe0000) != (v46 & 0xfffe0000)) {
            v47 = NULL;
        } else {
            v47 = (struct s_14183eea0_42 *)(v49 * v48->f0x8_32 + v48->f0x0_64);
        }
    }
    v51 = (struct s_14183eea0_43 *)sub_144f013e0(v47->f0x9c_32);
    local_19c = v51->f0x57c_32;
    sub_140afa170(((struct s_140afa170_0 *)(local_158)), local_1ac, this->f0x24_32, ((struct s_14048a690_39 *)(local_198)), 0);
    sub_140afa120(v47->f0x9c_32, &local_19c, ((struct s_14007cb10_16 *)(local_158)));
    v52 = *(uint64_u *)&g_146df5b88;
    v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
    *(uint64_u *)&g_146df5b88 = v53;
    v51->f0x57c_32 = local_19c;
    v51->f0x580_32 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v53 & 0x7fff), (as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)) - as_f32((uint32_t)v14)) * 3.051851e-5f, as_f32((uint32_t)v14)) * 1000.0f);
    if (*(uint16_u *)&local_140[106] != 0) {
        v54 = *(uint64_u *)&local_140[96];
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    return 0;
}
