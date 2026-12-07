#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14515c300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/network/network_1402898c0.h"
#include "americas/src/sub_story/game/network/network_14028a750.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/network/network_140291340.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_14515c9f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_14515c300(struct s_14515c300_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v20;
    uint32_t v3, v17;
    struct s_14515c300_32 *v4;
    struct s_14515c300_34 *v5;
    uint8_t v6, v8, v15, v16;
    struct s_14515c300_35 *v7;
    uint64_t v9, v14, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    uint128_t v10, v11, v12;
    struct s_14515c300_33 *v13;
    float v18;
    uint8_t local_68[16];
    uint128_t local_58;

    if (a1->f0x27a8_8 == 0) {
        sub_140291340(a1, a2);
        a4 = __clobbered_r9;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14515c300_32 *)sub_144da0df0(v3);
    if (v4 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x3010_32 < 1000) {
        v5 = (struct s_14515c300_34 *)sub_144eb34d0(v3);
        if (v5 != NULL) {
            v6 = (v5->f0x10_8 & 2) == 0;
        } else {
            v6 = 1;
        }
        v7 = (struct s_14515c300_35 *)sub_144fe39f0(v3);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = sub_1451a56d0(v7->f0x78_64);
            v8 = 1;
            if (v9 == 0) {
                if (sub_144ebf7f0(v7->f0x90_64) == 0) {
                    v8 = sub_14019bd30(v7->f0x80_64) != 0;
                }
            }
        }
        sub_144fe3470(&local_58, v1, 0);
        v10 = local_58;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v6 & ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.25f) | v8)) != 1) {
            a4 = __clobbered_r9;
        } else {
            sub_1402895d0(v4);
            a4 = __clobbered_r9;
        }
    }
    v13 = (struct s_14515c300_33 *)sub_144f855e0(*(uint32_u *)v2);
    if (v13 != NULL && v13->f0x1e0_8 == 14) {
        return;
    }
    v14 = sub_14515c580(v4);
    v15 = v4->f0x28_32;
    if ((v15 & 4) != 0) {
        if ((v15 & 0x10) != 0) {
            v16 = (uint8_t)v14 | v4->f0x60_8;
            if (v16 != 0) {
                v14 = (v14 & 0xffffffffffffff00) | v16;
            } else {
                v17 = v4->f0x94_32;
                if (v17 != *(uint32_u *)&g_14abbef44) {
                    sub_14515c9f0(a1);
                    goto L_b10;
                }
                v14 = v17;
            }
        }
        v18 = a1->f0x10a8_f32;
        if ((a1->f0x15_8 & 0x10) != 0) {
            sub_140743850(v4);
            v19 = (a4 & 0xffffffffffffff00) | 1;
            sub_14515c790(v1, v18, *(uint32_u *)&g_14abbef4c, v19);
        } else {
            v20 = v1 + 250;
            v21 = (v14 & 0xffffffffffffff00) | *(uint8_t *)v20;
            if ((uint8_t)(v21 - 12) >= 3) {
                if (0.0f > v18) {
                    sub_140743850(v4);
                    v22 = (a4 & 0xffffffffffffff00) | 1;
                    sub_14515c790(v1, v18, *(uint32_u *)&g_14abbef4c, v22);
                    goto L_b10;
                }
                v23 = sub_144fe3840(v1, 1);
                if ((uint8_t)v23 != 0) {
                    v24 = __clobbered_r9;
                    sub_140743850(v4);
                    v25 = (v24 & 0xffffffffffffff00) | 1;
                    sub_14515c790(v1, v18, *(uint32_u *)&g_14abbef4c, v25);
                    goto L_b10;
                }
                v21 = (v23 & 0xffffffffffffff00) | *(uint8_t *)v20;
            }
            if ((uint8_t)sub_14515c5a0(a1, v1, *(uint32_u *)(g_146178b78 + ((uint64_t)((uint8_t)v21 == 1) << 2))) != 0) {
                v26 = __clobbered_r9;
                sub_140743850(v4);
                v27 = (v26 & 0xffffffffffffff00) | 1;
                sub_14515c790(v1, v18, *(uint32_u *)&g_14abbef4c, v27);
            } else {
                v28 = 0;
                sub_14515c790(v1, v18, *(uint32_u *)&g_14abbef4c, v28);
            }
        }
    }
L_b10:
    if ((v4->f0x28_8 & 0x10) == 0) {
        return;
    }
    v29 = *(uint64_u *)(*(uint64_u *)v1 + 1104);
    if (v29 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v29)(v1, local_68, 0);
    } else {
        class_1461f7650__vf138((struct class_1461f7650 *)v1, local_68, 0);
    }
    sub_1402895e0(a1, local_68);
    return;
}

int32_t sub_14515c580(struct s_14515c580_0 *a1)
{
    uint32_t v1, v2;

    v1 = (a1->f0x10_32 >> 9) & 1;
    v2 = atomic_and32((uint64_t)&a1->f0x10_32, 0xfffffdff);
    return v1;
}

int8_t sub_14515c5a0(struct s_14515c5a0_0 *a1, struct s_14515c5a0_1 *a2, float a3)
{
    struct s_14515c5a0_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[112];

    v1 = (struct s_14515c5a0_32 *)a1->f0x700_64;
    if ((int32_t)v1->f0x15f0_32 < 1) {
        return 0;
    }
    v2 = a2->f0xfa_8;
    if (v2 > 14) {
        return 0;
    }
    if (((uint32_t)0x718d >> ((uint32_t)v2 & 0x1f)) & 1) {
        if (v2 > 11) {
            return 0;
        }
        sub_144fe3470(local_a8, a2, 1);
        v3 = *(uint128_t *)local_a8;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.010000001f) {
            if (v1->f0x1684_32 != -1) {
                VCALL(a2, 139)(a2, &local_c8, local_b8);
                v6 = local_c8;
                *(uint16_u *)&local_a8[48] = 0;
                *(uint64_u *)&local_a8[52] = 0xffffffffffffffff;
                *(uint64_u *)&local_a8[60] = 0;
                *(uint8_t *)&local_a8[32] = 0;
                *(uint128_t *)&local_a8[16] = 0;
                *(v256_u *)&local_a8[80] = v256(0, 0, 0, 0);
                *(uint128_t *)local_a8 = v6;
                *(uint32_u *)&local_a8[44] = 0;
                *(uint16_u *)&local_a8[33] = 1;
                *(uint32_u *)&local_a8[40] = v1->f0x1684_32 + 1;
                ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v1, *(uint128_u *)((void *)a1 + 0x2fd0) ^ u128(0x8000000080000000, 0x8000000080000000), __noarg, __noarg,   &v7);
                *(uint32_u *)&local_a8[36] = f32_to_i32_trunc(as_f32((uint32_t)v7));
                v8 = sub_1451bb950(v1, local_a8);
                if ((uint8_t)v8 != 0) {
                    v9 = v_fsub32x4(local_c8, v_fadd32x4(*(uint128_t *)((void *)v1 + 5952), *(uint128_u *)&local_a8[80]));
                    v10 = v_fmul32x4(v9, v9);
                    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > a3 * a3;
                }
            }
        }
    } else {
        if (v2 != 1) {
            return 0;
        }
        sub_144fe3470(local_a8, a2, 1);
        v11 = *(uint128_t *)local_a8;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.010000001f && v1->f0x1684_32 != -1) {
            v14 = v_fsub32x4(*(uint128_t *)((void *)v1 + 5712), *(uint128_u *)((void *)v1 + 5792));
            v15 = v_fmul32x4(v14, v14);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) >= a3 * a3) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_14515c790(struct s_14515c790_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1, v10;
    uint8_t v2, v12;
    struct s_14515c790_33 *v3;
    bool v4;
    uint128_t v5, v6, v14;
    uint64_t v7;
    struct s_14515c790_35 *v8;
    struct s_14515c790_36 *v9;
    struct s_14515c790_37 *v11;
    struct s_14515c790_38 *v13;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144da0df0(v1) + 40) & 4) == 0) {
        return;
    }
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        return;
    }
    if ((uint8_t)sub_144e72d10(a1->f0x20_64) != 0) {
        return;
    }
    v2 = a1->f0xfa_8;
    if ((uint8_t)((uint64_t)v2 - 12) < 3) {
        return;
    }
    v3 = (struct s_14515c790_33 *)sub_144e24670(v1);
    if (v3 == NULL) {
        return;
    }
    if ((uint32_t)((uint64_t)v2 - 5) < 2) {
        sub_14028a750(a1, a2, a3); return;
    }
    v4 = v2 == 1;
    if (!v4) {
        if (*(int32_u *)(v3->f0x700_64 + 5616) < 1) {
            if ((v_fcmp_une32x4(0, *(uint128_u *)((void *)v3 + 3744)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || v3->f0xee0_32 == 0) {
                return;
            }
            sub_14028e6b0(v3); return;
        }
        if ((uint8_t)(v2 - 9) <= 2) {
            sub_1402898c0(a1, a2, a3); return;
        }
        if (!v4) {
            if ((uint8_t)(v2 - 5) < 2) {
                sub_14028a750(a1, a2, a3); return;
            }
            v5 = (uint32_t)a2;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = (uint64_t)local_78;
            goto L_b27;
        }
    }
    v8 = (struct s_14515c790_35 *)sub_144fe39f0(v1);
    if (v8 == NULL) {
        sub_14028e6b0(v3); return;
    }
    v9 = (struct s_14515c790_36 *)sub_1451a56d0(v8->f0x78_64);
    if (v9 == NULL) {
        sub_14028e6b0(v3); return;
    }
    v10 = v9->f0xd0_32;
    if ((v10 & 0x7ff) == 551) {
        return;
    }
    v11 = (struct s_14515c790_37 *)sub_144e24670(v1);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_14515c790_38 *)v11->f0x700_64;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v12 = (int32_t)v13->f0x15f0_32 > 0;
        }
    }
    if ((v9->f0x143_8 & 1) == 0) {
        sub_14028b800(a1, a2, a3); return;
    }
    if (v12 == 0) {
        if ((v10 & 0x1fc07ff) != 0x10020f) {
            return;
        }
        sub_14028b800(a1, a2, a3); return;
    }
    v14 = (uint32_t)a2;
    v6 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v7 = (uint64_t)local_68;
L_b27:
    *(uint128_t *)v7 = v6;
    sub_14028caa0(a1, v7, a3, a4);
    return;
}
