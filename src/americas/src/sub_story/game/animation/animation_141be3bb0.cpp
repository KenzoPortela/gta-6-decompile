#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141be3bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7c80.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/animation/animation_141a680e0.h"
#include "americas/src/sub_story/game/text/text_141ac5880.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc3750.h"
#include "americas/src/sub_story/game/network/network_1420a9080.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"
#include "americas/src/sub_story/game/animation/urgentAnimationCount.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440427e0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"
#include "americas/src/sub_story/game/text/text_1458c9b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6c900.h"
#include "americas/src/sub_story/game/text/text_145de0c60.h"

int32_t class_14619d8f0::sub_141be3bb0()
{
    struct class_14619d8f0 *self = this;
    uint64_t rdi;
    void *v1, *v2;
    uint8_t v3;
    uint32_t v4, v7;
    uint128_t v5, v6, v8, v9, v10;
    float v11;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    if (self->f0x25c_8 == 1) {
        v1 = (void *)self->f0x160_64;
        if (v1 != NULL) {
            if ((void *)v1 != &g_14678d1bb) {
                if (*(uint8_t *)v1 != 0) {
                    local_34 = 0;
                    local_38 = 0;
                    local_3c = 0;
                    local_40 = 0;
                    ((void (*)(FD_ANYARGS))sub_144ec8b40)(187);
                    v2 = (void *)sub_141561e10();
                    v3 = self->f0x23c_8;
                    if ((uint8_t)sub_141be4230(v2, ((void *)(self->f0x160_64)), ((uint64_t)(&local_34)), &local_38, ((uint64_t)(&local_3c)), ((uint64_t)(&local_40)), (v3 | self->f0x23e_8) & 1, (self->f0x23d_8 | v3) & 1) == 0) {
                        v4 = 0;
                        self->f0x25c_8 = 0;
                        return v4;
                    }
                    ((void (*)(FD_ANYARGS))sub_1458c9b20)(self->f0x88_64, self->f0x238_32,   &v5);
                    v6 = v_sitof32x4(insert128(insert128(insert128((uint128_t)local_34, local_38, 32, 32), local_3c, 64, 32), local_40, 96, 32));
                    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), insert128(v5, as_u32(as_f32((uint32_t)v5) / as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))), 0, 32), 0x3f800000);
                    v8 = *(uint128_u *)&self->f0x24c_32;
                    v9 = v_fround_rup32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), v6));
                    v10 = v_fsub32x4(v9, v8);
                    if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10), v_fmul32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9)), v_fmax_x86_32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8)), u128(0x358637bd358637bd, 0x358637bd358637bd))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        self->f0x244_32 = v7;
                        *(uint128_u *)&self->f0x24c_32 = v9;
                        v4 = 1;
                        self->f0x25c_8 = 0;
                        return v4;
                    }
                    v4 = 0;
                    self->f0x25c_8 = 0;
                    return v4;
                }
            }
        }
        v11 = self->f0x24c_f32;
        self->f0x244_32 = 0x3f800000;
        *(uint128_u *)&self->f0x24c_32 = 0;
        v4 = (rdi & 0xffffffffffffff00) | (uint8_t)!(1e-6f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11));
        self->f0x25c_8 = 0;
        return v4;
    }
    return 0;
}

void sub_141be3da0(struct s_141be3da0_0 *a1, struct s_141be3da0_1 *a2, void *a3, struct s_141be3da0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint8_t v1, v7, v18, v19, v28;
    struct s_141be3da0_32 *v2;
    void *v3;
    uint32_t v4, v5, v10, v24;
    struct s_142a73330_0 *v6;
    uint64_t v8, v9, v11, v17, v20, v22, v23, v25, v26;
    struct s_141be3da0_34 *v12;
    struct s_141be3da0_35 *v13;
    int32_t v14, v16, v21, v30;
    struct s_141be3da0_36 *v15;
    struct s_141be3da0_33 *v27;
    struct s_141be3da0_37 *v29;
    uint8_t local_598[104];
    uint8_t local_530[16];
    uint32_t local_51c;
    uint8_t local_518[30];
    uint8_t local_4f8[45];
    uint8_t local_4c8[128];
    uint64_t local_448;

    v1 = a2->f0x14_8;
    v2 = (struct s_141be3da0_32 *)a9;
    v3 = (void *)a5;
    a4->f0x60_32 = 0;
    if (v2 != NULL) {
        v2->f0x30_32 = 0;
    }
    *(uint8_t *)v3 = 0;
    sub_141a680e0(((struct s_141a680e0_0 *)(local_4f8)));
    if ((uint8_t)sub_145b6c900(a1, ((void *)(a2->f0x0_64)), ((struct s_145b6c900_2 *)(local_4f8))) == 0) {
        return;
    }
    *(ptr_u *)&local_530[8] = a3;
    *(uint128_u *)&local_518[14] = 0;
    *(uint128_t *)local_518 = 0;
    v4 = a1->f0x3c_32 + 1;
    a1->f0x3c_32 = v4;
    sub_145de0c60(local_518, __noarg, v4);
    v5 = *(uint32_u *)&local_4f8[28];
    if (v5 != 5) {
        v6 = ((struct s_142a73330_0 *)(*(ptr_u *)&g_14999abc0));
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_448))->ctor();
        *(uint64_u *)local_530 = 0;
        local_448 = (uint64_t)&g_14658ff50;
        if (v5 <= 4) {
            v7 = a7;
            switch ((uint64_t)v5) {
            case 0:
                v8 = sub_142a73ef0(((struct s_142a740a0_0 *)(v6)), *(uint32_u *)local_4f8, (__clobbered_r8 & 0xffffffffffffff00) | ((a2->f0x14_8 & 2) >> 1), *(uint64_u *)&local_530[8], ((uint64_t)(local_518)), a6, v7 != 1, ((uint64_t)(local_530)), ((uint64_t)(&local_448)));
                goto L_b29;
            case 1:
                v8 = sub_142a73330(v6, *(uint32_u *)local_4f8, *(uint64_u *)&local_530[8], ((uint64_t)(local_518)), a6, v7 != 1, ((uint64_t)(local_530)), ((uint64_t)(&local_448)));
                goto L_b29;
            case 2:
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_4c8,   &v9);
                v10 = v9;
                break;
            case 3:
                v10 = *(uint32_u *)local_4f8;
                break;
            case 4:
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_4c8,   &v11);
                v12 = (struct s_141be3da0_34 *)a6;
                if (v7 != 1) {
                    v12->f0x8_32 = v11;
                    sub_140c1b970(v12, 0);
                }
                v8 = sub_142a74600(v6, (uint32_t)v11, *(uint64_u *)&local_530[8], ((uint64_t)(local_518)), ((uint64_t)(v12)), v7 != 1, ((uint64_t)(local_530)), ((uint64_t)(&local_448)));
                goto L_b29;
            default:
                __unreachable();
            }
            if (v7 != 1) {
                v13 = (struct s_141be3da0_35 *)a6;
                v13->f0x8_32 = v10;
                sub_140c1b970(v13, 0);
            }
            v8 = sub_142a744f0(v6, v10, *(uint64_u *)&local_530[8], ((uint64_t)(local_518)), *(uint32_u *)&local_4f8[40], ((uint64_t)(local_530)), ((uint64_t)(&local_448)));
        L_b29:
            if ((uint8_t)v8 != 0) {
                v14 = a4->f0x60_32;
                a4->f0x60_32 = v14 + 1;
                sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)((void *)a4)) + ((int64_t)v14 << 4))), ((struct s_14052fd10_1 *)(&local_448)));
                if (a9 != 0) {
                    v15 = (struct s_141be3da0_36 *)a9;
                    v16 = v15->f0x30_32;
                    v15->f0x30_32 = v16 + 1;
                    *(uint64_u *)(((char *)((void *)v15)) + ((int64_t)v16 << 3)) = *(uint64_u *)local_530;
                }
            }
        }
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_448))->dtor();
    } else {
        v17 = *(uint64_u *)&local_4f8[32];
        if (v17 == 0) {
            v17 = a2->f0x8_64;
        }
        *(uint64_u *)&local_4f8[32] = v17;
        v18 = *(uint8_t *)&local_4f8[44];
        *(uint8_t *)&local_598[103] = v18;
        v19 = v1 | v18;
        sub_1412b7c80(local_530, 0xc0099bc4);
        if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_530, *(uint32_u *)&local_530[4]) != 0) {
            v20 = *(uint64_u *)local_530;
            if ((uint8_t)sub_140c3f770(v20) != 0) {
                memset(&local_448, 0, 1024);
                v21 = *(uint32_u *)&local_4f8[24];
                if (v21 != 0) {
                    v22 = (int64_t)v21 << 2;
                    v23 = 0;
                    do {
                        sub_1440427e0(&local_51c, *(uint32_u *)(local_598 + v23 + 160));
                        v24 = local_51c;
                        if (v24 == 0) goto continue_b14;
                        v25 = ((uint64_t)(sub_14375e680(v20, v24)));
                        if (v25 != 0) {
                            sub_1420a9080(((struct class_14658ff50 *)(&local_448)), __noarg, v25);
                        }
                    continue_b14:
                        v23 = v23 + 4;
                    } while (v22 != v23);
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_448,   &v26);
                v27 = (struct s_141be3da0_33 *)a6;
                v27->f0x8_32 = v26;
                sub_140c1b970(v27, &local_448);
            }
        }
        v28 = *(uint8_t *)&local_598[103];
        sub_142a52d80(((struct s_14014ede0_38 *)(*(uint64_u *)&g_14999abc8)), ((struct s_142a52d80_1 *)(local_4f8)), *(uint64_u *)&local_530[8], ((uint64_t)(local_518)), v19 & 1, (v28 & 0x20) >> 5, (v28 & 0x10) >> 4, (v28 & 4) >> 2, (v28 & 8) >> 3, a9, ((uint64_t)(a4)));
        *(uint8_t *)v3 = 1;
    }
    v29 = (struct s_141be3da0_37 *)a8;
    if ((void *)local_4f8 != v29 && v29 != NULL && (int32_t)a4->f0x60_32 >= 1) {
        v30 = *(uint32_u *)&local_4f8[24];
        v29->f0x18_32 = v30;
        if (v30 != 0) {
            memcpy(v29, local_4f8, (int64_t)v30 << 2);
        }
    }
    return;
}

int32_t sub_141be4230(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v30, v31, v35, v36, v38, v43, v44,
        v45;
    uint8_t v2, v12, v17, v28;
    void *v3, *v4, *v37;
    bool v5, v39;
    int32_t v19, v21, v23, v25, v27, v29, v34, v47;
    uint32_t v20, v22, v24, v26, v32, v33, v40, v41;
    struct s_141be4230_32 *v42;
    struct s_141be4230_33 *v46;
    uint8_t local_1f8[136];
    uint8_t local_170[8];
    uint8_t local_f0[32];
    uint8_t local_c0[128];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)a2;
        v3 = (void *)a6;
        v4 = (void *)a5;
        *(uint64_u *)&local_1f8[88] = a3;
        v5 = v2 == 126;
        v6 = v5 + (uint64_t)a2;
        v7 = strlen(((void *)(v6)));
        if (v7 >= 8) {
            v8 = *(uint64_u *)v6;
            if ((((v8 & 0xffffffffff) != 0x5455504e49) & ((v8 & 0xffffffffffff) != 0x4e4f49544341)) == 0) {
                *(uint8_t *)local_170 = 0;
                v9 = ((int32_t (*)(FD_ANYARGS))sub_141ac5880)(v6, 124, 65);
                *(ptr_u *)&local_1f8[128] = a1;
                if ((int32_t)v9 < 1) {
                    *(uint32_u *)&local_1f8[80] = (v9 & 0xffffffffffffff00) | 255;
                    if (v2 == 126) {
                        *(uint64_u *)local_f0 = v6;
                        sub_144dac8f0(local_170, local_f0, 128);
                        v10 = sub_14100beb0(local_170);
                        if ((uint32_t)(v10 - 2) <= 126) {
                            *(uint8_t *)(local_1f8 + ((uint32_t)v10 - 1) + 136) = 0;
                        }
                        ((int32_t (*)(FD_ANYARGS))sub_14221f5b0)(local_170,   &v11);
                        v6 = (uint64_t)local_170;
                        v7 = (uint32_t)v11;
                    }
                    v12 = 0;
                } else {
                    *(uint32_u *)&local_1f8[108] = v9;
                    v13 = (uint32_t)v9;
                    *(ptr_u *)&local_1f8[120] = a4;
                    *(uint32_u *)&local_1f8[96] = 0;
                    *(uint32_u *)&local_1f8[84] = 0;
                    *(uint64_u *)&local_1f8[112] = v13;
                    v14 = ~v13;
                    *(uint32_u *)&local_1f8[80] = (v14 & 0xffffffffffffff00) | 255;
                    v12 = 0;
                    v15 = v7 + v14;
                    v16 = v6 + v13 + 1;
                    for (;;) {
                        if ((v12 & 1) == 0) {
                            while (v15 >= 8) {
                                if (v16 == 0) {
                                    v17 = *(uint32_u *)&local_1f8[84];
                                    *(uint32_u *)&local_1f8[84] = (v17 & 1) == 0 ? 0 : (uint32_t)v17;
                                    v12 = 0;
                                    goto L_b29;
                                }
                                v18 = *(uint64_u *)v16;
                                if ((v18 & 0xffffffffffff) == 0x726574747547) {
                                    v19 = (uint32_t)sub_141ac5880(((void *)(v16)), 44);
                                    if (v19 == -1) {
                                        v12 = 1;
                                        goto break_b45;
                                    }
                                    v15 = v15 + ~v19;
                                    v16 = v19 + v16 + 1;
                                    v12 = 1;
                                    goto L_b29;
                                }
                                if (v18 != 0x745374706d6f7250) {
                                    if ((*(uint8_t *)&local_1f8[84] & 1) == 0) {
                                        if (v18 == 0x644974706d6f7250) {
                                            v20 = (uint32_t)sub_141ac5880(((void *)(v16)), 44);
                                            if (v20 != -1) {
                                                v21 = v20;
                                            } else {
                                                v21 = (uint32_t)strlen(((void *)(v16))) + -(int32_t)v5;
                                            }
                                            v22 = v21 - 8;
                                            *(uint64_u *)local_f0 = v16 + 9;
                                            if (v21 == 8) {
                                                *(uint8_t *)local_170 = 0;
                                            } else {
                                                sub_144dac8f0(local_170, local_f0, v22 > 127 ? 128 : v22);
                                            }
                                            if (v20 == -1) {
                                                v12 = 0;
                                                goto break_b45;
                                            }
                                            v23 = ~v21;
                                            *(uint32_u *)&local_1f8[84] = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                                            v15 = v15 + v23;
                                            v16 = v21 + v16 + 1;
                                            v12 = v23;
                                            continue;
                                        }
                                        *(uint32_u *)&local_1f8[84] = 0;
                                    }
                                    v12 = 0;
                                    goto L_b29;
                                }
                                v24 = (uint32_t)sub_141ac5880(((void *)(v16)), 44);
                                if (v24 != -1) {
                                    v25 = v24;
                                } else {
                                    v25 = (uint32_t)strlen(((void *)(v16))) + -(int32_t)v5;
                                }
                                v26 = v25 - 11;
                                *(uint64_u *)local_f0 = v16 + 12;
                                if (v25 == 11) {
                                    *(uint8_t *)local_170 = 0;
                                } else {
                                    sub_144dac8f0(local_170, local_f0, v26 > 127 ? 128 : v26);
                                }
                                if (v24 == -1) {
                                    v12 = 0;
                                    goto break_b45;
                                }
                                v27 = ~v25;
                                v15 = v15 + v27;
                                v16 = v25 + v16 + 1;
                                v12 = v27;
                            }
                            v28 = *(uint32_u *)&local_1f8[84];
                            *(uint32_u *)&local_1f8[84] = (v28 & 1) == 0 ? 0 : (uint32_t)v28;
                            v12 = 0;
                        }
                    L_b29:
                        if ((*(uint8_t *)&local_1f8[96] & 1) != 0 || v15 < 8 || v16 == 0 || (*(uint64_u *)v16 & 0xffffffffffffff) != 0x3d656369766544) {
                            v29 = (uint32_t)sub_141ac5880(((void *)(v16)), 44);
                            if (v29 == -1) break;
                            v15 = v15 + ~v29;
                            v16 = v29 + v16 + 1;
                        } else {
                            v30 = sub_141ac5880(((void *)(v16)), 44);
                            if ((uint32_t)v30 != -1) {
                                v31 = v30;
                            } else {
                                v31 = (uint32_t)strlen(((void *)(v16))) + -(int32_t)v5;
                            }
                            v32 = (uint32_t)v31 - 6;
                            *(uint64_u *)&local_1f8[96] = v31;
                            *(uint64_u *)local_f0 = v16 + 7;
                            if ((uint32_t)v31 == 6) {
                                *(uint8_t *)local_170 = 0;
                                v33 = v30;
                            } else {
                                *(uint32_u *)&local_1f8[80] = v30;
                                sub_144dac8f0(local_170, local_f0, v32 > 127 ? 128 : v32);
                                v33 = *(uint32_u *)&local_1f8[80];
                            }
                            *(uint32_u *)&local_1f8[80] = (uint32_t)atoi(local_170);
                            if (v33 == -1) break;
                            v34 = *(uint64_u *)&local_1f8[96];
                            v35 = ~v34;
                            *(uint32_u *)&local_1f8[96] = (v35 & 0xffffffffffffff00) | 1;
                            v15 = v15 + v35;
                            v16 = v34 + v16 + 1;
                        }
                    }
                break_b45:
                    *(uint64_u *)local_f0 = v6;
                    sub_144dac8f0(local_170, local_f0, 128);
                    v4 = (void *)a5;
                    v3 = (void *)a6;
                    a4 = *(ptr_u *)&local_1f8[120];
                    if (*(uint32_u *)&local_1f8[108] <= 127) {
                        *(uint8_t *)(local_1f8 + *(uint64_u *)&local_1f8[112] + 136) = 0;
                    }
                    ((int32_t (*)(FD_ANYARGS))sub_14221f5b0)(local_170,   &v36);
                    v6 = (uint64_t)local_170;
                    v7 = (uint32_t)v36;
                }
                sub_141a680e0(((struct s_141a680e0_0 *)(local_f0)));
                v37 = *(ptr_u *)&local_1f8[128];
                v38 = VCALL(v37, 0)(v37, v6, v7, local_f0, 0, 1, (uint8_t)*(uint32_u *)&local_1f8[80], 0xffff, 1);
                v1 = (v38 & 0xffffffffffffff00) | (uint8_t)((int32_t)v38 > 0);
                if ((int32_t)v38 < 1) {
                    return v1;
                }
                v39 = (v12 & 1) != 0;
                v40 = v39 ? 24 : (a8 != 0 ? (uint32_t)24 : 0);
                *(uint32_u *)v4 = v39 ? 24 : (a7 != 0 ? (uint32_t)24 : 0);
                *(uint32_u *)v3 = v40;
                *(uint32_u *)*(uint64_u *)&local_1f8[88] = ((uint32_t)v38 - 1) * (*(uint32_u *)v4 + 8) + ((uint32_t)v38 << 6);
                *(uint32_u *)a4 = 64;
                return v1;
            }
        }
        sub_141a680e0(((struct s_141a680e0_0 *)(local_f0)));
        if ((uint8_t)sub_145b6c900(a1, ((void *)(v6)), ((struct s_145b6c900_2 *)(local_f0))) == 0) {
            v1 = 0;
        } else {
            v41 = *(uint32_u *)&local_f0[28];
            if (v41 > 4) {
                v1 = 0;
            } else {
                switch ((uint64_t)v41) {
                case 0: case 1:
                    v42 = (struct s_141be4230_32 *)sub_140c1a850(((void *)(*(uint64_u *)&g_14999abd0)), *(uint32_u *)local_f0);
                    if (v42 == NULL) {
                        v1 = 0;
                        goto L_b68;
                    }
                    v43 = v42->f0x100_32;
                    break;
                case 2:
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_c0,   &v44);
                    v43 = (uint32_t)v44;
                    break;
                case 3:
                    v43 = *(uint32_u *)local_f0;
                    break;
                case 4:
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_c0,   &v45);
                    *(uint64_u *)local_170 = 0;
                    v1 = sub_142a746d0((uint32_t)v45, local_170);
                    *(uint32_u *)*(uint64_u *)&local_1f8[88] = f32_to_i32_trunc(*(float_u *)local_170);
                    *(uint32_u *)a4 = f32_to_i32_trunc(*(float_u *)&local_170[4]);
                    goto L_b68;
                default:
                    __unreachable();
                }
                v46 = (struct s_141be4230_33 *)sub_141cc3750(v43);
                if (v46 == NULL) {
                    v1 = 0;
                } else {
                    *(uint32_u *)*(uint64_u *)&local_1f8[88] = f32_to_i32_trunc(v46->f0x20_f32);
                    v47 = f32_to_i32_trunc(v46->f0x24_f32);
                    *(uint32_u *)a4 = v47;
                    v1 = ((uint64_t)(uint32_t)v47 & 0xffffffffffffff00) | 1;
                }
            }
        }
    L_b68:
        *(uint32_u *)v4 = 0;
        *(uint32_u *)v3 = 0;
    }
    return v1;
}
