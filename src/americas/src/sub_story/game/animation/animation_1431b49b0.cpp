#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b49b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/system/system_1455736a0.h"
#include "americas/src/sub_story/game/physics/physics_1455738e0.h"
#include "americas/src/sub_story/game/physics/physics_1455b9f10.h"
#include "americas/src/sub_story/game/physics/physics_1455b9f70.h"

int32_t sub_1431b49b0(struct s_1431b49b0_0 *a1, struct s_1431b49b0_1 *a2, struct s_14004d4a0_0 *a3, struct s_144ee4200_0 *a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v7, v8, v13, v18;
    void *v3, *v9, *v14, *v19;
    uint64_t v4, v5, v6, v10, v11, v12, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_46;
    uint8_t local_45;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (uint32_t)a1->f0x8_8 - 1;
    if (__builtin_expect(!!(v1 > 9), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)a1->f0x18_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + v5);
            if (v6 != 0) {
                if ((uint8_t)sub_1431b49b0(((struct s_1431b49b0_0 *)(v6)), a2, a3, a4)   != 0) {
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        break;
    case 1:
        v7 = a1->f0x14_32;
        v8 = (rbp & 0xffffffffffffff00) | 1;
        if (v7 == 0) {
            return v8;
        }
        v9 = (void *)a1->f0x18_64;
        v10 = (uint64_t)v7 << 3;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v9)) + v11);
            if (v12 != 0) {
                if ((uint8_t)sub_1431b49b0(((struct s_1431b49b0_0 *)(v12)), a2, a3, a4)   == 0) {
                    return 0;
                }
            }
            v11 = v11 + 8;
        } while (v10 != v11);
        return v8;
    case 2:
        v13 = a1->f0x14_32;
        v8 = (rbp & 0xffffffffffffff00) | 1;
        if (v13 == 0) {
            return v8;
        }
        v14 = (void *)a1->f0x18_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v17 = *(uint64_u *)(((char *)(v14)) + v16);
            if (v17 != 0) {
                if ((uint8_t)sub_1431b49b0(((struct s_1431b49b0_0 *)(v17)), a2, a3, a4)   != 0) {
                    return 0;
                }
            }
            v16 = v16 + 8;
        } while (v15 != v16);
        return v8;
    case 3:
        v18 = a1->f0x14_32;
        if (v18 == 0) {
            return 0;
        }
        v19 = (void *)a1->f0x18_64;
        v20 = (uint64_t)v18 << 3;
        v21 = 0;
        do {
            v22 = *(uint64_u *)(((char *)(v19)) + v21);
            if (v22 != 0) {
                if ((uint8_t)sub_1431b49b0(((struct s_1431b49b0_0 *)(v22)), a2, a3, a4)   == 0) {
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
            v21 = v21 + 8;
        } while (v20 != v21);
        break;
    case 4:
        local_45 = 0;
        v23 = sub_1455736a0(a3, a1->f0x10_32, a1->f0x14_32, &local_45);
        return sub_1455b9f10((uint32_t)v23, a1->f0x18_8, a1->f0x20_8, local_45);
    case 5:
        local_3c = 0;
        v24 = sub_1431b4c60(a3, a1->f0x10_32, a1->f0x14_32, &local_3c);
        return sub_1431b4c80((uint32_t)v24, a1->f0x18_8, a1->f0x20_32, local_3c);
    case 6:
        local_40 = 0;
        v25 = sub_1431b4ce0(a3, a1->f0x10_32, a1->f0x14_32, &local_40);
        return sub_1431b4d00((uint32_t)v25, a1->f0x18_8, a1->f0x20_32, local_40);
    case 7:
        local_46 = 0;
        v26 = sub_1455738e0(a4, a1->f0x10_32, a1->f0x14_32, &local_46);
        return sub_1455b9f70((uint32_t)v26, a1->f0x18_8, a1->f0x20_8, local_46);
    case 8:
        v27 = sub_1431b4d30(a4, a1->f0x10_32, a1->f0x14_32, &local_44);
        return sub_1431b4c80((uint32_t)v27, a1->f0x18_8, a1->f0x20_32, local_44);
    case 9:
        if (a2->f0x30_8 == 3) {
            v28 = sub_14527f5c0(a2, 1, 0, 1);
            return (rbp & 0xffffffffffffff00) | (uint8_t)(a1->f0x10_8 == (uint8_t)v28);
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

int32_t sub_1431b4c60(struct s_14027f120_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140656e40(a1, a3, a2, a4);
}

int8_t sub_1431b4c80(uint8_t a1, uint8_t a2, float a3, float a4)
{
    uint64_t v1;
    bool v2, v3;

    if (__builtin_expect(!!(a2 > 5), 0)) {
        return 0;
    }
    v1 = a2;
    switch (v1) {
    case 0:
        return a1 & (!f32_lessgreater(a4, a3) & !f32_unordered(a4, a3));
    case 1:
        return (a1 ^ 1) | (f32_lessgreater(a4, a3) | f32_unordered(a4, a3));
    case 2:
        v2 = !(a3 > a4);
        return a1 & !v2;
    case 3:
        v2 = !(a4 > a3);
        return a1 & !v2;
    case 4:
        v3 = !(a3 >= a4);
        break;
    case 5:
        v3 = !(a4 >= a3);
        break;
    default:
        __unreachable();
    }
    return a1 & !v3;
}

int32_t sub_1431b4ce0(struct s_140140130_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140a29070(a1, a3, a2, a4);
}

int8_t sub_1431b4d00(uint8_t a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    if (a2 == 1) {
        return (a1 ^ 1) | (a4 != a3);
    }
    if (a2 != 0) {
        return 0;
    }
    return a1 & (a4 == a3);
}

int32_t sub_1431b4d30(struct s_144efd710_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144efd710(a1, a3 | (a2 << 32), a4);
}

int32_t class_146546050::vf1(struct s_1431b4d50_1 *a2, struct s_1400262f0_0 *a3)
{
    uint128_t xmm7;
    void *v1, *v9, *v27, *v28, *v51, *v65;
    struct s_1431b4d50_33 *v2;
    uint64_t v3, v7, v13, v14, v15, v18, v21, v22, v35, v39, v45, v50, v58, v59, v61, v63;
    uint8_t v4;
    struct s_144ee4200_0 *v5;
    struct s_1431b4d50_34 *v6;
    struct s_14004d4a0_0 *v8;
    uint32_t v10, v11, v12, v20, v23, v24, v26, v29, v31, v33, v34, v36, v38, v40, v41, v42, v44, v62;
    uint128_t v16, v48, v54, v56;
    struct s_1431b4d50_35 *v17, *v25, *v30, *v32, *v37, *v57, *v60;
    struct s_1431b49b0_0 *v19;
    bool v43;
    v256_t v46, v47, v49, v52, v53, v55;
    struct s_1431b4d50_36 *v64;
    uint32_t local_c8;
    uint32_t local_c4;

    v1 = *(ptr_u *)(this->f0x8_64 + 8);
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)v1));
    v3 = sub_144db7870(v1);
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v4 == 255) {
        v5 = NULL;
    } else {
        v6 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_144ee4200_0 *)v6->f0x20_64;
        }
    }
    v7 = sub_144e6ea40(v2->f0x9c_32);
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v7)));
    }
    v9 = (void *)a3->f0x8_64;
    v10 = a3->f0x0_32 << 4;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (__builtin_expect(!!(v10 == v12), 0)) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)v10 * 9;
    v14 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3);
    if (v14 == v13) {
        return v10;
    }
    v15 = v13 + 16;
    v16 = v_eq32x4(xmm7, xmm7);
    v17 = ((struct s_140004550_1 *)(((char *)((void *)a2)) + 16));
    v18 = v14 + 16;
    do {
        v19 = ((struct s_1431b49b0_0 *)(*(ptr_u *)(((char *)(v9)) + v18)));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v20 = (uint32_t)sub_1431b49b0(v19, ((struct s_14003d350_38 *)(v2)), v8, v5);
        }
        v21 = (((uint64_t)v19 >> 33) ^ (uint64_t)v19) * 0xff51afd7ed558ccd;
        v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
        v23 = (uint32_t)(v22 >> 33) ^ (uint32_t)v22;
        for (;;) {
            v24 = a2->f0x0_32;
            v25 = (struct s_1431b4d50_35 *)a2->f0x8_64;
            if (__builtin_expect(!!(v24 != 0), 1)) {
                v26 = v24 - 1;
                v27 = ((char *)((void *)v25)) + ((uint64_t)(v26 & v23) << 4);
                v28 = *(ptr_u *)v27;
                while (v28 != v19) {
                    if (v28 != NULL) goto continue_1431b4f46;
                    if (__builtin_expect(!!(a2->f0x4_32 == v24 * 75 / 100), 0)) {
                        v29 = v24 << 1;
                        local_c4 = v20;
                        v30 = ((struct s_140004550_1 *)(((char *)((void *)v25)) + ((uint64_t)v24 << 4)));
                        v31 = v29 > 32 ? v29 : 32;
                        local_c8 = v31;
                        if (v29 >= 513) {
                            v32 = (struct s_1431b4d50_35 *)sub_144d9c140(8, (uint64_t)v31 << 4);
                            v33 = 1;
                            v34 = v20;
                            v35 = v31;
                            goto L_b29;
                        }
                        v36 = v29;
                        v33 = v24;
                        v34 = v20;
                        v32 = v17;
                        v35 = v36 < 33 ? 32 : v36;
                        goto L_b29;
                    }
                    *(ptr_u *)v27 = v19;
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                    v37 = (struct s_1431b4d50_35 *)a2->f0x8_64;
                    v38 = a2->f0x0_32;
                    v39 = (uint64_t)v27 - (uint64_t)v37;
                    v40 = v39 >> 4;
                    if (v38 != (uint32_t)(v39 >> 4)) {
                        for (;;) {
                            if (*(uint64_u *)(((char *)((void *)v37)) + ((uint64_t)v40 << 4)) != 0) break;
                            v41 = v40 + 1;
                            if (v38 == v41) {
                                v40 = v38;
                                break;
                            }
                            v40 = v41;
                        }
                    }
                    *(uint8_t *)(((char *)((void *)v37)) + ((uint64_t)v40 << 4) + 8) = v20;
                    break;
                continue_1431b4f46:
                    v27 = ((char *)((void *)v25)) + ((uint64_t)((uint32_t)(((uint64_t)v27 - (uint64_t)v25 + 16) >> 4) & v26) << 4);
                    v28 = *(ptr_u *)v27;
                }
                if (__builtin_expect(!!(v11 == v10), 1)) {
                    v42 = v10;
                    break;
                }
                v42 = v11 + 1;
                for (;;) {
                    v43 = v42 == v10;
                    if (v42 >= v10) {
                        if (v43) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v42 >> 4) * 144 + (v42 & 0xf)))) goto break_b63;
                    v42 = v42 + 1;
                }
                v42 = v10;
                break;
            }
            local_c4 = v20;
            local_c8 = 32;
            v44 = 0;
            v33 = 0;
            v31 = 32;
            v34 = v20;
            v30 = v25;
            v32 = v17;
            v35 = v44 < 33 ? 32 : v44;
        L_b29:
            a2->f0x8_64 = (uint64_t)v32;
            a2->f0x0_32 = v31;
            v45 = (v35 + 3) & 0xfffffffffffffffc;
            v46 = zext256_64(v35 - 1);
            v47 = v_shuffle64x4(v46, v46, 0, 0, 0, 0);
            v48 = trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000);
            v49 = xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v50 = 0;
            v51 = ((char *)((void *)v32)) + 48;
            do {
                v52 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000), v48) & 1) != 0) {
                    *(uint64_u *)(((char *)(v51)) - 48) = 0;
                }
                v53 = or256(v52, *(v256_u *)&g_145f43780);
                v54 = v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v48);
                if (((uint8_t)((v_shuffle32x4(v54, v54, 2, 2, 2, 2) ^ v16) >> 32) & 1) != 0) {
                    *(uint64_u *)(((char *)(v51)) - 32) = 0;
                }
                v55 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v49);
                v56 = extract64_256(v55, 128);
                if (((uint8_t)((v_shuffle64x2(v56, v56, 0, 0) ^ v16) >> 64) & 1) != 0) {
                    *(uint64_u *)(((char *)(v51)) - 16) = 0;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v55, 128), extract128_256(v55, 128), 2, 2, 2, 2) ^ v16) >> 96) & 1) != 0) {
                    *(uint64_u *)v51 = 0;
                }
                v50 = v50 + 4;
                v51 = ((char *)(v51)) + 64;
            } while (v45 != v50);
            if (v33 != 0) {
                v57 = v25;
                do {
                    v58 = v57->f0x0_64;
                    if (v58 == 0) goto continue_b47;
                    v59 = ((v58 >> 33) ^ v58) * 0xff51afd7ed558ccd;
                    v60 = (struct s_1431b4d50_35 *)a2->f0x8_64;
                    v61 = ((v59 >> 33) ^ v59) * 0xc4ceb9fe1a85ec53;
                    v62 = a2->f0x0_32 - 1;
                    v63 = ((uint32_t)(v61 >> 33) ^ (uint32_t)v61) & v62;
                    v64 = ((struct s_140004550_1 *)(((char *)((void *)v60)) + (v63 << 4)));
                    if (v64->f0x0_64 != 0) {
                        v65 = ((char *)((void *)v60)) + 16;
                        do {
                            v63 = (uint32_t)(((v63 << 4) + (uint64_t)v65 - (uint64_t)v60) >> 4) & v62;
                            v64 = ((struct s_140004550_1 *)(((char *)((void *)v60)) + (v63 << 4)));
                        } while (v64->f0x0_64 != 0);
                    }
                    v64->f0x0_64 = v58;
                    v64->f0x8_8 = v57->f0x8_8;
                    v57->f0x0_64 = 0;
                continue_b47:
                    v57 = ((struct s_140004550_1 *)(((char *)((void *)v57)) + 16));
                } while (v57 != v30);
            }
            if (((v25 == NULL) | (v17 == v25)) != 0) {
                v20 = v34;
            } else {
                sub_144d9c130(((uint64_t)(v25)));
                v20 = v34;
            }
        }
    break_b63:
        v18 = (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 16;
        v11 = v42;
    } while (v18 != v15);
    return v42;
}
