#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/physics/physics_1401d71c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/system/system_1409d5140.h"
#include "americas/src/sub_story/game/renderer/renderer_140caedb0.h"
#include "americas/src/sub_story/game/camera/camera_141fcba80.h"
#include "americas/src/sub_story/game/camera/camera_141fcbb10.h"
#include "americas/src/sub_story/game/camera/camera_142bc9740.h"
#include "americas/src/sub_story/game/camera/camera_142bca870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14523e460.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

struct s_143182de0_0 *sub_143182de0(struct s_143182de0_0 *a1)
{
    a1->f0x0_32 = 0xe714018e;
    a1->f0x10_64 = (uint64_t)a1 + 24;
    a1->f0x8_64 = 5;
    return a1;
}

void sub_143182e00(struct s_143182e00_0 *a1, uint32_t a2)
{
    uint32_t v1, v9, v11, v12, v14, v16, v17;
    void *v2, *v5, *v8, *v13;
    uint64_t v3, v4, v6;
    struct s_143182e00_32 *v7;
    struct s_143182e00_33 *v10;
    struct s_143182e00_34 *v15;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v2 = (void *)a1->f0x10_64;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        if (*(uint32_u *)(((char *)(v5)) + 32) == a2) break;
        v4 = v4 + 40;
        if (v3 == v4) {
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v5)) + 38) != 0), 0)) {
        return;
    }
    v6 = (uint64_t)v1 * 5;
    v7 = ((struct s_143182e00_32 *)(((char *)(v5)) + 40));
    v8 = ((char *)(v2)) + (uint64_t)v1 * 40;
    if (v7 == v8) {
        v9 = v1;
    } else {
        for (;;) {
            v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v7)) - 24)));
            *(uint64_u *)(((char *)((void *)v7)) - 40) = v7->f0x0_64;
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 1)(v10);
                    v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                    if (v12 != 1) {
                        v6 = __clobbered_rdx;
                    } else {
                        VCALL(v10, 2)(v10);
                        v6 = __clobbered_rdx;
                    }
                }
            }
            v13 = ((char *)((void *)v7)) + 8;
            *(uint128_u *)(((char *)((void *)v7)) - 32) = *(uint128_u *)v13;
            *(uint128_u *)v13 = 0;
            *(uint64_u *)(((char *)((void *)v7)) - 16) = v7->f0x18_64;
            *(uint64_u *)(((char *)((void *)v7)) - 9) = v7->f0x1f_64;
            v7 = ((struct s_143182e00_32 *)(((char *)((void *)v7)) + 40));
            if (v7 == v8) break;
        }
        v9 = a1->f0xc_32;
        v2 = (void *)a1->f0x10_64;
    }
    v14 = v9 - 1;
    a1->f0xc_32 = v14;
    v15 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)v14 * 40 + 16)));
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 1)(v15, v6, v2);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v15, 2)(v15); return;
            }
        }
    }
    return;
}

int32_t sub_143182f30(uint64_t a1, void *a2, uint8_t a3)
{
    int32_t v1;
    void *v2;
    uint8_t v3;

    if ((int32_t)((uint32_t)a1 - 1) < 0) {
        return 0;
    }
    do {
        v1 = (uint32_t)a1 - 1;
        v2 = ((char *)(a2)) + (uint64_t)(uint32_t)v1 * 40;
        v3 = *(uint8_t *)(((char *)(v2)) + 36);
        if (v3 < a3) break;
        if (v3 == a3 && *(uint8_t *)(((char *)(v2)) + 37) == 0) {
            return *(uint32_u *)(((char *)(v2)) + 32);
        }
        a1 = (uint32_t)v1;
    } while (v1 > 0);
    return 0;
}

int8_t sub_143182f60(uint32_t a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = sub_1401d71c0(a1, a2, a3) != 0;
    return v1;
}

void sub_143182f80(struct s_143182f80_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v4, *v8, *v12;
    struct s_143182f80_32 *v3;
    struct s_143182f80_33 *v5;
    uint32_t v6, v7, v9, v11, v13;
    struct s_143182f80_34 *v10;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = ((struct s_143182e00_32 *)(((char *)(a2)) + 40));
    v4 = ((char *)(v2)) + v1 * 40;
    if (v3 != v4) {
        do {
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v3)) - 24)));
            *(uint64_u *)(((char *)((void *)v3)) - 40) = v3->f0x0_64;
            if (v5 == NULL) goto continue_b3;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 != 1) goto continue_b3;
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        continue_b3:
            v8 = ((char *)((void *)v3)) + 8;
            *(uint128_u *)(((char *)((void *)v3)) - 32) = *(uint128_u *)v8;
            *(uint128_u *)v8 = 0;
            *(uint64_u *)(((char *)((void *)v3)) - 16) = v3->f0x18_64;
            *(uint64_u *)(((char *)((void *)v3)) - 9) = v3->f0x1f_64;
            v3 = ((struct s_143182e00_32 *)(((char *)((void *)v3)) + 40));
        } while (v3 != v4);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v9 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v9;
    v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)v9 * 40 + 16)));
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            v12 = (void *)v10->f0x0_64;
            VTCALL(v12, 1)(v10, v12, v9);
            v13 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    return;
}

void sub_143183080(struct s_143183090_0 *a1, uint64_t a2)
{
    sub_143183090(a1, a2); return;
}

void sub_143183090(struct s_143183090_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v10, v17, v18, v20, v22, v23, v34, v35, v37, v39, v40, v42, v49, v50;
    uint64_t v2, v5, v6, v12, v25, v26, v29, v45;
    void *v4, *v7, *v8, *v13, *v15, *v19, *v27, *v28, *v30, *v32, *v36;
    uint8_t v9;
    float v11;
    struct s_143183090_35 *v14;
    struct s_143183090_36 *v16;
    struct s_143183090_37 *v21;
    struct s_142bc9740_0 *v24;
    struct s_143183090_32 *v31;
    struct s_143183090_38 *v33;
    struct s_143183090_39 *v38;
    struct s_144ea36f0_0 *v41;
    struct s_143183090_33 *v43;
    bool v44;
    struct s_143183090_34 *v46;
    struct s_142bc9740_0 *v47;
    struct s_144ea36f0_0 *v48;
    uint8_t local_dc[28];
    uint32_t local_bc;
    uint8_t local_b8[56];

    v1 = a1->f0xc_32;
    *(uint64_u *)&local_dc[20] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x10_64;
        v5 = (uint32_t)v2;
        v6 = v5 * 40;
        v7 = ((char *)(v4)) + v6;
        v8 = ((char *)(v7)) + 38;
        v9 = *(uint8_t *)v8;
        if (!(v9 == 2)) {
            if (v9 != 0) goto continue_b44;
            if ((uint32_t)v2 == 0) {
                v5 = 0;
            } else {
                v25 = (uint32_t)(v2 - 1);
                v26 = v25 * 40;
                v27 = ((char *)(v4)) + v26;
                if ((uint8_t)sub_140200670(((struct s_140200670_0 *)(v27)), ((struct s_140200670_0 *)(v7))) != 0) {
                    *(uint32_u *)local_dc = 0;
                    *(uint8_t *)&local_dc[4] = *(uint8_t *)&local_dc[4] & 0xf0;
                    *(uint64_u *)&local_dc[8] = 0;
                    *(uint32_u *)&local_dc[16] = 0;
                    v28 = ((char *)(v27)) + 24;
                    sub_140200660(((struct s_142bca8d0_0 *)(local_b8)), *(uint32_u *)(((char *)(v7)) + 4), *(uint32_u *)v28, *(uint32_u *)v7, ((uint64_t)(local_dc)));
                    sub_143183570(a1, ((struct class_14633aab0 *)(*(uint64_u *)&local_dc[20])), ((struct s_141fcbb10_0 *)(local_b8)));
                    *(uint32_u *)(((char *)(v7)) + 24) = *(uint32_u *)v28;
                    *(uint8_t *)v8 = 1;
                    v29 = a1->f0xc_32;
                    v30 = (void *)a1->f0x10_64;
                    v31 = ((struct s_143182e00_32 *)(((char *)(v30)) + v26 + 40));
                    v32 = ((char *)(v30)) + v29 * 40;
                    if (__builtin_expect(!!(v31 != v32), 0)) {
                        if (v16 != NULL) {
                            v33 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v31)) - 24)));
                            *(uint64_u *)(((char *)((void *)v31)) - 40) = v31->f0x0_64;
                            if (v33 == NULL) goto continue_b38;
                            v34 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
                            if (v34 != 1) goto continue_b38;
                            VCALL(v33, 1)(v33);
                            v35 = atomic_add32((uint64_t)&v33->f0xc_32, 0xffffffff);
                            if (v35 == 1) {
                                VCALL(v33, 2)(v33);
                            }
                        continue_b38:
                            v36 = ((char *)((void *)v31)) + 8;
                            *(uint128_u *)(((char *)((void *)v31)) - 32) = *(uint128_u *)v36;
                            *(uint128_u *)v36 = 0;
                            *(uint64_u *)(((char *)((void *)v31)) - 16) = v31->f0x18_64;
                            *(uint64_u *)(((char *)((void *)v31)) - 9) = v31->f0x1f_64;
                            v31 = ((struct s_143182e00_32 *)(((char *)((void *)v31)) + 40));
                        } while (v31 != v32);
                        v29 = a1->f0xc_32;
                        v30 = (void *)a1->f0x10_64;
                    }
                    v37 = (uint32_t)v29 - 1;
                    a1->f0xc_32 = v37;
                    v38 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v30)) + (uint64_t)v37 * 40 + 16)));
                    if (__builtin_expect(!!(v38 != NULL), 0)) {
                        v39 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
                        if (v39 == 1) {
                            VCALL(v38, 1)(v38);
                            v40 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
                            if (v40 == 1) {
                                VCALL(v38, 2)(v38);
                            }
                        }
                    }
                    v41 = ((struct s_14074e080_0 *)(*(ptr_u *)local_b8));
                    if (v41 != NULL) {
                        sub_144ea36f0(v41);
                    }
                    v2 = v25;
                    goto continue_b44;
                }
            }
            sub_140200710(v4, &local_bc, v5);
            v42 = local_bc;
            sub_1403df4b0(local_b8, 1);
            v43 = ((struct s_143183090_33 *)(*(ptr_u *)(((char *)(v7)) + 8)));
            v44 = v42 != *(uint32_u *)local_b8;
            if (v43 == NULL) {
                *(uint32_u *)local_dc = 0;
                *(uint8_t *)&local_dc[4] = *(uint8_t *)&local_dc[4] & 0xf0;
                *(uint64_u *)&local_dc[8] = 0;
                *(uint32_u *)&local_dc[16] = 0;
                sub_140200630(((struct s_142bca800_0 *)(local_b8)), *(uint32_u *)(((char *)(v7)) + 4), v42, v44, *(uint32_u *)v7, ((uint64_t)(local_dc)));
                v45 = (uint64_t)local_dc;
            } else {
                v46 = (struct s_143183090_34 *)v43->f0x50_64;
                if (v46 != NULL && (v46->f0x22c_8 & 8) != 0) goto continue_b44;
                *(uint32_u *)local_dc = 0;
                *(uint8_t *)&local_dc[4] = *(uint8_t *)&local_dc[4] & 0xf0;
                *(uint64_u *)&local_dc[8] = 0;
                *(uint32_u *)&local_dc[16] = 0;
                sub_140210e70(((struct s_142bca740_0 *)(local_b8)), ((struct class_14633ce90 *)(v46->f0x8_64)), v42, v44, *(uint32_u *)v7, 1, ((uint64_t)(local_dc)), 0xffffffff, 0);
                v45 = (uint64_t)local_dc;
            }
            v47 = ((struct class_14633aab0 *)(*(ptr_u *)&local_dc[20]));
            *(uint32_u *)(((char *)(v7)) + 28) = *(uint32_u *)&local_b8[52];
            sub_1431835c0(a1, ((void *)(v45)), v47, ((struct s_140052c00_37 *)(local_b8)));
            *(uint32_u *)(((char *)(v7)) + 24) = *(uint32_u *)local_dc;
            v48 = ((struct s_14074e080_0 *)(*(ptr_u *)local_b8));
            if (v48 != NULL) {
                sub_144ea36f0(v48);
            }
        } else {
            v10 = *(uint32_u *)(((char *)(v7)) + 24);
            if ((uint8_t)sub_140006170(v10) == 0) goto continue_b44;
            if ((uint32_t)v2 != v3 - 1) {
                if ((uint8_t)sub_140200670(((struct s_140200670_0 *)(v7)), ((struct s_140200670_0 *)(((char *)(v4)) + (uint64_t)(uint32_t)(v2 + 1) * 40))) != 0) goto continue_b44;
            }
            v11 = *(float_u *)v7;
            *(uint32_u *)local_dc = 0;
            *(uint8_t *)&local_dc[4] = *(uint8_t *)&local_dc[4] & 0xf0;
            *(uint64_u *)&local_dc[8] = 0;
            *(uint32_u *)&local_dc[16] = 0;
            sub_140200620(((struct s_140200b10_0 *)(local_b8)), v10, v11, v11 > 0.0f, ((uint64_t)(local_dc)), 0xffffffff, 1, 1, 0, 1);
            if (!(v11 > 0.0f)) {
                *(uint32_u *)(((char *)(v7)) + 28) = 0;
                sub_143183640(a1->f0x0_32, ((struct class_14633aab0 *)(*(uint64_u *)&local_dc[20])), ((struct s_140200b10_0 *)(local_b8)));
                v12 = a1->f0xc_32;
                v13 = (void *)a1->f0x10_64;
                v14 = ((struct s_143182e00_32 *)(((char *)(v13)) + v6 + 40));
                v15 = ((char *)(v13)) + v12 * 40;
                if (v14 != v15) {
                    for (;;) {
                        v16 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v14)) - 24)));
                        *(uint64_u *)(((char *)((void *)v14)) - 40) = v14->f0x0_64;
                        if (__builtin_expect(!!(v16 != NULL), 0)) {
                            v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
                            if (v17 == 1) {
                                VCALL(v16, 1)(v16);
                                v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                                if (v18 == 1) {
                                    VCALL(v16, 2)(v16);
                                }
                            }
                        }
                        v19 = ((char *)((void *)v14)) + 8;
                        *(uint128_u *)(((char *)((void *)v14)) - 32) = *(uint128_u *)v19;
                        *(uint128_u *)v19 = 0;
                        *(uint64_u *)(((char *)((void *)v14)) - 16) = v14->f0x18_64;
                        *(uint64_u *)(((char *)((void *)v14)) - 9) = v14->f0x1f_64;
                        v14 = ((struct s_143182e00_32 *)(((char *)((void *)v14)) + 40));
                        if (v14 == v15) break;
                    }
                    v12 = a1->f0xc_32;
                    v13 = (void *)a1->f0x10_64;
                }
                v20 = (uint32_t)v12 - 1;
                v2 = (uint32_t)v2 - 1;
                a1->f0xc_32 = v20;
                v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v13)) + (uint64_t)v20 * 40 + 16)));
                if (v21 == NULL) goto continue_b44;
                v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                if (v22 != 1) goto continue_b44;
                VCALL(v21, 1)(v21);
                v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                if (v23 == 1) {
                    VCALL(v21, 2)(v21);
                }
            } else {
                v24 = ((struct class_14633aab0 *)(*(ptr_u *)&local_dc[20]));
                *(uint32_u *)(((char *)(v7)) + 28) = *(uint32_u *)&local_b8[32];
                sub_143183640(a1->f0x0_32, v24, ((struct s_140200b10_0 *)(local_b8)));
                *(uint8_t *)v8 = 3;
            }
        }
    continue_b44:
        v49 = a1->f0xc_32;
        v50 = (uint32_t)v2 + 1;
        v2 = v50;
        v3 = v49;
    } while (v50 < v3);
    return;
}

void sub_143183570(void *a1, struct s_142bc9740_0 *a2, struct s_141fcbb10_0 *a3)
{
    struct s_144ea36f0_0 *v1;
    uint8_t local_68[16];

    sub_141fcbb10(a3, ((struct s_141fcbb10_1 *)(local_68)));
    sub_142bc9740(a2, *(uint32_u *)a1, ((struct s_140ac6850_1 *)(local_68)));
    v1 = ((struct s_14074e080_0 *)(*(ptr_u *)&local_68[8]));
    if (v1 == NULL) {
        return;
    }
    sub_144ea36f0(v1); return;
}

void sub_1431835c0(void *a1, void *a2, struct s_142bc9740_0 *a3, struct s_1431835c0_3 *a4)
{
    uint64_t v1;
    struct s_144ea36f0_0 *v2;
    uint8_t local_78[16];

    sub_141fcba80(((struct s_141fcba80_0 *)(a4)), ((struct s_141fcba80_1 *)(local_78)));
    v1 = sub_142bc9740(a3, *(uint32_u *)a1, ((struct s_140ac6850_1 *)(local_78)));
    v2 = ((struct s_14074e080_0 *)(*(ptr_u *)&local_78[8]));
    if (v2 != NULL) {
        sub_144ea36f0(v2);
    }
    if ((uint8_t)v1 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_1403df4b0(a2, a4->f0x30_32); return;
}

void sub_143183640(uint32_t a1, struct s_142bc9740_0 *a2, struct s_142bca870_0 *a3)
{
    struct s_144ea36f0_0 *v1;
    uint8_t local_68[16];

    sub_142bca870(a3, ((struct s_142bca870_1 *)(local_68)));
    sub_142bc9740(a2, a1, ((struct s_140ac6850_1 *)(local_68)));
    v1 = ((struct s_14074e080_0 *)(*(ptr_u *)&local_68[8]));
    if (v1 == NULL) {
        return;
    }
    sub_144ea36f0(v1); return;
}

uint64_t sub_143183690(struct s_1431836a0_0 *a1, struct s_143183930_0 *a2)
{
    return sub_1431836a0(a1, a2);
}

uint64_t sub_1431836a0(struct s_1431836a0_0 *a1, struct s_143183930_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v34;
    void *v3, *v4, *v5, *v10, *v14, *v16, *v20, *v25, *v29;
    uint8_t v6;
    uint32_t v7, v12, v13, v18, v19, v21, v27, v28, v30, v32, v33;
    uint64_t v8;
    struct s_1431836a0_39 *v9;
    struct s_1431836a0_40 *v11;
    struct s_1431836a0_37 *v15;
    struct s_1431836a0_38 *v17;
    struct s_1431836a0_32 *v22;
    struct s_1431836a0_33 *v23;
    struct s_1431836a0_35 *v24;
    struct s_1431836a0_36 *v26;
    struct s_1431836a0_41 *v31;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = (uint32_t)v1;
    for (;;) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((char *)(v3)) + v2 * 40;
        v5 = ((char *)(v4)) + 38;
        v6 = *(uint8_t *)v5;
        if (!(v6 == 3)) {
            if (v6 != 1) {
                if (v6 != 0) goto continue_b37;
                v21 = *(uint32_u *)(((char *)(v4)) + 28);
                if (v21 == 0) goto continue_b37;
                if ((uint8_t)sub_143183930(a2, v21) == 0) goto continue_b37;
                *(uint8_t *)v5 = 1;
                goto continue_b37;
            }
            v22 = ((struct s_1431836a0_32 *)(*(ptr_u *)(((char *)(v4)) + 8)));
            if (v22 == NULL) goto continue_b37;
            v23 = (struct s_1431836a0_33 *)v22->f0x50_64;
            if ((v23 == NULL || (v23->f0x22c_8 & 8) == 0) && *(uint64_u *)(v23->f0x8_64 + 1808) != 0) goto continue_b37;
            v8 = a1->f0xc_32;
            v24 = ((struct s_143182e00_32 *)(((char *)(v4)) + 40));
            v25 = ((char *)(v3)) + v8 * 40;
            if (v24 != v25) {
                for (;;) {
                    v26 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v24)) - 24)));
                    *(uint64_u *)(((char *)((void *)v24)) - 40) = v24->f0x0_64;
                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                        v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
                        if (v27 == 1) {
                            VCALL(v26, 1)(v26);
                            v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                            if (v28 == 1) {
                                VCALL(v26, 2)(v26);
                            }
                        }
                    }
                    v29 = ((char *)((void *)v24)) + 8;
                    *(uint128_u *)(((char *)((void *)v24)) - 32) = *(uint128_u *)v29;
                    *(uint128_u *)v29 = 0;
                    *(uint64_u *)(((char *)((void *)v24)) - 16) = v24->f0x18_64;
                    *(uint64_u *)(((char *)((void *)v24)) - 9) = v24->f0x1f_64;
                    v24 = ((struct s_143182e00_32 *)(((char *)((void *)v24)) + 40));
                    if (v24 == v25) break;
                }
                v8 = a1->f0xc_32;
                v3 = (void *)a1->f0x10_64;
            }
        } else {
            v7 = *(uint32_u *)(((char *)(v4)) + 28);
            if (v7 == 0) {
                v8 = a1->f0xc_32;
                v9 = ((struct s_143182e00_32 *)(((char *)(v4)) + 40));
                v10 = ((char *)(v3)) + v8 * 40;
                if (v9 != v10) {
                    for (;;) {
                        v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v9)) - 24)));
                        *(uint64_u *)(((char *)((void *)v9)) - 40) = v9->f0x0_64;
                        if (__builtin_expect(!!(v11 != NULL), 0)) {
                            v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                            if (v12 == 1) {
                                VCALL(v11, 1)(v11);
                                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                                if (v13 == 1) {
                                    VCALL(v11, 2)(v11);
                                }
                            }
                        }
                        v14 = ((char *)((void *)v9)) + 8;
                        *(uint128_u *)(((char *)((void *)v9)) - 32) = *(uint128_u *)v14;
                        *(uint128_u *)v14 = 0;
                        *(uint64_u *)(((char *)((void *)v9)) - 16) = v9->f0x18_64;
                        *(uint64_u *)(((char *)((void *)v9)) - 9) = v9->f0x1f_64;
                        v9 = ((struct s_143182e00_32 *)(((char *)((void *)v9)) + 40));
                        if (v9 == v10) break;
                    }
                    v8 = a1->f0xc_32;
                    v3 = (void *)a1->f0x10_64;
                }
            } else {
                if ((uint8_t)sub_143183930(a2, v7) == 0) goto continue_b37;
                v8 = a1->f0xc_32;
                v15 = ((struct s_143182e00_32 *)(((char *)(v4)) + 40));
                v16 = ((char *)(v3)) + v8 * 40;
                if (v15 != v16) {
                    for (;;) {
                        v17 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v15)) - 24)));
                        *(uint64_u *)(((char *)((void *)v15)) - 40) = v15->f0x0_64;
                        if (__builtin_expect(!!(v17 != NULL), 0)) {
                            v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
                            if (v18 == 1) {
                                VCALL(v17, 1)(v17);
                                v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                                if (v19 == 1) {
                                    VCALL(v17, 2)(v17);
                                }
                            }
                        }
                        v20 = ((char *)((void *)v15)) + 8;
                        *(uint128_u *)(((char *)((void *)v15)) - 32) = *(uint128_u *)v20;
                        *(uint128_u *)v20 = 0;
                        *(uint64_u *)(((char *)((void *)v15)) - 16) = v15->f0x18_64;
                        *(uint64_u *)(((char *)((void *)v15)) - 9) = v15->f0x1f_64;
                        v15 = ((struct s_143182e00_32 *)(((char *)((void *)v15)) + 40));
                        if (v15 == v16) break;
                    }
                    v8 = a1->f0xc_32;
                    v3 = (void *)a1->f0x10_64;
                }
            }
        }
        v30 = (uint32_t)v8 - 1;
        a1->f0xc_32 = v30;
        v31 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)v30 * 40 + 16)));
        if (v31 == NULL) goto continue_b37;
        v32 = atomic_add32((uint64_t)&v31->f0x8_32, 0xffffffff);
        if (v32 != 1) goto continue_b37;
        VCALL(v31, 1)(v31);
        v33 = atomic_add32((uint64_t)&v31->f0xc_32, 0xffffffff);
        if (v33 == 1) {
            VCALL(v31, 2)(v31);
        }
    continue_b37:
        v34 = v2 - 1;
        if (v2 > 0) {
            v2 = v34;
        } else {
            break;
        }
    }
    return v34;
}

int8_t sub_143183930(struct s_143183930_0 *a1, uint32_t a2)
{
    uint8_t local_1[1];

    return sub_14523e460(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), a2, local_1);
}

void sub_143183960(struct s_143183960_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v5;
    uint128_t v3, v6;
    uint64_t v4, v7;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (void *)sub_144d9fa40(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 232;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v2))) == 0) {
        local_90 = (uint64_t)sub_143183aa0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), a1, 0, &local_90, 8);
        *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
        v3 = *(uint128_u *)local_88;
        *(uint64_u *)&local_48[24] = *(uint64_u *)&local_88[24];
        v4 = *(uint64_u *)&local_88[16];
        *(uint64_u *)&local_48[16] = v4;
        *(uint128_u *)local_48 = v3;
        sub_1403dbda0(v2, local_48);
        sub_1403dbdb0(v1, ((struct class_1463b6720 *)(v2)), a1->f0xe0_8, 0);
    }
    v5 = ((char *)((void *)a1)) + 296;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v5))) == 0) {
        local_90 = (uint64_t)sub_143183af0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), a1, 0, &local_90, 8);
        *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
        v6 = *(uint128_u *)local_88;
        *(uint64_u *)&local_68[24] = *(uint64_u *)&local_88[24];
        v7 = *(uint64_u *)&local_88[16];
        *(uint64_u *)&local_68[16] = v7;
        *(uint128_u *)local_68 = v6;
        sub_1403dbda0(v5, local_68);
        sub_1403dbdb0(v1, ((struct class_1463b6720 *)(v5)), a1->f0xe0_8, 2);
    }
    return;
}

void sub_143183aa0(struct s_143183aa0_0 *a1, struct s_143183aa0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9fa40(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f124c0(v1, a1->f0xe0_8)));
        if (v2 != 0) {
            sub_143183080(((struct s_1401808c0_33 *)(a1)), v2); return;
        }
    }
    return;
}

uint64_t sub_143183af0(struct s_143183af0_0 *a1, struct s_143183af0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144d9fa40(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (void *)sub_144f124c0(v1, a1->f0xe0_8);
        if (v1 != NULL) {
            return sub_143183690(((struct s_14004cb50_0 *)(a1)), ((struct s_1400525e0_33 *)(v1)));
        }
    }
    return (uint64_t)v1;
}

struct s_143183b40_0 *sub_143183b40(struct s_143183b40_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    a1->f0x10_64 = (uint64_t)a1 + 24;
    a1->f0x8_64 = 2;
    return a1;
}

void sub_143183b60(struct s_143183b60_0 *a1)
{
    void *v1, *v3, *v5;
    uint32_t v2, v6, v10, v11;
    struct s_143183b60_32 *v4;
    uint64_t v7, v8;
    struct s_143183b60_33 *v9;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + ((uint64_t)v2 << 3);
        do {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
            if (v4 == NULL) goto continue_b15;
            ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)v4 + 296)))->dtor_7();
            ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)v4 + 232)))->dtor_7();
            v5 = (void *)v4->f0x10_64;
            v6 = v4->f0xc_32;
            if (v6 != 0) {
                v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
                v8 = 0;
                for (;;) {
                    v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v5)) + v8 + 16)));
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                        if (v10 == 1) {
                            VCALL(v9, 1)(v9);
                            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                            if (v11 == 1) {
                                VCALL(v9, 2)(v9);
                            }
                        }
                    }
                    v8 = v8 + 40;
                    if (v7 == v8) break;
                }
                v5 = (void *)v4->f0x10_64;
            }
            v4->f0xc_32 = 0;
            if (((v5 == NULL) | ((uint64_t)v4 + 24 == (uint64_t)v5)) == 0) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
        continue_b15:
            v1 = ((char *)(v1)) + 8;
        } while (v1 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 24 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_32 = 2;
    a1->f0x10_64 = 0;
    return;
}

void sub_143183c90(struct s_143183ca0_0 *a1)
{
    sub_143183ca0(a1); return;
}

void sub_143183ca0(struct s_143183ca0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_143183960(((struct s_140144f40_34 *)(*(uint64_u *)(((char *)(v2)) + v4))), *(uint32_u *)(a1->f0x0_64 + 156));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

uint64_t sub_143183cf0(struct s_143183cf0_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v4;
    struct s_143183cf0_32 *v3;
    void *v5, *v7;

    v1 = a1->f0xc_32;
    v2 = sub_143183df0(v1, ((void *)(a1->f0x10_64)));
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = (struct s_143183cf0_32 *)sub_144f97130(360);
    if (v3 == NULL) {
        v4 = v1;
        v3 = NULL;
    } else {
        sub_143182de0(((struct s_1409d5650_0 *)(v3)));
        v3->f0xe0_8 = 0;
        ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)v3 + 232)))->ctor();
        ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)v3 + 296)))->ctor();
        v4 = a1->f0xc_32;
    }
    if ((uint32_t)v4 != a1->f0x8_32) {
        v5 = (void *)a1->f0x10_64;
    } else {
        v6 = ((uint32_t)v4 > 1 ? (uint32_t)v4 >> 1 : 1) + (uint32_t)v4;
        if (v6 < 3) {
            v5 = ((char *)((void *)a1)) + 24;
        } else {
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v4 = a1->f0xc_32;
        }
        v7 = (void *)a1->f0x10_64;
        if ((uint32_t)v4 != 0) {
            memcpy(v5, v7, (uint64_t)(uint32_t)v4 << 3);
            v7 = (void *)a1->f0x10_64;
        }
        if (((v7 == NULL) | ((uint64_t)a1 + 24 == (uint64_t)v7)) == 0) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x10_64 = (uint64_t)v5;
        a1->f0x8_32 = v6;
        v4 = a1->f0xc_32;
    }
    a1->f0xc_32 = v4 + 1;
    v2 = (uint32_t)v4;
    *(ptr_u *)(((char *)(v5)) + (v2 << 3)) = v3;
    return v2;
}

uint64_t sub_143183df0(uint32_t a1, void *a2)
{
    int64_t v1, v4;
    void *v2, *v3;

    v1 = (uint64_t)a1 << 3;
    v2 = ((char *)(a2)) + v1;
    if (a1 == 0) {
        v3 = a2;
        v4 = ~((uint64_t)v3 - (uint64_t)a2);
        return ((v4 >> 3) & 0xffffffffffffff00) | (((uint32_t)(v4 >> 3) != 0) & (v3 != v2));
    }
    v3 = a2;
    do {
        if (*(uint8_t *)(*(uint64_u *)v3 + 224) == 0) {
            v4 = ~((uint64_t)v3 - (uint64_t)a2);
            return ((v4 >> 3) & 0xffffffffffffff00) | (((uint32_t)(v4 >> 3) != 0) & (v3 != v2));
        }
        v3 = ((char *)(v3)) + 8;
        v1 = v1 - 8;
    } while (v1 != 0);
    v3 = v2;
    v4 = ~((uint64_t)v3 - (uint64_t)a2);
    return ((v4 >> 3) & 0xffffffffffffff00) | (((uint32_t)(v4 >> 3) != 0) & (v3 != v2));
}

void sub_143183e40(uint32_t a1, void *a2)
{
    void *v1, *v4;
    struct s_143183e40_32 *v2;
    uint32_t v3, v8, v9;
    uint64_t v5, v6;
    struct s_143183e40_33 *v7;

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    do {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)a2));
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b9;
        v4 = (void *)v2->f0x10_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v4)) + v6 + 16)));
            if (v7 == NULL) goto continue_b8;
            v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
            if (v8 != 1) goto continue_b8;
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        continue_b8:
            v6 = v6 + 40;
        } while (v5 != v6);
    continue_b9:
        a2 = ((char *)(a2)) + 8;
        v2->f0xc_32 = 0;
    } while (a2 != v1);
    return;
}

void sub_143183ed0(uint32_t a1, void *a2, struct s_143183ed0_2 *a3, struct s_140caf030_1 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v4;
    struct s_140caf100_0 *v3;
    uint32_t v5, v6;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_140caf100_0 *)sub_143183f20(a1, a2, 0);
    if (v3 == NULL) {
        v4 = 254;
        v5 = 0;
    } else {
        v6 = (uint32_t)sub_140caf030(v3, a4, v1, v2);
        if (v6 == 0) {
            v4 = 254;
            v5 = 0;
        } else {
            v4 = 0;
            v5 = v6;
        }
    }
    a3->f0x0_8 = v4;
    a3->f0x4_32 = v5;
    return;
}

void *sub_143183f20(uint32_t a1, void *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = (uint64_t)a1 << 3;
    while (*(uint8_t *)(*(uint64_u *)v1 + 224) != a3) {
        if (v2 == 8) {
            return NULL;
        }
        v1 = ((char *)(v1)) + 8;
        v2 = v2 - 8;
    }
    v3 = (uint64_t)v1 - (uint64_t)a2;
    if ((uint32_t)(~v3 >> 3) != 0) {
        return *(ptr_u *)(((char *)(a2)) + (v3 & 0x7fffffff8));
    }
    return NULL;
}

void sub_143183f70(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_143182e00_0 *v1;

    if (((a3 >> 32 == 0) | ((uint8_t)a3 > 4)) == 0) {
        v1 = (struct s_143182e00_0 *)sub_143183f20(a1, a2, a3);
        if (v1 != NULL) {
            sub_143182e00(v1, (uint32_t)(a3 >> 32)); return;
        }
    }
    return;
}

void sub_143183fb0(uint32_t a1, void *a2, uint64_t a3, uint128_t a4)
{
    struct s_1401d71f0_0 *v1;

    if (__builtin_expect(!!(((a3 >> 32 == 0) | ((uint8_t)a3 > 4)) == 0), 1)) {
        v1 = (struct s_1401d71f0_0 *)sub_143183f20(a1, a2, a3);
        if (v1 != NULL) {
            sub_1401d71f0(v1, (uint32_t)(a3 >> 32), a4); return;
        }
    }
    return;
}

void sub_143184010(uint32_t a1, void *a2, struct s_143184010_2 *a3, uint8_t a4)
{
    struct s_143184010_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = (struct s_143184010_32 *)sub_143183f20(a1, a2, 0);
    if (v1 == NULL) {
        v2 = 254;
        v3 = 0;
    } else {
        v4 = (uint32_t)sub_143182f30(v1->f0xc_32, ((void *)(v1->f0x10_64)), a4);
        if (v4 == 0) {
            v2 = 254;
            v3 = 0;
        } else {
            v2 = 0;
            v3 = v4;
        }
    }
    a3->f0x0_8 = v2;
    a3->f0x4_32 = v3;
    return;
}

int32_t sub_143184060(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_143184060_32 *v1, *v2;

    v1 = (struct s_143184060_32 *)sub_143183f20(a1, a2, a3);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_143184060_32 *)sub_143182f60(v1->f0xc_32, ((void *)(v1->f0x10_64)), (uint32_t)(a3 >> 32));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
