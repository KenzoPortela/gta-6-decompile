#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443058d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/stats/stats_14112f200.h"
#include "americas/src/sub_story/game/audio/audio_1443056f0.h"
#include "americas/src/sub_story/game/network/network_14498f040.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

int8_t class_1465c8270::vf13()
{
    struct s_1443058d0_32 *v1;
    struct s_144db7a60_0 *v2;
    struct s_1443058d0_33 *v3;
    struct s_1443058d0_34 *v4;
    uint32_t v5, v6, v10, v12, v14, v16, v19, v20, v23, v25, v26, v27, v30, v33, v34, v41;
    int64_t v7;
    struct s_1443058d0_35 *v8;
    struct s_1443058d0_36 *v9;
    void *v11, *v15, *v17, *v21, *v24, *v28, *v36, *v38, *v39;
    struct s_1443058d0_38 *v13;
    uint128_t v18, v22, v44, v45;
    struct s_1443058d0_37 *v29, *v35;
    float v31, v43;
    uint64_t v32, v37, v40, v42;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = (struct s_1443058d0_32 *)this->f0x8_64;
    if (v1->f0x10_32 == 0) {
        return 0;
    }
    v2 = (struct s_144db7a60_0 *)this->f0x10_64;
    v3 = (struct s_1443058d0_33 *)sub_144db7a60(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443058d0_34 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = v4->f0x630_32;
    v7 = v5 - v6;
    if (v5 < v6) {
        return 0;
    }
    v8 = (struct s_1443058d0_35 *)sub_14523f890(v2);
    if (v8->f0x50_64 == 0) {
        return 0;
    }
    v9 = (struct s_1443058d0_36 *)sub_14112f700(((void *)(this->f0x10_64)));
    v10 = v9->f0x4_32;
    if (v10 == 0) {
        return 0;
    }
    if (v1->f0x14_8 != 1) {
        v11 = (void *)v9->f0x8_64;
        v12 = *(uint32_u *)v11;
        if (v12 == 0) {
            return 0;
        }
        v13 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v14 = v13->f0x20_32;
        if (v14 == 0) {
            return 0;
        }
        v15 = (void *)v13->f0x28_64;
        v16 = v14 - 1;
        v17 = ((char *)((void *)v4)) + 1232;
        v18 = (uint8_t)v12 & 0x7f;
        v19 = v12 >> 7;
        for (;;) {
            v20 = v19 & v16;
            v21 = ((char *)(v15)) + (uint64_t)v20 * 272;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = ((char *)(v21)) + 16;
                v25 = (uint16_t)v23;
                do {
                    v26 = ctz32(v25);
                    if (*(uint32_u *)(((char *)(v24)) + (v26 << 4)) != v12) goto continue_144305a63;
                    v27 = (v20 << 4) | v26;
                    if (v27 == -1) {
                        return 0;
                    }
                    v28 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v15)) + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 20)), ((char *)(v11)) + 8);
                    if (v28 == NULL) {
                        return 0;
                    }
                    v29 = (struct s_1443058d0_37 *)v8->f0x50_64;
                    if (v29 == NULL) {
                        v30 = 0;
                    } else {
                        local_6c = 0;
                        if ((uint8_t)sub_145146ab0(((struct s_14003bdc0_0 *)(((char *)((void *)v29)) + (uint64_t)v29->f0x10_32 * 48 + 24)), v1->f0x10_32, &local_6c) == 0) {
                            v30 = 0;
                        } else {
                            v31 = as_f32(local_6c);
                            v30 = f32_to_i64_trunc(v31 * 1000.0f * as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v28, 4))(v28)));
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_14498f040)(v17, v5 - v30,   &v32);
                    v33 = v6;
                    goto break_b29;
                continue_144305a63:
                    v34 = (v25 - 1) & v25;
                    v25 = v34;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                return 0;
            }
            v19 = v20 + 1;
        }
    } else {
        v35 = (struct s_1443058d0_37 *)v8->f0x50_64;
        if (v35 == NULL) {
            return 0;
        }
        local_70 = v6;
        v36 = (void *)v9->f0x8_64;
        v37 = v35->f0x78_32;
        *(ptr_u *)&local_68[8] = v8;
        v38 = ((char *)((void *)v35)) + v37 * 48 + 128;
        v39 = ((char *)(v36)) + 4;
        v40 = 0;
        for (;;) {
            v41 = *(uint32_u *)v39;
            *(uint64_u *)local_68 = 0;
            ((int8_t (*)(FD_ANYARGS))sub_140528240)(v38, v41, local_68,   &v42);
            v28 = *(ptr_u *)local_68;
            if (v28 != NULL) break;
            v40 = v40 + 1;
            if (v10 == v40) {
                return 0;
            }
            v39 = ((char *)(v39)) + 16;
        }
        v32 = (v42 & 0xffffffffffffff00) | 1;
        if (this->f0x30_32 == (uint32_t)v40) {
            return v32;
        }
        this->f0x30_32 = v40;
        v33 = local_70;
        v8 = ((struct s_1402018a0_1 *)(*(ptr_u *)&local_68[8]));
    }
break_b29:
    if (v33 != 0) {
        v43 = (float)v7 * 0.001f;
        v44 = VCALL(v28, 4)(v28,   &v32);
        v45 = (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v44)) & insert128(__clobbered_xmm3, as_u32(v43 / as_f32((uint32_t)v44)), 0, 32);
        if (0.4f > as_f32((uint32_t)v45)) {
            ((void (*)(FD_ANYARGS))sub_14042fa70)(v8->f0x50_64, v1->f0x10_32, v45,   &v32);
        }
    }
    return (v32 & 0xffffffffffffff00) | v1->f0x14_8;
}
