#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143717650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/audio/audio_1437175c0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int32_t class_1464f9110::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r15;
    uint64_t r12;
    uint64_t rbp;
    uint64_t v1, v10, v21, v28, v30, v39;
    struct s_143717650_32 *v2;
    uint32_t v3, v6, v11, v13, v14, v17, v18, v19, v27, v37;
    struct s_143717650_33 *v4;
    bool v5, v7, v22;
    struct s_143717650_37 *v8;
    uint8_t v9, v16, v40;
    struct s_143717650_38 *v12;
    struct s_143717650_34 *v15;
    struct s_143717650_39 *v20;
    struct s_143717650_40 *v23;
    uint128_t v24, v25, v26, v34, v35, v36;
    void *v29;
    struct s_143717650_35 *v31;
    struct s_1446b27f0_0 *v32;
    struct s_143717650_36 *v33;
    struct s_143717650_41 *v38;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143717650_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_143717650_33 *)sub_144dd7510(v3);
    v5 = v4 != NULL;
    v6 = (r15 & 0xffffffffffffff00) | (uint8_t)v5;
    v7 = v4 == NULL;
    if (v7) {
        v8 = (struct s_143717650_37 *)sub_144f03110(v3);
        if (v8 == NULL) {
            v9 = 0;
            r12 = 0;
            v10 = 0;
            return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
        }
        v11 = v8->f0x50_32;
        if (v11 == 0x1ffff) {
            r12 = 0;
            v9 = 0;
            v10 = 0;
            return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
        }
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            r12 = 0;
            v9 = 0;
            v10 = 0;
            return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
        }
        if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            r12 = 0;
            v9 = 0;
            v10 = 0;
            return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
        }
        v15 = (struct s_143717650_34 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
        v4 = NULL;
        r12 = 0;
        v10 = 0;
    } else {
        v15 = (struct s_143717650_34 *)sub_144eb3750(v4->f0x9c_32);
        v10 = v3;
    }
    v16 = v15 != NULL;
    if (v15 == NULL) {
        v17 = (rbp & 0xffffffffffffff00) | v16;
        v18 = 0;
    } else {
        local_99 = v16;
        v19 = v15->f0x9c_32;
        if ((uint8_t)sub_144e52850(v19) == 0) {
            v20 = (struct s_143717650_39 *)sub_144da10f0(v19);
            if (v20 == NULL) {
                if (v7) {
                    v9 = 1;
                    r12 = 0;
                    v10 = 0;
                    return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
                }
            } else {
                v21 = sub_14034ba60(((void *)(v20->f0x650_64)), ((void *)(v20->f0x660_64)));
                v9 = 1;
                v22 = v21 != 0;
                v10 = (v10 & 0xffffffffffffff00) | (uint8_t)v22;
                r12 = (r12 & 0xffffffffffffff00) | (v5 & v22);
                if (v22) {
                    return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
                }
                if (!v5) {
                    return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
                }
            }
            v23 = (struct s_143717650_40 *)sub_14522be80(v4->f0x9c_32);
            if (v23 == NULL) {
                v18 = 0;
                v17 = ((uint64_t)v19 & 0xffffffffffffff00) | local_99;
            } else {
                v17 = ((uint64_t)v19 & 0xffffffffffffff00) | local_99;
                if ((int32_t)v23->f0x15f0_32 < 1) {
                    v18 = 0;
                } else {
                    local_58 = *(uint128_t *)(v1 + 112);
                    sub_144dc3790(&local_58, &local_88);
                    local_98 = local_88;
                    if ((uint32_t)sub_1451b0bc0(v23, &local_88, &local_98, 1, 0xffffffff, 0xffffffff, 1) == -1) {
                        v18 = 0;
                    } else {
                        v24 = v_fsub32x4(local_98, local_88);
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v18 = ((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
                    }
                }
            }
        } else {
            if (v7) {
                r12 = 0;
                v9 = 1;
                v10 = (v10 & 0xffffffffffffff00) | 1;
                return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
            }
            v27 = v4->f0x9c_32;
            v28 = sub_144e24670(v27);
            if (v28 != 0) {
                v29 = (void *)(v28 + 4288);
                v30 = sub_14522b240(v29, 0, 0.0f);
                r12 = (r12 & 0xffffffffffffff00) | 1;
                v10 = (v10 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v30 == 0) {
                    v9 = 1;
                    return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
                }
            }
            v31 = (struct s_143717650_35 *)sub_144da6540(v19);
            if (v31 == NULL) {
                v32 = (struct s_1446b27f0_0 *)__clobbered_rcx;
                r12 = (r12 & 0xffffffffffffff00) | 1;
                v9 = 1;
                v10 = (v10 & 0xffffffffffffff00) | 1;
                return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
            }
            v32 = (struct s_1446b27f0_0 *)v31->f0xb00_64;
            if (sub_1446b27f0(v32) == 0) {
                r12 = (r12 & 0xffffffffffffff00) | 1;
                v9 = 1;
                v10 = (v10 & 0xffffffffffffff00) | 1;
                return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
            }
            v33 = (struct s_143717650_36 *)sub_14522be80(v27);
            if (v33 == NULL || (int32_t)v33->f0x15f0_32 < 1) {
                v32 = (struct s_1446b27f0_0 *)__clobbered_rcx;
                r12 = (r12 & 0xffffffffffffff00) | 1;
                v9 = 1;
                v10 = (v10 & 0xffffffffffffff00) | 1;
                return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
            }
            local_68 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_68, &local_78);
            v18 = (v10 & 0xffffffffffffff00) | 1;
            local_98 = local_78;
            if ((uint32_t)sub_1451b0bc0(v33, &local_78, &local_98, 1, 0xffffffff, 0xffffffff, 1) == -1) {
                v17 = ((uint64_t)v19 & 0xffffffffffffff00) | local_99;
            } else {
                v34 = v_fsub32x4(local_98, local_78);
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v18 = (v10 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 16.0f);
                v17 = ((uint64_t)v19 & 0xffffffffffffff00) | local_99;
            }
        }
    }
    if (v7) {
        r12 = v6;
        v9 = v17;
        v10 = v18;
        return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
    }
    if ((uint8_t)v18 != 0) {
        r12 = v6;
        v9 = v17;
        v10 = v18;
        return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
    }
    v37 = v4->f0x9c_32;
    v38 = (struct s_143717650_41 *)sub_144fe39f0(v37);
    v39 = sub_144e24610(v37, 12);
    if (v38 == NULL) {
        v40 = 0;
    } else {
        v40 = (v38->f0x60_8 & 2) >> 1;
    }
    r12 = (r12 & 0xffffffffffffff00) | 1;
    v18 = (uint8_t)v39 != 0 ? 1 : (v40 != 0 ? 1 : (uint32_t)(uint8_t)v18);
    v9 = v17;
    v10 = v18;
    return (v10 & 0xffffffffffffff00) | (((uint8_t)v10 ^ 1) & ((uint8_t)r12 | v9));
}
