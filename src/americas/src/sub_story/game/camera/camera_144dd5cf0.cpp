#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9270.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9430.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/camera/camera_14093bee0.h"
#include "americas/src/sub_story/game/audio/audio_141cb93a0.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/physics/physics_1448b5c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_144dd5cf0(uint64_t a1, uint64_t a2)
{
    uint64_t r8;
    int32_t v1, v14;
    struct s_144dd5cf0_33 *v2;
    uint64_t v3, v6, v13, v20, v33, v39, v41, v47, v50, v56, v57, v58, v62, v68, v69, v70, v79, v85, v86,
        v87;
    int64_t v4;
    void *v5, *v9, *v10, *v27, *v28, *v40;
    uint32_t v7, v8, v16, v18, v19, v21, v22, v23, v24, v25, v26, v31, v32, v35, v43, v48, v49, v51, v52,
        v53, v54, v59, v60, v61, v63, v64, v65, v66, v71, v72, v74, v77, v78, v80, v81, v82, v83, v88;
    uint8_t v11, v17, v29, v36, v44, v75;
    bool v12, v30, v37, v45, v55, v67, v76, v84;
    struct s_144f39000_1 *v15;
    struct s_144dd5cf0_36 *v34;
    struct s_144f39000_1 *v38;
    struct s_144dd5cf0_37 *v42;
    struct s_144f39000_1 *v46;
    struct s_144dd5cf0_39 *v73;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149e47994;
    if (v1 < 1) {
        v2 = (struct s_144dd5cf0_33 *)g_149e47998;
    } else {
        v3 = v1;
        v2 = (struct s_144dd5cf0_33 *)g_149e47998;
        v4 = v1;
        do {
            v3 = v3 >> 1;
            v5 = ((char *)((void *)v2)) + v3 * 72;
            if ((uint8_t)sub_144dd6290(*(uint64_u *)v5, a1) != 0) {
                v3 = ~v3 + v4;
                v2 = ((struct s_144dd5cf0_33 *)(((char *)(v5)) + 72));
            }
            v4 = v3;
        } while (v4 > 0);
    }
    if (__builtin_expect(!!((uint64_t)v2 != (int64_t)v1 * 72 + (uint64_t)g_149e47998), 1)) {
        v6 = v2->f0x0_64;
        if (v2->f0x20_8 != 1) {
            if (__builtin_expect(!!(v6 == a1), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4680);
                v8 = 0;
                for (;;) {
                    v9 = (void *)(v2->f0x18_64 + ((int64_t)(int32_t)(v7 % v2->f0x10_32) << 6));
                    v10 = ((char *)(v9)) + 48;
                    v11 = atomic_cas8((uint64_t)v10, 0, 1);
                    v12 = v11 == 0;
                    if (((uint8_t)(v12 ? 0 : (uint64_t)v11) & 1) != 0) goto continue_b45;
                    v13 = ((uint64_t)(sub_144dd62a0(((struct s_144dd62a0_0 *)(v9)), a1, a2, 0)));
                    if (v13 != 0) break;
                    v14 = v8 + 1;
                    if (__builtin_expect(!!(v14 >= (int32_t)v2->f0x10_32), 0)) {
                        v15 = (struct s_144f39000_1 *)sub_144dd7090(((struct s_141cb93a0_33 *)(*(uint64_u *)&g_149e47988)), v2->f0x8_32 * v2->f0x0_64, 16);
                        sub_144f39000(((struct s_144f39000_0 *)(v9)), v15, v2->f0x8_32 * v2->f0x0_64);
                        v13 = ((uint64_t)(sub_144dd62a0(((struct s_144dd62a0_0 *)(v9)), a1, a2, 0)));
                        break;
                    }
                    *(uint8_t *)v10 = 0;
                    v8 = v14;
                continue_b45:
                    v7 = v7 + 1;
                }
                *(uint8_t *)v10 = 0;
                return (void *)v13;
            }
        } else if (v6 >= a1) {
            local_48 = a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                r8 = __clobbered_r8;
            }
            v16 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4680);
            v17 = 1;
            for (;;) {
                v18 = 0;
                for (;;) {
                    v19 = ((int32_t)v18 > 1 ? v18 : 1) + 1;
                    v20 = v18;
                    for (;;) {
                        v21 = v2->f0x10_32;
                        v22 = v20 + 1;
                        v23 = v21 & 0x7fffffff;
                        if (v23 != 0) break;
                        if (__builtin_expect(!!(v19 == v22), 1)) {
                            v24 = v21;
                            v25 = 0;
                            goto break_b20;
                        }
                        v20 = v22;
                    }
                    v26 = v23;
                    do {
                        v27 = (void *)(v2->f0x18_64 + ((uint64_t)(v16 % v23) << 6));
                        v28 = ((char *)(v27)) + 48;
                        v29 = atomic_cas8((uint64_t)v28, 0, v17);
                        v30 = v29 == 0;
                        if (__builtin_expect(!!(((uint8_t)(v30 ? 0 : (uint64_t)v29) & 1) == 0), 1)) {
                            v13 = ((uint64_t)(sub_144dd62a0(((struct s_144dd62a0_0 *)(v27)), a1, a2, 0)));
                            *(uint8_t *)v28 = 0;
                            if (__builtin_expect(!!(v13 != 0), 0)) {
                                return (void *)v13;
                            }
                            v17 = __clobbered_r8;
                        }
                        v16 = v16 + 1;
                        v17 = 1;
                        v26 = v26 - 1;
                    } while (v26 != 0);
                    if (__builtin_expect(!!((int32_t)v20 >= 1), 0)) {
                        if (__builtin_expect(!!(v23 == 128), 0)) {
                            return sub_144dd7090(((struct s_141cb93a0_33 *)(*(uint64_u *)&g_149e47988)), a1, a2);
                        }
                        v24 = v2->f0x10_32;
                        v25 = v23;
                        break;
                    }
                    v18 = v22;
                }
            break_b20:
                v31 = atomic_cas32((uint64_t)&v2->f0x10_32, v25, v24 | 0x80000000);
                if (v25 != v31) goto continue_144dd6030;
                v32 = v2->f0x10_32 & 0x7fffffff;
                if (v32 <= 0x7ffffffd) {
                    v33 = v2->f0x8_32 * v2->f0x0_64;
                    v34 = ((struct s_141cb93a0_33 *)(*(ptr_u *)&g_149e47988));
                    v35 = 0;
                    for (;;) {
                        v36 = atomic_cas8((uint64_t)&v34->f0x30_8, 0, 1);
                        v37 = v36 == 0;
                        if (((uint8_t)(v37 ? 0 : (uint64_t)v36) & 1) != 0) goto continue_b55;
                        v38 = (struct s_144f39000_1 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(v34)), v33, 16, 0);
                        v34->f0x30_8 = 0;
                        if (__builtin_expect(!!(v38 == NULL), 0)) {
                            v35 = v35 + 1;
                            goto continue_b55;
                        }
                    L_b25:
                        v39 = (uint64_t)v32 << 6;
                        v40 = (void *)(v2->f0x18_64 + v39);
                        sub_144f39000(((struct s_144f39000_0 *)(v40)), v38, v2->f0x8_32 * v2->f0x0_64);
                        *(uint8_t *)(((char *)(v40)) + 48) = 0;
                        v41 = v2->f0x8_32 * v2->f0x0_64;
                        v42 = ((struct s_141cb93a0_33 *)(*(ptr_u *)&g_149e47988));
                        v43 = 0;
                        for (;;) {
                            v44 = atomic_cas8((uint64_t)&v42->f0x30_8, 0, 1);
                            v45 = v44 == 0;
                            if (((uint8_t)(v45 ? 0 : (uint64_t)v44) & 1) != 0) goto continue_b63;
                            v46 = (struct s_144f39000_1 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(v42)), v41, 16, 0);
                            v42->f0x30_8 = 0;
                            if (__builtin_expect(!!(v46 == NULL), 0)) {
                                v43 = v43 + 1;
                                goto continue_b63;
                            }
                        L_b28:
                            v47 = v2->f0x18_64 + v39;
                            sub_144f39000(((struct s_144f39000_0 *)(v47 + 64)), v46, v2->f0x8_32 * v2->f0x0_64);
                            *(uint8_t *)(v47 + 112) = 0;
                            goto break_144dd5f39;
                        continue_b63:
                            if (__builtin_expect(!!(v43 >= 100), 0)) {
                                v46 = (struct s_144f39000_1 *)sub_144f97130(v41);
                                v48 = v42->f0x48_32;
                                for (;;) {
                                    if (v42->f0x50_32 - v42->f0x4c_32 >= v48) continue;
                                    do {
                                        v49 = v48 - 1;
                                        v50 = v42->f0x50_32;
                                        for (;;) {
                                            v51 = *(uint32_u *)(v42->f0x58_64 + ((uint64_t)((uint32_t)v50 & v49) << 2));
                                            if (v51 != (uint32_t)v50) {
                                                v52 = v42->f0x50_32;
                                                if (v51 < (uint32_t)v50) break;
                                                v50 = v52;
                                            } else {
                                                v53 = v50 + 1;
                                                v54 = atomic_cas32((uint64_t)&v42->f0x50_32, (uint32_t)v50, v53);
                                                v55 = (uint32_t)v50 == v54;
                                                v56 = v55 ? v50 : (uint64_t)v54;
                                                if ((uint32_t)v50 == v54) {
                                                    v57 = (uint32_t)v56 & v49;
                                                    v58 = v42->f0x60_64 + (v57 << 4);
                                                    *(uint64_u *)v58 = v41;
                                                    *(ptr_u *)(v58 + 8) = v46;
                                                    *(uint32_u *)(v42->f0x58_64 + (v57 << 2)) = v53;
                                                    goto L_b28;
                                                }
                                                v50 = v56;
                                            }
                                        }
                                        v59 = v42->f0x48_32;
                                        v48 = v59;
                                    } while (v52 - v42->f0x4c_32 < v48);
                                    v48 = v59;
                                }
                            }
                        }
                    continue_b55:
                        if (__builtin_expect(!!(v35 >= 100), 0)) {
                            v38 = (struct s_144f39000_1 *)sub_144f97130(v33);
                            v60 = v34->f0x48_32;
                            for (;;) {
                                if (v34->f0x50_32 - v34->f0x4c_32 >= v60) continue;
                                do {
                                    v61 = v60 - 1;
                                    v62 = v34->f0x50_32;
                                    for (;;) {
                                        v63 = *(uint32_u *)(v34->f0x58_64 + ((uint64_t)((uint32_t)v62 & v61) << 2));
                                        if (v63 != (uint32_t)v62) {
                                            v64 = v34->f0x50_32;
                                            if (v63 < (uint32_t)v62) break;
                                            v62 = v64;
                                        } else {
                                            v65 = v62 + 1;
                                            v66 = atomic_cas32((uint64_t)&v34->f0x50_32, (uint32_t)v62, v65);
                                            v67 = (uint32_t)v62 == v66;
                                            v68 = v67 ? v62 : (uint64_t)v66;
                                            if ((uint32_t)v62 == v66) {
                                                v69 = (uint32_t)v68 & v61;
                                                v70 = v34->f0x60_64 + (v69 << 4);
                                                *(uint64_u *)v70 = v33;
                                                *(ptr_u *)(v70 + 8) = v38;
                                                *(uint32_u *)(v34->f0x58_64 + (v69 << 2)) = v65;
                                                goto L_b25;
                                            }
                                            v62 = v68;
                                        }
                                    }
                                    v71 = v34->f0x48_32;
                                    v60 = v71;
                                } while (v64 - v34->f0x4c_32 < v60);
                                v60 = v71;
                            }
                        }
                    }
                }
            break_144dd5f39:
                v72 = v32 + 2;
                v13 = ((uint64_t)(sub_144dd62a0(((struct s_144dd62a0_0 *)(((uint64_t)v32 << 6) + v2->f0x18_64 + 64)), a1, a2, 0)));
                v2->f0x10_32 = v72;
                return (void *)v13;
            continue_144dd6030:
                pause();
            }
        }
    }
    v73 = ((struct s_141cb93a0_33 *)(*(ptr_u *)&g_149e47988));
    v74 = 0;
    do {
        v75 = atomic_cas8((uint64_t)&v73->f0x30_8, 0, 1);
        v76 = v75 == 0;
        if (((uint8_t)(v76 ? 0 : (uint64_t)v75) & 1) != 0) continue;
        v13 = ((uint64_t)(sub_144dd62a0(((struct s_144dd62a0_0 *)(v73)), a1, a2, 0)));
        v73->f0x30_8 = 0;
        if (v13 != 0) {
            return (void *)v13;
        }
        v74 = v74 + 1;
    } while (v74 < 100);
    v13 = sub_144f97130(a1);
    v77 = v73->f0x48_32;
    for (;;) {
        if (v73->f0x50_32 - v73->f0x4c_32 >= v77) continue;
        do {
            v78 = v77 - 1;
            v79 = v73->f0x50_32;
            for (;;) {
                v80 = *(uint32_u *)(v73->f0x58_64 + ((uint64_t)((uint32_t)v79 & v78) << 2));
                if (v80 != (uint32_t)v79) {
                    v81 = v73->f0x50_32;
                    if (v80 < (uint32_t)v79) break;
                    v79 = v81;
                } else {
                    v82 = v79 + 1;
                    v83 = atomic_cas32((uint64_t)&v73->f0x50_32, (uint32_t)v79, v82);
                    v84 = (uint32_t)v79 == v83;
                    v85 = v84 ? v79 : (uint64_t)v83;
                    if ((uint32_t)v79 == v83) {
                        v86 = (uint32_t)v85 & v78;
                        v87 = v73->f0x60_64 + (v86 << 4);
                        *(uint64_u *)v87 = a1;
                        *(uint64_u *)(v87 + 8) = v13;
                        *(uint32_u *)(v73->f0x58_64 + (v86 << 2)) = v82;
                        return (void *)v13;
                    }
                    v79 = v85;
                }
            }
            v88 = v73->f0x48_32;
            v77 = v88;
        } while (v81 - v73->f0x4c_32 < v77);
        v77 = v88;
    }
}

int8_t sub_144dd6290(uint64_t a1, uint64_t a2)
{
    return a1 < a2;
}

void *sub_144dd62a0(struct s_144dd62a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v14, v15, v16, v18, v19, v20, v21, v22;
    struct s_144dd62a0_0 *v4;
    void *v5, *v10, *v12, *v13;
    struct s_144dd62a0_32 *v17;

    v1 = (a4 << 1) + 1;
    v2 = sub_144dd6450(a2, a3);
    v3 = a1->f0x20_64;
    v4 = a1;
    for (;;) {
        v4 = (struct s_144dd62a0_0 *)v4->f0x18_64;
        if (v4 == NULL) {
            v5 = NULL;
            break;
        }
        v6 = v4->f0x0_64 >> 16;
        if (v2 <= v6) {
            v7 = v3 - v6 - 16;
            sub_144dd64b0(a1, v4);
            v8 = v4->f0x0_64;
            v9 = v8 >> 16;
            if (__builtin_expect(!!(v2 + 16 >= v9), 0)) {
                v4->f0x0_64 = (uint16_t)v8 | ((v9 | v1) << 16);
            } else {
                v10 = ((char *)((void *)v4)) + v9;
                v11 = v9 - v2;
                v12 = ((char *)((void *)v4)) + v2;
                v13 = ((char *)(v12)) + 16;
                v14 = v11 - 16;
                v4->f0x0_64 = ((v1 | v2) << 16) | 0xf00d;
                *(ptr_u *)(((char *)(v12)) + 24) = v4;
                *(uint64_u *)v13 = (v14 << 16) | 0xf00d;
                *(uint128_u *)(((char *)(v12)) + 32) = 0;
                if ((uint64_t)v10 + 16 != a1->f0x8_64) {
                    *(ptr_u *)(((char *)(v10)) + 24) = v13;
                }
                v7 = v7 + v11;
                sub_144dd6480(a1, ((struct s_144dd62a0_0 *)(v13)), v14);
            }
            v15 = (uint64_t)v4 + 16;
            if (__builtin_expect(!!((v15 & (a3 - 1)) != 0), 0)) {
                v16 = v4->f0x0_64;
                v17 = (struct s_144dd62a0_32 *)v4->f0x8_64;
                v18 = (-a3 & (v15 + a3)) - v15;
                v19 = v18 << 16;
                if (__builtin_expect(!!(v17 == NULL), 0)) {
                    v17 = (struct s_144dd62a0_32 *)a1->f0x0_64;
                    v20 = v19 + 0xfffffffffff0f00d;
                    v17->f0x0_64 = v20;
                    *(uint128_u *)(((char *)((void *)v17)) + 8) = 0;
                    v17->f0x18_64 = 0;
                    sub_144dd6480(a1, v17, v20 >> 16);
                } else {
                    v17->f0x0_64 = v17->f0x0_64 + v19;
                }
                v21 = v16 - v19;
                v4 = ((struct s_144dd62a0_0 *)(((char *)((void *)v4)) + v18));
                v4->f0x0_64 = (v21 & 0xffffffffffff0000) | 0xf00d;
                v4->f0x8_64 = (uint64_t)v17;
                v22 = ((v21 >> 16) & 0xfffffffffffffff0) + (uint64_t)v4;
                if (v22 + 16 != a1->f0x8_64) {
                    *(ptr_u *)(v22 + 24) = v4;
                }
            }
            if (a1->f0x28_64 > v7) {
                a1->f0x28_64 = v7;
            }
            return ((char *)((void *)v4)) + 16;
        }
    }
    return v5;
}

uint64_t sub_144dd6450(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 16;
    } else {
        v1 = (a1 + 15) & 0xfffffffffffffff0;
    }
    return (a2 > 16 ? a2 : 16) + v1 - 16;
}

struct s_144dd6480_1 *sub_144dd6480(struct s_144dd6480_0 *a1, struct s_144dd6480_1 *a2, uint64_t a3)
{
    struct s_144dd6480_1 *v1;

    a1->f0x20_64 = a3 + a1->f0x20_64 + 16;
    a2->f0x10_64 = 0;
    v1 = (struct s_144dd6480_1 *)a1->f0x18_64;
    a2->f0x18_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x10_64 = (uint64_t)a2;
        a1->f0x18_64 = (uint64_t)a2;
        return v1;
    }
    a1->f0x18_64 = (uint64_t)a2;
    return v1;
}

void sub_144dd64b0(struct s_144dd64b0_0 *a1, struct s_144dd64b0_1 *a2)
{
    struct s_144dd64b0_0 *v1;
    struct s_144dd64b0_32 *v2;

    a1->f0x20_64 = a1->f0x20_64 - (a2->f0x0_64 >> 16) - 16;
    v1 = (struct s_144dd64b0_0 *)a2->f0x10_64;
    v2 = (struct s_144dd64b0_32 *)a2->f0x18_64;
    *(ptr_u *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)a1) + 24) = v2;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)v1;
    }
    *(uint128_u *)&a2->f0x10_64 = 0;
    return;
}

void sub_144dd6500(struct s_144dd6500_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_144dd6500_32 *v2, *v6;
    uint64_t v3, v4, v5, v7, v8, v11;
    void *v9, *v10;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a1->f0x0_64 >= (uint64_t)a2) {
        v1 = 0;
    } else {
        v1 = a1->f0x8_64 > (uint64_t)a2;
    }
    if (((uint8_t)(uint64_t)a2 & 0xf) != 0 || v1 == 0) {
        __trap("bp");
    }
    v2 = ((struct s_144dd62a0_0 *)(((char *)(a2)) - 16));
    v3 = v2->f0x0_64;
    if (((uint32_t)v3 & 0x10000) == 0) {
        __trap("bp");
    }
    v4 = v3 & 0xfffffffffff0ffff;
    v2->f0x0_64 = v4;
    v5 = (v4 >> 16) + (uint64_t)a2;
    if (v5 != a1->f0x8_64 && *(uint16_u *)v5 != 0xf00d) {
        __trap("bp");
    }
    v6 = ((struct s_144dd62a0_0 *)(*(ptr_u *)(((char *)(a2)) - 8)));
    if (__builtin_expect(!!(v6 != NULL && (v6->f0x2_8 & 1) == 0), 0)) {
        if (a1->f0x10_64 == (uint64_t)v2) {
            a1->f0x10_64 = (uint64_t)v6;
        }
        sub_144dd64b0(((struct s_144dd62a0_0 *)(a1)), v6);
        v6->f0x0_64 = (v3 & 0xfffffffffff00000) + v6->f0x0_64 + 0x100000;
        v7 = a1->f0x8_64;
        if (v5 > v7) {
            __trap("bp");
        }
        if (v5 == v7) {
            v2 = v6;
        } else {
            *(ptr_u *)(v5 + 8) = v6;
            v2 = v6;
        }
    }
    if (__builtin_expect(!!(v5 == a1->f0x8_64 || (*(uint8_t *)(v5 + 2) & 1) != 0), 1)) {
        sub_144dd6480(((struct s_144dd62a0_0 *)(a1)), v2, v2->f0x0_64 >> 16); return;
    }
    sub_144dd64b0(((struct s_144dd62a0_0 *)(a1)), ((struct s_144dd62a0_0 *)(v5)));
    v8 = *(uint64_u *)v5;
    v2->f0x0_64 = (v8 & 0xffffffffffff0000) + v2->f0x0_64 + 0x100000;
    v9 = (void *)(v5 + (v8 >> 16));
    v10 = ((char *)(v9)) + 16;
    v11 = a1->f0x8_64;
    if ((uint64_t)v10 > v11) {
        __trap("bp");
    }
    if ((uint64_t)v10 != v11) {
        *(ptr_u *)(((char *)(v9)) + 24) = v2;
    }
    if (a1->f0x10_64 == v5) {
        a1->f0x10_64 = (uint64_t)v2;
    }
    sub_144dd6480(((struct s_144dd62a0_0 *)(a1)), v2, v2->f0x0_64 >> 16); return;
}

void *sub_144dd6680(struct s_144dd6680_0 *a1, uint64_t a2)
{
    uint16_t v1, v2, v5;
    uint64_t v3, v13;
    void *v4, *v6, *v14;
    v256_t v7, v10;
    uint128_t v8, v9, v11, v12;

    v1 = a1->f0x14_16;
    v2 = a1->f0x16_16;
    if (__builtin_expect(!!(v1 >= v2), 0)) {
        v3 = ((uint64_t)v2 << 3) + 32;
        v4 = (void *)sub_144dd5cf0(v3, 16);
        v5 = a1->f0x14_16;
        v6 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v5 != 4), 0)) {
            if (v5 != 8) {
                memcpy(v4, v6, (uint32_t)v5 << 3);
            } else {
                v7 = *(v256_u *)v6;
                *(v256_u *)(((char *)(v4)) + 32) = *(v256_u *)(((char *)(v6)) + 32);
                v8 = trunc128_256(v7);
                v9 = extract128_256(v7, 128);
                *(v256_u *)v4 = concat256_128(v9, v8);
            }
        } else {
            v10 = *(v256_u *)v6;
            v11 = trunc128_256(v10);
            v12 = extract128_256(v10, 128);
            *(v256_u *)v4 = concat256_128(v12, v11);
        }
        sub_144dd5ae0(((void *)(a1->f0x8_64)));
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x16_16 = v2 + 4;
        v13 = a1->f0x14_16;
        a2 = (uint32_t)a2;
    } else {
        v13 = v1;
        v4 = (void *)a1->f0x8_64;
    }
    v14 = ((char *)(v4)) + ((uint64_t)(uint16_t)v13 << 3);
    *(uint32_u *)v14 = a2;
    *(uint16_u *)(((char *)(v14)) + 4) = 0;
    a1->f0x14_16 = v13 + 1;
    return v14;
}

void class_146678e30::vf2(struct s_140014c20_0 *a2)
{
    int32_t v1, v7, v10;
    uint8_t v2, v5, v6, v11, v12;
    struct s_144dd6750_32 *v3;
    struct s_144dd6750_33 *v4;
    uint64_t v8, v9;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x10004), 0)) {
        v2 = this->f0x28_8;
        if ((v2 & 1) != 0) {
            return;
        }
        v3 = (struct s_144dd6750_32 *)this->f0x8_64;
        v4 = (struct s_144dd6750_33 *)v3->f0x28_64;
        v5 = v4->f0x18_8;
        v6 = v5;
        if ((v2 & 2) != 0) {
            v4->f0x18_8 = v5 & 0xfd;
        }
        v7 = (v2 & 8) == 0 ? (uint32_t)((v2 >> 2) & 1) : 2;
        v8 = this->f0x48_32;
        v9 = this->f0x40_64;
    } else {
        if (v1 != 0x10003) {
            v10 = v1 + 0xff000000;
            if (v10 > 4) {
                return;
            }
            switch ((uint64_t)v10) {
            case 0: case 4:
                ((void (*)(FD_ANYARGS))sub_144ea36a0)(this, 32); return;
            case 1:
                this->f0x28_8 = this->f0x28_8 | 4;
                return;
            case 2:
                return;
            case 3:
                this->f0x28_8 = this->f0x28_8 | 8;
                return;
            default:
                __unreachable();
            }
        }
        v11 = this->f0x28_8;
        if ((v11 & 9) == 0) {
            return;
        }
        if ((v11 & 1) == 0) {
            return;
        }
        v3 = (struct s_144dd6750_32 *)this->f0x8_64;
        v4 = (struct s_144dd6750_33 *)v3->f0x28_64;
        v12 = v4->f0x18_8;
        v6 = v12;
        if ((v11 & 2) != 0) {
            v4->f0x18_8 = v12 & 0xfd;
        }
        v7 = (v11 & 8) == 0 ? (uint32_t)((v11 >> 2) & 1) : 2;
        v8 = this->f0x48_32;
        v9 = this->f0x40_64;
    }
    ((fn_t)this->f0x38_64)(v4, v3, v8, v9, v7);
    ((fn_t)this->f0x50_64)(v4, v3, this->f0x60_32, this->f0x58_64, v7);
    ((fn_t)this->f0x68_64)(v4, v3, this->f0x78_32, this->f0x70_64, v7);
    ((fn_t)this->f0x80_64)(v4, v3, this->f0x90_32, this->f0x88_64, v7);
    this->f0x28_8 = this->f0x28_8 & 0xfd;
    v4->f0x18_8 = v6;
    return;
}

void sub_144dd68b0(struct s_144dd6910_0 *a1, struct s_144dd6a60_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t local_10;

    if (__builtin_expect(!!((uint8_t)sub_144dd68f0(a1, a3, a5, &local_10) != 0), 0)) {
        sub_144dd6900(a2, ((struct s_144dd6bc0_1 *)(local_10))); return;
    }
    return;
}

int8_t sub_144dd68f0(struct s_144dd6910_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144dd6910(a1, a2, a3, a4);
}

void sub_144dd6900(struct s_144dd6a60_0 *a1, struct s_144dd6bc0_1 *a2)
{
    sub_144dd6a60(a1, a2); return;
}

int8_t sub_144dd6910(struct s_144dd6910_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    void *v2;
    uint64_t local_48;

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_144dd69a0(a1, a2, a3, a4);
        }
        sub_144770b20(((struct s_144dc9dc0_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(&local_48)), a2, 17);
        v2 = (void *)local_48;
    } else {
        sub_144dc9d50(((struct s_140034d40_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(&local_48)), a2, 17);
        v2 = (void *)local_48;
    }
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        sub_140198500(*(uint64_u *)v2, a4);
        return 1;
    }
    return sub_144dd69a0(a1, a2, a3, a4);
}

int8_t sub_144dd69a0(struct s_144dd69a0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144dd69a0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_144dd69a0_33 *v5;
    uint64_t v6;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x18_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_144dd69a0_32 *)sub_144dc9f90(((struct s_140473000_2 *)(a1->f0x0_64)));
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = ((int16_t)v1->f0x2a_16 < 0) & ((v3 != 0) & (v2 != 0));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 == 2) goto L_b4;
        if (a3 == 1 && v4 == 0) {
            return 0;
        }
    } else if (v4 == 0) goto L_b4;
    local_38 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = (struct s_144dd69a0_33 *)sub_14000ed20(((struct s_14000ed50_0 *)(v1)), a2, 17, ((struct s_140005030_32 *)(&local_38)));
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
L_b4:
    v5 = (struct s_144dd69a0_33 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(v1)), a2, 17);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
    return 0;
}

void sub_144dd6a60(struct s_144dd6a60_0 *a1, struct s_144dd6bc0_1 *a2)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint16_t v4;
    struct s_144dd6a60_33 *v5, *v6;
    struct class_146675980 *v7;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((char *)((void *)a1)) + 64;
    local_90 = (uint64_t)sub_1448b5c80;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), a1, 0, &local_90, 8);
    *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
    v2 = *(uint128_u *)local_88;
    *(uint64_u *)&local_68[24] = *(uint64_u *)&local_88[24];
    v3 = *(uint64_u *)&local_88[16];
    *(uint64_u *)&local_68[16] = v3;
    *(uint128_u *)local_68 = v2;
    *(v256_u *)&local_68[32] = *(v256_u *)(a1->f0x38_64 + 80);
    sub_144dd6c60(((struct s_140014650_0 *)(v1)), ((struct class_14655f280 *)(a2)), ((uint64_t)(local_68)));
    v4 = a1->f0x8_16;
    if (__builtin_expect(!!(a2 == NULL || a1->f0x68_64 == 0), 0)) {
        if ((int8_t)v4 >= 0) {
            sub_144dd6bc0(((struct s_1408bad70_58 *)(a1)), a2);
            return;
        }
        a1->f0x8_16 = v4 & 0xff7f;
        *(ptr_u *)local_88 = &local_90;
        local_90 = (uint64_t)a1;
        *(uint32_u *)&local_88[8] = 0x10012;
        v5 = (struct s_144dd6a60_33 *)a1->f0x30_64;
        while (v5 != NULL) {
            v6 = (struct s_144dd6a60_33 *)v5->f0x10_64;
            VCALL(v5, 2)(v5, local_88);
            v5 = v6;
        }
    } else if ((int8_t)v4 >= 0) {
        a1->f0x8_16 = v4 | 0x80;
        v7 = (struct class_146675980 *)sub_1401379f0(48);
        ((struct class_146675980 *)(v7))->ctor();
        sub_1404b6d70(((struct class_146675860 *)(v7)), ((struct class_14633ce90 *)(a1->f0xd8_64)), ((void *)(*(uint64_u *)(a1->f0x38_64 + 144))));
        sub_144ea3190(((struct class_146675d60 *)(v7)), ((struct class_146676680 *)(a1)));
    }
    sub_144dd6bc0(((struct s_1408bad70_58 *)(a1)), a2);
    return;
}

void sub_144dd6bc0(struct s_144dd6bc0_0 *a1, struct s_144dd6bc0_1 *a2)
{
    struct s_144dd6bc0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144dd6bc0_33 *v3;
    uint16_t local_1c;
    uint64_t local_18;

    a1->f0xe0_16 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144dd6bc0_32 *)a2->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (struct s_144dd6bc0_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v4 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = (v4 << 3) + (v4 << 6);
    while (v3->f0x40_32 != 0x2672fbd4) {
        if (v5 == 72) {
            return;
        }
        v3 = ((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 72));
        v5 = v5 - 72;
    }
    sub_140092750(&local_18, sub_144d9e2f0(v3, 0x2672fbd4));
    sub_140014c20(((struct s_140014c20_0 *)(local_18)), &local_1c, 0);
    a1->f0xe0_16 = local_1c;
    return;
}

uint64_t sub_144dd6c60(struct s_144dd6c60_0 *a1, struct s_144dd6c60_1 *a2, uint64_t a3)
{
    struct s_144dd6c60_1 *v1;
    bool v2;
    uint32_t v3, v5, v7, v8;
    struct s_144dd6c60_32 *v4, *v6;
    uint128_t v9, v10;

    v1 = (struct s_144dd6c60_1 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return (uint64_t)v1;
    }
    v2 = a2 == NULL;
    if (!v2) {
        v3 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v4 = (struct s_144dd6c60_32 *)a2->f0x18_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        }
        v1 = (struct s_144dd6c60_1 *)a1->f0x0_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v6 = (struct s_144dd6c60_32 *)v1->f0x18_64;
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v1, 0)(v1, 1, a3);
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    if (v2) {
        sub_144dd6d80(((struct s_140014c60_0 *)(((char *)((void *)a1)) + 40)));
    } else {
        v9 = VCALL(a2, 4)(a2);
        v10 = (uint32_t)v9;
        a1->f0x40_f32 = f32_min_x86(a1->f0x40_f32, as_f32((uint32_t)v9));
        a1->f0x38_64 = v_fmin_x86_32x4((uint128_t)a1->f0x38_64, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        sub_140014c60(((struct s_140014c60_0 *)(((char *)((void *)a1)) + 40)), a2->f0x40_64, v9, a3);
    }
    if (__builtin_expect(!!((a1->f0x18_64 | a1->f0x8_64) != 0), 0)) {
        ((fn_t)a1->f0x20_64)(((char *)((void *)a1)) + 8);
    }
    a1->f0x5e_16 = 1;
    return (uint64_t)a1;
}

void sub_144dd6d80(struct s_144dd6d80_0 *a1)
{
    struct s_144dd6d80_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_144dd6d80_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x134_32 = 0;
        v2 = v1->f0x138_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v1->f0x130_32 = 0;
        v1->f0x138_64 = 0;
        v1->f0x124_32 = 0;
        v3 = v1->f0x128_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x120_32 = 0;
        v1->f0x128_64 = 0;
        sub_1403c9430(((struct s_1400056a0_0 *)(((char *)((void *)v1)) + 48)));
        v1->f0x24_32 = 0;
        v4 = v1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    a1->f0x0_64 = 0;
    a1->f0xc_8 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_144dd6e40(struct s_144dd6e40_0 *a1)
{
    struct s_144dd6e40_32 *v1;
    float v2, v16, v19, v20;
    uint32_t v3, v5, v6, v10, v11, v14, v21;
    uint64_t v4, v7, v9, v12, v13, v15;
    void *v8, *v17;
    bool v18;

    v1 = (struct s_144dd6e40_32 *)a1->f0x0_64;
    v2 = a1->f0x20_f32;
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v2 > 0.0f), 0)) {
        if (v3 == 0) {
            a1->f0xc_32 = 0;
            a1->f0x14_32 = 0xffffffff;
            v4 = 0;
            v5 = 0;
            v6 = 0;
            goto L_b19;
        }
        v7 = v1->f0x20_64;
        v8 = (void *)((v7 == 1 ? 0 : v7 + (uint64_t)v1 + 32) + 72);
        v9 = 0;
        while (!(*(float_u *)v8 >= v2)) {
            v9 = v9 + 1;
            if (v3 == v9) {
                v9 = 0;
                break;
            }
            v8 = ((char *)(v8)) + 80;
        }
    } else {
        v9 = 0;
    }
    a1->f0xc_32 = v9;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    a1->f0x14_64 = 0xffffffff;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        for (;;) {
            v10 = (int32_t)(v4 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            if ((v10 & v5) != 0) goto continue_b8;
            v11 = (uint32_t)(v9 + v4) % v3;
            v12 = v1->f0x20_64;
            if (__builtin_expect(!!(v12 == 1), 1)) {
                v13 = 0;
            } else {
                v13 = v12 + (uint64_t)&v1->f0x20_64;
            }
            v14 = a1->f0x28_32;
            v5 = v5 | v10;
            v15 = (uint64_t)v11 * 80;
            if (v14 != 0 && *(uint32_u *)(v13 + v15 + 64) != v14) goto continue_b8;
            v16 = a1->f0x24_f32;
            if (!(v16 >= 0.0f)) {
                v6 = v10;
                break;
            }
            v17 = (void *)(v13 + v15);
            v18 = f32_unordered(v2, 0.0f);
            v19 = *(float_u *)(((char *)(v17)) + 72);
            v20 = *(float_u *)(((char *)(v17)) + 76);
            if (__builtin_expect(!!(!f32_lessgreater(v2, 0.0f) && !v18), 1)) {
                if (v16 == 1.0f) {
                    v6 = v10;
                    break;
                }
            }
            if (!(v20 >= v19)) {
                if (v16 >= v2) {
                    if (__builtin_expect(!!(!(v2 > v20)), 1)) {
                        v6 = v10;
                        break;
                    }
                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v2)) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v19))) & 1) == 0) {
                        v6 = v10;
                        break;
                    }
                    goto continue_b8;
                }
                if (!(0.0f > v20) || !(v19 > v16)) {
                    v6 = v10;
                    break;
                }
                if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v2)) | (uint32_t)v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v19))) & 1) == 0) {
                    v6 = v10;
                    break;
                }
            } else {
                if (!(v16 >= v2)) {
                    if (!(v19 > 1.0f) && !(v2 > v20)) {
                        v6 = v10;
                        break;
                    }
                    if (v19 > v16) goto continue_b8;
                    if (!(0.0f > v20)) {
                        v6 = v10;
                        break;
                    }
                    goto continue_b8;
                }
                if (v19 > v16) goto continue_b8;
            }
            if (!(v2 > v20)) {
                v6 = v10;
                break;
            }
        continue_b8:
            v21 = (uint32_t)v4 + 1;
            if (__builtin_expect(!!(v3 == v21), 1)) {
                v4 = v3;
                v6 = 0;
                break;
            }
            v4 = v21;
        }
    }
L_b19:
    a1->f0x8_32 = v4;
    a1->f0x18_32 = v5;
    a1->f0x1c_32 = v6;
    a1->f0x10_32 = v4;
    return;
}

void *sub_144dd7090(struct s_144dd7090_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v5, v6, v8, v9, v10, v11, v16;
    uint8_t v2;
    bool v3, v12;
    void *v4;
    uint64_t v7, v13, v14, v15;

    v1 = 0;
    for (;;) {
        v2 = atomic_cas8((uint64_t)&a1->f0x30_8, 0, 1);
        v3 = v2 == 0;
        if (((uint8_t)(v3 ? 0 : (uint64_t)v2) & 1) != 0) goto continue_b5;
        v4 = (void *)sub_144dd62a0(((struct s_144dd62a0_0 *)(a1)), a2, a3, 0);
        a1->f0x30_8 = 0;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v1 = v1 + 1;
            goto continue_b5;
        }
        return v4;
    continue_b5:
        if (v1 >= 100) {
            v4 = (void *)sub_144f97130(a2);
            v5 = a1->f0x48_32;
            for (;;) {
                if (a1->f0x50_32 - a1->f0x4c_32 >= v5) continue;
                do {
                    v6 = v5 - 1;
                    v7 = a1->f0x50_32;
                    for (;;) {
                        v8 = *(uint32_u *)(a1->f0x58_64 + ((uint64_t)((uint32_t)v7 & v6) << 2));
                        if (v8 != (uint32_t)v7) {
                            v9 = a1->f0x50_32;
                            if (v8 < (uint32_t)v7) break;
                            v7 = v9;
                        } else {
                            v10 = v7 + 1;
                            v11 = atomic_cas32((uint64_t)&a1->f0x50_32, (uint32_t)v7, v10);
                            v12 = (uint32_t)v7 == v11;
                            v13 = v12 ? v7 : (uint64_t)v11;
                            if ((uint32_t)v7 == v11) {
                                v14 = (uint32_t)v13 & v6;
                                v15 = a1->f0x60_64 + (v14 << 4);
                                *(uint64_u *)v15 = a2;
                                *(ptr_u *)(v15 + 8) = v4;
                                *(uint32_u *)(a1->f0x58_64 + (v14 << 2)) = v10;
                                return v4;
                            }
                            v7 = v13;
                        }
                    }
                    v16 = a1->f0x48_32;
                    v5 = v16;
                } while (v9 - a1->f0x4c_32 < v5);
                v5 = v16;
            }
        }
    }
}
