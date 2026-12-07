#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_140b15d70(struct class_14665a9a0 *a1, struct s_140b15d70_1 *a2, struct s_140b15d70_2 *a3)
{
    uint32_t v1, v2, v6, v9, v12, v13, v21, v22, v33, v35, v36, v37, v38, v41, v42, v43, v44, v45;
    struct s_140b15d70_32 *v3;
    struct s_140b15d70_33 *v4;
    bool v5;
    uint64_t v7, v10, v23, v46, v47, v48, v49, v50, v51;
    struct s_144ffa120_0 *v8;
    struct s_140b15d70_34 *v11;
    void *v14, *v15, *v28;
    struct s_140b15d70_35 *v16;
    uint128_t v17, v18, v19, v20;
    struct s_140b15d70_36 *v24;
    struct s_140b15d70_42 *v25;
    struct s_140b15d70_43 *v26;
    struct s_140b15d70_44 *v27;
    struct s_140b15d70_37 *v29;
    struct s_140b15d70_38 *v30;
    struct s_140b15d70_39 *v31;
    struct s_140b15d70_40 *v32;
    uint8_t v34, v39;
    struct s_140b15d70_41 *v40;
    uint8_t local_a9;
    uint8_t local_a8[29];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a1->f0x128_32;
    if ((v1 >> 11) & 1) {
        a1->f0x128_32 = v1 & 0xfffff7ff;
    }
    v2 = a3->f0x9c_32;
    v3 = (struct s_140b15d70_32 *)sub_144e63d10(v2);
    if (v3 == NULL || (v3->f0x234_8 & 0x40) == 0) {
        v4 = (struct s_140b15d70_33 *)sub_144fa1860(v2);
        v5 = v4 == NULL;
        if (v5) {
            v6 = v2;
        } else {
            if ((v4->f0xe6d_8 & 0x40) != 0) {
                v7 = 0x500000002;
                goto L_b44;
            }
            if ((uint8_t)sub_144edb730(v4, 68) != 0) {
                v7 = 0x500000002;
                goto L_b44;
            }
            v6 = a3->f0x9c_32;
        }
        v8 = (struct s_144ffa120_0 *)sub_144f20050(v6);
        if (v8 != NULL) {
            v9 = a1->f0x598_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13) {
                            v14 = (void *)v11->f0x0_64;
                            if (v14 != NULL) {
                                v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
                                if (!v5) {
                                    if ((uint8_t)sub_144edb730(v4, 28) != 0) goto L_b18;
                                }
                                v16 = (struct s_140b15d70_35 *)sub_144ffa120(v8, v15);
                                if (v16 == NULL) goto L_b21;
                                if ((uint8_t)sub_144fd5390(v16->f0x50_32) == 0) goto L_b21;
                            L_b18:
                                if ((uint8_t)sub_145451d40(a3->f0x9c_32, 178) == 0) {
                                    ((void (*)(FD_ANYARGS))sub_140b162b0)(v4,   &v17);
                                    if (as_f32((uint32_t)v17) >= 0.0f) {
                                        local_78 = *(uint128_t *)((void *)a3 + 112);
                                        sub_144dc3790(&local_78, local_a8);
                                        local_88 = *(uint128_t *)(v15 + 112);
                                        sub_144dc3790(&local_88, &local_68);
                                        v18 = v_fsub32x4(*(uint128_t *)local_a8, local_68);
                                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > as_f32((uint32_t)v17) * as_f32((uint32_t)v17)) {
                                            v7 = 0x100000000;
                                            goto L_b44;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b21:
        local_a9 = 0;
        sub_140b16340((uint16_t)a1->f0x128_32, a1->f0x6ac_32, local_a8, a3->f0x9c_32, &local_a9);
        if (*(uint32_u *)&local_a8[4] == -1) goto L_b62;
        if (local_a9 == 1) {
            v21 = a1->f0x128_32;
            if (!((v21 >> 11) & 1)) {
                a1->f0x128_32 = v21 | 0x800;
            }
        }
        v22 = a3->f0x9c_32;
        v23 = sub_144f3a1d0(v22);
        v24 = (struct s_140b15d70_36 *)sub_1450e1520(v22);
        if (v23 != 0 && v24 != NULL) {
            if ((uint8_t)sub_140bc1d20(v23 + 5136, 0, 1) != 0) {
                v25 = (struct s_140b15d70_42 *)v24->f0x90_64;
                if (v25 != NULL) {
                    v26 = (struct s_140b15d70_43 *)v25->f0x20_64;
                    if (v26 != NULL) {
                        v27 = (struct s_140b15d70_44 *)v26->f0x28_64;
                        if (v27 != NULL) {
                            v28 = (void *)v27->f0x10_64;
                            if ((*(uint8_t *)(v28 + 840) & 0x10) != 0 || (*(uint8_t *)(v28 + 844) & 0x20) != 0) goto L_140b1604e;
                        }
                    }
                }
            }
            v29 = (struct s_140b15d70_37 *)v24->f0x88_64;
            if (v29 != NULL) {
                v30 = (struct s_140b15d70_38 *)v29->f0x20_64;
                if (v30 != NULL) {
                    v31 = (struct s_140b15d70_39 *)v30->f0x28_64;
                    if (v31 != NULL) {
                        v32 = (struct s_140b15d70_40 *)v31->f0x10_64;
                        v33 = v32->f0x348_32;
                        if (((uint8_t)v33 & 0x10) == 0) {
                            v34 = v32->f0x34c_32;
                            if ((v33 >> 23) & 1) {
                                if ((v34 & 0x20) != 0) goto L_140b1602d;
                            } else {
                                if ((v34 & 0x20) != 0) goto L_140b1602d;
                                if ((v32->f0x352_8 & 0x20) == 0) goto L_140b1604e;
                            }
                            v35 = a1->f0x128_32;
                            if (!((v35 >> 11) & 1)) {
                                v7 = 0x500000002;
                                goto L_b44;
                            }
                            a1->f0x128_32 = v35 & 0xfffff7ff;
                            v7 = 0x500000002;
                            goto L_b44;
                        }
                    L_140b1602d:
                        sub_140b16630(a1, local_a8);
                        v36 = *(uint32_u *)local_a8;
                        if (v36 == 0) {
                            if ((uint8_t)sub_14534c8f0(a3) != 0) {
                                v37 = a1->f0x128_32;
                                if ((v37 >> 11) & 1) {
                                    v38 = v37 & 0xfffff7ff;
                                    a1->f0x128_32 = v38;
                                }
                                v39 = *(uint8_t *)&local_a8[28];
                                a2->f0x0_32 = 1;
                                goto L_b53;
                            }
                            if ((uint8_t)sub_140b16490(a1) == 0) goto L_140b1604e;
                        } else if ((uint8_t)sub_140b16490(a1) == 0) {
                            if (v36 != 1) goto L_140b1604e;
                            v40 = (struct s_140b15d70_41 *)sub_144d9f7c0(a3->f0x9c_32);
                            if (v40 == NULL || !(v40->f0x1630_f32 > 0.5f)) goto L_140b1604e;
                            v41 = a1->f0x128_32;
                            if ((v41 >> 11) & 1) {
                                v42 = v41 & 0xfffff7ff;
                                a1->f0x128_32 = v42;
                            }
                            v39 = *(uint8_t *)&local_a8[28];
                            a2->f0x0_32 = 2;
                            goto L_b53;
                        }
                        v43 = a1->f0x128_32;
                        if ((v43 >> 11) & 1) {
                            a1->f0x128_32 = v43 & 0xfffff7ff;
                        }
                        *(uint32_u *)local_58 = 0x40000000;
                        *(uint64_u *)&local_58[8] = 0x500000000;
                        sub_1409c7a60(local_58, 2.0f);
                        v44 = *(uint32_u *)local_58;
                        v45 = *(uint32_u *)&local_a8[8];
                        a2->f0x0_64 = 0x100000001;
                        a2->f0x8_32 = v45;
                        v46 = *(uint64_u *)&local_58[8];
                        a2->f0xc_32 = v44;
                        a2->f0x10_32 = 0x3f000000;
                        a2->f0x14_64 = v46;
                        a2->f0x1c_8 = 1;
                        return;
                    }
                }
            }
        }
    L_140b1604e:
        v47 = *(uint64_u *)&local_a8[12];
        v48 = *(uint64_u *)local_a8;
        a2->f0x8_32 = *(uint32_u *)&local_a8[8];
        v49 = *(uint64_u *)&local_a8[20];
        a2->f0x0_64 = v48;
        a2->f0xc_64 = v47;
        a2->f0x14_64 = v49;
        v39 = *(uint8_t *)&local_a8[28];
        a2->f0x1c_8 = v39;
        return;
    L_b44:
        a2->f0x0_64 = v7;
        a2->f0x8_32 = 0;
        a2->f0xc_64 = 0x3f00000000000000;
        goto L_b45;
    }
L_b62:
    *(uint128_u *)a2 = 0;
    a2->f0x10_32 = 0x3f000000;
L_b45:
    a2->f0x14_64 = 0;
    a2->f0x1c_8 = 0;
    return;
L_b53:
    v50 = *(uint64_u *)&local_a8[12];
    a2->f0x4_64 = *(uint64_u *)&local_a8[4];
    v51 = *(uint64_u *)&local_a8[20];
    a2->f0xc_64 = v50;
    a2->f0x14_64 = v51;
    a2->f0x1c_8 = v39;
    return;
}

void sub_140b162b0(struct s_140b162b0_0 *a1)
{
    uint32_t v1;

    v1 = sub_144e58980(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0 ? (uint32_t)30 : 74;
    sub_140b162f0(a1, v1); return;
}

void *sub_140b162f0(struct s_140b162f0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144edb790(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        v2 = (void *)a1->f0x1568_64;
        if (v2 == NULL) {
            return v2;
        }
        v2 = v2 + 88;
    } else {
        v2 = (void *)(v1 + 5672);
    }
    return v2;
}

void sub_140b16340(uint16_t a1, uint32_t a2, struct s_140b16340_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;
    struct s_140b16340_32 *v4;
    uint8_t v5;
    struct s_140b16340_33 *v6;

    v1 = (void *)a5;
    if (((uint8_t)a1 & 3) == 0) {
        v2 = 0x100000000;
    } else {
        v3 = sub_14526f770(a4);
        if (v3 != 0) {
            v4 = (struct s_140b16340_32 *)sub_145451dc0(v3);
            v5 = v4->f0x450_8;
            if ((v5 & 0x10) == 0) {
                v6 = (struct s_140b16340_33 *)sub_140a404f0(v4->f0x344_32);
                if (v6 == NULL) goto L_140b163c5;
            } else {
                if ((v5 & 8) != 0) goto L_140b163c5;
                v6 = (void *)v4 + 584;
            }
            if (((((uint8_t)a1 & 0x10) == 0) | ((v6->f0x32_8 & 2) == 0)) == 0) goto L_140b1643d;
            if (a2 == 0 && (!((a1 >> 10) & 1) | !sub_overflow_s32(0, v6->f0x40_32 & 0x80001000)) == 0) goto L_140b1643d;
        L_140b163c5:
            if (v4->f0x398_32 != -1) {
                *(uint8_t *)v1 = 1;
                a3->f0x8_32 = v4->f0x39c_32;
                a3->f0x0_64 = v4->f0x394_64;
                a3->f0xc_64 = v4->f0x3a0_64;
                a3->f0x14_64 = v4->f0x3a8_64;
                a3->f0x1c_8 = v4->f0x3b0_8;
                return;
            }
        }
        if (((uint8_t)a1 & 0x10) == 0 && !((a1 >> 10) & 1)) {
            *(uint128_u *)a3 = 0;
            a3->f0x10_32 = 0x3f000000;
            goto L_b14;
        }
    L_140b1643d:
        v2 = 0x500000002;
    }
    a3->f0x0_64 = v2;
    a3->f0x8_32 = 0;
    a3->f0xc_64 = 0x3f00000000000000;
L_b14:
    a3->f0x14_64 = 0;
    a3->f0x1c_8 = 0;
    return;
}

int8_t sub_140b16490(struct class_14665a9a0 *a1)
{
    int32_t v1, v7;
    uint64_t v2, v3, v4, v8, v9;
    struct s_140b16490_32 *v5;
    uint32_t v6, v16, v17, v18, v21;
    struct s_140b16490_33 *v10;
    uint8_t v11, v13, v14, v15, v20, v22;
    struct s_140b16490_35 *v12;
    void *v19;
    uint8_t local_138[296];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)(int32_t)v3 << 3) + 32) = v4;
            v3 = (uint32_t)v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if ((uint32_t)v3 == 0) {
        return 0;
    }
    for (;;) {
        v5 = *(ptr_u *)(local_138 + ((int64_t)(int32_t)v3 << 3) + 24);
        v6 = v5->f0xd0_32 & 0x7ff;
        if (v6 == 338) break;
        v7 = v5->f0x68_32;
        v3 = (uint32_t)v3 - 1;
        if (v7 < 1) goto continue_b13;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)((void *)v5 + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)(int32_t)v3 << 3) + 32) = v9;
                v3 = (uint32_t)v3 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b13:
        if ((uint32_t)v3 == 0) {
            return 0;
        }
    }
    v10 = (struct s_140b16490_33 *)v5->f0x2e0_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v3 = VCALL(v10, 0)(v10, 0x63bf4545, v6);
        if ((uint8_t)v3 == 0) {
            v11 = 0;
        } else {
            if (v10->f0xa4_32 == 4) {
                v12 = (struct s_140b16490_35 *)sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v12 == NULL) {
                    v13 = __clobbered_rcx;
                    v14 = 1;
                    v15 = 1;
                    return v14 & v15;
                }
                v12 = (struct s_140b16490_35 *)v12->f0x88_64;
                if (v12 == NULL) {
                    v13 = __clobbered_rcx;
                    v14 = 1;
                    v15 = 1;
                    return v14 & v15;
                }
                v16 = v12->f0x18_32;
                if (v16 == 0x1ffff) {
                    v13 = __clobbered_rcx;
                    v14 = 1;
                    v15 = 1;
                    return v14 & v15;
                }
                v12 = *(ptr_u *)&g_14abbe2e8;
                v17 = v16 & 0x1ffff;
                v18 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v12->f0x30_32) != 0) {
                    v13 = v17;
                    v14 = 1;
                    v15 = 1;
                    return v14 & v15;
                }
                if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                    v13 = v17;
                    v14 = 1;
                    v15 = 1;
                    return v14 & v15;
                }
                v19 = (void *)v12->f0x0_64;
                if (v19 == NULL) {
                    v13 = v17;
                    v14 = 1;
                    v15 = 1;
                    return v14 & v15;
                }
                v12 = (struct s_140b16490_35 *)sub_144eaa5a0(*(uint32_u *)(v19 + v17 * v12->f0x8_32 + 156));
                if (v12 == NULL) {
                    v13 = __clobbered_rcx;
                    v14 = 1;
                    v15 = 1;
                    return v14 & v15;
                }
                v13 = 1;
                if ((int32_t)v12->f0x11a0_32 < 1) {
                    v20 = 0;
                    return v20 & v13;
                }
                if ((v12->f0x11cb_8 & 2) != 0) {
                    v21 = v12->f0x338_32;
                    if (*(int32_u *)((v21 >= v12->f0x330_16 ? 0 : (uint64_t)v21 * 20 + v12->f0x328_64) + 12) > 0) {
                        v22 = 0;
                        return v22 & v13;
                    }
                    v12 = NULL;
                }
                v14 = 1;
                v15 = 1;
                return v14 & v15;
            }
            v11 = 0;
        }
    }
    return (uint8_t)v3 & v11;
}

void sub_140b16630(struct class_14665a9a0 *a1, struct s_140b16630_1 *a2)
{
    uint64_t v1, v7, v19, v23;
    uint32_t v2, v5, v6, v12, v14, v15, v16, v17, v18, v21, v25;
    struct s_140b16630_33 *v3;
    void *v4;
    struct s_140b16630_34 *v8;
    struct s_144edb730_0 *v9;
    struct s_140b16630_35 *v10;
    struct s_14079c080_0 *v11;
    struct s_140b16630_36 *v13;
    struct s_140b16630_37 *v20;
    struct s_140b16630_38 *v22;
    struct s_140b16630_39 *v24;
    float v26;
    struct s_140b16630_40 *v27;
    uint8_t local_38[16];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140b16630_33 *)sub_144f3a1d0(v2);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x1638_64;
        if (v4 != NULL) {
            v5 = *(uint32_u *)v4;
            if (v5 != -1) {
                if (v5 == 1) {
                    v6 = 5;
                    a2->f0x4_32 = v6;
                    return;
                }
                if (v5 != 2) {
                    return;
                }
                v6 = 6;
                a2->f0x4_32 = v6;
                return;
            }
        }
    }
    if ((a1->f0x128_8 & 8) != 0) {
        return;
    }
    v7 = sub_144edb7b0(v2);
    if (v7 != 0) {
        v8 = (struct s_140b16630_34 *)sub_145451d80(v7);
        if (v8 != NULL && (v8->f0x30_8 & 8) != 0) {
            return;
        }
    }
    v9 = (struct s_144edb730_0 *)sub_144fa1860(v2);
    if (v9 != NULL) {
        if ((uint8_t)sub_144edb730(v9, 28) != 0) {
            return;
        }
    }
    if (!(a1->f0x5cc_f32 >= *(float_u *)&g_149e44724)) {
        return;
    }
    v10 = (struct s_140b16630_35 *)sub_145311f50(*(uint32_u *)v1);
    if (v10 == NULL) {
        v6 = 1;
        a2->f0x4_32 = v6;
        return;
    }
    if ((a1->f0x128_8 & 4) != 0) {
        v11 = (struct s_14079c080_0 *)v10->f0x2c0_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_14079c080(v11, local_38) != 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_140b16840(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v6 = 1;
        a2->f0x4_32 = v6;
        return;
    }
    v12 = a1->f0x598_32;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
    v14 = v12 & 0x1ffff;
    v15 = v13->f0x30_32;
    v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    v17 = v16 >> 17;
    v18 = (v16 & v15) ^ v15;
    v19 = ((void * (*)(FD_ANYARGS))sub_1451d0260)(v10, (((v12 >> 22) ^ (v17 & 0x3ff)) | v18) == 0 ? v14 * v13->f0x8_32 + v13->f0x0_64 : 0, (uint8_t)v18, (uint8_t)v17);
    if (v19 == 0) {
        v6 = 1;
        a2->f0x4_32 = v6;
        return;
    }
    v20 = *(ptr_u *)v19;
    if (v20 == NULL) {
        v6 = 1;
        a2->f0x4_32 = v6;
        return;
    }
    v21 = v20->f0xc_32;
    v22 = (struct s_140b16630_38 *)sub_144ed0b20(v21);
    if (v22 == NULL) {
        v6 = 1;
        a2->f0x4_32 = v6;
        return;
    }
    if ((uint8_t)sub_144fd5390(v22->f0x50_32) == 0) {
        v6 = 1;
        a2->f0x4_32 = v6;
        return;
    }
    v23 = sub_144d9f7c0(*(uint32_u *)v1);
    if (v23 == 0) {
        v6 = 1;
        a2->f0x4_32 = v6;
        return;
    }
    v24 = (struct s_140b16630_39 *)sub_144edcaf0(v23);
    v25 = v24->f0xc_32;
    if (v25 != 0) {
        if (v25 != 5) {
            v6 = 1;
            a2->f0x4_32 = v6;
            return;
        }
        v26 = v24->f0x0_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000))), v26))) {
            v6 = 1;
            a2->f0x4_32 = v6;
            return;
        }
    }
    v27 = (struct s_140b16630_40 *)sub_144ed0b20(v21);
    if (v27 == NULL || (v27->f0x214_8 & 0x40) == 0) {
        v6 = 1;
        a2->f0x4_32 = v6;
        return;
    }
    return;
}

int8_t sub_140b16840(uint32_t a1)
{
    struct s_140b16840_32 *v1;
    uint8_t v2;
    uint32_t v3;
    float v4, v7;
    uint128_t v5, v6, v8, v9;
    uint128_t local_18;

    v1 = (struct s_140b16840_32 *)sub_144d9f7c0(a1);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x149c_32;
    if (v3 == 0) {
        return v2;
    }
    if (v3 == 5) {
        v4 = v1->f0x1490_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
            return v2;
        }
    }
    sub_144e40a00(sub_1450bb780(a1), &local_18);
    v5 = local_18;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = *(float_u *)&g_149e4473c;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = (uint128_t)as_u32(v7 * v7);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
