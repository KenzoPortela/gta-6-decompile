#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/system/system_1401f2f50.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450b75e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14521b7f0.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"
#include "americas/src/sub_story/game/peds/peds_1453ab570.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_146535930::vf122(struct s_14000e2a0_37 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_1407348f0_32 *v3;
    void *v4;
    struct s_1407348f0_33 *v5;

    v1 = (uint32_t)((struct class_146208640 *)((struct class_146208640 *)this))->vf122(a2, a3);
    if (v1 == 2) {
        v2 = 2;
    } else {
        if ((this->f0x154_8 & 1) == 0) {
            return v1;
        }
        v3 = (struct s_1407348f0_32 *)this->f0x48_64;
        if (v3 == NULL) {
            return v1;
        }
        v4 = (void *)sub_1450bb780(v3->f0x9c_32);
        if (v4 != NULL) {
            VCALL(v4, 51)(v4, this, a2);
        }
        if (v1 == 1) {
            sub_14521b3c0(((struct s_14036e160_1 *)(v3)), 1);
        }
        v5 = (struct s_1407348f0_33 *)sub_144f515e0(v3);
        if (((v5->f0x31_8 & 0x41) | (v5->f0x36_8 & 6)) == 0 || this->f0x155_8 == 13) {
            v2 = v1;
        } else {
            sub_1447b73f0(((struct s_140734840_0 *)(a2)));
            v2 = 1;
        }
    }
    return v2;
}

void class_146545240::vf51(uint64_t a2, struct s_140164480_33 *a3)
{
    uint64_t v1, v22, v25, v26, v27, v28, v29, v34, v36, v37, v40, v42, v43, v45;
    struct s_1407349a0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v32, v33, v41, v44, v46, v47;
    void *v9, *v13, *v24;
    uint128_t v10, v14;
    struct s_1407349a0_34 *v19;
    struct s_1407349a0_35 *v20;
    struct s_1407349a0_36 *v21;
    uint16_t v23, v30, v31, v35, v38, v39;
    uint16_t local_5a;

    if (a3->f0x2c_8 == 0) {
        return;
    }
    v1 = this->f0x8_64;
    v2 = (struct s_1407349a0_32 *)sub_144fe37f0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_140734a5f;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = ((struct s_1407349a0_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return;
                }
                v20 = (struct s_1407349a0_35 *)sub_144e98af0(v1);
                if (v19->f0x3c_32 == 0 || v19->f0x40_32 == 0) {
                    return;
                }
                if (v19->f0x20_16 == 0) {
                    return;
                }
                v21 = (struct s_1407349a0_36 *)v20->f0x1a8_64;
                v22 = 0;
                for (;;) {
                    v23 = v21->f0x34_16;
                    v24 = (void *)v21->f0x20_64;
                    v25 = v19->f0x18_64 + (v22 << 3);
                    v26 = sub_14006bb80(v24, v23, *(uint32_u *)v25);
                    v27 = sub_14006bb80(v24, v23, *(uint32_u *)(v25 + 4));
                    if ((uint16_t)v26 == (uint16_t)v27) goto L_b37;
                    if ((uint16_t)v26 == 0xffff) goto L_b37;
                    if ((uint16_t)v27 == 0xffff) goto L_b37;
                    v28 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v20->f0x170_64)), (uint16_t)v26) << 2;
                    v29 = (int64_t)(int16_t)v26 * 112 + *(uint64_u *)(v20->f0x1a8_64 + 32);
                    v30 = *(uint16_u *)(v29 + ((int64_t)*(int32_u *)(g_1466c7130 + v28) << 1) + 26);
                    v31 = *(uint16_u *)(v29 + ((int64_t)*(int32_u *)(g_146161460 + v28) << 1) + 26);
                    if (v30 >= v31) {
                        v32 = v30;
                    } else {
                        v32 = v30;
                        for (;;) {
                            if (((uint16_t (*)(FD_ANYARGS))VCALL(v20, 129))(v20, v32)   != 0xffff) break;
                            v33 = v32 + 1;
                            if (v31 == (uint16_t)v33) goto L_b37;
                            v32 = v33;
                        }
                    }
                    if ((uint16_t)v32 >= v31) goto L_b37;
                    local_5a = v27;
                    v34 = (int64_t)(int16_t)v27 * 112;
                    v35 = v27;
                    for (;;) {
                        v36 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v20->f0x170_64)), v35) << 2;
                        v37 = *(uint64_u *)(v20->f0x1a8_64 + 32) + v34;
                        v38 = *(uint16_u *)(v37 + ((int64_t)*(int32_u *)(g_1466c7130 + v36) << 1) + 26);
                        v39 = *(uint16_u *)(v37 + ((int64_t)*(int32_u *)(g_146161460 + v36) << 1) + 26);
                        if (v38 >= v39) {
                            v40 = v38;
                        } else {
                            v40 = v38;
                            for (;;) {
                                if (((uint16_t (*)(FD_ANYARGS))VCALL(v20, 129))(v20, (uint32_t)v40)   != 0xffff) break;
                                v41 = (uint32_t)v40 + 1;
                                if (v39 == (uint16_t)v41) goto L_b33;
                                v40 = v41;
                            }
                        }
                        if ((uint16_t)v40 < v39) {
                            for (;;) {
                                v42 = VCALL(v20, 129)(v20, (uint32_t)v40);
                                v43 = VCALL(v20, 129)(v20, v32);
                                sub_1453ab570(((struct s_140133910_0 *)(a3)), (uint16_t)v43, (uint32_t)v42);
                                do {
                                    v44 = v40 + 1;
                                    if ((uint16_t)v44 >= v39) {
                                        v35 = v27;
                                        goto L_b33;
                                    }
                                    v45 = VCALL(v20, 129)(v20, v44);
                                    v40 = (uint32_t)v40 + 1;
                                } while ((uint16_t)v45 == 0xffff);
                            }
                        }
                    L_b33:
                        for (;;) {
                            v46 = v32 + 1;
                            if ((uint16_t)v46 >= v31) goto L_b37;
                            if (((uint16_t (*)(FD_ANYARGS))VCALL(v20, 129))(v20, v46)   == 0xffff) {
                                v32 = v46;
                            } else {
                                break;
                            }
                        }
                        v32 = v46;
                    }
                L_b37:
                    v22 = v22 + 1;
                    if (v22 >= v19->f0x20_16) {
                        return;
                    }
                }
            continue_140734a5f:
                v47 = (v16 - 1) & v16;
                v16 = v47;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

int32_t class_146208640::vf122(struct s_14000e2a0_37 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140734ce0_33 *v1;
    uint8_t v2, v7;
    struct s_140734ce0_34 *v3;
    uint64_t v4, v13, v27, v28, v29, v30, v31, v33, v34, v40, v50, v51, v60, v61, v72, v73, v79, v80,
        v83, v85, v86, v88;
    struct s_140734ce0_35 *v5;
    void *v6, *v37, *v38, *v43, *v45, *v54;
    struct s_140734ce0_37 *v8, *v25;
    struct s_140734ce0_36 *v9;
    uint32_t v10, v11, v14, v16, v18, v44, v47, v57, v58, v64, v65, v69, v71, v76, v77, v84, v87, v89;
    bool v12, v15, v20, v24;
    int64_t v17, v19, v21, v22, v23, v66;
    uint16_t v26, v35, v36, v39, v41, v52, v53, v55, v56, v62, v63, v74, v75, v78, v81, v82;
    int16_t v32, v48, v70;
    struct s_1447b7d80_0 *v42;
    uint128_t v46;
    struct s_1447b7c70_0 *v49;
    struct s_1447b7c70_0 *v59;
    struct s_140734ce0_39 *v67;
    int32_t v68;
    uint8_t local_e8[12];
    uint8_t local_d8[12];
    uint8_t local_c8[16];
    uint8_t local_98[48];
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_140734ce0_33 *)this->f0x170_64;
    v2 = a3;
    if (v1 == NULL) {
        if (a2->f0x14_8 != 0 || (int8_t)this->f0x1bb_8 < 0) {
            return 1;
        }
    } else {
        if ((v1->f0x51a_8 & 4) != 0) {
            return 2;
        }
        if ((int8_t)this->f0x1bb_8 <= -1) {
            return 1;
        }
    }
    v3 = (struct s_140734ce0_34 *)this->f0x1a8_64;
    v4 = this->vt->vf139(this, 1);
    v5 = ((struct s_14002cd70_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_68[8] = a2;
    *(ptr_u *)&local_68[16] = v3;
    *(ptr_u *)&local_68[32] = v1;
    if (v5->f0xb24_8 != 1) {
        v6 = (void *)v3->f0x40_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = ((struct s_140007340_32 *)(*(ptr_u *)v6));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v7 = v8->f0x18_8;
            }
        }
    } else {
        *(uint64_u *)&local_98[40] = v4;
        *(uint8_t *)&local_68[24] = a3;
        sub_140c95450(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_140c95450_1 *)(local_c8)), ((uint64_t)(v3)));
        v9 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_c8[8]));
        v10 = v9->f0x0_32;
        for (;;) {
        continue_b8:
            if ((v10 & 0x1ff0000) == 0) {
                v11 = atomic_cas32((uint64_t)v9, v10, v10 + 1);
                v12 = v10 == v11;
                if (v10 == v11) break;
                v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
            } else {
                v13 = v10;
                v14 = atomic_cas32((uint64_t)v9, v10, v10 + 256);
                v15 = v10 == v14;
                if (v10 != v14) {
                    v10 = v15 ? v13 : (uint64_t)v14;
                    continue;
                }
                v16 = ((uint32_t)v9->f0x8_64 >> 7) & 0xffffff;
                v17 = v9->f0x8_64;
                v18 = v16;
                while (v18 != 0) {
                    if (v17 < 4294967296) {
                        pause();
                        v17 = v9->f0x8_64;
                    } else {
                        v19 = atomic_cas64((uint64_t)&v9->f0x8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                        v20 = v17 == v19;
                        v21 = v20 ? v17 : v19;
                        if (v17 == v21) {
                            v10 = v13;
                            goto continue_b8;
                        }
                        v17 = v21;
                    }
                    v18 = v18 - 1;
                }
                v22 = v9->f0x8_64;
                do {
                    *(uint64_u *)local_68 = v22;
                    for (; v22 <= 4294967295; v22 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v9)) + 8, 1, local_68) != 0) {
                            v10 = v13;
                            goto continue_b8;
                        }
                    }
                    v23 = atomic_cas64((uint64_t)&v9->f0x8_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v24 = v22 == v23;
                    v22 = v24 ? v22 : v23;
                } while (*(uint64_u *)local_68 != (uint64_t)v22);
                v10 = v13;
            }
        }
        v3 = ((struct s_140734ce0_34 *)(*(ptr_u *)&local_68[16]));
        v25 = ((struct s_140007340_32 *)(*(ptr_u *)v3->f0x40_64));
        if (v25 == NULL) {
            v7 = 0;
        } else {
            v7 = v25->f0x18_8;
        }
        v1 = ((struct s_14002cd70_38 *)(*(ptr_u *)&local_68[32]));
        v2 = *(uint8_t *)&local_68[24];
        sub_140323580(v9);
        sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_c8)));
        v4 = *(uint64_u *)&local_98[40];
    }
    if (v4 == 0) {
        if (v7 == 0) {
            return 1;
        }
    }
    if (v2 == 0) {
        sub_14521b7f0(this, local_c8);
        v26 = (uint16_t)sub_1401f2f50(((struct s_140007c20_0 *)(this->f0x170_64)), ((struct s_14002ca80_1 *)(this->f0x1a8_64)));
        if (v26 == 0) {
            v27 = 0;
            v28 = 0;
            v29 = (uint64_t)local_e8;
        } else {
            v30 = (uint32_t)v26 << 5;
            __chkstk();
            v28 = (uint64_t)local_e8 - v30;
            v31 = (uint32_t)v26 << 4;
            __chkstk();
            v27 = v28 - v31;
            v29 = v27;
        }
        *(uint64_u *)&local_98[32] = v27;
        *(uint64_u *)&local_98[24] = v28;
        *(uint64_u *)local_e8 = v27;
        *(uint64_u *)local_d8 = v28;
        *(uint32_u *)&local_e8[8] = v26;
        *(uint32_u *)&local_d8[8] = v26;
        sub_1450b75e0(((struct class_146535930 *)(this)), ((struct s_14007c4d0_32 *)(local_c8)), ((uint64_t)(local_d8)), ((struct s_140004ce0_1 *)(local_e8)));
        v32 = (uint16_t)sub_145376d30(((struct s_140aecac0_34 *)(this->f0x170_64)), ((struct s_140734ce0_34 *)(this->f0x1a8_64)));
        if (v32 >= 1) {
            *(uint64_u *)&local_98[40] = (uint16_t)v32;
            v33 = 0;
            do {
                *(uint64_u *)&local_68[24] = v33;
                if (v1 == NULL) {
                    v34 = v3->f0x20_64 + v33 * 112;
                    v35 = *(uint16_u *)(v34 + 26);
                    v36 = *(uint16_u *)(v34 + 28);
                    if (v35 == v36) goto continue_b54;
                    v37 = *(ptr_u *)(*(uint64_u *)&local_68[16] + 40);
                    v38 = ((char *)(v37)) + ((uint32_t)((uint64_t)v35 * 5) << 4) + 74;
                    v39 = (uint32_t)*(uint16_u *)(((char *)(v37)) + ((uint32_t)((uint64_t)(uint16_t)(v36 - 1) * 5) << 4) + 74) + 1;
                } else {
                    v40 = v1->f0x158_64 + v33 * 24;
                    v38 = (void *)(v40 + 10);
                    v39 = *(uint16_u *)(v40 + 12);
                }
                v41 = *(uint16_u *)v38;
                v42 = ((struct s_1447b7c70_0 *)(*(ptr_u *)&local_68[8]));
                if (v41 >= v39) goto continue_b54;
                v43 = (void *)(((uint32_t)v41 << 4) + *(uint64_u *)&local_98[32]);
                v44 = v41;
                v45 = (void *)(((uint32_t)v41 << 5) + *(uint64_u *)&local_98[24]);
                do {
                    v46 = *(uint32_u *)(((char *)(v43)) + 12);
                    *(uint128_t *)local_98 = *(uint128_t *)v43;
                    *(ptr_u *)(v29 - 16) = local_98;
                    sub_1447b7d80(v42, (uint16_t)v44, v45, v46, __unset(stack_28));
                    v47 = v44 + 1;
                    v43 = ((char *)(v43)) + 16;
                    v44 = v47;
                    v45 = ((char *)(v45)) + 32;
                } while (v39 != (uint16_t)v44);
            continue_b54:
                v3 = ((struct s_140734ce0_34 *)(*(ptr_u *)&local_68[16]));
                v33 = *(uint64_u *)&local_68[24] + 1;
                v1 = ((struct s_14002cd70_38 *)(*(ptr_u *)&local_68[32]));
            } while (v33 != *(uint64_u *)&local_98[40]);
        }
    } else {
        v48 = (uint16_t)sub_145376d30(((struct s_140aecac0_34 *)(this->f0x170_64)), ((struct s_140734ce0_34 *)(this->f0x1a8_64)));
        if (v48 >= 1) {
            if (v1 == NULL) {
                v49 = ((struct s_1447b7c70_0 *)(*(ptr_u *)&local_68[8]));
                v50 = 0;
                do {
                    v51 = v3->f0x20_64 + v50 * 112;
                    v52 = *(uint16_u *)(v51 + 26);
                    v53 = *(uint16_u *)(v51 + 28);
                    if (v52 == v53) goto continue_b60;
                    v54 = (void *)v3->f0x28_64;
                    v55 = *(uint16_u *)(((char *)(v54)) + ((uint32_t)((uint64_t)v52 * 5) << 4) + 74);
                    v56 = *(uint16_u *)(((char *)(v54)) + ((uint32_t)((uint64_t)(uint16_t)(v53 - 1) * 5) << 4) + 74) + 1;
                    if (v55 < v56) {
                        v57 = v55;
                        do {
                            sub_1447b7c70(v49, (uint16_t)v57);
                            v58 = v57 + 1;
                            v57 = v58;
                        } while (v56 != (uint16_t)v57);
                    }
                continue_b60:
                    v50 = v50 + 1;
                } while (v50 != (uint16_t)v48);
            } else {
                v59 = ((struct s_1447b7c70_0 *)(*(ptr_u *)&local_68[8]));
                v60 = 0;
                do {
                    v61 = v1->f0x158_64 + v60 * 24;
                    v62 = *(uint16_u *)(v61 + 10);
                    v63 = *(uint16_u *)(v61 + 12);
                    if (v62 < v63) {
                        v64 = v62;
                        do {
                            sub_1447b7c70(v59, (uint16_t)v64);
                            v65 = v64 + 1;
                            v64 = v65;
                        } while (v63 != (uint16_t)v64);
                    }
                    v60 = v60 + 1;
                    v1 = ((struct s_14002cd70_38 *)(*(ptr_u *)&local_68[32]));
                } while (v60 != (uint16_t)v48);
            }
        }
    }
    v66 = 0;
    for (;;) {
    L_b62:
        v67 = (struct s_140734ce0_39 *)v3->f0x58_64;
        if (v67 == NULL) {
            v68 = 0;
        } else {
            v68 = v67->f0x4_32;
        }
        if (v66 >= v68) {
            return 0;
        }
        v69 = *(uint32_u *)(v67->f0x8_64 + (v66 << 2));
        v70 = v3->f0x34_16;
        if (v70 <= (int16_t)v69) {
            v66 = v66 + 1;
        } else {
            v71 = v69 >> 16;
            if (v70 <= (int16_t)(uint16_t)(v69 >> 16)) {
                v66 = v66 + 1;
            } else if ((uint16_t)v69 == (uint16_t)(v69 >> 16)) {
                v66 = v66 + 1;
            } else {
                v72 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(this->f0x170_64)), (uint16_t)v69) << 2;
                v73 = (int64_t)(int16_t)v69 * 112 + *(uint64_u *)(this->f0x1a8_64 + 32);
                v74 = *(uint16_u *)(v73 + ((int64_t)*(int32_u *)(g_1466c7130 + v72) << 1) + 26);
                v75 = *(uint16_u *)(v73 + ((int64_t)*(int32_u *)(g_146161460 + v72) << 1) + 26);
                if (v74 >= v75) {
                    v76 = v74;
                } else {
                    v76 = v74;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))this->vt->vf129)(this, v76)   != 0xffff) break;
                        v77 = v76 + 1;
                        if (v75 == (uint16_t)v77) {
                            v66 = v66 + 1;
                            goto L_b62;
                        }
                        v76 = v77;
                    }
                }
                if ((uint16_t)v76 >= v75) {
                    v66 = v66 + 1;
                } else {
                    *(uint32_u *)&local_68[24] = v71;
                    *(uint64_u *)&local_68[32] = (int64_t)(int16_t)(uint16_t)(v69 >> 16) * 112;
                    v78 = v71;
                    for (;;) {
                        v79 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(this->f0x170_64)), v78) << 2;
                        v80 = *(uint64_u *)(this->f0x1a8_64 + 32) + *(uint64_u *)&local_68[32];
                        v81 = *(uint16_u *)(v80 + ((int64_t)*(int32_u *)(g_1466c7130 + v79) << 1) + 26);
                        v82 = *(uint16_u *)(v80 + ((int64_t)*(int32_u *)(g_146161460 + v79) << 1) + 26);
                        if (v81 >= v82) {
                            v83 = v81;
                        } else {
                            v83 = v81;
                            for (;;) {
                                if (((uint16_t (*)(FD_ANYARGS))this->vt->vf129)(this, (uint32_t)v83)   != 0xffff) break;
                                v84 = (uint32_t)v83 + 1;
                                if (v82 == (uint16_t)v84) goto L_b83;
                                v83 = v84;
                            }
                        }
                        if ((uint16_t)v83 < v82) {
                            for (;;) {
                                v85 = this->vt->vf129(this, (uint32_t)v83);
                                v86 = this->vt->vf129(this, v76);
                                v3 = ((struct s_140734ce0_34 *)(*(ptr_u *)&local_68[16]));
                                sub_1453ab570(((struct s_140133910_0 *)(*(uint64_u *)&local_68[8])), (uint16_t)v86, (uint32_t)v85);
                                do {
                                    v87 = v83 + 1;
                                    if ((uint16_t)v87 >= v82) goto L_b83;
                                    v88 = this->vt->vf129(this, v87);
                                    v83 = (uint32_t)v83 + 1;
                                } while ((uint16_t)v88 == 0xffff);
                            }
                        }
                    L_b83:
                        v78 = *(uint32_u *)&local_68[24];
                        for (;;) {
                            v89 = v76 + 1;
                            if ((uint16_t)v89 >= v75) {
                                v66 = v66 + 1;
                                goto L_b62;
                            }
                            if (((uint16_t (*)(FD_ANYARGS))this->vt->vf129)(this, v89)   == 0xffff) {
                                v76 = v89;
                            } else {
                                break;
                            }
                        }
                        v76 = v89;
                    }
                }
            }
        }
    }
}
