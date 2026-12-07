#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c88080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98740.h"
#include "americas/src/sub_story/game/scene/scene_14109f460.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/system/system_14392a710.h"
#include "americas/src/sub_story/game/scene/scene_143c895f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4450.h"

void sub_143c88080(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    sub_143c88170(((struct s_141f128f0_407 *)(sub_145bc4450(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(262);
    sub_1412ec180(262, 0, 0);
    v1 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(((void *)(a1)), 1);
    sub_143c88180(((struct s_141f128f0_407 *)(sub_145bc4450(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(262);
    sub_1412ec180(262, 0, 0);
    v2 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(((void *)(v1)), 1);
    sub_141902fd0(((void *)(a2)), 1);
    sub_143c88190(((struct s_141f128f0_407 *)(sub_145bc4450(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(262);
    sub_1412ec180(262, 1, 0);
    sub_141902fd0(((void *)(v1)), 1);
    sub_141902fd0(((void *)(v2)), 1); return;
}

void sub_143c88170(struct s_143c89520_0 *a1)
{
    sub_143c89520(a1); return;
}

void sub_143c88180(struct s_143c88c90_0 *a1)
{
    sub_143c88c90(a1); return;
}

void sub_143c88190(struct s_143c881a0_0 *a1)
{
    sub_143c881a0(a1); return;
}

void sub_143c881a0(struct s_143c881a0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143c881a0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab160));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_14392a710;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143c88270;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x2df05177);
    return;
}

int32_t sub_143c88270(void *a1)
{
    uint64_t rdi;
    struct s_143c88270_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143c88270_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143c88270_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143c88270_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143c88270_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143c88270_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143c88500;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143c88270_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143c888a0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143c888a0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143c88270_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143c88500(struct s_143c88500_0 *a1, struct s_143c88500_1 *a2)
{
    struct s_143c88500_32 *v1;
    int32_t v2, v3, v8, v36;
    void *v4, *v12, *v13, *v18, *v19, *v40, *v41, *v46, *v47;
    bool v5, v28, v33;
    uint64_t v6, v9, v16, v30, v34, v37, v44, v49;
    uint16_t v7, v11, v17, v31, v35, v39, v45;
    struct s_143c88500_34 *v10;
    struct s_144e7eea0_0 *v14, *v20, *v42, *v48;
    struct s_143c88500_33 *v15;
    uint32_t v21, v22, v23, v24, v25, v26, v27, v29, v32, v50;
    struct s_143c88500_36 *v38;
    struct s_143c88500_35 *v43;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143c88500_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + v11 * v10->f0x8_32;
                        sub_14109f460(((struct s_14109f460_0 *)(((char *)(v13)) + 32)), ((struct s_14109f460_1 *)(v13)));
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
            v16 = 0;
            do {
                v17 = *(uint16_u *)(*(uint64_u *)v6 + (v16 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    v19 = ((char *)(v18)) + v17 * v15->f0x8_32;
                    sub_14109f460(((struct s_14109f460_0 *)(((char *)(v19)) + 32)), ((struct s_14109f460_1 *)(v19)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                }
            continue_b6:
                v16 = v16 + 1;
            } while (v7 != v16);
        }
        v20 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v20 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v20, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v21 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v21 != 0) break;
        } else {
            v22 = v1->f0x1a0_32;
            v23 = v22 - 1;
            do {
                v24 = v1->f0x1a4_32;
                v25 = v24 + 1;
                v26 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v24 & v23) << 2));
                if (v26 != v25) continue;
                v27 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v24, v25);
                v28 = v24 == v27;
                v29 = v28 ? (uint64_t)v24 : (uint64_t)v27;
                if (!v28) continue;
                v30 = v29 & v23;
                v31 = *(uint16_u *)(v1->f0x1b8_64 + (v30 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v30 << 2)) = v24 + v22;
                v32 = v1->f0x20_32;
                v33 = (uint16_t)v32 > v31;
                v34 = *(uint64_u *)(v33 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v31 - (uint32_t)(uint16_t)(v33 ? 0 : v32)) << 5);
                v35 = *(uint16_u *)(v34 + 8);
                if (v35 != 0) {
                    v36 = v1->f0x110_32;
                    if (v36 > 4) {
                        v37 = 0;
                        do {
                            v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                            v39 = *(uint16_u *)(*(uint64_u *)v34 + (v37 << 1));
                            local_58 = v39;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0) {
                                v40 = (void *)v38->f0x0_64;
                                if (v40 != NULL) {
                                    v41 = ((char *)(v40)) + v39 * v38->f0x8_32;
                                    sub_14109f460(((struct s_14109f460_0 *)(((char *)(v41)) + 32)), ((struct s_14109f460_1 *)(v41)));
                                }
                            }
                            v42 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v42 != NULL) {
                                sub_144e7eea0(v42, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v37 = v37 + 1;
                        } while (v35 != v37);
                    } else {
                        v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                        v44 = 0;
                        do {
                            v45 = *(uint16_u *)(*(uint64_u *)v34 + (v44 << 1));
                            if ((~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v45 << 2)) & v43->f0x30_32) != 0) goto continue_b33;
                            v46 = (void *)v43->f0x0_64;
                            if (v46 != NULL) {
                                v47 = ((char *)(v46)) + v45 * v43->f0x8_32;
                                sub_14109f460(((struct s_14109f460_0 *)(((char *)(v47)) + 32)), ((struct s_14109f460_1 *)(v47)));
                                v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                            }
                        continue_b33:
                            v44 = v44 + 1;
                        } while (v35 != v44);
                    }
                    v48 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (((v36 < 5) & (v48 != NULL)) != 0) {
                        sub_144e7eea0(v48, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v34)), v35);
                    }
                }
                if (!v33) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v31 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v49 = v1->f0xe0_64 + 160;
                v50 = atomic_add32(v49, 0xffffffff);
                break;
            } while (v25 <= v26);
        }
    }
    return;
}

void sub_143c888a0(struct s_143c888a0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v13;
    uint16_t v4, v8, v14;
    struct s_143c888a0_33 *v7;
    void *v9, *v10, *v15, *v16;
    struct s_144e7eea0_0 *v11, *v17;
    struct s_143c888a0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_14109f460(((struct s_14109f460_0 *)(((char *)(v10)) + 32)), ((struct s_14109f460_1 *)(v10)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
            v13 = 0;
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v13 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    v16 = ((char *)(v15)) + v14 * v12->f0x8_32;
                    sub_14109f460(((struct s_14109f460_0 *)(((char *)(v16)) + 32)), ((struct s_14109f460_1 *)(v16)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                }
            continue_b6:
                v13 = v13 + 1;
            } while (v4 != v13);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v17 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct s_143c88a10_0 *sub_143c88a10(struct s_143c88a10_0 *a1, struct s_143c88a10_1 *a2)
{
    void *v1, *v2, *v5, *v6, *v9, *v10, *v11, *v12, *v17, *v18, *v21, *v22;
    v256_t v3, v7, v16, v19, v23;
    uint32_t v4, v8, v20, v24;
    uint8_t v13, v14, v15;

    v1 = ((char *)((void *)a2)) + 64;
    v2 = ((char *)((void *)a1)) + 64;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v1)), ((struct s_1453ed290_1 *)(v2))) == 0) {
        v3 = *(v256_u *)v1;
        *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)v2 = v3;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 112)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 112)));
        v4 = a2->f0x8b_32;
        a1->f0x88_32 = a2->f0x88_32;
        a1->f0x8b_32 = v4;
    }
    v5 = ((char *)((void *)a2)) + 160;
    v6 = ((char *)((void *)a1)) + 160;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v5)), ((struct s_1453ed290_1 *)(v6))) == 0) {
        v7 = *(v256_u *)v5;
        *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)(((char *)((void *)a2)) + 176);
        *(v256_u *)v6 = v7;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 208)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 208)));
        v8 = a2->f0xeb_32;
        a1->f0xe8_32 = a2->f0xe8_32;
        a1->f0xeb_32 = v8;
    }
    a1->f0x104_32 = a2->f0x104_32;
    v9 = ((char *)((void *)a1)) + 288;
    v10 = ((char *)((void *)a2)) + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v9, *(uint128_u *)v10)) & 7) != 0) {
        *(uint128_t *)v9 = *(uint128_t *)v10;
    }
    v11 = ((char *)((void *)a1)) + 320;
    v12 = ((char *)((void *)a2)) + 320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v11, *(uint128_u *)v12)) & 7) != 0) {
        *(uint128_t *)v11 = *(uint128_t *)v12;
    }
    v13 = a2->f0x160_8;
    if (v13 != a1->f0x160_8) {
        a1->f0x160_8 = v13;
    }
    a1->f0x168_16 = a2->f0x168_16;
    v14 = a2->f0x180_8;
    if (v14 != a1->f0x180_8) {
        a1->f0x180_8 = v14;
    }
    a1->f0x188_8 = a2->f0x188_8;
    v15 = a2->f0x1a0_8;
    if (v15 != a1->f0x1a0_8) {
        a1->f0x1a0_8 = v15;
    }
    v16 = *(v256_u *)(((char *)((void *)a2)) + 424);
    v17 = ((char *)((void *)a2)) + 496;
    v18 = ((char *)((void *)a1)) + 496;
    *(v256_u *)(((char *)((void *)a1)) + 448) = *(v256_u *)(((char *)((void *)a2)) + 448);
    *(v256_u *)(((char *)((void *)a1)) + 424) = v16;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v17)), ((struct s_1453ed290_1 *)(v18))) == 0) {
        v19 = *(v256_u *)v17;
        *(v256_u *)(((char *)((void *)a1)) + 512) = *(v256_u *)(((char *)((void *)a2)) + 512);
        *(v256_u *)v18 = v19;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 544)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 544)));
        v20 = a2->f0x23b_32;
        a1->f0x238_32 = a2->f0x238_32;
        a1->f0x23b_32 = v20;
    }
    v21 = ((char *)((void *)a2)) + 592;
    v22 = ((char *)((void *)a1)) + 592;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v21)), ((struct s_1453ed290_1 *)(v22))) == 0) {
        v23 = *(v256_u *)v21;
        *(v256_u *)(((char *)((void *)a1)) + 608) = *(v256_u *)(((char *)((void *)a2)) + 608);
        *(v256_u *)v22 = v23;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 640)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 640)));
        v24 = a2->f0x29b_32;
        a1->f0x298_32 = a2->f0x298_32;
        a1->f0x29b_32 = v24;
    }
    return a1;
}

void sub_143c88c90(struct s_143c88c90_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143c88c90_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab160));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_14392a710;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143c88d60;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x55e478e3);
    return;
}

int32_t sub_143c88d60(void *a1)
{
    uint64_t rdi;
    struct s_143c88d60_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143c88d60_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143c88d60_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143c88d60_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143c88d60_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143c88d60_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143c88ff0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143c88d60_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143c893a0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143c893a0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143c88d60_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143c88ff0(struct s_143c88ff0_0 *a1, struct s_143c88ff0_1 *a2)
{
    struct s_143c88ff0_32 *v1;
    int32_t v2, v3, v9, v36;
    void *v4, *v13, *v18, *v40, *v45;
    bool v5, v27, v32;
    uint64_t v6, v10, v15, v29, v33, v37, v42, v47;
    uint16_t v7, v12, v17, v30, v34, v39, v44;
    uint128_t v8, v35;
    struct s_143c88ff0_34 *v11;
    struct s_144e7eea0_0 *v14, *v19, *v41, *v46;
    struct s_143c88ff0_33 *v16;
    uint32_t v20, v21, v22, v23, v24, v25, v26, v28, v31, v48;
    struct s_143c88ff0_36 *v38;
    struct s_143c88ff0_35 *v43;
    uint16_t local_70;
    uint8_t local_6e[22];

    v1 = (struct s_143c88ff0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_6e[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_6e[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = *(uint32_u *)(v6 + 16);
        v9 = v1->f0x110_32;
        *(uint32_u *)&local_6e[2] = v9;
        if (v9 > 4) {
            v10 = 0;
            do {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                v12 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_6e = v12;
                if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & v11->f0x30_32) == 0) {
                    v13 = (void *)v11->f0x0_64;
                    if (v13 != NULL) {
                        sub_1407cae10(((struct s_1407cae60_0 *)(((char *)(v13)) + v12 * v11->f0x8_32)), v8);
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_6e, 1);
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v15 = 0;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
            do {
                v17 = *(uint16_u *)(*(uint64_u *)v6 + (v15 << 1));
                if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) != 0) goto continue_b6;
                v18 = (void *)v16->f0x0_64;
                if (v18 != NULL) {
                    sub_1407cae10(((struct s_1407cae60_0 *)(((char *)(v18)) + v17 * v16->f0x8_32)), v8);
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                }
            continue_b6:
                v15 = v15 + 1;
            } while (v7 != v15);
        }
        v19 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v19 != NULL) & (*(int32_u *)&local_6e[2] < 5)) != 0) {
            sub_144e7eea0(v19, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v20 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v20 != 0) break;
        } else {
            v21 = v1->f0x1a0_32;
            v22 = v21 - 1;
            do {
                v23 = v1->f0x1a4_32;
                v24 = v23 + 1;
                v25 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v23 & v22) << 2));
                if (v25 != v24) continue;
                v26 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v23, v24);
                v27 = v23 == v26;
                v28 = v27 ? (uint64_t)v23 : (uint64_t)v26;
                if (!v27) continue;
                v29 = v28 & v22;
                v30 = *(uint16_u *)(v1->f0x1b8_64 + (v29 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v29 << 2)) = v23 + v21;
                v31 = v1->f0x20_32;
                v32 = (uint16_t)v31 > v30;
                v33 = *(uint64_u *)(v32 ? *(uint64_u *)&local_6e[6] : *(uint64_u *)&local_6e[14]) + ((uint64_t)(v30 - (uint32_t)(uint16_t)(v32 ? 0 : v31)) << 5);
                v34 = *(uint16_u *)(v33 + 8);
                if (v34 != 0) {
                    v35 = *(uint32_u *)(v33 + 16);
                    v36 = v1->f0x110_32;
                    if (v36 > 4) {
                        v37 = 0;
                        do {
                            v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                            v39 = *(uint16_u *)(*(uint64_u *)v33 + (v37 << 1));
                            local_70 = v39;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0) {
                                v40 = (void *)v38->f0x0_64;
                                if (v40 != NULL) {
                                    sub_1407cae10(((struct s_1407cae60_0 *)(((char *)(v40)) + v39 * v38->f0x8_32)), v35);
                                }
                            }
                            v41 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v41 != NULL) {
                                sub_144e7eea0(v41, (uint32_t)(int16_t)v1->f0x192_16, &local_70, 1);
                            }
                            v37 = v37 + 1;
                        } while (v34 != v37);
                    } else {
                        v42 = 0;
                        v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                        do {
                            v44 = *(uint16_u *)(*(uint64_u *)v33 + (v42 << 1));
                            if ((~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & v43->f0x30_32) != 0) goto continue_b33;
                            v45 = (void *)v43->f0x0_64;
                            if (v45 != NULL) {
                                sub_1407cae10(((struct s_1407cae60_0 *)(((char *)(v45)) + v44 * v43->f0x8_32)), v35);
                                v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                            }
                        continue_b33:
                            v42 = v42 + 1;
                        } while (v34 != v42);
                    }
                    v46 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (((v36 < 5) & (v46 != NULL)) != 0) {
                        sub_144e7eea0(v46, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v33)), v34);
                    }
                }
                if (!v32) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v30 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v47 = v1->f0xe0_64 + 160;
                v48 = atomic_add32(v47, 0xffffffff);
                break;
            } while (v24 <= v25);
        }
    }
    return;
}

void sub_143c893a0(struct s_143c893a0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2;
    uint64_t v3, v7, v12;
    uint16_t v4, v9, v14;
    uint128_t v5;
    struct s_143c893a0_33 *v8;
    void *v10, *v15;
    struct s_144e7eea0_0 *v11, *v16;
    struct s_143c893a0_32 *v13;
    uint8_t local_5e[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = *(uint32_u *)(v3 + 16);
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_5e[2] = v6;
        if (v6 > 4) {
            v7 = 0;
            do {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                v9 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_5e = v9;
                if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                    v10 = (void *)v8->f0x0_64;
                    if (v10 != NULL) {
                        sub_1407cae10(((struct s_1407cae60_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)), v5);
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v12 = 0;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v12 << 1));
                if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b6;
                v15 = (void *)v13->f0x0_64;
                if (v15 != NULL) {
                    sub_1407cae10(((struct s_1407cae60_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)), v5);
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab160));
                }
            continue_b6:
                v12 = v12 + 1;
            } while (v4 != v12);
        }
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v16 != NULL) & (*(int32_u *)&local_5e[2] < 5)) != 0) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143c89520(struct s_143c89520_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143c89520_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab160));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_14392a710;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143c895f0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x336674a6);
    return;
}
