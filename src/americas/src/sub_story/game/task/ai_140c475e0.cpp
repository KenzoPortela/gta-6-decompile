#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/network/network_1408656c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1409b2aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140c471f0.h"
#include "americas/src/sub_story/game/task/ai_140c48410.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/task/ai_142e8bff0.h"
#include "americas/src/sub_story/game/task/ai_1437cb890.h"
#include "americas/src/sub_story/game/audio/audio_1443b4900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t sub_140c475e0(struct s_140c475e0_0 *a1, struct s_140c475e0_1 *a2, void *a3)
{
    uint32_t v1, v4, v11, v12, v13, v20, v23, v24, v30, v33, v36;
    struct s_140c475e0_32 *v2;
    uint128_t v3, v5, v6, v7, v8;
    struct s_140c475e0_34 *v9;
    struct s_140c475e0_33 *v10;
    struct s_140c475e0_35 *v14;
    uint64_t v15, v18, v21, v25, v34, v35, v39, v43, v46, v48, v52, v56, v60, v64, v68, v72, v76;
    uint32_t v16, v19, v38, v42, v47, v51, v55, v59, v63, v67, v71, v75;
    void *v17, *v29, *v79, *v80;
    struct s_140c475e0_39 *v22;
    uint8_t v26, v27, v40, v44, v49, v53, v57, v61, v65, v69, v73, v77;
    struct s_140c475e0_38 *v28;
    struct s_140c475e0_36 *v31;
    struct s_140c475e0_37 *v32;
    bool v37, v41, v45, v50, v54, v58, v62, v66, v70, v74, v78;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[592];

    v1 = a2->f0xe8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return 0xffffffff;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0xffffffff;
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 208);
    local_2c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_2c8, &local_2b8);
    v4 = v1 & 0x1ffff;
    v5 = v_fsub32x4(local_2b8, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(v4 == 0x1ffff), 1)) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v4 << 2));
            v9 = (struct s_140c475e0_34 *)((((v1 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v4 * v10->f0x8_32 + v10->f0x0_64 : 0);
        }
    }
    v13 = v2->f0x9c_32;
    v14 = (struct s_140c475e0_35 *)sub_144da10f0(v13);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v16 = v14->f0x1a4_32;
        if (__builtin_expect(!!(v16 > 0), 0)) {
            v17 = ((char *)((void *)v14)) + 424;
            v18 = (uint32_t)v16;
            for (;;) {
                v19 = *(uint32_u *)(((char *)(v17)) + 4);
                if (((uint32_t)v19 & 0x7fffffff) == 0x6f175677) {
                    if (v19 < 0) {
                        v15 = 0;
                        break;
                    }
                    v20 = *(uint32_u *)(((char *)(v17)) + 8);
                    v21 = (uint64_t)v20 & 0x1ffff;
                    if (v21 == 0x1ffff) {
                        v15 = 0;
                        break;
                    }
                    v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                    if (v22 == NULL) {
                        v15 = 0;
                        break;
                    }
                    v23 = v22->f0x30_32;
                    v24 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                    v15 = (((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0;
                    break;
                }
                v17 = ((char *)(v17)) + 16;
                v25 = v18 - 1;
                if (v18 == 1) {
                    v15 = 0;
                    break;
                }
                v18 = v25;
            }
        } else {
            v15 = 0;
        }
    }
    v26 = 3;
    if (v15 != (uint64_t)v9) {
        if (sub_140c47b90(v13) != (uint64_t)v9) {
            v27 = v9->f0x30_8;
            if (__builtin_expect(!!(v27 != 3), 0)) {
                v26 = 1;
                if (__builtin_expect(!!(v27 == 4), 1)) {
                    v28 = (struct s_140c475e0_38 *)sub_1401b01d0(v9->f0x9c_32);
                    if (v28 != NULL) {
                        v29 = (void *)v28->f0x10_64;
                        if (v29 == NULL) {
                            v26 = 0;
                        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 43))(v29, 0.0)   == 0) {
                            v26 = 0;
                        }
                    } else {
                        v26 = 0;
                    }
                }
            } else {
                v30 = v9->f0x9c_32;
                v31 = (struct s_140c475e0_36 *)v9->f0x20_64;
                v32 = (struct s_140c475e0_37 *)sub_144edc640(v30);
                if (__builtin_expect(!!((uint8_t)sub_144e23920(v30) != 0), 0)) {
                    v26 = 0;
                } else {
                    if (__builtin_expect(!!(v31 != NULL && v31->f0x1c8_32 == 0), 0)) {
                        if ((uint8_t)sub_144e72530(v30) != 0) {
                            v26 = 0;
                            goto L_b17;
                        }
                    }
                    v26 = 1;
                    if (__builtin_expect(!!((uint8_t)sub_140cad6d0(v2, v9, 0, 0, 0, 0, 1, 1, 1, 1) != 0), 0)) {
                        v26 = 2;
                    } else if (v32 != NULL) {
                        v26 = (uint32_t)sub_144edc6b0(v32->f0x1c_32, v32->f0x20_32) < 2001;
                    }
                }
            }
        }
    }
L_b17:
    ((struct class_146419a80 *)((struct class_146419a80 *)local_2a8))->ctor(((struct s_140c47e40_1 *)(a2)), v8, v26);
    v33 = a1->f0x10_32;
    v34 = a1->f0x14_32;
    for (;;) {
        if ((uint32_t)v34 == v33) {
            v35 = v33;
            break;
        }
        v36 = atomic_cas32((uint64_t)&a1->f0x14_32, (uint32_t)v34, (uint32_t)(v34 + 1));
        v37 = (uint32_t)v34 == v36;
        v35 = v37 ? (uint64_t)(uint32_t)v34 : (uint64_t)v36;
        if ((uint32_t)v34 == v36) {
            ((struct class_146419a80 *)((struct class_146419a80 *)((uint64_t)a1 + v35 * 592 + 32)))->ctor_2(((struct s_140c47fe0_1 *)(local_2a8)));
            break;
        }
        v34 = v35;
    }
    ((struct class_146419a80 *)((struct class_146419a80 *)local_2a8))->dtor();
    if (__builtin_expect(!!((uint32_t)v35 == a1->f0x10_32), 0)) {
        v38 = (uint32_t)sub_140c47dc0(a1, v8, v26);
        if (v38 < 0) {
            return 0xffffffff;
        }
        v39 = (uint32_t)v38 + (uint64_t)g_1487668d0;
        v40 = atomic_cas8(v39, 0, 1);
        v41 = v40 == 0;
        if (__builtin_expect(!!(((uint8_t)(v41 ? 0 : (uint64_t)v40) & 1) != 0), 0)) {
            v42 = (uint32_t)sub_140c47dc0(a1, v8, v26);
            if (v42 < 0) {
                return 0xffffffff;
            }
            v43 = (uint32_t)v42 + (uint64_t)g_1487668d0;
            v44 = atomic_cas8(v43, 0, 1);
            v45 = v44 == 0;
            if (((uint8_t)(v45 ? 0 : (uint64_t)v44) & 1) == 0) {
                v46 = (uint32_t)v42;
                v35 = (uint32_t)v42;
            } else {
                v47 = (uint32_t)sub_140c47dc0(a1, v8, v26);
                if (v47 < 0) {
                    return 0xffffffff;
                }
                v48 = (uint32_t)v47 + (uint64_t)g_1487668d0;
                v49 = atomic_cas8(v48, 0, 1);
                v50 = v49 == 0;
                if (((uint8_t)(v50 ? 0 : (uint64_t)v49) & 1) == 0) {
                    v46 = (uint32_t)v47;
                    v35 = (uint32_t)v47;
                } else {
                    v51 = (uint32_t)sub_140c47dc0(a1, v8, v26);
                    if (v51 < 0) {
                        return 0xffffffff;
                    }
                    v52 = (uint32_t)v51 + (uint64_t)g_1487668d0;
                    v53 = atomic_cas8(v52, 0, 1);
                    v54 = v53 == 0;
                    if (((uint8_t)(v54 ? 0 : (uint64_t)v53) & 1) == 0) {
                        v46 = (uint32_t)v51;
                        v35 = (uint32_t)v51;
                    } else {
                        v55 = (uint32_t)sub_140c47dc0(a1, v8, v26);
                        if (v55 < 0) {
                            return 0xffffffff;
                        }
                        v56 = (uint32_t)v55 + (uint64_t)g_1487668d0;
                        v57 = atomic_cas8(v56, 0, 1);
                        v58 = v57 == 0;
                        if (((uint8_t)(v58 ? 0 : (uint64_t)v57) & 1) == 0) {
                            v46 = (uint32_t)v55;
                            v35 = (uint32_t)v55;
                        } else {
                            v59 = (uint32_t)sub_140c47dc0(a1, v8, v26);
                            if (v59 < 0) {
                                return 0xffffffff;
                            }
                            v60 = (uint32_t)v59 + (uint64_t)g_1487668d0;
                            v61 = atomic_cas8(v60, 0, 1);
                            v62 = v61 == 0;
                            if (((uint8_t)(v62 ? 0 : (uint64_t)v61) & 1) == 0) {
                                v46 = (uint32_t)v59;
                                v35 = (uint32_t)v59;
                            } else {
                                v63 = (uint32_t)sub_140c47dc0(a1, v8, v26);
                                if (v63 < 0) {
                                    return 0xffffffff;
                                }
                                v64 = (uint32_t)v63 + (uint64_t)g_1487668d0;
                                v65 = atomic_cas8(v64, 0, 1);
                                v66 = v65 == 0;
                                if (((uint8_t)(v66 ? 0 : (uint64_t)v65) & 1) == 0) {
                                    v46 = (uint32_t)v63;
                                    v35 = (uint32_t)v63;
                                } else {
                                    v67 = (uint32_t)sub_140c47dc0(a1, v8, v26);
                                    if (v67 < 0) {
                                        return 0xffffffff;
                                    }
                                    v68 = (uint32_t)v67 + (uint64_t)g_1487668d0;
                                    v69 = atomic_cas8(v68, 0, 1);
                                    v70 = v69 == 0;
                                    if (((uint8_t)(v70 ? 0 : (uint64_t)v69) & 1) == 0) {
                                        v46 = (uint32_t)v67;
                                        v35 = (uint32_t)v67;
                                    } else {
                                        v71 = (uint32_t)sub_140c47dc0(a1, v8, v26);
                                        if (v71 < 0) {
                                            return 0xffffffff;
                                        }
                                        v72 = (uint32_t)v71 + (uint64_t)g_1487668d0;
                                        v73 = atomic_cas8(v72, 0, 1);
                                        v74 = v73 == 0;
                                        if (((uint8_t)(v74 ? 0 : (uint64_t)v73) & 1) == 0) {
                                            v46 = (uint32_t)v71;
                                            v35 = (uint32_t)v71;
                                        } else {
                                            v75 = (uint32_t)sub_140c47dc0(a1, v8, v26);
                                            if (v75 < 0) {
                                                return 0xffffffff;
                                            }
                                            v76 = (uint32_t)v75 + (uint64_t)g_1487668d0;
                                            v77 = atomic_cas8(v76, 0, 1);
                                            v78 = v77 == 0;
                                            if (((uint8_t)(v78 ? 0 : (uint64_t)v77) & 1) != 0) {
                                                return 0xffffffff;
                                            }
                                            v46 = (uint32_t)v75;
                                            v35 = (uint32_t)v75;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v46 = (uint32_t)v38;
            v35 = (uint32_t)v38;
        }
        v79 = ((char *)((void *)g_1487668d0)) + v46;
        v80 = ((char *)((void *)a1)) + 32;
        ((struct class_146419a80 *)((struct class_146419a80 *)local_2a8))->ctor(((struct s_140c47e40_1 *)(a2)), v8, v26);
        sub_140c481a0(((struct s_140c481a0_0 *)(((char *)(v80)) + v46 * 592)), ((struct class_146419a80 *)(local_2a8)));
        ((struct class_146419a80 *)((struct class_146419a80 *)local_2a8))->dtor();
    } else {
        v79 = ((char *)((void *)g_1487668d0)) + (uint32_t)v35;
    }
    *(uint8_t *)v79 = 0;
    return v35;
}

uint64_t sub_140c47b90(uint32_t a1)
{
    struct s_140c47b90_32 *v1;
    struct s_140c47b90_33 *v2;
    uint32_t v3;

    v1 = (struct s_140c47b90_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_140c47b90_33 *)v1->f0x10c8_64;
        if (v2 != NULL) {
            v3 = v2->f0xfc0_32;
            if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v3, v2->f0x1010_8) != 0), 0)) {
                return sub_144de7c70(v3);
            }
        }
    }
    return 0;
}

void class_146419a80::dtor()
{
    struct s_14017dc60_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_146419a80_vtbl *)((void *)&g_146419a80));
    v1 = (struct s_14017dc60_0 *)this->f0x138_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14017dc60(v1, 1);
    }
    sub_140c47d70(((struct s_140c47d70_0 *)(((char *)((void *)this)) + 472)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 432)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 272)));
    this->vt = ((struct class_146419a80_vtbl *)((void *)&g_14641a640));
    this->f0x44_32 = 0;
    v2 = this->f0x48_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return;
}

void sub_140c47c70(struct s_140c47c80_0 *a1)
{
    sub_140c47c80(a1); return;
}

int8_t sub_140c47c80(struct s_140c47c80_0 *a1)
{
    uint8_t v1, v2, v3;

    sub_140c47cc0(a1->f0x0_32, a1->f0x4_32);
    v1 = a1->f0x1c_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
        if (a1->f0x0_32 != 0) {
            sub_140255b70();
            a1->f0x0_32 = 0;
            v2 = a1->f0x1c_8;
        }
        v3 = v2 & 0xfb;
        a1->f0x1c_8 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_140c47cc0(uint32_t a1, uint32_t a2)
{
    struct s_140c47cc0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_30[12];
    uint8_t local_20[32];

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v4 = v1->f0x0_64;
        if (((a1 == 0) | (v4 == 0)) == 0) {
            *(uint64_u *)local_30 = v4 + v2 * v1->f0x8_32;
            *(uint32_u *)&local_30[8] = a1;
            *(ptr_u *)local_20 = local_30;
            *(ptr_u *)&local_20[8] = (void *)sub_1443b4900;
            *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_140c47d70(struct s_140c47d70_0 *a1)
{
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    if ((a1->f0x8_32 | a1->f0x0_32) != 0) {
        local_c = 0;
        local_10 = 0;
        local_14 = 0;
        sub_142e8bff0(&local_14, &local_10, &local_c, ((char *)((void *)a1)) + 12, ((uint64_t)(a1)));
    }
    a1->f0x14_64 = 17;
    return;
}

int32_t sub_140c47dc0(struct s_140c47dc0_0 *a1, uint128_t a2, uint64_t a3)
{
    uint64_t r11;
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t v4;
    bool v5;
    float v6;

    if (a1->f0x14_32 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        v3 = ((char *)((void *)a1)) + 292;
        v1 = 0xffffffff;
        do {
            if ((*(uint8_t *)(g_1487668d0 + v2) & 1) == 0) {
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v3)) - 28) == 0x1ffff), 0)) {
                    return v2;
                }
                v4 = *(uint8_t *)v3;
                v5 = v4 < (uint8_t)a3;
                r11 = (r11 & 0xffffffffffffff00) | v4;
                if (v4 <= (uint8_t)a3) {
                    v6 = *(float_u *)(((char *)(v3)) - 4);
                    if (v5) {
                        a2 = (uint128_t)as_u32(v6);
                        v1 = v2;
                        goto continue_b6;
                    }
                    if (v6 > as_f32((uint32_t)a2)) {
                        a2 = (uint128_t)as_u32(v6);
                        r11 = (uint32_t)a3;
                        v1 = v2;
                        goto continue_b6;
                    }
                }
            }
            r11 = (uint32_t)a3;
        continue_b6:
            v2 = v2 + 1;
            v3 = ((char *)(v3)) + 592;
            a3 = (uint32_t)r11;
        } while (v2 < a1->f0x14_32);
    }
    return v1;
}

struct class_146419a80 *class_146419a80::ctor(struct s_140c47e40_1 *a2, float a3, uint8_t a4)
{
    struct class_146419a80 *self = this;
    v256_t v1, v8, v9;
    uint32_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;

    self->vt = ((struct class_146419a80_vtbl *)((void *)&g_14641a640));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)self)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)self)) + 32) = v1;
    *(uint128_t *)&self->f0x40_32 = 0;
    v2 = a2->f0x44_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a2->f0x48_64;
        v4 = (uint64_t)v2 << 2;
        v5 = sub_144d9c140(4, v4);
        self->f0x48_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        self->f0x40_32 = v2;
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            if (v7 != NULL) {
                *(uint32_u *)v7 = *(uint32_u *)(((char *)(v3)) + v6);
            }
            v6 = v6 + 4;
        } while (v4 != v6);
        self->f0x44_32 = v2;
    }
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 80)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 80)));
    self->f0x90_32 = a2->f0x90_32;
    v8 = *(v256_u *)(((char *)((void *)a2)) + 160);
    v9 = *(v256_u *)(((char *)((void *)a2)) + 192);
    *(v256_u *)(((char *)((void *)self)) + 213) = *(v256_u *)(((char *)((void *)a2)) + 213);
    *(v256_u *)(((char *)((void *)self)) + 192) = v9;
    *(v256_u *)(((char *)((void *)self)) + 160) = v8;
    self->vt = ((struct class_146419a80_vtbl *)((void *)&g_146419a80));
    self->f0x100_32 = as_u32(a3);
    self->f0x104_8 = a4;
    self->f0x108_64 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 272)));
    *(uint128_t *)(((char *)((void *)self)) + 304) = 0;
    ((struct class_1465098c0 *)((struct class_1465098c0 *)((uint64_t)self + 320)))->ctor_2();
    *(uint128_t *)(((char *)((void *)self)) + 432) = 0;
    self->f0x1c0_64 = 0;
    self->f0x1c8_64 = 0x1ffffffff;
    self->f0x1d0_32 = 0;
    self->f0x1d4_8 = 0;
    sub_140d5e840(((struct s_140c47d70_0 *)(((char *)((void *)self)) + 472)));
    return self;
}

struct class_146419a80 *class_146419a80::ctor_2(struct s_140c47fe0_1 *a2)
{
    struct class_146419a80 *self = this;
    v256_t v1, v8, v9;
    uint32_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;

    self->vt = ((struct class_146419a80_vtbl *)((void *)&g_14641a640));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)self)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)self)) + 32) = v1;
    *(uint128_t *)&self->f0x40_32 = 0;
    v2 = a2->f0x44_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a2->f0x48_64;
        v4 = (uint64_t)v2 << 2;
        v5 = sub_144d9c140(4, v4);
        self->f0x48_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        self->f0x40_32 = v2;
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            if (v7 != NULL) {
                *(uint32_u *)v7 = *(uint32_u *)(((char *)(v3)) + v6);
            }
            v6 = v6 + 4;
        } while (v4 != v6);
        self->f0x44_32 = v2;
    }
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 80)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 80)));
    self->f0x90_32 = a2->f0x90_32;
    v8 = *(v256_u *)(((char *)((void *)a2)) + 160);
    v9 = *(v256_u *)(((char *)((void *)a2)) + 192);
    *(v256_u *)(((char *)((void *)self)) + 213) = *(v256_u *)(((char *)((void *)a2)) + 213);
    *(v256_u *)(((char *)((void *)self)) + 192) = v9;
    *(v256_u *)(((char *)((void *)self)) + 160) = v8;
    self->vt = ((struct class_146419a80_vtbl *)((void *)&g_146419a80));
    self->f0x100_32 = a2->f0x100_32;
    self->f0x104_8 = a2->f0x104_8;
    self->f0x108_64 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 272)));
    *(uint128_t *)(((char *)((void *)self)) + 304) = 0;
    ((struct class_1465098c0 *)((struct class_1465098c0 *)((uint64_t)self + 320)))->ctor_2();
    *(uint128_t *)(((char *)((void *)self)) + 432) = 0;
    self->f0x1c0_64 = 0;
    self->f0x1c8_64 = 0x1ffffffff;
    self->f0x1d0_32 = 0;
    self->f0x1d4_8 = 0;
    sub_140d5e840(((struct s_140c47d70_0 *)(((char *)((void *)self)) + 472)));
    return self;
}

uint64_t class_14641a720::vf2(uint32_t a2)
{
    return this->f0x14_32 > a2 ? (uint64_t)this + ((uint64_t)a2 << 8) + 32 : 0;
}

struct s_140c481a0_0 *sub_140c481a0(struct s_140c481a0_0 *a1, struct class_146419a80 *a2)
{
    v256_t v1, v9, v10, v12;
    bool v2;
    uint32_t v3;
    void *v4, *v5, *v8, *v11, *v14;
    uint64_t v6, v7, v15, v16, v17;
    struct s_14017dc60_0 *v13;

    v1 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v1;
    v2 = (void *)a2 == a1;
    if (__builtin_expect(!!(!v2), 0)) {
        a1->f0x44_32 = 0;
        v3 = a2->f0x44_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x48_64;
            sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)a1)) + 64)), v3);
            v5 = (void *)a1->f0x48_64;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                if (v8 != NULL) {
                    *(uint32_u *)v8 = *(uint32_u *)(((char *)(v4)) + v7);
                }
                v7 = v7 + 4;
            } while (v6 != v7);
            a1->f0x44_32 = v3;
        }
    }
    a1->f0x5d_64 = a2->f0x5d_64;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 104)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 104)));
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x90_32 = a2->f0x90_32;
    v9 = *(v256_u *)(((char *)((void *)a2)) + 160);
    v10 = *(v256_u *)(((char *)((void *)a2)) + 192);
    *(v256_u *)(((char *)((void *)a1)) + 213) = *(v256_u *)(((char *)((void *)a2)) + 213);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v10;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v9;
    if (v2) {
        return a1;
    }
    v11 = ((char *)((void *)a1)) + 272;
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x104_8 = a2->f0x104_8;
    v12 = *(v256_u *)(((char *)((void *)a2)) + 336);
    *(v256_u *)(((char *)((void *)a1)) + 352) = *(v256_u *)(((char *)((void *)a2)) + 352);
    *(v256_u *)(((char *)((void *)a1)) + 336) = v12;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = *(uint128_t *)(((char *)((void *)a2)) + 384);
    *(uint128_t *)(((char *)((void *)a1)) + 400) = *(uint128_t *)(((char *)((void *)a2)) + 400);
    a1->f0x1a0_16 = a2->f0x1a0_16;
    sub_140c47c80(((struct s_1403fb050_0 *)(v11)));
    *(v256_u *)v11 = *(v256_u *)(((char *)((void *)a2)) + 272);
    a1->f0x130_32 = a2->f0x130_32;
    a1->f0x134_32 = a2->f0x134_32;
    a1->f0x108_64 = a2->f0x108_64;
    v13 = (struct s_14017dc60_0 *)a1->f0x138_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_14017dc60(v13, 1);
        a1->f0x138_64 = 0;
    }
    sub_144e71130(a1->f0x1c8_32);
    a1->f0x1ce_16 = 0;
    a1->f0x1d0_32 = 0;
    v14 = (void *)a1->f0x1b0_64;
    if (v14 != NULL) {
        memset(v14, 0, (uint32_t)a1->f0x1cc_16 << 6);
        if (a1->f0x1cc_16 != 0) {
            v15 = 0;
            v16 = 42;
            do {
                v15 = v15 + 1;
                v17 = a1->f0x1b0_64 + v16;
                *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                *(uint8_t *)v17 = 0;
                *(uint16_u *)(v17 - 2) = 0xffff;
                v16 = v16 + 64;
            } while (v15 < a1->f0x1cc_16);
        }
    }
    sub_140c48410(((struct s_140026270_2 *)(((char *)((void *)a1)) + 472)));
    return a1;
}
