#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1419830f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140653900.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141983890.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_1419830f0(uint64_t a1, struct s_1419830f0_1 *a2, struct s_1419830f0_2 *a3, struct s_1419830f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t rsi;
    void *v1, *v31, *v57, *v70;
    struct s_1419830f0_32 *v2;
    uint8_t v3, v4, v6, v20, v35, v36, v43;
    bool v5, v8;
    uint32_t v7, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v40, v41, v42, v44, v45,
        v46, v48, v49, v52, v53, v54, v59, v60, v64, v65, v69, v72, v73;
    struct s_1419830f0_34 *v9, *v25, *v27, *v29, *v32;
    struct s_1419830f0_1 *v10, *v18;
    struct s_1419830f0_33 *v26, *v28, *v30, *v33, *v34;
    float v37, v66, v75, v76;
    struct s_1419830f0_35 *v38;
    uint64_t v39, v71, v77;
    struct s_1419830f0_45 *v47;
    struct s_1419830f0_46 *v50, *v55, *v56, *v58;
    struct s_140c48c60_0 *v51;
    struct s_1419830f0_36 *v61;
    struct s_1419830f0_37 *v62;
    struct s_1419830f0_38 *v63;
    uint128_t v67, v68;
    struct s_1419830f0_42 *v74;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a6;
    v2 = (struct s_1419830f0_32 *)a5;
    v3 = *(uint8_t *)(v1 + 281);
    if (v3 == 1) {
        if (v2->f0x27_8 != 0 || v2->f0x25_8 != 0 || v2->f0x26_8 == 1) {
            v4 = a3->f0x91_8;
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if ((((v4 & 2) == 0) & (v4 ^ 1)) != 0) {
                return rsi;
            }
        }
    }
    v5 = a4 == NULL;
    if (!v5) {
        if (*(uint8_t *)(v1 + 280) == 0) {
            local_98 = *(uint128_u *)(v1 + 8);
            if ((uint8_t)sub_141983890(a2, a4, &local_98, a1, v3, 0) == 0) {
                rsi = (rsi & 0xffffffffffffff00) | 1;
                return rsi;
            }
            a1 = __clobbered_r9;
        }
    }
    v6 = a9;
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (((v2->f0x27_8 ^ 1) | v6) != 1) {
        return rsi;
    }
    v7 = a3->f0x30_32;
    v8 = v7 != 0x1ffff;
    if (v8) {
        v9 = *(ptr_u *)&g_148766388;
        v10 = (struct s_1419830f0_1 *)(uint64_t)(v7 & 0x1ffff);
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        v12 = v11 ^ v7;
        if (v12 <= 0x1ffff) {
            v13 = v9->f0x30_32;
            v14 = v11 & v13;
            if (v14 == v13 && v9->f0x0_64 != 0) {
                v15 = v12;
                v16 = v14;
                a1 = v13;
                goto L_b26;
            }
            a1 = v13;
        }
    }
    v17 = a3->f0x34_32;
    if (v17 != 0x1ffff) {
        v18 = *(ptr_u *)&g_148766390;
        v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
        if ((v17 ^ v19) > 0x1ffff) {
            v20 = 0;
            a1 = v19;
            goto L_b8;
        }
        v21 = v18->f0x30_32;
        v22 = v19 & v21;
        if (v22 != v21) {
            v20 = 0;
            a1 = v22;
            goto L_b8;
        }
        if (v18->f0x0_64 != 0) {
            if (v8) {
                v9 = *(ptr_u *)&g_148766388;
                v10 = (struct s_1419830f0_1 *)(uint64_t)(v7 & 0x1ffff);
                v23 = v9->f0x30_32;
                v24 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                v15 = v7 ^ v24;
                v16 = v23 & v24;
                a1 = v23;
                goto L_b26;
            }
            a1 = v22;
            v25 = *(ptr_u *)&g_148766390;
            v26 = (struct s_1419830f0_33 *)((a3->f0x34_32 & 0x1ffff) * v25->f0x8_32 + v25->f0x0_64);
            v20 = v26->f0x82_8 & 1;
            goto L_b8;
        }
        a1 = v22;
    }
    v20 = 0;
    goto L_b8;
L_b26:
    if (v15 > 0x1ffff) {
        v27 = *(ptr_u *)&g_148766390;
        v28 = (struct s_1419830f0_33 *)((a3->f0x34_32 & 0x1ffff) * v27->f0x8_32 + v27->f0x0_64);
        v20 = v28->f0x82_8 & 1;
    } else if (v16 != (uint32_t)a1) {
        v29 = *(ptr_u *)&g_148766390;
        v30 = (struct s_1419830f0_33 *)((a3->f0x34_32 & 0x1ffff) * v29->f0x8_32 + v29->f0x0_64);
        v20 = v30->f0x82_8 & 1;
    } else {
        v31 = (void *)v9->f0x0_64;
        if (v31 == NULL) {
            v32 = *(ptr_u *)&g_148766390;
            v33 = (struct s_1419830f0_33 *)((a3->f0x34_32 & 0x1ffff) * v32->f0x8_32 + v32->f0x0_64);
            v20 = v33->f0x82_8 & 1;
        } else {
            v34 = v31 + (uint32_t)(uint64_t)v10 * v9->f0x8_32;
            v20 = v34->f0x82_8 & 1;
        }
    }
L_b8:
    v35 = a3->f0x91_8;
    if ((v35 & 1) != 0) {
        if (((~v2->f0x25_8 | v20) & 1) == 0) {
            return rsi;
        }
    }
    if ((v35 & 2) != 0) {
        if (((v2->f0x26_8 ^ 1) | v6) == 0) {
            if (v2->f0x28_f32 > a3->f0x80_f32) {
                return rsi;
            }
        }
        if (v2->f0x25_8 == 1) {
            if (v6 == 0) {
                return rsi;
            }
            if (v2->f0x28_f32 > a3->f0x80_f32) {
                return rsi;
            }
        }
    }
    v36 = a3->f0x90_8;
    if ((v36 & 8) != 0 && v2->f0x24_8 != 0) {
        return rsi;
    }
    if (!v5) {
        if ((uint8_t)sub_144e238f0(a4->f0x9c_32) != 0) goto L_141983233;
    }
    if (v2->f0x10_8 == 1) {
        v37 = a3->f0x7c_f32;
        if (v2->f0x8_f32 > v37) {
            if (as_f32((uint32_t)sub_140dd5870(3)) >= v37) {
                return rsi;
            }
        }
    }
    if (v2->f0x11_8 == 1 && (v36 & 4) != 0) {
        return rsi;
    }
    if (v2->f0x12_8 == 1) {
        if (as_f32((uint32_t)((uint128_t)as_u32(v2->f0x18_f32 - a3->f0x70_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_148765a84) {
            return rsi;
        }
    }
L_141983233:
    if (v8) {
        v38 = *(ptr_u *)&g_148766388;
        v39 = v7 & 0x1ffff;
        v40 = *(uint32_u *)(v38->f0x28_64 + (v39 << 2));
        if ((v40 ^ v7) <= 0x1ffff) {
            v41 = v38->f0x30_32;
            v42 = v40 & v41;
            if (v42 == v41) {
                if (v38->f0x0_64 != 0) {
                    v43 = 1;
                    v44 = v42;
                    v45 = v41;
                    goto L_b34;
                }
            }
        }
    }
    v46 = a3->f0x34_32;
    if (v46 != 0x1ffff) {
        v47 = *(ptr_u *)&g_148766390;
        v48 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)(v46 & 0x1ffff) << 2));
        if ((v46 ^ v48) > 0x1ffff || (v49 = v47->f0x30_32, (v48 & v49) != v49) || v47->f0x0_64 == 0) goto L_b19;
        if (!v8) {
            v50 = *(ptr_u *)&g_148766390;
            v51 = (struct s_140c48c60_0 *)((a3->f0x34_32 & 0x1ffff) * v50->f0x8_32 + v50->f0x0_64);
            goto L_b38;
        }
        v38 = *(ptr_u *)&g_148766388;
        v39 = v7 & 0x1ffff;
        v52 = v38->f0x30_32;
        v53 = *(uint32_u *)(v38->f0x28_64 + (v39 << 2));
        v54 = v53 ^ v7;
        v43 = v54 < 0x20000;
        v44 = v52 & v53;
        v45 = v52;
    L_b34:
        if (v43 == 0) {
            v55 = *(ptr_u *)&g_148766390;
            v51 = (struct s_140c48c60_0 *)((a3->f0x34_32 & 0x1ffff) * v55->f0x8_32 + v55->f0x0_64);
        } else if (v44 != v45) {
            v56 = *(ptr_u *)&g_148766390;
            v51 = (struct s_140c48c60_0 *)((a3->f0x34_32 & 0x1ffff) * v56->f0x8_32 + v56->f0x0_64);
        } else {
            v57 = (void *)v38->f0x0_64;
            if (v57 == NULL) {
                v58 = *(ptr_u *)&g_148766390;
                v51 = (struct s_140c48c60_0 *)((a3->f0x34_32 & 0x1ffff) * v58->f0x8_32 + v58->f0x0_64);
            } else {
                v51 = v57 + (uint32_t)v39 * v38->f0x8_32;
            }
        }
    L_b38:
        if ((uint8_t)sub_140c48c60(v51, a2, a4) != 0) goto L_b20;
    }
L_b19:
    local_a8 = *(uint128_t *)((void *)a2 + 112);
    if ((uint8_t)sub_1419837e0(&local_a8, (void *)a3 + 64) != 0) {
        return rsi;
    }
L_b20:
    if (*(uint8_t *)(v1 + 282) != 1) {
        rsi = 0;
        return rsi;
    }
    v59 = a3->f0x30_32;
    v60 = a3->f0x34_32;
    v61 = (struct s_1419830f0_36 *)sub_1404582a0(v59, v60);
    if (v61 == NULL || (v61->f0x80_8 & 1) != 0) {
        rsi = 0;
        return rsi;
    }
    v62 = (struct s_1419830f0_37 *)sub_144da6540(a2->f0x9c_32);
    if (v62 == NULL) {
        rsi = 0;
        return rsi;
    }
    v63 = (struct s_1419830f0_38 *)v62->f0x1098_64;
    if (v63 == NULL) {
        rsi = 0;
        return rsi;
    }
    v64 = v63->f0x5e0_32;
    if (v64 == -1) {
        rsi = 0;
        return rsi;
    }
    v65 = v63->f0x5e4_32;
    if (v64 == *(uint32_u *)(sub_1404582a0(v59, v60) + 112)) {
        rsi = 0;
        return rsi;
    }
    if (v64 == *(uint32_u *)(sub_1404582a0(v59, v60) + 108)) {
        rsi = 0;
        return rsi;
    }
    v66 = v2->f0x2c_f32;
    v67 = (uint128_t)as_u32(v66) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)v67), v66))) {
        v68 = (uint128_t)as_u32(v66);
    } else {
        v69 = a8 + 1;
        if (v69 >= *(uint32_u *)(a7 + 4)) {
            v68 = (uint128_t)as_u32(v66);
        } else {
            v70 = (void *)((uint64_t)v69 * 176 + a7 + 68);
            v71 = v69;
            do {
                v72 = *(uint32_u *)(v70 - 4);
                v73 = *(uint32_u *)v70;
                local_ac = v72;
                local_b0 = v73;
                v74 = (struct s_1419830f0_42 *)sub_1404582a0(v72, v73);
                if (v74 == NULL) goto continue_141983506;
                if (v64 != v74->f0x70_32) {
                    if (v64 != *(uint32_u *)(sub_1404582a0(local_ac, local_b0) + 108)) goto continue_141983506;
                }
                v75 = f32_fma(*(float_u *)(v70 + 68), *(float_u *)(v70 + 64) * *(float_u *)(v70 + 60), *(float_u *)(v70 + 72)) + *(float_u *)(v70 + 80);
                v2->f0x2c_f32 = v75;
                v68 = (uint128_t)as_u32(v75);
                v67 = (uint128_t)as_u32(v75) ^ u128(0x8000000080000000, 0x8000000080000000);
                goto L_b87;
            continue_141983506:
                v71 = v71 + 1;
                v70 = v70 + 176;
            } while (v71 < *(uint32_u *)(a7 + 4));
            v68 = (uint128_t)as_u32(v66);
        }
    }
L_b87:
    if (1e-6f >= as_f32((uint32_t)v_select32x4(insert128(v68, (uint32_t)-(int32_t)(as_f32((uint32_t)v68) < 0.0f), 0, 32), v67, v68))) {
        rsi = 0;
        return rsi;
    }
    v76 = f32_fma(a3->f0x74_f32 * a3->f0x70_f32, a3->f0x78_f32, a3->f0x7c_f32 - as_f32((uint32_t)v68)) + a3->f0x84_f32;
    if (!(0.2f > v76)) {
        rsi = 0;
        return rsi;
    }
    if (v76 > 0.0f) {
        v63->f0x5ed_8 = 1;
    }
    v77 = sub_144dc06c0(v65);
    if (v65 != -1) {
        if ((uint32_t)v77 < 1000) {
            return rsi;
        }
    }
    rsi = 0;
    return rsi;
}

int8_t sub_1419837e0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v6;
    float v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))) > 10.0f) {
        local_38 = *(uint128_t *)a2;
        v6 = sub_140653930(&local_38);
        if (as_f32((uint32_t)v6) > 0.95f) {
            return 1;
        }
    }
    return 0;
}
