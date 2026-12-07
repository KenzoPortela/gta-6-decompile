#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141171930.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/audio/audio_1419e73f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145e735a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73610.h"

void sub_141171930(void)
{
    uint32_t v1, v2, v12, v21, v23, v47;
    int32_t v3, v37, v42, v43;
    uint128_t v4, v9, v10, v11, v15, v18, v35, v36, v48, v49, v50;
    uint64_t v5, v6, v7, v16, v17, v19, v22, v27, v30, v33, v39;
    void *v8, *v38, *v44;
    int64_t v13, v14, v26, v45;
    struct s_141171930_35 *v20;
    struct s_141171930_36 *v24;
    struct s_141171930_37 *v25;
    v256_t v28, v29, v31, v32, v34;
    struct s_141171930_33 *v40, *v41;
    struct s_141171930_34 *v46;
    uint32_t local_8c;
    uint128_t local_88;

    if (*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 416) != 4) {
        return;
    }
    sub_1400fd6e0(&g_149e56ee8);
    v1 = *(uint32_u *)g_149e57110;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_144ec37c0(&local_88);
        v3 = *(uint32_u *)&g_149e57318;
        if (v3 > 0) {
            v4 = local_88;
            v5 = (int64_t)v3 + 1;
            v6 = v3;
            for (;;) {
                v7 = (v5 << 3) + (uint64_t)g_149e57108;
                v8 = *(ptr_u *)v7;
                v9 = v_fsub32x4(v4, *(uint128_u *)(v8 + 32));
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if (1000000.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                    sub_141171d50(v8);
                    v12 = v6 - 1;
                    *(uint32_u *)&g_149e57318 = v12;
                    *(uint64_u *)v7 = *(uint64_u *)(g_149e57110 + ((int64_t)(int32_t)v6 << 3));
                    v6 = v12;
                }
                v5 = v5 - 1;
                if (v5 < 2) break;
            }
        }
        v2 = *(uint32_u *)g_149e57110;
    }
    if ((int32_t)v2 > 0) {
        v13 = v2;
        v14 = v13;
        v15 = __clobbered_xmm3;
        v16 = 0;
        v17 = (v13 << 3) + (uint64_t)g_149e56f10;
        v18 = __clobbered_ymm3h;
        v19 = 4 - v13;
        for (;;) {
            v20 = *(ptr_u *)(g_149e56f08 + (v14 << 3));
            if (v20 != NULL) {
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_8c, v20->f0xac_32);
                v21 = local_8c & 0xfffffff;
                sub_144da2320(((uint64_t)(v21 == 0xfffffff ? 0xffffffff : v21) << 2) + *(uint64_u *)&g_14abcc598, &local_88);
                v22 = sub_144da2360(&local_88);
                v23 = *(uint32_u *)&g_149edd980;
                if (v23 != 0) {
                    v24 = *(ptr_u *)(*(uint64_u *)&g_149edd978 + ((uint64_t)((uint32_t)(uint64_t)v20 % v23) << 3));
                    for (; v24 != NULL; v24 = v24->f0x10_64) {
                        if ((uint64_t)v20 == v24->f0x0_64) {
                            v15 = __clobbered_xmm3;
                            v18 = __clobbered_ymm3h;
                            goto L_b31;
                        }
                    }
                }
                if ((uint8_t)v22 == 0) {
                    v15 = __clobbered_xmm3;
                    v18 = __clobbered_ymm3h;
                    goto L_b31;
                }
                v25 = (struct s_141171930_37 *)v20->f0xc8_64;
                if (v25 == NULL) {
                    v15 = __clobbered_xmm3;
                    v18 = __clobbered_ymm3h;
                    goto L_b31;
                }
                if ((v25->f0x3fc_8 & 4) == 0 || v20->f0xc1_8 < 4) {
                    v15 = __clobbered_xmm3;
                    v18 = __clobbered_ymm3h;
                    goto L_b31;
                }
                if ((uint8_t)sub_141171db0(v20) == 0) {
                    v15 = __clobbered_xmm3;
                    v18 = __clobbered_ymm3h;
                    goto L_b31;
                }
                v15 = __clobbered_xmm3;
                v18 = __clobbered_ymm3h;
            }
            v26 = *(int32_u *)g_149e57110;
            v27 = v26 - 1;
            if (v14 < v26) {
                v28 = concat256_128(v18, v15);
                v29 = v_eq32x8(v28, v28);
                v30 = (v19 + v27) & 0xfffffffffffffffc;
                v31 = zext256_64(v16 - v13 + v27);
                v32 = xor256(v_shuffle64x4(v31, v31, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v33 = 0;
                do {
                    v34 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32), v29);
                    __unknown("unlifted vpmaskmovq mem=read",   v33,   v17,   trunc128_256(v34),   extract128_256(v34, 128),   &v35,   &v36);
                    __unknown("unlifted vpmaskmovq mem=rw",   v33,   v17,   trunc128_256(v34),   v36,   extract128_256(v34, 128),   v35);
                    v33 = v33 + 4;
                } while (v30 != v33);
                v15 = trunc128_256(v29);
                v18 = extract128_256(v29, 128);
            }
            *(uint32_u *)g_149e57110 = v27;
            if (v20 != NULL) break;
        L_b31:
            v14 = v14 - 1;
            v16 = v16 + 1;
            v19 = v19 + 1;
            v17 = v17 - 8;
            if (v16 == (uint64_t)v13) break;
        }
    }
    v37 = *(uint32_u *)&g_149edd980;
    if (v37 < 1) {
        sub_140522430(&g_149e56ee8); return;
    }
    v38 = *(ptr_u *)&g_149edd978;
    v39 = 0;
    for (;;) {
        v40 = *(ptr_u *)(v38 + (v39 << 3));
        if (v40 != NULL) break;
        v39 = v39 + 1;
        if ((uint64_t)v37 == v39) {
            sub_140522430(&g_149e56ee8); return;
        }
    }
    do {
        v41 = (struct s_141171930_33 *)v40->f0x10_64;
        if (v41 == NULL) {
            v42 = *(uint32_u *)&g_149edd980;
            v43 = v39 + 1;
            if (v43 < v42) {
                v44 = *(ptr_u *)&g_149edd978;
                v45 = (int64_t)v43 + 1;
                for (;;) {
                    v41 = *(ptr_u *)(v44 + (v45 << 3) - 8);
                    if (((v41 == NULL) & (v45 < v42)) != 0) {
                        v45 = v45 + 1;
                    } else {
                        break;
                    }
                }
                v39 = v45 - 1;
            }
        }
        v46 = (struct s_141171930_34 *)v40->f0x0_64;
        if (v46 == NULL) goto continue_b19;
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_8c, v46->f0xac_32);
        v47 = local_8c & 0xfffffff;
        sub_144da2320(((uint64_t)(v47 == 0xfffffff ? 0xffffffff : v47) << 2) + *(uint64_u *)&g_14abcc598, &local_88);
        if ((uint8_t)sub_144da2360(&local_88) == 0) {
            sub_1419e73f0(v46, __noarg, __noarg, __noarg);
        } else {
            sub_144ec37c0(&local_88);
            v48 = v_fsub32x4(local_88, *(uint128_u *)((void *)v46 + 32));
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 1000000.0f) {
                sub_1419e73f0(v46, __noarg, __noarg, __noarg);
                sub_141171f30(v46);
            }
        }
    continue_b19:
        v40 = v41;
    } while (v40 != NULL);
    sub_140522430(&g_149e56ee8); return;
}

void sub_141171d50(void *a1)
{
    int32_t v1;
    uint32_t v2;
    struct s_141171d50_32 *v3;

    v1 = *(uint32_u *)&g_149e57110;
    if (v1 == 64) {
        return;
    }
    v2 = *(uint32_u *)&g_149edd980;
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_149edd978 + ((uint64_t)((uint32_t)(uint64_t)a1 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_64 == (uint64_t)a1) {
                return;
            }
        }
    }
    *(uint32_u *)&g_149e57110 = v1 + 1;
    *(ptr_u *)(g_149e56f10 + ((int64_t)v1 << 3)) = a1;
    return;
}

int8_t sub_141171db0(struct s_141171db0_0 *a1)
{
    struct s_141171db0_32 *v1;
    struct s_141171db0_33 *v2;
    struct s_141171db0_34 *v3;
    struct s_140f94dd0_0 *v4;
    uint32_t v5, v11;
    uint64_t v6, v7, v12, v14, v15;
    void *v8;
    struct s_141171db0_35 *v9, *v10;
    struct s_141171db0_36 *v13;

    v1 = (struct s_141171db0_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x3fc_8 & 4) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, a1->f0xac_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)&g_149e57528;
    if (v3->f0xc_32 - v3->f0x10_32 < v2->f0x20_16) {
        return 0;
    }
    v4 = (struct s_140f94dd0_0 *)sub_14189bca0();
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)&g_149edd980;
    if (v5 == 0) {
        sub_145e735a0();
        v6 = *(uint32_u *)&g_149edd980;
    } else {
        v6 = v5;
    }
    v7 = (uint32_t)(uint64_t)a1 % (uint32_t)v6;
    v8 = *(ptr_u *)&g_149edd978;
    v9 = *(ptr_u *)(v8 + (v7 << 3));
    if (v9 != NULL) {
        v10 = v9;
        for (;;) {
            if (v10->f0x0_64 == (uint64_t)a1) goto L_b11;
            v10 = (struct s_141171db0_35 *)v10->f0x10_64;
            if (v10 == NULL) break;
        }
    }
    v11 = *(uint32_u *)&g_149edd988 + 1;
    *(uint32_u *)&g_149edd988 = v11;
    if (v11 == (uint32_t)v6 && *(uint8_t *)&g_149edd98f != 0) {
        v12 = sub_1400f6200(v6);
        sub_145e73610((uint32_t)v12);
        v8 = *(ptr_u *)&g_149edd978;
        v7 = (uint32_t)(uint64_t)a1 % *(uint32_u *)&g_149edd980;
        v9 = *(ptr_u *)(v8 + (v7 << 3));
    }
    v13 = (struct s_141171db0_36 *)sub_144f97130(24);
    if (v13 != NULL) {
        v13->f0x0_64 = (uint64_t)a1;
        v13->f0x8_64 = 0;
        v13->f0x10_64 = (uint64_t)v9;
    }
    v14 = v7 << 3;
    *(ptr_u *)(v8 + v14) = v13;
    v10 = *(ptr_u *)(*(uint64_u *)&g_149edd978 + v14);
L_b11:
    v10->f0x8_64 = (uint64_t)v4;
    v15 = sub_140f94dd0(v4, v2, a1);
    if ((uint8_t)v15 != 0) {
        return 1;
    }
    sub_1419e73f0(a1, __noarg, __noarg, __noarg);
    return 0;
}

void sub_141171f30(void *a1)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6;

    sub_1400fd6e0(&g_149e56ee8);
    v1 = *(uint32_u *)&g_149e57318;
    if (v1 == 64) {
        sub_140522430(&g_149e56ee8); return;
    }
    if (v1 >= 1) {
        v2 = (uint64_t)(uint32_t)v1 << 3;
        v3 = 0;
        do {
            if (*(uint64_u *)(g_149e57118 + v3) == (uint64_t)a1) {
                sub_140522430(&g_149e56ee8); return;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    *(uint32_u *)&g_149e57318 = v1 + 1;
    *(ptr_u *)(g_149e57118 + ((int64_t)v1 << 3)) = a1;
    v4 = *(uint32_u *)&g_149e57520;
    if (v4 == 64) {
        sub_140522430(&g_149e56ee8); return;
    }
    if (v4 >= 1) {
        v5 = (uint64_t)(uint32_t)v4 << 3;
        v6 = 0;
        do {
            if (*(uint64_u *)(g_149e57320 + v6) == (uint64_t)a1) {
                sub_140522430(&g_149e56ee8); return;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    *(uint32_u *)&g_149e57520 = v4 + 1;
    *(ptr_u *)(g_149e57320 + ((int64_t)v4 << 3)) = a1;
    sub_140522430(&g_149e56ee8); return;
}
