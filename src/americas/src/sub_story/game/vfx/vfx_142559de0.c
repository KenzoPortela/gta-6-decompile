#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142559de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t sub_142559de0(struct s_142559de0_0 *a1)
{
    uint32_t v1, v13, v22, v26, v29, v30, v31, v35, v36;
    uint64_t v2, v4, v8, v21, v24, v25, v27, v33, v38, v39, v42;
    struct s_142559de0_32 *v3;
    struct s_140066b50_0 *v5;
    struct s_142559de0_33 *v6;
    struct s_142559de0_34 *v7;
    struct s_142559de0_35 *v9, *v40;
    struct s_142559de0_36 *v10, *v41;
    uint8_t v11, v12, v23, v32;
    struct s_142559de0_37 *v14;
    struct s_144f3ea40_0 *v15;
    struct s_1402a1a00_0 *v16;
    struct s_142559de0_38 *v17;
    struct s_142559de0_39 *v18;
    struct s_142559de0_40 *v19;
    struct s_142559de0_41 *v20;
    struct s_142559de0_42 *v28;
    struct s_142559de0_43 *v34;
    struct s_142559de0_44 *v37;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 42) & 0x40) != 0 || (*(uint8_t *)(v2 + 182) & 0x40) != 0) {
            return 0;
        }
    }
    v3 = (struct s_142559de0_32 *)sub_144d9f7c0(v1);
    v4 = sub_144e6ea40(v1);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
    }
    if ((uint8_t)sub_1405fd910(a1) != 0 || ((v5 == NULL) | (v3 == NULL)) != 0) {
        return 0;
    }
    v6 = (struct s_142559de0_33 *)sub_144f3a1d0(v1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142559de0_34 *)sub_144f3a100(v6, 0, 0);
    if (v7 == NULL) {
        return 0;
    }
    if ((v6->f0x49_8 & 0x20) != 0) {
        return 1;
    }
    v8 = sub_140066b50(v5, 0x85f13c30);
    if ((int8_t)v3->f0x1b8_8 <= -1 && v3->f0x40_8 != 0) {
        return 0;
    }
    v9 = (struct s_142559de0_35 *)v7->f0x10_64;
    v10 = (struct s_142559de0_36 *)v7->f0x28_64;
    v11 = (uint8_t)sub_1450aae20(v7->f0xc4_32);
    v12 = v11 ^ 1;
    if (((v10 == NULL) | v12) == 0 && v9 != NULL) {
        if (v10->f0x4_32 == 9) {
            if (((uint8_t)v8 & (v9->f0x4_32 == 1)) != 0) {
                return 0;
            }
        }
    }
    if (((uint8_t)v8 & ((v10 != NULL) & v12)) == 1 && v10->f0x4_32 == 1) {
        return 0;
    }
    v13 = a1->f0x9c_32;
    if (sub_144e58980(v13) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47530(v13) != 0) {
        return 0;
    }
    v14 = (struct s_142559de0_37 *)sub_144da10f0(v13);
    if (v14 != NULL) {
        v15 = (struct s_144f3ea40_0 *)v14->f0x650_64;
        *(ptr_u *)local_50 = v15;
        v16 = (struct s_1402a1a00_0 *)sub_144f3ea40(v15, 18);
        if (v16 != NULL) {
            if ((uint8_t)sub_1402a1a00(v16, 33) != 0) {
                return 0;
            }
        }
        v17 = (struct s_142559de0_38 *)sub_144f3ea40(*(uint64_u *)local_50, 356);
        if (v17 != NULL && (v17->f0x500_8 & 4) != 0) {
            return 0;
        }
    }
    if (((v10->f0x4_32 == 8) & v11) != 0) {
        return 0;
    }
    v18 = (struct s_142559de0_39 *)sub_144da6540(v13);
    if (v18 == NULL) {
        v19 = NULL;
    } else {
        v19 = (struct s_142559de0_40 *)v18->f0x10c8_64;
    }
    v20 = (struct s_142559de0_41 *)sub_1450bd950(v13);
    if (((v20 == NULL) | (v19 == NULL)) == 0) {
        local_48 = (uint64_t)v20;
        v21 = sub_144fa2320(a1);
        v22 = v19->f0xfc0_32;
        v23 = v19->f0x1010_8;
        *(uint8_t *)local_50 = v21;
        v24 = sub_14501bbd0(v22, v23);
        v25 = sub_1409cb7e0(v22, v23);
        v26 = v20->f0x60_32;
        if (v26 == 0x1ffff) {
            v27 = 0;
        } else {
            v28 = *(ptr_u *)&g_14abb6918;
            v29 = v26 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if ((~v30 & v28->f0x30_32) != 0) {
                v27 = 0;
            } else if ((v30 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                v27 = 0;
            } else {
                v27 = v29 * v28->f0x8_32 + v28->f0x0_64;
            }
        }
        v31 = v20->f0x64_32;
        v32 = *(uint8_t *)local_50 & (uint8_t)v24;
        if (v31 == 0x1ffff) {
            v33 = 0;
        } else {
            v34 = *(ptr_u *)&g_14abb6918;
            v35 = v31 & 0x1ffff;
            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
            if ((~v36 & v34->f0x30_32) != 0) {
                v33 = 0;
            } else if ((v36 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                v33 = 0;
            } else {
                v33 = v35 * v34->f0x8_32 + v34->f0x0_64;
            }
        }
        if (v32 != 0 && v25 != v27 && v25 != v33) {
            return 0;
        }
    }
    v37 = (struct s_142559de0_44 *)v3->f0x1eb0_64;
    if (v37 != NULL && v37->f0x4a5_8 != 0) {
        return 0;
    }
    v38 = sub_140066b50(v5, 0x1302c6e84);
    v39 = sub_1406274b0(a1->f0x9c_32);
    if ((uint8_t)v38 == 0 && (uint8_t)v39 != 0) {
        return 0;
    }
    v40 = (struct s_142559de0_35 *)v7->f0x10_64;
    v41 = (struct s_142559de0_36 *)v7->f0x28_64;
    v42 = sub_1450aae20(v7->f0xc4_32);
    if (v41 == NULL || (uint8_t)v42 == 0 || v40 == NULL || v41->f0x4_32 != 1) {
        return 1;
    }
    return (uint32_t)(v40->f0x4_32 != 9);
}
