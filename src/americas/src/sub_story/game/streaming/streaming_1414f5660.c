#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/frontend/frontend_140b9be50.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_140d89780.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/audio/audio_1411d4910.h"
#include "americas/src/sub_story/game/streaming/streaming_141756590.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/network/network_1419e54d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_14253bdb0.h"
#include "americas/src/sub_story/game/camera/camera_14253bdf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_1414f5660(struct s_1414f5660_0 *a1)
{
    struct s_1414f5660_32 *v1;

    v1 = (struct s_1414f5660_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 16) & 4) == 0), 0)) {
        sub_140533bc0(v1, a1->f0xb0_32);
    }
    sub_1414f56c0(a1);
    sub_1414f56d0((void *)a1 + 352);
    sub_1414f56d0((void *)a1 + 368); return;
}

void sub_1414f56c0(struct s_1414f57c0_0 *a1)
{
    sub_1414f57c0(a1); return;
}

uint64_t sub_1414f56d0(struct s_1414f56d0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1414f5710(a1->f0x0_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v1 = sub_1414f5780(v1 + 9264, a1);
    }
    a1->f0xc_32 = 0;
    a1->f0x0_32 = 0x1ffff;
    return v1;
}

void *sub_1414f5710(uint32_t a1)
{
    struct s_1414f5710_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                v5 = sub_144d9f7c0(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
                return (void *)(v5 == 0 ? v5 : v5 + 8144);
            }
        }
    }
    return NULL;
}

uint64_t sub_1414f5780(struct s_1414f5780_0 *a1, struct s_1414f5780_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a1->f0x10_32;
    if (v1 != a2->f0xc_32) {
        return v1;
    }
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = sub_1414f5dc0(a1, v2);
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        return sub_1414f5dc0(a1, v4);
    }
    return v3;
}

void sub_1414f57c0(struct s_1414f57c0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v10, v12, v14, v16;
    struct s_1414f57c0_32 *v6;
    uint32_t v7, v8, v9, v11, v13;
    bool v15;

    sub_1417576d0(a1);
    v1 = a1->f0x80_16;
    v2 = (void *)a1->f0x78_64;
    a1->f0x80_16 = 0;
    sub_1414f5970(a1, 0);
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            sub_1414f5920(*(uint64_u *)v4);
            v5 = *(uint64_u *)v4;
            if (v5 == 0) goto continue_b6;
            v6 = *(ptr_u *)&g_147647da0;
            v7 = (v5 - v6->f0x0_64) / v6->f0x8_32;
            v8 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7) + 0x1000000;
            v9 = (v8 & 0x7f000000) != 0 ? v8 : (v7 & 0xffffff) | 0x1000000;
            v10 = v6->f0x20_64;
            v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            v13 = v9 & 0x7f000000;
            v12 = v9 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0xffffff) | v13;
                v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v12) + 0x100000000);
                v15 = v10 == v14;
                if (__builtin_expect(!!(v10 != v14), 0)) {
                    v10 = v15 ? v10 : v14;
                } else {
                    break;
                }
            }
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v5);
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    v16 = a1->f0x78_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    sub_1414f5930(a1);
    sub_1414f5940((void *)a1 + 24); return;
}

void sub_1414f5920(struct s_1414f5920_0 *a1)
{
    a1->f0x114_8 = a1->f0x114_8 | 1;
    sub_1414f5a10(a1); return;
}

void sub_1414f5930(void *a1)
{
    sub_140b9be50(a1, 0xffffffff); return;
}

void sub_1414f5940(struct s_1414f5940_0 *a1)
{
    *(uint128_u *)a1 = *(uint128_t *)&g_14abb6900;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_t *)&g_14abb6900;
    a1->f0x20_32 = 0xffffffff;
    return;
}

uint64_t sub_1414f5970(struct s_1414f5970_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    int32_t v3, v4;
    uint8_t v5;
    uint64_t v6;

    v1 = (void *)a1 + 184;
    v2 = (void *)a1 + 352;
    if (a2 == 0) {
        sub_144fa99a0(v1);
        a1->f0xc8_32 = 1;
        sub_1414f56d0(v2);
    } else {
        v3 = a1->f0xc8_32;
        if (((v3 == a2) | (v3 == 0)) != 0) {
            sub_144fa99a0(v1);
            a1->f0xc8_32 = 1;
            sub_1414f56d0(v2);
        }
        v4 = a1->f0xe0_32;
        v5 = (v4 == a2) | (v4 == 0);
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            return v6;
        }
    }
    v6 = sub_144fa99a0((void *)a1 + 208);
    a1->f0xe0_32 = 1;
    return v6;
}

void sub_1414f5a10(struct s_1414f5a10_0 *a1)
{
    struct s_140c59a30_1 *r14;
    struct s_1414f5a10_33 *v1, *v22, *v27;
    struct s_1414f5a10_34 *v2;
    uint32_t v3, v5, v6, v13, v14, v16, v20, v21;
    struct s_1414f5a10_43 *v4;
    void *v7, *v26;
    struct s_1414f5a10_32 *v8, *v12;
    struct s_1414f5a10_36 *v9;
    struct s_1414f5a10_37 *v10;
    struct s_1414f5a10_39 *v11;
    int32_t v15;
    uint8_t v17, v18;
    struct s_1414f5a10_41 *v19;
    struct s_1414f5a10_42 *v23;
    uint64_t v24, v28, v29;
    struct s_140d89860_2 *v25;
    struct s_1414f5a10_44 *v30;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_1414f5a10_33 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_1414f5a10_34 *)sub_1401d89d0((void *)a1 + 128, v1);
        if (v2 != NULL) goto L_b2;
    }
    v3 = a1->f0x98_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto L_b40;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto L_b40;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto L_b40;
        v2 = v7 + v5 * v4->f0x8_32;
    L_b2:
        v8 = (struct s_1414f5a10_32 *)sub_1404dd470(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v8 != NULL) {
            v9 = (struct s_1414f5a10_36 *)sub_144eaa5a0(v2->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_1414f5a10_37 *)v9->f0x28_64;
                if (v10 != NULL && v10->f0x28_64 != 0) {
                    if (a1->f0x8_64 == 0 || a1->f0x10_64 == 0) {
                        if ((uint8_t)sub_144fc2ca0(a1->f0x18_32) != 0) goto L_b17;
                    }
                    v11 = *(ptr_u *)(v8->f0x198_64 + 16);
                    v12 = (struct s_1414f5a10_32 *)sub_140dfa990(v11->f0x60_32, v11->f0x68_64, (void *)a1 + 8);
                    if (v12 == NULL) {
                        r14 = (void *)a1 + 8;
                    } else {
                        if ((v9->f0x11cb_8 & 2) == 0) {
                            v13 = 0;
                        } else {
                            v14 = v9->f0x338_32;
                            v13 = *(uint32_u *)((v14 < v9->f0x330_16 ? (uint64_t)v14 * 20 + v9->f0x328_64 : 0) + 12);
                        }
                        v12->f0x6c_32 = v13;
                        if ((*(uint8_t *)(sub_144e59150(*(uint32_u *)(a1->f0x0_64 + 156)) + 43) & 2) == 0) {
                            r14 = (void *)a1 + 8;
                        } else {
                            if ((v9->f0x11cb_8 & 2) == 0) {
                                v15 = 0;
                            } else {
                                v16 = v9->f0x338_32;
                                v15 = *(uint32_u *)((v16 < v9->f0x330_16 ? (uint64_t)v16 * 20 + v9->f0x328_64 : 0) + 12);
                            }
                            if (v15 >= (int32_t)sub_140bff3d0(v12)) {
                                r14 = (void *)a1 + 8;
                            } else {
                                sub_142524d70(sub_1451cada0(*(uint32_u *)(a1->f0x0_64 + 156)) + 5136, (void *)a1 + 8);
                                r14 = (void *)a1 + 8;
                            }
                        }
                    }
                }
            }
        }
    L_b17:
        if (__builtin_expect(!!((v2->f0xb4_32 & 0x3e) == 10), 0)) {
            v17 = 1;
        } else {
            v17 = (v2->f0xb0_8 & 0xc) != 0;
        }
        v18 = v2 == NULL;
        v19 = (struct s_1414f5a10_41 *)sub_14523f870(v2->f0x9c_32);
        if (v19 != NULL) {
            if (v19->f0x330_16 != 0) {
                v20 = 0;
                do {
                    sub_140dfa360(v19, 0, v20);
                    v21 = v20 + 1;
                    v20 = v21;
                } while (v20 < v19->f0x330_16);
            }
        }
        if ((a1->f0x114_8 & 1) != 0) {
            sub_140d89840((void *)a1 + 8);
        } else {
            v22 = (struct s_1414f5a10_33 *)a1->f0x0_64;
            v23 = (struct s_1414f5a10_42 *)sub_140b19220(v22->f0x9c_32);
            v24 = sub_144ef66b0(v22->f0x20_64);
            if ((uint8_t)((uint32_t)v24 != 0) == ((v23->f0x8_64 != 0) & (v23->f0x0_64 != 0))) {
                v25 = (struct s_140d89860_2 *)sub_140081790((uint32_t)v24);
                *(uint128_t *)local_58 = *(uint128_u *)v23;
                *(uint32_u *)&local_58[16] = 0;
                sub_1411d49f0(a1, local_58, v25, 0xffffffff);
            } else {
                sub_140d89840((void *)a1 + 8);
            }
        }
        v26 = (void *)a1 + 128;
        sub_14099bfa0(v26);
        sub_14253bdb0((void *)a1 + 176);
        sub_14176b3c0(v2, a1->f0x0_64, 128);
        if (v17 == 0) {
            if ((v18 | v17) != 0) goto L_b40;
            v27 = (struct s_1414f5a10_33 *)a1->f0x0_64;
            sub_1419e54d0(v26, v27->f0x9c_32, v2);
            *(ptr_u *)local_68 = v2;
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)&local_68[8] = v27;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_58[8] = (void *)sub_14253bdf0;
            v28 = (uint64_t)sub_140004380;
            v29 = (uint64_t)local_58;
        } else {
            v30 = (struct s_1414f5a10_44 *)v2->f0x38_64;
            if (v30 == NULL || v30->f0x10_32 == 0) {
                class_14633e180__vf84_off1((struct class_1462e6510 *)v2);
            }
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)local_68 = v2;
            *(ptr_u *)&local_58[8] = (void *)sub_1424ff560;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            v28 = (uint64_t)sub_140004380;
            v29 = (uint64_t)local_58;
        }
        *(uint64_u *)(v29 + 24) = v28;
        sub_1402e5b80(4, v29);
    }
L_b40:
    sub_14099bfa0((void *)a1 + 128);
    sub_14253bdb0((void *)a1 + 176);
    sub_1425239b0(a1, 1, 0);
    return;
}

uint64_t sub_1414f5dc0(struct s_1414f5dc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26, v27,
        v28, v33, v34, v35, v36, v39, v40, v41, v42, v47, v48;
    void *v2, *v12, *v31, *v45;
    uint128_t v9, v13, v32, v46;
    uint64_t v21, v22, v29, v30, v37, v38, v43, v44, v49, v50;
    uint16_t v23;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = v1 - 1;
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v2 = (void *)a1->f0x8_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v2 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) == a2) {
                        v17 = v16 | (v11 << 4);
                        if (v17 == -1) {
                            v3 = v1 << 4;
                            v4 = v3;
                            goto L_b6;
                        }
                        v18 = v1 << 4;
                        if (v17 == v18) {
                            v4 = v17;
                            v3 = v17;
                            goto L_b6;
                        }
                        v4 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) {
                                v3 = v18;
                                goto L_b6;
                            }
                            v19 = v4 + 1;
                            if (v18 == v19) {
                                v3 = v18;
                                v4 = v3;
                                goto L_b6;
                            }
                            v4 = v19;
                        }
                    }
                    v20 = (v15 - 1) & v15;
                    if (v20 == 0) break;
                    v15 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b6:
    v21 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (__builtin_expect(!!(v21 == (uint64_t)(v1 << 4) * 9), 1)) {
        return (uint64_t)v2;
    }
    v22 = (uint64_t)v2 + (v21 + 16) + 4;
    v23 = *(uint16_u *)v22;
    *(uint16_u *)v22 = v23 - 1;
    if (v23 != 1) {
        return (uint64_t)v2;
    }
    if (v4 == v3) {
        v24 = v3 >> 4;
        v25 = v24;
        v26 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto continue_1414f5fe2;
            v27 = v4;
            v24 = v27 >> 4;
            v25 = v24;
            v26 = v27 & 0xf;
            goto L_b13;
        continue_1414f5fe2:
            v28 = v4 + 1;
            v4 = v28;
        } while (v3 != v4);
        v24 = v3 >> 4;
        v25 = v24;
        v26 = v3 & 0xf;
    }
    for (;;) {
    L_b13:
        v29 = v24;
        v30 = v29 * 144;
        v31 = v2 + v30;
        v32 = *(uint128_t *)v31;
        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
        v34 = v33 == 0 ? 16 : ctz32(v33);
        if (__builtin_expect(!!(v24 != v25), 0)) {
            if (v34 == 0) break;
            v35 = a1->f0x0_32;
            v36 = v35 - 1;
            v37 = 0;
            for (;;) {
                v38 = (uint64_t)v31 + (v37 << 3) + 16;
                v39 = *(uint32_u *)v38;
                v40 = ((v39 >> 16) ^ v39) * 0x85ebca6b;
                v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
                v42 = ((v41 >> 7) ^ (v41 >> 23)) & v36;
                if ((v25 < v42 ? v35 : 0) + (v25 - v42) <= (v24 < v42 ? v35 : 0) + (v24 - v42)) break;
                v37 = v37 + 1;
                if (v34 == v37) {
                    v43 = v34;
                    goto L_b17;
                }
            }
            v44 = v26;
            v45 = v2 + (uint64_t)v25 * 144;
            *(uint8_t *)(v45 + v44) = *(uint8_t *)(v31 + v37);
            *(uint64_u *)(v45 + (v44 << 3) + 16) = *(uint64_u *)v38;
            v2 = (void *)a1->f0x8_64;
            v31 = v2 + v30;
            v46 = *(uint128_t *)v31;
            v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
            v43 = v47 != 0 ? ctz32(v47) : 16;
        } else {
            v43 = v34;
            v37 = v26;
        }
        v48 = v43 - 1;
        if (__builtin_expect(!!(v48 != (uint32_t)v37), 0)) {
            v49 = (uint32_t)v37;
            *(uint8_t *)(v31 + v49) = *(uint8_t *)(v31 + v48);
            *(uint64_u *)(v31 + (v49 << 3) + 16) = *(uint64_u *)(v31 + ((uint64_t)v48 << 3) + 16);
            v2 = (void *)a1->f0x8_64;
            v25 = v29;
            v26 = v48;
        } else {
            v25 = v29;
            v26 = v37;
        }
    L_b17:
        if ((uint32_t)v43 != 16) break;
        v24 = (v24 + 1) & (a1->f0x0_32 - 1);
    }
    v50 = v26;
    *(uint8_t *)(v2 + (uint64_t)v25 * 144 + v50) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v50;
}
