#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1446a4790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/stats/stats_1407e13b0.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/scene/scene_1410244e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae8110.h"
#include "americas/src/sub_story/game/network/network_144d99240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/task/ai_1457295e0.h"
#include "americas/src/sub_story/game/task/ai_145729600.h"

void sub_1446a4790(struct class_146661150 *a1, struct s_141020fd0_1 *a2, struct s_145729720_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct class_1466632f0 *v4;
    uint8_t local_60[64];

    sub_141020ee0(a1);
    sub_141020fd0(a1, a2);
    sub_1446a51c0(a1, a2);
    sub_141021530(a1, a2);
    v1 = a1->f0x11a4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_144dc06d0(v1, *(uint32_u *)&g_14abbef40);
    if (v2 <= 5000) {
        return;
    }
    sub_145729720(((struct s_145729720_0 *)(a1)), a2, a3);
    *(ptr_u *)local_60 = (void *)&g_1466632f0;
    *(ptr_u *)&local_60[56] = local_60;
    v3 = sub_1410244e0(a2, ((struct s_140096f50_41 *)(local_60)));
    v4 = ((struct class_1466632f0 *)(*(ptr_u *)&local_60[56]));
    if (v4 != NULL) {
        v4->vt->vf4(v4, (void *)v4 != local_60);
    }
    if ((int32_t)v3 > 0 || v2 >= 0x4e21) {
        sub_1457295e0(a1, 5);
    }
    return;
}

void sub_1446a4850(struct class_146661150 *a1, struct s_141020fd0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;

    sub_141020ee0(a1);
    sub_141020fd0(a1, a2);
    sub_141021530(a1, a2);
    if (a1->f0x1215_8 != 0) {
        return;
    }
    v1 = a1->f0x11a8_32;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144dc06d0(v1, *(uint32_u *)&g_14abbef40);
    if ((uint8_t)sub_1446a5060((uint8_t)a1->f0x121c_16, a2) == 0) {
        if (a1->f0x11d0_32 + (uint32_t)v2 <= a1->f0x11cc_32 + 0x2710) {
            v3 = a1->f0x11d8_32;
            if ((uint32_t)v2 >= v3 + 0x2710) {
                sub_1457295e0(a1, 6); return;
            }
            return;
        }
    }
    v4 = a1->f0x121c_32;
    v5 = v4 | 0x20;
    a1->f0x121c_16 = v5;
    if ((*(uint8_t *)(((char *)(a3)) + 0xb244) & 0x40) != 0 || (*(uint8_t *)(((char *)(a3)) + 0xb272) & 8) != 0) {
        v6 = v5;
    } else {
        v7 = v4 | 0x60;
        a1->f0x121c_16 = v7;
        if (a1->f0x11dc_32 != 0) {
            v6 = v7;
        } else {
            a1->f0x11dc_32 = a1->f0x11d8_32 + 0x2710;
            v6 = v7;
        }
    }
    v8 = a1->f0x11d8_32;
    if ((uint32_t)v2 <= v8) {
        v3 = v8;
    } else {
        if ((v6 & 0x40) == 0) {
            sub_1457295e0(a1, 6); return;
        }
        v3 = v8;
    }
    if ((uint32_t)v2 >= v3 + 0x2710) {
        sub_1457295e0(a1, 6); return;
    }
    return;
}

void sub_1446a4960(struct class_146661150 *a1, struct s_1446a4960_1 *a2)
{
    uint64_t v1;

    v1 = sub_144dc06d0(a1->f0x11b0_32, *(uint32_u *)&g_14abbef40);
    if ((uint32_t)v1 <= a1->f0x11e8_32) {
        return;
    }
    a1->f0x1214_8 = 0;
    if (a2 != NULL) {
        a2->f0xb243_8 = a2->f0xb243_8 & 0xfb;
    }
    if (((uint32_t)a1->f0x121c_16 & 0x280) == 0) {
        a1->f0x1204_32 = 0;
    }
    sub_1457295e0(a1, 4 - ((uint32_t)(a1->f0x1213_8 | a1->f0x1212_8) & 1)); return;
}

void sub_1446a49e0(struct s_1446a49e0_0 *a1, struct s_1446a49e0_1 *a2, struct s_1446a49e0_2 *a3)
{
    void *v1, *v7, *v8, *v9, *v11;
    int64_t v2;
    uint32_t v3, v5, v6, v14;
    struct s_1446a49e0_32 *v4;
    struct s_1446a49e0_33 *v10;
    uint128_t v12, v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((int32_t)a2->f0x1c98_32 < 1) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 5336;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 == 0x1ffff) goto continue_b7;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b7;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b7;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b7;
        v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
        v9 = ((char *)(v8)) + 156;
        if (sub_144dd7510(*(uint32_u *)v9) != 0) goto continue_b7;
        v10 = (struct s_1446a49e0_33 *)sub_144fcdf80(((struct s_1400016d0_33 *)(v8)));
        if (v10 == NULL || v10->f0x84_32 != 8) goto continue_b7;
        local_68 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v11 = (void *)a3->f0x18_64;
        if (v11 == NULL) goto continue_b7;
        v12 = *(uint128_t *)(((char *)((void *)a3)) + 144);
        v13 = local_58;
        local_88 = *(uint128_t *)(((char *)((void *)a3)) + 160);
        local_78 = v12;
        local_98 = v13;
        local_a8 = v13;
        if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 8))(v11, &local_58, &local_98, &local_a8)   == 0) goto continue_b7;
        v14 = a1->f0x874_32;
        if ((uint8_t)sub_1410211a0(*(uint32_u *)v9, v14) != 0) goto continue_b7;
        sub_140d00480(((struct s_1400016d0_33 *)(v8)), v14);
        if ((uint8_t)sub_145729f80(a1->f0x1208_32, a1->f0x121a_8, *(uint16_u *)(((char *)(v8)) + 248)) != 0) {
            sub_144d99240(*(uint32_u *)v9);
        }
    continue_b7:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 40;
    } while (v2 < (int32_t)a2->f0x1c98_32);
    return;
}

int8_t sub_1446a4ba0(struct s_1446a4ba0_0 *a1, struct s_1446a4ba0_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    int32_t v1;
    struct s_1446a4ba0_32 *v2;
    uint32_t v3, v9, v11;
    float v4, v10, v18;
    struct s_1446a4ba0_34 *v5;
    uint128_t v6, v7, v8, v15, v16, v17;
    void *v12, *v14;
    uint64_t v13;

    v1 = a5;
    v2 = (struct s_1446a4ba0_32 *)a2->f0x0_64;
    v3 = v2->f0x9c_32;
    if ((*(uint32_u *)(sub_144e59150(v3) + 60) >> 8) & 1) {
        v4 = 5000000.0f;
    } else {
        v4 = 0.0f;
    }
    v5 = (struct s_1446a4ba0_34 *)sub_144edb7b0(v3);
    if (a3 == 0) {
        if (v5 != NULL && (int8_t)v5->f0x15c9_8 <= -1) {
            v4 = v4 + 50000.0f;
        }
    } else if (v5 != NULL && (int8_t)v5->f0x15c9_8 <= -1) {
        return 0;
    }
    if (a4 != 0) {
        v4 = v4 + 1000.0f;
    }
    v6 = *(uint128_t *)(((char *)(sub_144edb7b0(v3))) + 6576);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    }
    v9 = a1->f0x3f4_32;
    if (v9 == 0) {
        v10 = 100000000.0f;
        v11 = 0xffffffff;
    } else {
        v12 = *(ptr_u *)(a3 != 0 ? (uint64_t)a1 + 1608 : (uint64_t)a1 + 1560);
        v13 = 0;
        v14 = (void *)a1->f0x400_64;
        v10 = 100000000.0f;
        v11 = 0xffffffff;
        do {
            if (*(uint8_t *)(((char *)(v12)) + v13) < v1) {
                v15 = v_fsub32x4(*(uint128_t *)v14, v6);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                v11 = v10 > v18 ? (uint32_t)v13 : v11;
                v10 = f32_min_x86(v18, v10);
            }
            v13 = v13 + 1;
            v14 = ((char *)(v14)) + 16;
        } while (v9 != v13);
    }
    a2->f0x10_f32 = v4 - v10;
    a2->f0x14_32 = v11;
    return 1;
}

void sub_1446a4d20(struct s_1446a4d20_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_142ae8110_0 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = (uint64_t)a3 << 5;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = ((struct s_140003340_34 *)(((char *)(v3)) + v4));
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                sub_142ae8110(v5);
            }
            v5 = ((struct s_140003340_34 *)(((char *)((void *)v5)) + 32));
            v6 = v6 - 32;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void sub_1446a4db0(void *a1, struct s_1446a4db0_1 *a2)
{
    struct s_1446a4db0_32 *v1;
    void *v2, *v4, *v22, *v24, *v36;
    uint64_t v3, v11, v21, v29, v34;
    uint32_t v5, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v23, v25, v26, v28, v31, v33;
    struct s_1446a4db0_33 *v6, *v27, *v30, *v32;
    struct s_1446a4db0_34 *v12;
    struct s_1446a4db0_35 *v35;

    if (a2->f0x4420_32 == 0) {
        return;
    }
    v1 = ((struct s_1446a4db0_32 *)(*(ptr_u *)a1));
    v2 = ((char *)((void *)a2)) + 32;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3 * 12;
        for (;;) {
            v5 = v1->f0x710_32;
            v6 = (struct s_1446a4db0_33 *)v1->f0x718_64;
            if (v5 == 0) {
                v7 = 0;
            } else {
                v8 = *(uint32_u *)(((char *)(v4)) + 4);
                v9 = v5 - 1;
                v10 = *(uint32_u *)v4;
                v11 = v8 & v9;
                v12 = ((struct s_14001b020_1 *)(((char *)((void *)v6)) + (v11 << 4)));
                v13 = *(uint32_u *)v12;
                v14 = *(uint32_u *)(((char *)((void *)v12)) + 4);
                if (v13 != v10 || v14 != v8) {
                    v15 = v13;
                    v16 = v14;
                    while (v15 != -1 && v16 != 0xffff) {
                        v11 = (uint32_t)(((uint64_t)v12 - (uint64_t)v6 + 16) >> 4) & v9;
                        v12 = ((struct s_14001b020_1 *)(((char *)((void *)v6)) + (v11 << 4)));
                        v17 = *(uint32_u *)v12;
                        v18 = *(uint32_u *)(((char *)((void *)v12)) + 4);
                        if (v17 == v10 && v18 == v8) goto L_b35;
                        v15 = v17;
                        v16 = v18;
                    }
                    if (v1->f0x714_32 == v5 * 75 / 100) {
                        v7 = v5;
                        goto L_b15;
                    }
                    v12->f0x8_32 = *(uint32_u *)(((char *)(v4)) + 8);
                    v12->f0x0_64 = *(uint64_u *)v4;
                    v1->f0x714_32 = v1->f0x714_32 + 1;
                    v6 = (struct s_1446a4db0_33 *)v1->f0x718_64;
                    v19 = (uint32_t)(((uint64_t)v12 - (uint64_t)v6) >> 4);
                    v20 = v1->f0x710_32;
                    if (v20 == v19) {
                        v21 = v19;
                        break;
                    }
                    v21 = v19;
                    for (;;) {
                        v22 = ((char *)((void *)v6)) + ((uint64_t)(uint32_t)v21 << 4);
                        if (*(uint32_u *)v22 != -1 && *(uint32_u *)(((char *)(v22)) + 4) != 0xffff) goto break_b39;
                        v23 = (uint32_t)v21 + 1;
                        if (v20 == v23) {
                            v21 = v20;
                            goto break_b39;
                        }
                        v21 = v23;
                    }
                }
                for (;;) {
                L_b35:
                    if (v5 == (uint32_t)v11) {
                        v21 = v5;
                        goto break_b39;
                    }
                    v21 = (uint32_t)v11;
                    v24 = ((char *)((void *)v6)) + (v21 << 4);
                    if (*(uint32_u *)v24 != -1 && *(uint32_u *)(((char *)(v24)) + 4) != 0xffff) goto break_b39;
                    v11 = (uint32_t)v11 + 1;
                }
            }
        L_b15:
            v25 = v5 << 1;
            v26 = v25 < 33 ? 32 : v25;
            v27 = (struct s_1446a4db0_33 *)sub_144d9c140(4, (uint64_t)v26 << 4);
            v1->f0x718_64 = (uint64_t)v27;
            v1->f0x710_32 = v26;
            v28 = v26;
            do {
                v27->f0x0_64 = 0xffffffffffff;
                v27->f0x8_32 = 0;
                v27 = ((struct s_14002aa30_0 *)(((char *)((void *)v27)) + 16));
                v28 = v28 - 1;
            } while (v28 != 0);
            if (v7 != 0) {
                v29 = ((uint64_t)v7 << 4) + (uint64_t)v6;
                v30 = v6;
                do {
                    v31 = v30->f0x4_32;
                    if (((v31 != 0xffff) & (v30->f0x0_32 != -1)) != 1) goto continue_b26;
                    v32 = (struct s_1446a4db0_33 *)v1->f0x718_64;
                    v33 = v1->f0x710_32 - 1;
                    v34 = v31 & v33;
                    v35 = ((struct s_140268300_33 *)(((char *)((void *)v32)) + (v34 << 4)));
                    v36 = ((char *)((void *)v32)) + 16;
                    while (*(uint32_u *)v35 != -1 && *(uint32_u *)(((char *)((void *)v35)) + 4) != 0xffff) {
                        v34 = (uint32_t)(((v34 << 4) + (uint64_t)v36 - (uint64_t)v32) >> 4) & v33;
                        v35 = ((struct s_140268300_33 *)(((char *)((void *)v32)) + (v34 << 4)));
                    }
                    v35->f0x8_32 = v30->f0x8_32;
                    v35->f0x0_64 = v30->f0x0_64;
                    v35->f0xc_8 = v30->f0xc_8;
                    v30->f0x0_64 = 0xffffffffffff;
                    v30->f0x8_32 = 0;
                continue_b26:
                    v30 = ((struct s_14002aa30_0 *)(((char *)((void *)v30)) + 16));
                } while ((uint64_t)v30 != v29);
            }
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
        }
    break_b39:
        v3 = v3 + 1;
        *(uint8_t *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v21 << 4) + 12) = 1;
    } while (v3 < a2->f0x4420_32);
    return;
}

int8_t sub_1446a5060(uint8_t a1, struct s_1410244e0_0 *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct class_1466632c0 *v3;
    uint8_t local_50[64];

    if ((a1 & 0x40) != 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_50 = (void *)&g_1466632c0;
        *(uint8_t *)&local_50[8] = (a1 & 0xc) == 0;
        *(ptr_u *)&local_50[56] = local_50;
        v2 = sub_1410244e0(a2, ((struct s_140096f50_41 *)(local_50)));
        v3 = ((struct class_1466632c0 *)(*(ptr_u *)&local_50[56]));
        if (v3 == NULL) {
        } else {
            v3->vt->vf4(v3, (void *)v3 != local_50);
        }
        v1 = (int32_t)v2 > 1;
    }
    return v1;
}

struct class_1466632c0 *class_1466632c0::sub_1446a50c0(struct class_1466632c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466632c0_vtbl *)((void *)&g_1466632c0));
        a2->f0x8_8 = this->f0x8_8;
    }
    return a2;
}

int8_t class_1466632c0::vf2(struct s_1400016d0_33 *a2)
{
    struct s_1446a50e0_32 *v1;
    struct s_1446a50e0_33 *v2;
    uint64_t v3;
    struct s_1446a50e0_34 *v4;
    uint32_t v5;
    struct s_1446a50e0_35 *v6;
    struct s_1446a50e0_36 *v7;
    struct s_1446a50e0_37 *v8;
    uint8_t local_11;

    v1 = (struct s_1446a50e0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
            return 0;
        }
        v2 = (struct s_1446a50e0_33 *)v1->f0x8a8_64;
        if (v2 != NULL) {
            v3 = sub_144eb3780(v2->f0x9c_32);
            if (v3 != 0) {
                if ((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(v3 + 64))) != 0) {
                    return 0;
                }
            }
        }
    }
    v4 = (struct s_1446a50e0_34 *)sub_144fcdf80(a2);
    if (v4 != NULL && v4->f0x84_32 == 7) {
        return 0;
    }
    local_11 = 0;
    if ((uint8_t)sub_140b1d620(a2, 0x4f3f48b5, &local_11) != 0 && local_11 != 0) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_1446a50e0_35 *)sub_144edb7b0(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1446a50e0_36 *)v6->f0x1b80_64;
    if (v7 != NULL && (v7->f0x18_8 & 1) != 0) {
        return 0;
    }
    if (this->f0x8_8 != 0) {
        return 1;
    }
    v8 = (struct s_1446a50e0_37 *)sub_144e59150(v5);
    return (v8->f0x3d_8 & 0x41) != 0;
}

void sub_1446a51c0(struct class_146661150 *a1, struct s_1446a51c0_1 *a2)
{
    int32_t v1, v4, v19, v22, v59, v69, v75;
    void *v2, *v9, *v10, *v11, *v64, *v66, *v67;
    int64_t v3, v44, v45, v46, v47, v54, v70, v74, v76, v78, v87, v88, v92;
    uint32_t v5, v7, v8, v12, v14, v25, v33, v34, v40, v63, v86;
    struct s_1446a51c0_32 *v6;
    struct s_1446a51c0_33 *v13;
    struct s_1446a51c0_34 *v15;
    struct s_1446a51c0_35 *v16;
    uint64_t v17, v20, v21, v23, v26, v27, v28, v29, v30, v31, v32, v35, v37, v38, v39, v41, v42, v48,
        v49, v50, v51, v52, v53, v55, v56, v57, v58, v60, v72, v73, v77, v79, v80, v81, v82, v83, v84,
        v89, v90, v91, v93, v94, v95, v96;
    uint128_t v18, v36;
    float v24, v43, v85;
    struct s_1452da260_0 *v61;
    struct s_1446a51c0_36 *v62;
    uint8_t v65, v68, v71;
    uint8_t local_558[47];
    uint8_t local_529;
    uint8_t local_528[48];
    uint8_t local_4f8[1204];

    if (a1->f0x3f4_32 == 0) {
        return;
    }
    *(uint32_u *)&local_4f8[1200] = 0;
    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a2)) + 5320;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v3 * 40 + 16);
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b8;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b8;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        v11 = ((char *)(v10)) + 156;
        v12 = *(uint32_u *)v11;
        if (sub_144dd7510(v12) != 0) goto continue_b8;
        v13 = (struct s_1446a51c0_33 *)sub_144fcdf80(((struct s_1400016d0_33 *)(v10)));
        if (v13 != NULL && v13->f0x84_32 == 7) goto continue_b8;
        if ((uint8_t)sub_145451d40(v12, 125) != 0) goto continue_b8;
        local_529 = 0;
        if ((uint8_t)sub_140b1d620(((struct s_1400016d0_33 *)(v10)), 0x4f3f48b5, &local_529) == 0 || local_529 == 0) {
            v14 = *(uint32_u *)v11;
            v15 = (struct s_1446a51c0_34 *)sub_144edb7b0(v14);
            if (v15 != NULL) {
                v16 = (struct s_1446a51c0_35 *)v15->f0x1b80_64;
                if (v16 == NULL || (v16->f0x18_8 & 1) == 0) {
                    if ((uint8_t)sub_1410211a0(v14, a1->f0x874_32) == 0) {
                        *(ptr_u *)local_528 = v10;
                        *(ptr_u *)&local_528[8] = v15;
                        v17 = sub_1410211a0(v14, 30);
                        if ((uint8_t)sub_1446a4ba0(a1, ((struct s_1446a4ba0_1 *)(local_528)), 1, (uint8_t)v17, 1) != 0) {
                            v18 = *(uint128_u *)local_528;
                            v19 = *(uint32_u *)&local_4f8[1200];
                            v20 = *(uint64_u *)&local_528[16];
                            *(uint32_u *)&local_4f8[1200] = v19 + 1;
                            v21 = (uint64_t)local_558 + (int64_t)v19 * 24;
                            *(uint64_u *)(v21 + 112) = v20;
                            *(uint128_u *)(v21 + 96) = v18;
                            v22 = *(uint32_u *)&local_4f8[1200];
                            if (v22 >= 2) {
                                v23 = (uint64_t)local_558 + (int64_t)v22 * 24;
                                *(uint128_t *)&local_528[32] = *(uint128_u *)(v23 + 72);
                                v24 = *(float_u *)(v23 + 88);
                                v25 = *(uint32_u *)(v23 + 92);
                                v26 = (int64_t)v22 - 2;
                                v27 = (int64_t)v22 - 1;
                                for (;;) {
                                    v28 = v26 >> 1;
                                    v29 = (uint64_t)local_558 + ((v28 + (v26 & 0xfffffffffffffffe)) << 3);
                                    v30 = v29 + 112;
                                    if (!(v24 > *(float_u *)v30)) break;
                                    v31 = (uint64_t)local_558 + v27 * 24;
                                    *(uint64_u *)(v31 + 112) = *(uint64_u *)v30;
                                    *(uint128_u *)(v31 + 96) = *(uint128_u *)(v29 + 96);
                                    if (v26 <= 1) {
                                        v27 = 0;
                                        break;
                                    }
                                    v26 = v28 - 1;
                                    v27 = v28;
                                }
                                v32 = (uint64_t)local_558 + v27 * 24;
                                *(uint128_u *)(v32 + 96) = *(uint128_t *)&local_528[32];
                                *(float_u *)(v32 + 112) = v24;
                                *(uint32_u *)(v32 + 116) = v25;
                            }
                        }
                    }
                }
            }
        }
        v4 = a2->f0x1c98_32;
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < v4);
    v33 = *(uint32_u *)&local_4f8[1200];
    if (v33 == 0) {
        return;
    }
    v34 = v33;
    do {
        if ((int32_t)v34 >= 2) {
            v35 = v34;
            v36 = *(uint128_u *)local_4f8;
            v37 = (v35 << 3) + (v35 << 4);
            v38 = (uint64_t)local_558 + v37;
            v39 = v38 + 72;
            v40 = *(uint32_u *)(v38 + 92);
            v41 = ((int64_t)(v37 - 24) >> 3) * -6148914691236517205;
            *(uint128_t *)local_528 = *(uint128_u *)v39;
            v42 = v38 + 88;
            v43 = *(float_u *)v42;
            *(uint128_u *)v39 = v36;
            *(uint64_u *)v42 = *(uint64_u *)&local_4f8[16];
            v44 = v41 - 1;
            v45 = v44 >> 1;
            if (v45 < 1) {
                v46 = 0;
            } else {
                v47 = 0;
                do {
                    v48 = v47 << 1;
                    v46 = v48 + 1;
                    if (!(*(float_u *)(local_558 + v46 * 24 + 112) > *(float_u *)(local_4f8 + v47 * 48 + 64))) {
                        v46 = v48 + 2;
                    }
                    v49 = (uint64_t)local_558 + v46 * 24;
                    v50 = (uint64_t)local_558 + v47 * 24;
                    *(uint64_u *)(v50 + 112) = *(uint64_u *)(v49 + 112);
                    *(uint128_u *)(v50 + 96) = *(uint128_u *)(v49 + 96);
                    v47 = v46;
                } while (v47 < v45);
            }
            if (((uint8_t)v41 & 1) == 0 && v46 == v45) {
                v51 = (uint64_t)local_558 + v44 * 24;
                v52 = (uint64_t)local_558 + v45 * 24;
                *(uint64_u *)(v52 + 112) = *(uint64_u *)(v51 + 112);
                *(uint128_u *)(v52 + 96) = *(uint128_u *)(v51 + 96);
                v46 = v44;
            }
            if (v46 >= 1) {
                for (;;) {
                    v53 = v46 - 1;
                    v54 = v53 >> 1;
                    v55 = (uint64_t)local_558 + ((v54 + (v53 & 0xfffffffffffffffe)) << 3);
                    v56 = v55 + 112;
                    if (!(v43 > *(float_u *)v56)) break;
                    v57 = (uint64_t)local_558 + v46 * 24;
                    *(uint64_u *)(v57 + 112) = *(uint64_u *)v56;
                    *(uint128_u *)(v57 + 96) = *(uint128_u *)(v55 + 96);
                    if (v53 <= 1) {
                        v46 = 0;
                        break;
                    }
                    v46 = v54;
                }
            }
            v58 = (uint64_t)local_558 + v46 * 24;
            *(uint128_u *)(v58 + 96) = *(uint128_t *)local_528;
            *(float_u *)(v58 + 112) = v43;
            *(uint32_u *)(v58 + 116) = v40;
            v34 = *(uint32_u *)&local_4f8[1200];
        }
        v59 = v34 - 1;
        v60 = (uint64_t)local_558 + (int64_t)v59 * 24;
        v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v60 + 96)));
        v62 = ((struct s_1405b8100_35 *)(*(ptr_u *)(v60 + 104)));
        v63 = *(uint32_u *)(v60 + 116);
        *(uint32_u *)&local_4f8[1200] = v59;
        if (v63 == -1) {
            v34 = v59;
            continue;
        }
        v64 = (void *)a1->f0x648_64;
        sub_140d00480(v61, 30);
        if (v62 == NULL) {
            v65 = *(uint8_t *)(((char *)(v64)) + v63);
        } else {
            v66 = (void *)a1->f0x400_64;
            *(uint128_t *)(((char *)((void *)v62)) + 6576) = *(uint128_t *)(((char *)(v66)) + ((uint64_t)v63 << 4));
            v62->f0x19c0_32 = 0x40a00000;
            v67 = ((char *)(v64)) + v63;
            v68 = *(uint8_t *)v67 + 1;
            *(uint8_t *)v67 = v68;
            v65 = v68;
        }
        v69 = *(uint32_u *)&local_4f8[1200];
        if (((v69 > 0) & (v65 != 0)) != 1) {
            v34 = v69;
            continue;
        }
        v70 = 0;
        v71 = 0;
        v34 = v69;
        for (;;) {
            v72 = (uint64_t)local_558 + v70 * 24 + 96;
            for (;;) {
                v73 = v72 + 20;
                if (*(uint32_u *)v73 != v63) goto continue_b54;
                if ((uint8_t)sub_1446a4ba0(a1, ((struct s_1446a4ba0_1 *)(v72)), 1, 0, 1) != 0) break;
                v34 = *(uint32_u *)&local_4f8[1200];
            continue_b54:
                v70 = v70 + 1;
                v74 = (int32_t)v34;
                if (v70 >= v74) {
                    if ((v71 & 1) == 0) goto continue_b75;
                    goto break_b59;
                }
                v72 = v72 + 24;
            }
            if (*(uint32_u *)v73 == -1) {
                return;
            }
            v75 = *(uint32_u *)&local_4f8[1200];
            v70 = v70 + 1;
            if (v70 >= v75) {
                v74 = v75;
                v34 = v75;
                break;
            }
            v71 = 1;
            v34 = v75;
        }
    break_b59:
        v76 = v74 >> 1;
        if (v76 < 1) continue;
        v77 = v74 - 1;
        v78 = v77 >> 1;
        v79 = (uint64_t)local_558 + v77 * 24;
        v80 = v79 + 96;
        v81 = (uint64_t)local_558 + ((v78 + (v77 & 0xfffffffffffffffe)) << 3);
        v82 = v81 + 96;
        for (;;) {
            v83 = v76 - 1;
            v84 = (uint64_t)local_558 + v83 * 24;
            *(uint128_t *)local_528 = *(uint128_u *)(v84 + 96);
            v85 = *(float_u *)(v84 + 112);
            v86 = *(uint32_u *)(v84 + 116);
            if (v76 > v78) {
                v87 = v83;
            } else {
                v88 = v83;
                do {
                    v89 = v88 << 1;
                    v87 = v89 + 1;
                    if (!(*(float_u *)(local_558 + v87 * 24 + 112) > *(float_u *)(local_4f8 + v88 * 48 + 64))) {
                        v87 = v89 + 2;
                    }
                    v90 = (uint64_t)local_558 + v87 * 24;
                    v91 = (uint64_t)local_558 + v88 * 24;
                    *(uint64_u *)(v91 + 112) = *(uint64_u *)(v90 + 112);
                    *(uint128_u *)(v91 + 96) = *(uint128_u *)(v90 + 96);
                    v88 = v87;
                } while (v88 < v78);
            }
            if (((uint8_t)v74 & 1) == 0 && v87 == v78) {
                *(uint64_u *)(v81 + 112) = *(uint64_u *)(v79 + 112);
                *(uint128_u *)v82 = *(uint128_u *)v80;
                v87 = v77;
            }
            if (v87 >= v76) {
                for (;;) {
                    v92 = (v87 - 1) >> 1;
                    v93 = (uint64_t)local_558 + v92 * 24;
                    v94 = v93 + 112;
                    if (!(v85 > *(float_u *)v94)) break;
                    v95 = (uint64_t)local_558 + v87 * 24;
                    *(uint64_u *)(v95 + 112) = *(uint64_u *)v94;
                    *(uint128_u *)(v95 + 96) = *(uint128_u *)(v93 + 96);
                    if (v92 < v76) {
                        v87 = v92;
                        break;
                    }
                    v87 = v92;
                }
            }
            v96 = (uint64_t)local_558 + v87 * 24;
            *(uint128_u *)(v96 + 96) = *(uint128_t *)local_528;
            *(float_u *)(v96 + 112) = v85;
            *(uint32_u *)(v96 + 116) = v86;
            if (v76 > 1) {
                v76 = v83;
            } else {
                break;
            }
        }
        v34 = *(uint32_u *)&local_4f8[1200];
    continue_b75:;
    } while (v34 != 0);
    return;
}

struct class_1466632f0 *sub_1446a57e0(uint64_t a1, struct class_1466632f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466632f0_vtbl *)((void *)&g_1466632f0));
    }
    return a2;
}
