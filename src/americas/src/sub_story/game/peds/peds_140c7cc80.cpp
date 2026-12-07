#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_140c348e0.h"
#include "americas/src/sub_story/game/peds/peds_14100f5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/peds/peds_141b73c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/peds/peds_145571a40.h"

uint64_t sub_140c7cc80(struct s_140c7cc90_0 *a1, struct s_140c7cc90_1 *a2, struct s_1403823f0_1 *a3, struct s_140c7cc90_3 *a4, uint64_t a5)
{
    return sub_140c7cc90(a1, a2, a3, a4, a5);
}

uint64_t sub_140c7cc90(struct s_140c7cc90_0 *a1, struct s_140c7cc90_1 *a2, struct s_1403823f0_1 *a3, struct s_140c7cc90_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_145571a40_0 *v2;
    struct s_14100f5a0_0 *v3;
    struct s_140c7cc90_32 *v4;
    void *v5, *v10, *v19, *v22, *v27, *v29, *v36, *v38, *v39, *v41, *v50;
    struct s_140c7cc90_33 *v6, *v11;
    uint32_t v7, v8, v9, v12, v13, v14, v15, v26, v28, v35, v37, v42, v44, v46, v47, v48, v49;
    struct s_140c7cc90_34 *v16;
    struct s_140c7cc90_35 *v17, *v18;
    uint16_t v20, v30;
    uint64_t v21, v23, v31, v32, v40, v43;
    struct s_140c7cc90_38 *v24;
    struct s_140c7cc90_39 *v25;
    struct s_140c7cc90_36 *v33;
    struct s_140c7cc90_37 *v34;
    struct s_140c7cc90_40 *v45;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[12];
    uint64_t local_f8;
    uint8_t local_e8[145];

    v1 = a5;
    if (v1 != 0) {
        v2 = ((struct s_145571a40_0 *)(*(ptr_u *)&g_147f0a490));
        if (v2 != NULL) {
            sub_145571a40(v2, a1);
        }
    }
    v3 = (struct s_14100f5a0_0 *)sub_1451b7e20(a2->f0x9c_32);
    if (v3 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 7, 1, 1, 1, 1, 5);
        v3 = (struct s_14100f5a0_0 *)sub_1451b7e20(a2->f0x9c_32);
    }
    if (((v1 ^ 1) | (v3 == NULL)) == 0) {
        sub_14100f5a0(v3, a1);
    }
    if (a2->f0x30_8 == 3) {
        v4 = (struct s_140c7cc90_32 *)sub_141231040(a2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (void *)v4->f0x30_64;
            v6 = (struct s_140c7cc90_33 *)v4->f0x38_64;
            if (v6 == NULL) {
                if (v5 != NULL) {
                    sub_1408299f0(((struct s_1408299f0_0 *)(((char *)((void *)v4)) + 48)), v5 != a1);
                }
            } else {
                v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
                v8 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 1)(v6);
                    v9 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v6, 2)(v6);
                    }
                }
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    v10 = (void *)v4->f0x30_64;
                    v11 = (struct s_140c7cc90_33 *)v4->f0x38_64;
                    if (v11 == NULL) {
                        sub_1408299f0(((struct s_1408299f0_0 *)(((char *)((void *)v4)) + 48)), v10 != a1);
                    } else {
                        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 1);
                        sub_1408299f0(((struct s_1408299f0_0 *)(((char *)((void *)v4)) + 48)), v10 != a1);
                        v13 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                        if (v13 == 1) {
                            VCALL(v11, 1)(v11);
                            v14 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                            if (v14 == 1) {
                                VCALL(v11, 2)(v11);
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x7d4_32 = a4->f0x10_32;
    a1->f0x7cc_64 = a4->f0x8_64;
    a1->f0x130_32 = 1;
    sub_141148330(a1, a2);
    *(uint32_u *)&local_108[8] = a1->f0x7d4_32;
    *(uint64_u *)local_108 = a1->f0x7cc_64;
    sub_1430d0a50(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), a2, ((struct s_140642130_1 *)(local_108)));
    sub_140c348e0(a1, ((void *)(a4->f0x0_64)));
    sub_1403813a0(a1, a3);
    v15 = a1->f0x7cc_32;
    v16 = (struct s_140c7cc90_34 *)a1->f0x780_64;
    v16->f0x5c_32 = (uint32_t)sub_1416da220(v15);
    a1->f0x7d8_32 = a4->f0x18_32;
    a1->f0x7fc_8 = a1->f0x7fc_8 | 1;
    if (__builtin_expect(!!((int16_t)v15 >= 0), 1)) {
        v17 = (struct s_140c7cc90_35 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v18 = (struct s_140c7cc90_35 *)a1->f0x798_64;
            a1->f0x798_64 = 0;
            v19 = ((char *)((void *)a1)) + 1944;
        } else {
            *(v256_u *)(((char *)((void *)v17)) + 184) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v17)) + 160) = v256(0, 0, 0, 0);
            *(v256_u *)&v17->f0x80_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v17)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v17)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v17)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v17 = v256(0, 0, 0, 0);
            sub_140817870(v17);
            sub_140817870(((struct s_140813400_34 *)(((char *)((void *)v17)) + 56)));
            v17->f0x70_64 = 0;
            v17->f0x78_32 = 0;
            v17->f0x80_32 = 0;
            v17->f0xc8_32 = 8;
            sub_140817ef0(((struct s_1400df830_33 *)(((char *)((void *)v17)) + 136)));
            v18 = (struct s_140c7cc90_35 *)a1->f0x798_64;
            if (v18 == v17) {
                v17->f0xc8_32 = 0;
                v20 = v17->f0x7a_16;
                if (v20 == 0) {
                    v19 = ((char *)((void *)a1)) + 1944;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 216);
                    v17 = ((struct s_140813400_34 *)(*(ptr_u *)v19));
                    goto L_b48;
                }
                v21 = (uint64_t)((uint32_t)v20 << 5) * 3;
                v22 = (void *)v17->f0x70_64;
                v23 = 0;
                do {
                    v24 = ((struct s_140c7cc90_38 *)(*(ptr_u *)(((char *)(v22)) + v23 + 88)));
                    if (v24 == NULL) goto continue_b38;
                    v25 = (struct s_140c7cc90_39 *)v24->f0x18_64;
                    v26 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                    if (__builtin_expect(!!(v26 == 1), 0)) {
                        v27 = (void *)v24->f0x0_64;
                        local_118 = (uint64_t)v22;
                        local_110 = (uint64_t)v25;
                        VTCALL(v27, 0)(v24, 1);
                        v25 = (struct s_140c7cc90_39 *)local_110;
                        v22 = (void *)local_118;
                    }
                    if (v25 == NULL) goto continue_b38;
                    v28 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
                    if (v28 == 1) {
                        v29 = (void *)v25->f0x0_64;
                        local_118 = (uint64_t)v22;
                        VTCALL(v29, 0)(v25, 1);
                        v22 = (void *)local_118;
                    }
                continue_b38:
                    v23 = v23 + 96;
                } while (v21 != v23);
                v18 = v17;
                v19 = ((char *)((void *)a1)) + 1944;
                goto L_b45;
            }
            a1->f0x798_64 = (uint64_t)v17;
            if (v18 == NULL) {
                v19 = ((char *)((void *)a1)) + 1944;
                goto L_b48;
            }
            v19 = ((char *)((void *)a1)) + 1944;
        }
        v18->f0xc8_32 = 0;
        v30 = v18->f0x7a_16;
        if (v30 == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 216);
            v17 = ((struct s_140813400_34 *)(*(ptr_u *)v19));
            goto L_b48;
        }
        v31 = (uint64_t)((uint32_t)v30 << 5) * 3;
        v22 = (void *)v18->f0x70_64;
        v32 = 0;
        do {
            v33 = ((struct s_140c7cc90_36 *)(*(ptr_u *)(((char *)(v22)) + v32 + 88)));
            if (v33 == NULL) goto continue_b27;
            v34 = (struct s_140c7cc90_37 *)v33->f0x18_64;
            v35 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v35 == 1), 0)) {
                v36 = (void *)v33->f0x0_64;
                local_118 = (uint64_t)v22;
                local_110 = (uint64_t)v34;
                VTCALL(v36, 0)(v33, 1);
                v34 = (struct s_140c7cc90_37 *)local_110;
                v22 = (void *)local_118;
            }
            if (v34 == NULL) goto continue_b27;
            v37 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
            if (v37 == 1) {
                v38 = (void *)v34->f0x0_64;
                local_118 = (uint64_t)v22;
                VTCALL(v38, 0)(v34, 1);
                v22 = (void *)local_118;
            }
        continue_b27:
            v32 = v32 + 96;
        } while (v31 != v32);
    L_b45:
        if (v22 == NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 216);
            v17 = ((struct s_140813400_34 *)(*(ptr_u *)v19));
        } else {
            sub_144d9c130(((uint64_t)(v22)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 216);
            v17 = ((struct s_140813400_34 *)(*(ptr_u *)v19));
        }
    L_b48:
        v39 = ((char *)((void *)v17)) + 112;
        v40 = sub_1416da220(a1->f0x7cc_32);
        ((struct class_1461ba660 *)((struct class_1461ba660 *)v39))->vf9((uint32_t)v40);
        v41 = (void *)a4->f0x0_64;
        VCALL(v41, 3)(v41, *(uint64_u *)v19 + 112);
    }
    v42 = a1->f0x7d4_32;
    if ((int8_t)v42 < 0) {
        v43 = v42;
    } else {
        v16->f0x50_8 = v16->f0x50_8 | 8;
        v43 = a1->f0x7d4_32;
    }
    if ((int16_t)v43 > -1) {
        return v43;
    }
    v44 = a1->f0x18_32;
    v43 = (uint64_t)v44 & 0x1ffff;
    if (v43 == 0x1ffff) {
        return v43;
    }
    v45 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
    if (v45 == NULL) {
        return v43;
    }
    v46 = *(uint32_u *)(v45->f0x28_64 + (v43 << 2));
    v47 = (v46 >> 17) & 0x3ff;
    if (v47 != v44 >> 22) {
        return v43;
    }
    v48 = v45->f0x30_32;
    v49 = v46 & v48;
    if (v49 != v48) {
        return v43;
    }
    v50 = (void *)v45->f0x0_64;
    if (v50 != NULL) {
        v43 = (uint32_t)v43 * v45->f0x8_32;
        if (*(uint8_t *)(((char *)(v50)) + v43 + 48) == 3 && a1->f0x780_64 != 0) {
            *(uint8_t *)&local_e8[8] = 0;
            *(uint64_u *)local_e8 = 0x3ca3d70a3dcccccd;
            *(uint32_u *)&local_e8[12] = 0;
            *(uint16_u *)&local_e8[16] = 257;
            *(uint64_u *)&local_e8[20] = 0x100000141a00000;
            *(uint8_t *)&local_e8[28] = 0;
            *(uint64_u *)&local_e8[32] = 0x427000003f800000;
            *(uint32_u *)&local_e8[40] = 0x41700000;
            *(uint16_u *)&local_e8[44] = 0;
            *(uint64_u *)&local_e8[48] = 0x3dcccccd3f800000;
            *(uint32_u *)&local_e8[56] = 0x3e4ccccd;
            *(uint8_t *)&local_e8[60] = 0;
            *(uint32_u *)&local_e8[64] = 0x3e4ccccd;
            *(uint8_t *)&local_e8[68] = 1;
            *(uint64_u *)&local_e8[80] = 0x3f800000;
            *(uint64_u *)&local_e8[88] = 0;
            *(uint64_u *)&local_e8[104] = 0;
            *(uint64_u *)&local_e8[96] = 0x3f80000000000000;
            *(uint8_t *)&local_e8[144] = 0;
            *(uint64_u *)&local_e8[112] = 0;
            *(uint64_u *)&local_e8[120] = 0x3f800000;
            *(uint128_t *)&local_e8[128] = 0;
            local_f8 = (uint64_t)&g_1466e1668;
            sub_141b73c90(((struct s_141b73c90_0 *)(local_e8)));
            VCALL(&local_f8, 1)(&local_f8, v50, v49, v47);
            v43 = sub_1430d0bf0(a1, &local_f8);
        }
    }
    return v43;
}
