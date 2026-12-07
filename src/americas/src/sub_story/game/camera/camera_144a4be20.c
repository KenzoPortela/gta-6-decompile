#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4be20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t sub_144a4be20(struct s_144a4be20_0 *a1, struct s_144a4be20_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v7, v8, v19, v22, v23, v26, v29, v30, v31, v33, v34, v36, v44;
    struct s_144a4be20_32 *v2;
    struct s_144a4be20_33 *v4;
    void *v6, *v16, *v24, *v25, *v27, *v32, *v41;
    uint64_t v9, v10, v17, v20, v39, v40, v42;
    uint128_t v11, v12, v13;
    struct s_144a4be20_34 *v14;
    int32_t v15, v18, v38;
    struct s_144a4be20_35 *v21;
    struct s_144a4be20_36 *v28;
    struct s_144a4be20_37 *v35;
    struct s_144a4be20_38 *v37;
    struct s_144ffa120_0 *v43;
    struct s_144a4be20_39 *v45;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144a4be20_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        return 1;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = (void *)v4->f0x28_64;
    v7 = v4->f0x30_32;
    v8 = *(uint32_u *)(v6 + ((uint64_t)v5 << 2));
    if ((~v8 & v7) != 0) {
        return 1;
    }
    if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 1;
    }
    v9 = v4->f0x0_64;
    if (v9 == 0) {
        return 1;
    }
    v10 = v4->f0x8_32;
    local_90 = v9;
    local_98 = v10;
    if (a3 == 0) {
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_88, &local_68);
        v11 = v_fsub32x4(local_68, local_58);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x43c8000043c80000, 0x43c8000043c80000), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v14 = (struct s_144a4be20_34 *)sub_144da10f0(a2->f0x9c_32);
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0x1a4_32;
    if (v15 >= 1) {
        v16 = (void *)v14 + 424;
        v17 = v15;
        for (;;) {
            v18 = *(uint32_u *)(v16 + 4);
            if (((uint32_t)v18 & 0x7fffffff) == 0x6f175677) break;
            if (v17 == 1) goto L_b21;
            v16 = v16 + 16;
            v17 = v17 - 1;
        }
        if (v18 >= 0) {
            v19 = *(uint32_u *)(v16 + 8);
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 != 0x1ffff) {
                v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                if (v21 != NULL) {
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                    if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                        v23 = v21->f0x30_32;
                        if ((v22 & v23) == v23) {
                            v24 = (void *)v21->f0x0_64;
                            if (v24 != NULL) {
                                v25 = v24 + (uint32_t)v20 * v21->f0x8_32;
                                if (*(uint8_t *)(v25 + 48) == 3) {
                                    v26 = local_98;
                                    v27 = (void *)local_90;
                                    goto L_b27;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b21:
    if ((uint32_t)sub_144e92640((void *)v14 + 288, 109) == -1) {
        return 0;
    }
    v28 = (struct s_144a4be20_36 *)sub_144f3ea40(v14->f0x650_64, 109);
    if (v28 == NULL) {
        return 0;
    }
    v29 = v28->f0x1e0_32;
    if (v29 == 0x1ffff) {
        return 0;
    }
    v30 = v29 & 0x1ffff;
    v31 = *(uint32_u *)(v6 + ((uint64_t)v30 << 2));
    if ((~v31 & v7) != 0 || (v31 & 0x7fe0000) != (v29 & 0xfffe0000)) {
        return 0;
    }
    v26 = local_98;
    v27 = (void *)local_90;
    v25 = v27 + v30 * v26;
L_b27:
    v32 = v27 + v26 * v5;
    if (v25 != a1 && v25 != v32) {
        return 0;
    }
    v33 = *(uint32_u *)(v32 + 156);
    if ((uint8_t)sub_144da28f0(v33) == 0) {
        v34 = v1;
    } else {
        v35 = (struct s_144a4be20_37 *)sub_144da6540(v33);
        if (v35 == NULL) {
            v34 = v1;
        } else {
            v36 = v35->f0xffc_32;
            if (v36 == 0) {
                v34 = v1;
            } else {
                v37 = (struct s_144a4be20_38 *)sub_144da10f0(v1);
                if (v37 == NULL || (v37->f0x3c2_8 & 8) == 0) {
                    v34 = v1;
                } else {
                    v38 = v37->f0x3b8_32;
                    if (v38 < 1) {
                        v34 = v1;
                    } else {
                        v39 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)((void *)v37 + (v39 << 2) + 850) << 16 == 0x1930000) break;
                            v39 = v39 + 1;
                            if ((uint64_t)v38 == v39) {
                                v34 = v1;
                                goto L_b43;
                            }
                        }
                        v40 = sub_144f3aef0(v1);
                        if (v40 == 0) {
                            v34 = v1;
                        } else {
                            v41 = (void *)(v40 + 16);
                            v42 = sub_1450e52e0(v41, 9);
                            if ((uint32_t)v42 == 0) {
                                sub_145478af0(v41, 9, *(uint32_u *)&g_14abbef40);
                                return 0;
                            }
                            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v42, 9)   < v36) {
                                return 0;
                            }
                            v34 = a1->f0x9c_32;
                        }
                    }
                }
            }
        }
    }
L_b43:
    v43 = (struct s_144ffa120_0 *)sub_144f20050(v34);
    if (v43 == NULL) {
        v44 = 0;
    } else {
        v45 = (struct s_144a4be20_39 *)sub_144ffa120(v43, a2);
        if (v45 == NULL) {
            v44 = 0;
        } else if ((v45->f0x215_8 & 2) == 0 || (int32_t)v45->f0x208_32 >= 3) {
            v44 = (uint32_t)(v45->f0x204_8 == 2) << 1;
        } else {
            v44 = 1;
        }
    }
    return v44;
}
