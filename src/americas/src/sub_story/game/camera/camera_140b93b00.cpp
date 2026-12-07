#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b93b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_144a615c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"

uint64_t class_1466ccde0::vf5(struct class_1463cd390 *a2)
{
    struct s_14006c4f0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t v5, v6;
    uint8_t local_10a;
    uint8_t local_109;
    uint8_t local_108[104];
    uint8_t local_a0[104];

    if (__builtin_expect(!!((uint8_t)sub_1402f1a40(((struct s_1400016d0_33 *)(this->f0x8_64))) == 0), 0)) {
        return sub_140b94380(((void *)(this->f0x10_64)));
    }
    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x30_32;
    v3 = sub_140b93c40(v2, this->f0x40_8, v1);
    if ((uint8_t)v3 != 0) {
        if (v2 != 0) {
            return sub_140b943c0(this, 0);
        }
        v1 = (struct s_14006c4f0_0 *)v3;
    } else {
        v4 = sub_140b93cc0(this, &local_109, &local_10a, a2);
        if ((uint8_t)v4 != 0) {
            v5 = local_109;
            *(uint128_u *)&local_a0[80] = 0;
            *(uint64_u *)&local_a0[96] = 0;
            sub_14006be10(v1, ((void *)(&g_146700b84)), 5, v5, 0, 0, ((uint64_t)(local_a0)));
            v6 = local_10a;
            *(uint64_u *)&local_108[96] = 0;
            *(uint128_u *)&local_108[80] = 0;
            v1 = (struct s_14006c4f0_0 *)sub_14006be10(v1, ((void *)(&g_1466cea30)), 5, v6, 0, 0, ((uint64_t)(local_108)));
        } else {
            v1 = (struct s_14006c4f0_0 *)v4;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_140b93c40(uint32_t a1, uint8_t a2, void *a3)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_14006bd00(a3, 0x45497c0d);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = sub_14006bd00(a3, 0xe91d4563);
    v4 = sub_14006bd00(a3, 0xf9c8d7fc);
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if ((~(uint8_t)v3 & ((a2 & 4) >> 2)) == 0) {
            v2 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 ^ 1) & (a2 >> 3));
        }
    } else {
        v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)v4);
    }
    return v2;
}

int8_t sub_140b93cc0(struct class_1466ccde0 *a1, void *a2, void *a3, struct s_140b93d90_2 *a4)
{
    uint32_t v1, v3;
    uint64_t v2;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_140b93d90(a1, v1, a4);
        if ((uint8_t)v2 == 0) {
            sub_140b943c0(a1, 1);
            return 0;
        }
    } else {
        v2 = sub_140b93d90(a1, 1, a4);
        if ((uint8_t)v2 != 0) {
            v3 = 1;
        } else {
            v2 = sub_140b93d90(a1, 2, a4);
            if ((uint8_t)v2 != 0) {
                v3 = 2;
            } else {
                v2 = sub_140b93d90(a1, 3, a4);
                if ((uint8_t)v2 != 0) {
                    v3 = 3;
                } else {
                    v2 = sub_140b93d90(a1, 4, a4);
                    if ((uint8_t)v2 == 0) {
                        return 0;
                    }
                    v3 = 4;
                }
            }
        }
        a1->f0x30_32 = v3;
    }
    *(uint8_t *)a2 = (a1->f0x40_8 >> 2) & 1;
    *(uint8_t *)a3 = (a1->f0x40_8 >> 3) & 1;
    return 1;
}

int8_t sub_140b93d90(struct class_1466ccde0 *a1, uint32_t a2, struct s_140b93d90_2 *a3)
{
    int64_t r11;
    uint32_t v1, v2, v3, v5, v22, v23, v28, v29, v30, v43, v45, v47, v55, v57, v58, v64, v75, v77, v78,
        v79;
    uint8_t v4, v7, v15, v17, v21, v24, v25, v26, v27, v38, v41, v42, v44, v51, v52, v53, v54, v59, v60,
        v61, v65, v70, v72, v73, v83, v84, v86;
    bool v6, v11;
    struct s_140b93d90_37 *v8;
    uint32_t v9, v10, v16, v36;
    void *v12, *v39, *v66, *v80, *v82;
    int64_t v13, v68;
    float v14, v20, v40, v50;
    struct s_140b93d90_32 *v18, *v74;
    struct s_140b93d90_33 *v19;
    struct s_140b93d90_39 *v31;
    struct s_140b93d90_40 *v32;
    struct s_140b93d90_41 *v33;
    uint64_t v34, v37, v46, v69, v71, v81, v85;
    struct s_140b93d90_34 *v35;
    uint128_t v48, v49;
    uint16_t v56;
    struct s_140b93d90_35 *v62;
    struct s_140b93d90_36 *v63;
    struct s_140b93d90_38 *v67;
    struct s_140b93d90_42 *v76;
    uint8_t local_4a;
    uint8_t local_49;
    uint128_t local_48;

    v1 = a2 - 1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return 0;
    }
    v2 = a1->f0x30_32;
    switch ((uint64_t)v1) {
    case 0:
        v3 = *(uint32_u *)a1->f0x10_64;
        if (v2 == a2) {
            return (uint8_t)v3 >> 7;
        }
        v4 = a1->f0x40_8;
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | v4;
        v6 = (int8_t)v3 < 0;
        if (__builtin_expect(!!((v6 & v4) != 0), 0)) {
            return 0;
        }
        if (!v6) {
            a1->f0x40_8 = v4 & 0xfe;
            return 0;
        }
        v7 = v4 | 1;
        v8 = (struct s_140b93d90_37 *)(((uint64_t)v5 & 0xffffffffffffff00) | v7);
        a1->f0x40_8 = v7;
        v9 = a3->f0x15f4_32;
        v10 = a3->f0x15f0_32;
        if (v10 <= v9) {
            v11 = ((uint8_t)(uint64_t)v8 & 0xc) == 0;
            return !v11;
        }
        v12 = ((char *)((void *)a3)) + (int64_t)v9 * 160 + 164;
        v13 = v9;
        for (;;) {
            v14 = *(float_u *)v12;
            if (v14 > 0.0f) {
                v15 = 9;
                break;
            }
            if (0.0f > v14) {
                v15 = 5;
                break;
            }
            v16 = v9 + 5;
            v13 = v13 + 1;
            r11 = v10 < v16 ? v10 : v16;
            if (v13 >= r11) {
                v11 = ((uint8_t)(uint64_t)v8 & 0xc) == 0;
                return !v11;
            }
            v12 = ((char *)(v12)) + 160;
        }
        v17 = v4 | v15;
        a1->f0x40_8 = v17;
        v8 = (struct s_140b93d90_37 *)(uint64_t)(uint32_t)(((uint64_t)a1 & 0xffffffffffffff00) | v17);
        v11 = ((uint8_t)(uint64_t)v8 & 0xc) == 0;
        return !v11;
    case 1:
        v18 = (struct s_140b93d90_32 *)a1->f0x8_64;
        v19 = (struct s_140b93d90_33 *)sub_144eb35a0(v18->f0x30_8, v18->f0x9c_32);
        if (__builtin_expect(!!(v19 == NULL), 0)) {
            return 0;
        }
        v20 = v19->f0x17c_f32;
        v21 = (3.4028235e38f > v20) & (v19->f0xec_16 != 0xffff);
        if (__builtin_expect(!!(v2 == a2), 0)) {
            if (v21 == 0) {
                return 0;
            }
            v22 = v19->f0xec_32;
            if (v22 != a1->f0x34_32) {
                return 0;
            }
            v23 = v19->f0x160_32;
            if (v23 != 2) {
                if (v23 != 4) {
                    if (v23 == 1) {
                        return 0;
                    }
                    v8 = (struct s_140b93d90_37 *)(uint64_t)v23;
                    return 1;
                }
                v24 = a1->f0x40_8;
                v25 = 1;
                if (__builtin_expect(!!((v24 & 4) != 0), 0)) {
                    return v25;
                }
                v26 = (v24 & 0xf3) | 4;
            } else {
                v27 = a1->f0x40_8;
                v25 = 1;
                if (__builtin_expect(!!((v27 & 8) != 0), 0)) {
                    return v25;
                }
                v26 = (v27 & 0xf3) | 8;
            }
            a1->f0x40_8 = v26;
            return v25;
        }
        if (v21 == 0) {
            return 0;
        }
        v28 = v19->f0x160_32;
        if (v28 == 1) {
            return 0;
        }
        v29 = v19->f0xec_32;
        if (a1->f0x34_32 == v29 || v20 > 40.0f) {
            return 0;
        }
        if ((uint8_t)sub_140b94390(a1->f0x38_32, a1->f0x3c_32, (uint32_t)(((uint64_t)(v28 == 2) << 1) - 1)) != 0) {
            return 0;
        }
        a1->f0x34_32 = v29;
        v30 = v18->f0x9c_32;
        if ((uint8_t)sub_144eb36c0(v30, 1) != 0) {
            v31 = (struct s_140b93d90_39 *)sub_144eb3750(v30);
            if (v31 != NULL) {
                v32 = (struct s_140b93d90_40 *)sub_144da6540(v31->f0x9c_32);
                if (v32 != NULL) {
                    v33 = (struct s_140b93d90_41 *)v32->f0x10a0_64;
                    if (v33 != NULL && (v33->f0x27f5_8 & 1) == 0) {
                        return 0;
                    }
                }
            }
        }
        v34 = sub_144f4a7f0(v19->f0xec_32);
        if (v34 == 0) {
            v35 = (struct s_140b93d90_34 *)__clobbered_rcx;
        } else {
            v36 = *(uint32_u *)(v34 + 4);
            if (v36 < 1) {
                v35 = (struct s_140b93d90_34 *)__clobbered_rcx;
            } else {
                v35 = ((struct s_140b93d90_34 *)(((char *)((void *)v19)) + 208));
                v37 = ((int64_t)v36 << 4) + ((int64_t)v36 << 6);
                v38 = 0;
                v39 = NULL;
                v40 = 0.965f;
                v41 = 0;
                v42 = 0;
                v43 = 0xffffffff;
                do {
                    v44 = 1;
                    if ((v38 & 1) != 0) {
                        v38 = v44;
                        goto continue_b16;
                    }
                    v45 = v19->f0x130_32;
                    v46 = v34 + (uint64_t)v39;
                    v47 = *(uint32_u *)(v46 + 32);
                    if (__builtin_expect(!!(v47 == v45), 0)) {
                        v38 = v44;
                        v43 = v45;
                    } else {
                        v48 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)(v46 + 52) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(((char *)((void *)v19)) + 292)), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                        if (v50 >= v40) {
                            v38 = 0;
                            v40 = v50;
                            v43 = v47;
                        } else {
                            v38 = 0;
                        }
                    }
                continue_b16:
                    v51 = *(uint8_t *)(((char *)(v39)) + v34 + 79);
                    v39 = ((char *)(v39)) + 80;
                    v52 = v41 | v51;
                    v53 = v42 + (v51 ^ 1);
                    v41 = v52;
                    v42 = v53;
                } while (v37 != (uint64_t)v39);
                v54 = v53 == 2;
                if ((v52 & v54) != 0) {
                    v34 = sub_144f4a7b0(((struct s_1402f5410_3 *)(v35)));
                    if (v34 == 0) {
                        v35 = (struct s_140b93d90_34 *)__clobbered_rcx;
                    } else {
                        v55 = v43 & 0xffff;
                        if (v55 == 0xffff || v55 > 4799) {
                            v35 = (struct s_140b93d90_34 *)(uint64_t)v55;
                        } else {
                            v35 = ((struct s_140b93d90_34 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v55 << 3) + 3120)));
                            if (v35 != NULL) {
                                v56 = v35->f0x8_16;
                                if (((v35->f0x48_16 != 0) | (v56 != 0)) == 1) {
                                    v57 = v43 >> 16;
                                    if (v57 < v56) {
                                        v35 = (struct s_140b93d90_34 *)v35->f0x0_64;
                                        if (v35 != NULL && *(uint8_t *)(v34 + 71) == 0) {
                                            v34 = (uint64_t)v57 * 52;
                                            if ((*(uint8_t *)(((char *)((void *)v35)) + v34 + 15) & 0x30) == 0) {
                                                return 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v34 = (v34 & 0xffffffffffffff00) | v54;
                }
            }
        }
        v58 = v19->f0x160_32;
        v59 = a1->f0x40_8;
        v8 = (struct s_140b93d90_37 *)((v34 & 0xffffffffffffff00) | v59);
        if (__builtin_expect(!!(v58 != 4), 1)) {
            if (v58 != 2) {
                v11 = ((uint8_t)(uint64_t)v8 & 0xc) == 0;
                return !v11;
            }
            v60 = 8;
        } else {
            v60 = 4;
        }
        v61 = v59 | v60;
        a1->f0x40_8 = v61;
        v8 = (struct s_140b93d90_37 *)((v34 & 0xffffffffffffff00) | v61);
        v11 = ((uint8_t)(uint64_t)v8 & 0xc) == 0;
        return !v11;
    case 2:
        v62 = (struct s_140b93d90_35 *)a1->f0x10_64;
        v63 = (struct s_140b93d90_36 *)sub_1451af120((uint16_t)v62->f0x0_32, v62->f0x50_64);
        if (v63 == NULL) {
            v25 = 0;
        } else {
            v64 = v63->f0x30_32;
            if ((v64 & 0xfffffffe) == 2) {
                if (v63->f0x45_8 != 0) {
                    if (v2 != a2) goto L_140b94020;
                    v8 = (struct s_140b93d90_37 *)(uint64_t)v64;
                    return 1;
                }
                v25 = 0;
            } else if (v64 == 4) {
                v25 = (v63->f0x34_8 & 4) == 0;
            } else {
                v25 = 0;
            }
        }
        if (v2 == a2) {
            return v25;
        }
        if (__builtin_expect(!!(v25 == 0), 1)) {
            v65 = a1->f0x40_8;
            v66 = ((char *)((void *)a1)) + 64;
            *(uint8_t *)v66 = v65 & 0xfd;
            return 0;
        }
    L_140b94020:
        v67 = (struct s_140b93d90_38 *)sub_144f589c0(v63->f0x18_32, ((struct s_1414e0810_1 *)(v63->f0x20_64)));
        if (v67 == NULL) {
            v68 = 0xffffffff;
        } else {
            v68 = (uint32_t)(int16_t)v67->f0x4_16;
        }
        v69 = sub_140b944c0(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x34_32, a3, v68);
        v70 = a1->f0x40_8;
        v65 = v70;
        if (__builtin_expect(!!((~(uint8_t)v69 & ((v70 & 2) >> 1)) != 0), 0)) {
            return 0;
        }
        if ((uint8_t)v69 != 0) {
            v66 = ((char *)((void *)a1)) + 64;
            *(uint8_t *)v66 = v65 & 0xfd;
            return 0;
        }
        v71 = sub_140b94390(a1->f0x38_32, a1->f0x3c_32, (uint32_t)(((uint64_t)(v63->f0x120_32 == 32) << 1) - 1));
        if (__builtin_expect(!!((uint8_t)v71 != 0), 1)) {
            return 0;
        }
        v72 = v70 | 2;
        a1->f0x40_8 = v72;
        v73 = (((v63->f0x120_32 == 32) << 2) + 4) | v72;
        a1->f0x40_8 = v73;
        v8 = (struct s_140b93d90_37 *)((v71 & 0xffffffffffffff00) | v73);
        return 1;
    case 3:
        v74 = (struct s_140b93d90_32 *)a1->f0x8_64;
        v8 = (struct s_140b93d90_37 *)((void * (*)(FD_ANYARGS))sub_144eb34d0)(v74->f0x9c_32, 208);
        if (v8 == NULL) {
            return 0;
        }
        if (__builtin_expect(!!((v8->f0x10_8 & 8) != 0), 1)) {
            a1->f0x40_8 = a1->f0x40_8 & 0xf3;
            return 1;
        }
        v75 = v8->f0x118_32;
        if (v75 == 0x1ffff) {
            v11 = (a1->f0x40_8 & 0xc) == 0;
            return !v11;
        }
        v76 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
        v77 = v75 & 0x1ffff;
        v78 = *(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2));
        if ((v75 ^ v78) > 0x1ffff || (v79 = v76->f0x30_32, (v78 & v79) != v79)) {
            v8 = (struct s_140b93d90_37 *)(uint64_t)v77;
            v11 = (a1->f0x40_8 & 0xc) == 0;
            return !v11;
        }
        v80 = (void *)v76->f0x0_64;
        if (v80 == NULL) {
            v8 = (struct s_140b93d90_37 *)(uint64_t)v77;
            v11 = (a1->f0x40_8 & 0xc) == 0;
            return !v11;
        }
        v81 = v77 * v76->f0x8_32;
        v82 = ((char *)(v80)) + v81;
        v83 = a1->f0x40_8;
        v8 = (struct s_140b93d90_37 *)((v81 & 0xffffffffffffff00) | v83);
        if (*(uint32_u *)(((char *)(v82)) + 4) == 4) {
            v84 = v83 & 0xf3;
            a1->f0x40_8 = v84;
            v8 = (struct s_140b93d90_37 *)((v81 & 0xffffffffffffff00) | v84);
            return 1;
        }
        if (__builtin_expect(!!((v83 & 0xc) == 0), 1)) {
            local_49 = 0;
            local_4a = 0;
            local_48 = *(uint128_t *)(((char *)(v82)) + 240);
            ((void (*)(FD_ANYARGS))sub_144a615c0)(&local_49, &local_4a, v74, &local_48,   &v85);
            v86 = local_49 << 2;
            a1->f0x40_8 = (local_4a << 3) | ((a1->f0x40_8 & 0xf3) | v86);
            v8 = (struct s_140b93d90_37 *)((v85 & 0xffffffffffffff00) | v86);
        }
        v11 = (a1->f0x40_8 & 0xc) == 0;
        return !v11;
    default:
        __unreachable();
    }
}

uint64_t sub_140b94380(void *a1)
{
    return sub_144dc1d10(a1, 13);
}

int8_t sub_140b94390(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(((a2 == 0) | (a1 != a3)) == 0), 0)) {
        v1 = sub_144dc06c0(a2);
        v2 = (uint32_t)v1 < 1000;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_140b943c0(struct class_1466ccde0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14006c4f0_0 *v3;
    uint8_t local_f8[104];
    uint8_t local_90[104];

    v1 = a1->f0x40_8;
    a1->f0x30_64 = 0xffffffff00000000;
    if ((v1 & 4) != 0) {
        a1->f0x38_32 = 0xffffffff;
    } else if ((v1 & 8) == 0) {
        a1->f0x38_32 = 0;
    } else {
        a1->f0x38_32 = 1;
    }
    a1->f0x40_8 = v1 & 0xf0;
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x3c_32 = v2;
    if (__builtin_expect(!!(((a2 ^ 1) | ((v1 & 0xc) == 0)) == 0), 0)) {
        v3 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v3 != NULL) {
            *(uint128_u *)&local_90[80] = 0;
            *(uint64_u *)&local_90[96] = 0;
            sub_14006be10(v3, ((void *)(&g_146700b84)), 5, 0, 0, 0, ((uint64_t)(local_90)));
            *(uint64_u *)&local_f8[96] = 0;
            *(uint128_u *)&local_f8[80] = 0;
            v3 = (struct s_14006c4f0_0 *)sub_14006be10(v3, ((void *)(&g_1466cea30)), 5, 0, 0, 0, ((uint64_t)(local_f8)));
        }
    } else {
        v3 = (struct s_14006c4f0_0 *)(uint64_t)v2;
    }
    return (uint64_t)v3;
}

int32_t sub_140b944c0(struct s_140b944c0_0 *a1, uint32_t a2, struct s_140b944c0_2 *a3, int32_t a4)
{
    int32_t v1, v4, v6, v9, v18;
    struct s_140b944c0_32 *v2;
    uint32_t v3, v10, v14;
    uint64_t v5, v11;
    void *v7, *v8, *v17;
    struct s_140b944c0_33 *v12;
    uint16_t v13;
    uint8_t v15, v16;

    if ((int32_t)a3->f0x15f0_32 < 1) {
        return 0;
    }
    if (a3->f0x1640_32 != 0) {
        return 0;
    }
    v1 = a3->f0x15f4_32;
    if (v1 >= a4) {
        return 0;
    }
    v2 = (struct s_140b944c0_32 *)sub_144eb35a0(a1->f0x30_8, a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0xec_16 == 0xffff) {
        return 0;
    }
    if (!(3.4028235e38f > v2->f0x17c_f32)) {
        return 0;
    }
    v3 = v2->f0xec_32;
    v4 = (uint32_t)sub_145479a00(a3, v3, (uint32_t)((v1 > 3 ? v1 : 3) - 3), (uint32_t)a4);
    if (__builtin_expect(!!(v4 < 0), 1)) {
        return 0;
    }
    if (v3 != a2) {
        v5 = v3;
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v6 = v4 + 1;
    if (v6 >= a4) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14a9e88c0;
    v8 = ((char *)((void *)a3)) + (uint64_t)(uint32_t)v6 * 160 + 104;
    v9 = v6;
    do {
        v10 = *(uint32_u *)v8;
        v11 = (uint64_t)v10 & 0xffff;
        if (v11 == 0xffff || (uint32_t)v11 > 4799) goto continue_140b945a7;
        v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v11 << 3) + 3120)));
        if (v12 == NULL) goto continue_140b945a7;
        v13 = v12->f0x8_16;
        v14 = v10 >> 16;
        v15 = v13 != 0;
        v16 = v12->f0x48_16 != 0;
        if (v14 >= v13) goto continue_140b945a7;
        if ((v15 | v16) == 0) goto continue_140b945a7;
        v17 = (void *)v12->f0x0_64;
        if (v17 == NULL) goto continue_140b945a7;
        v5 = (uint64_t)v14 * 52;
        if ((*(uint8_t *)(((char *)(v17)) + v5 + 12) & 0x10) != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    continue_140b945a7:
        v18 = v9 + 1;
        v8 = ((char *)(v8)) + 160;
        v9 = v18;
    } while (v9 < a4);
    return 0;
}
