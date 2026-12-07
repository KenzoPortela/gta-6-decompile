#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142de4710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ea90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ed40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f060.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141785540.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/peds/peds_1426f2a80.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142ddd0d0.h"
#include "americas/src/sub_story/game/task/ai_142de5520.h"
#include "americas/src/sub_story/game/peds/peds_14399c150.h"
#include "americas/src/sub_story/game/peds/peds_1439a8860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/stats/stats_145eb9b70.h"

int32_t sub_142de4710(struct s_142de4710_0 *a1, uint32_t a2)
{
    struct s_1401141c0_0 *v1;
    uint32_t v2, v3, v7;
    struct s_142de4710_32 *v4;
    struct s_14399c150_2 *v5;
    struct s_14399c150_3 *v6;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint32_u *)&g_14abbef40 < a1->f0x45c_32) {
        return 0;
    }
    v1 = (struct s_1401141c0_0 *)sub_144fc0590(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x468_32;
    v3 = a1->f0x46c_32;
    local_28 = 0;
    if ((uint32_t)sub_1401141c0(v1, v2, v3, 0, ((uint64_t)(&local_28))) == 2) {
        return 0;
    }
    v4 = (struct s_142de4710_32 *)sub_140698610(a1->f0x294_32);
    v5 = ((struct s_140040120_33 *)(((char *)((void *)a1)) + 576));
    if (__builtin_expect(!!(a1->f0x248_16 == 0 && v4 != NULL && v4->f0x40_16 != 0), 0)) {
        v5 = ((struct s_140040120_33 *)(((char *)((void *)v4)) + 56));
    }
    v6 = ((struct s_140040120_33 *)(((char *)((void *)a1)) + 592));
    if (__builtin_expect(!!(a1->f0x258_16 == 0 && v4 != NULL && v4->f0x50_16 != 0), 0)) {
        v6 = ((struct s_140040120_33 *)(((char *)((void *)v4)) + 72));
    }
    local_38 = 0;
    v7 = (uint32_t)sub_1439a8860(v1, v5, v6, 0, ((uint64_t)(&local_38)));
    return v7;
}

uint64_t sub_142de4800(struct s_142de4800_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v13, v14, v15, v19, v21, v29;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v16, v18, v22, v23, v24, v25, v30, v31;
    void *v6, *v9, *v11, *v12, *v17, *v20, *v26, *v27, *v28;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x0_64;
        v4 = sub_144d9c140(8, 256);
        a1->f0x0_64 = v4;
        if (v4 != 0) {
            *(v256_u *)(v4 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
        }
        a1->f0x8_64 = 32;
        if (v3 == 0) {
            v2 = 32;
        } else {
            sub_144d9c130(v3);
            v2 = a1->f0x8_32;
        }
    }
    v5 = *(uint64_u *)a2;
    v6 = (void *)a1->f0x0_64;
    v7 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = ((char *)(v6)) + ((uint64_t)((uint32_t)(v2 - 1) & ((uint32_t)(v8 >> 33) ^ (uint32_t)v8)) << 3);
    v10 = *(uint64_u *)v9;
    if (__builtin_expect(!!(v10 == v5), 0)) {
        *(ptr_u *)a3 = v9;
        return v5;
    }
    do {
        v11 = ((char *)(v6)) + ((uint64_t)(uint32_t)v2 << 3);
        for (;;) {
            if (v10 == 0) break;
            v12 = ((char *)(v9)) + 8;
            v9 = v12 == v11 ? v6 : v12;
            v10 = *(uint64_u *)v9;
            if (v10 == v5) {
                *(ptr_u *)a3 = v9;
                return v5;
            }
        }
        v13 = a1->f0xc_32;
        v14 = v13 + 1;
        if (v14 * 100 <= (uint32_t)v2 * 75) {
            a1->f0xc_32 = v14;
            *(uint64_u *)v9 = v5;
            *(ptr_u *)a3 = v9;
            return v5;
        }
        if ((uint32_t)v2 == 0) {
            v2 = 0;
        } else {
            local_60 = (uint64_t)a2;
            v15 = (uint32_t)((v2 << 1) - 1) < 31 ? 32 : (uint32_t)v2 << 1;
            if (v15 == 0) {
                *(uint128_u *)a1 = 0;
            } else {
                local_68 = (uint64_t)a3;
                v16 = (uint64_t)v15 << 3;
                local_70 = v15;
                v17 = (void *)sub_144d9c140(8, v16);
                a1->f0x0_64 = (uint64_t)v17;
                v18 = v16;
                do {
                    if (v17 != NULL) {
                        *(uint64_u *)v17 = 0;
                    }
                    v17 = ((char *)(v17)) + 8;
                    v18 = v18 - 8;
                } while (v18 != 0);
                a1->f0xc_32 = 0;
                a1->f0x8_32 = v15;
                if (__builtin_expect(!!(v13 != 0), 1)) {
                    v19 = v15 - 1;
                    v20 = v6;
                    v21 = 0;
                    do {
                        v22 = *(uint64_u *)v20;
                        if (v22 == 0) goto continue_b26;
                        v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                        v24 = a1->f0x0_64;
                        v25 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                        v26 = (void *)(v24 + ((uint64_t)(((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v19) << 3));
                        v27 = (void *)(v24 + v16);
                        while (*(uint64_u *)v26 != 0) {
                            v28 = ((char *)(v26)) + 8;
                            v26 = (void *)(v28 == v27 ? v24 : (uint64_t)v28);
                        }
                        v29 = v21 + 1;
                        *(uint64_u *)v26 = v22;
                        a1->f0xc_32 = v29;
                        v21 = v29;
                    continue_b26:
                        v20 = ((char *)(v20)) + 8;
                    } while (v20 != v11);
                }
            }
            if (v6 == NULL) {
                v2 = v15;
            } else {
                sub_144d9c130(((uint64_t)(v6)));
                v2 = a1->f0x8_32;
            }
        }
        v5 = *(uint64_u *)a2;
        v6 = (void *)a1->f0x0_64;
        v30 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
        v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
        v9 = ((char *)(v6)) + ((uint64_t)((uint32_t)(v2 - 1) & ((uint32_t)(v31 >> 33) ^ (uint32_t)v31)) << 3);
        v10 = *(uint64_u *)v9;
    } while (v10 != v5);
    *(ptr_u *)a3 = v9;
    return v5;
}

int8_t sub_142de4af0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2, v3;
    bool v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a2 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(((char *)(a1)) + v2);
        v4 = (v3 == 0 ? v3 : v3 + 224) == (uint64_t)a3;
        if (v4) break;
        if (v1 != v2) {
            v2 = v2 + 8;
        } else {
            break;
        }
    }
    return v4;
}

void sub_142de4b30(float a1, uint32_t a2)
{
    if (!(a1 >= 0.0f)) {
        (void)(sub_140698610(a2) == 0);
    }
    return;
}

void sub_142de4b60(struct s_142de4b60_0 *a1, struct s_142de4b60_1 *a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_142de4b60_32 *v2;
    struct class_1462095a0 *v4;
    uint8_t local_108[232];

    if ((uint8_t)sub_142de4710(((struct s_1401b13b0_0 *)(a1)), a2->f0x9c_32) != 0) {
        v1 = a1->f0x208_32;
        if (__builtin_expect(!!((a1->f0x20c_32 | v1) != 0), 0)) {
            if ((uint32_t)sub_144dc06c0(a1->f0x450_32) > 500) {
                v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                ((struct class_146221f30 *)((struct class_146221f30 *)local_108))->ctor(0x1ffff, (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3, v1, ((uint64_t)(((char *)((void *)a1)) + 524)));
                sub_145eb9b70(((struct class_146221f30 *)(local_108)), a3, 2 - (uint32_t)a3, 0, 0);
                v4 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
                v4->vt->vf1(v4, local_108, 0, 0);
                a1->f0x450_32 = *(uint32_u *)&g_14abbef40;
                ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
            }
        }
    }
    return;
}

uint64_t sub_142de4c50(struct s_142de4c50_0 *a1)
{
    struct s_142de4c50_32 *v1;

    v1 = (struct s_142de4c50_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1 = (struct s_142de4c50_32 *)sub_141680e70(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_142d949d0(((struct s_1412665e0_34 *)(v1)), a1->f0x0_32);
        }
    }
    return (uint64_t)v1;
}

void sub_142de4c90(struct s_142de4c90_0 *a1, struct s_1402eb370_0 *a2)
{
    struct s_142de4c90_32 *v1;
    uint32_t v2, v4, v11, v16, v21, v24, v27, v34, v44;
    uint64_t v3, v5, v9, v10, v15, v18, v22, v23, v28, v29, v31, v43, v46, v47;
    struct s_142dd7550_0 *v6;
    uint16_t v7, v38, v39;
    void *v8, *v13, *v25;
    uint128_t v12, v17, v30;
    struct s_142de4c90_37 *v14;
    uint8_t v19, v20, v32, v33, v37, v40, v45;
    struct s_142de4c90_34 *v26;
    struct s_142de4c90_33 *v35, *v36;
    struct s_142de4c90_35 *v41;
    struct s_142de4c90_36 *v42;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[56];

    v1 = (struct s_142de4c90_32 *)sub_1402eb370(a2, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144fd53c0();
        v4 = v1->f0xb180_32;
        if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v4, (uint32_t)v3) > 0x240c83ff), 0)) {
            v2 = 0;
        } else {
            v5 = sub_144fd53c0();
            v2 = (uint32_t)sub_144dc06d0(v4, (uint32_t)v5);
        }
    }
    v6 = (struct s_142dd7550_0 *)a1->f0x160_64;
    local_d0 = (uint64_t)a1;
    local_d8 = (uint64_t)v1;
    if (v6 == NULL) {
        v7 = a1->f0x68_16;
        if (v7 != 0) {
            v8 = (void *)a1->f0x60_64;
            if (v2 == 0) {
                v9 = (uint32_t)v7 << 3;
                local_100 = 0;
                local_f0 = 0;
                local_f8 = 0;
                *(uint64_u *)local_e8 = 0;
                v10 = 0;
                v11 = 0;
                v12 = 0;
                do {
                    v13 = (void *)(*(uint64_u *)(((char *)(v8)) + v10) + 192);
                    if ((uint8_t)sub_142dd7510(((struct s_14167f710_32 *)(v13)), a2) != 0) {
                        v14 = (struct s_142de4c90_37 *)sub_142dd7550(((struct s_14167f710_32 *)(v13)), a2);
                        if (v14 != NULL) {
                            if ((*(uint8_t *)local_e8 & 1) != 0) {
                                v15 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            } else {
                                v15 = (__clobbered_rcx & 0xffffffffffffff00) | v14->f0xc4_8;
                            }
                            v16 = v14->f0xc0_32;
                            *(uint64_u *)local_e8 = v15;
                            if (__builtin_expect(!!(v11 < v16), 0)) {
                                v17 = *(uint128_t *)v14;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
                                    v12 = v17;
                                }
                                v18 = sub_144d9d7a0(v14->f0x10_16, v14->f0x12_16);
                                v19 = v14->f0x72_8;
                                local_100 = (uint8_t)v18 != 0 ? (uint64_t)&v14->f0x10_16 : local_100;
                                v20 = v14->f0xb8_8 & 1;
                                local_f0 = v19 != 0 ? (uint64_t)v14 + 20 : local_f0;
                                local_f8 = v20 != 0 ? (uint64_t)v14 + 120 : local_f8;
                                v21 = v16;
                                goto continue_b42;
                            }
                        }
                    }
                    v21 = v11;
                continue_b42:
                    v10 = v10 + 8;
                    v11 = v21;
                } while (v9 != v10);
                goto L_b27;
            }
            local_dc = v2;
            v22 = (uint32_t)v7 << 3;
            local_100 = 0;
            local_f0 = 0;
            local_f8 = 0;
            *(uint64_u *)local_e8 = 0;
            v23 = 0;
            v24 = 0;
            v12 = 0;
            do {
                v25 = (void *)(*(uint64_u *)(((char *)(v8)) + v23) + 192);
                if ((uint8_t)sub_142dd7510(((struct s_14167f710_32 *)(v25)), a2) != 0) {
                    v26 = (struct s_142de4c90_34 *)sub_142dd7550(((struct s_14167f710_32 *)(v25)), a2);
                    if (v26 != NULL) {
                        v27 = v26->f0xc0_32;
                        v28 = sub_144dc06c0(v27);
                        if ((uint32_t)v28 < local_dc) {
                            if ((*(uint8_t *)local_e8 & 1) != 0) {
                                v29 = (v28 & 0xffffffffffffff00) | 1;
                            } else {
                                v29 = (v28 & 0xffffffffffffff00) | v26->f0xc4_8;
                            }
                            *(uint64_u *)local_e8 = v29;
                            if (v24 < v27) {
                                v30 = *(uint128_t *)v26;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) != 0) {
                                    v12 = v30;
                                }
                                v31 = sub_144d9d7a0(v26->f0x10_16, v26->f0x12_16);
                                v32 = v26->f0x72_8;
                                local_100 = (uint8_t)v31 != 0 ? (uint64_t)&v26->f0x10_16 : local_100;
                                v33 = v26->f0xb8_8 & 1;
                                local_f0 = v32 != 0 ? (uint64_t)v26 + 20 : local_f0;
                                local_f8 = v33 != 0 ? (uint64_t)v26 + 120 : local_f8;
                                v34 = v27;
                                goto continue_b23;
                            }
                        }
                    }
                }
                v34 = v24;
            continue_b23:
                v23 = v23 + 8;
                v24 = v34;
            } while (v22 != v23);
            goto L_b27;
        }
        *(uint64_u *)local_e8 = 0;
        v12 = 0;
    } else {
        if ((uint8_t)sub_142dd7510(v6, a2) != 0) {
            v35 = (struct s_142de4c90_33 *)sub_142dd7550(v6, a2);
            if (v35 != NULL) {
                if (v2 == 0) {
                    v36 = v35;
                } else {
                    v36 = (struct s_142de4c90_33 *)sub_144dc06c0(v35->f0xc0_32);
                    if ((uint32_t)(uint64_t)v36 >= v2) goto L_b9;
                }
                v37 = v35->f0x72_8;
                v12 = *(uint128_t *)v35;
                v38 = v35->f0x10_16;
                v39 = v35->f0x12_16;
                *(uint64_u *)local_e8 = ((uint64_t)v36 & 0xffffffffffffff00) | v35->f0xc4_8;
                v40 = v35->f0xb8_8 & 1;
                local_f0 = v37 == 0 ? 0 : (uint64_t)v35 + 20;
                local_f8 = v40 == 0 ? 0 : (uint64_t)v35 + 120;
                local_100 = (uint8_t)sub_144d9d7a0(v38, v39) == 0 ? 0 : (uint64_t)&v35->f0x10_16;
                goto L_b27;
            }
        }
    L_b9:
        *(uint64_u *)local_e8 = 0;
        v12 = 0;
    }
    local_f8 = 0;
    local_f0 = 0;
    local_100 = 0;
L_b27:
    v41 = (struct s_142de4c90_35 *)local_d0;
    if (local_d8 != 0) {
        if ((uint8_t)sub_142de5150(((struct s_142de5150_0 *)(v41)), a2) != 0) {
            if ((uint32_t)sub_144dc06c0(v41->f0x458_32) >= 2001) {
                v41->f0x458_32 = *(uint32_u *)&g_14abbef40;
                v42 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v43 = local_100;
                v44 = (uint32_t)(((uint64_t)a2 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
                v45 = (uint8_t)*(uint64_u *)local_e8 & 1;
                *(uint32_u *)local_a8 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                v46 = local_f0;
                *(uint8_t *)&local_a8[4] = v45;
                v47 = local_f8;
                *(uint128_t *)&local_a8[16] = v12;
                *(uint64_u *)&local_a8[32] = v43;
                *(uint64_u *)&local_a8[40] = v46;
                *(uint64_u *)&local_a8[48] = v47;
                *(ptr_u *)local_c8 = local_a8;
                *(ptr_u *)&local_c8[8] = (void *)sub_142de51f0;
                *(ptr_u *)&local_c8[16] = (void *)sub_14226c570;
                *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
            }
        }
    }
    return;
}

int8_t sub_142de5150(struct s_142de5150_0 *a1, void *a2)
{
    uint64_t v1, v3;
    int64_t v2;

    if ((a1->f0x216_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142de53a0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, ((uint64_t)(a2))) == 0) {
        return 0;
    }
    if (a1->f0x160_64 == 0) {
        if ((uint8_t)sub_1414087e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, a2, 16) == 0) {
            return 0;
        }
        v1 = sub_1401b0db0(a1, 6);
        if ((uint32_t)v1 != 0) {
            return 1;
        }
        v2 = 5;
    } else {
        v2 = 2;
    }
    v3 = sub_1401b0db0(a1, v2);
    return (uint32_t)v3 != 0;
}

void sub_142de51f0(struct s_142de51f0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142de51f0_32 *v2;
    void *v5, *v6, *v7, *v9, *v10, *v14, *v15;
    struct s_142de51f0_33 *v8;
    uint64_t v11, v13;
    struct s_142de51f0_34 *v12, *v17;
    struct s_142de51f0_35 *v16, *v18;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_142de51f0_33 *)sub_140e4f330(*(uint32_u *)v7, 0, 0);
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)((void *)a1)) + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) != 0) {
        local_38 = *(uint128_t *)v9;
        sub_140f50c00(v8, &local_38);
    }
    v10 = (void *)a1->f0x20_64;
    if (v10 != NULL) {
        v8->f0x2b60_32 = *(uint32_u *)v10;
    }
    v11 = ((uint64_t)(sub_140d01e10(*(uint32_u *)v7)));
    if (v11 != 0) {
        v12 = (struct s_142de51f0_34 *)a1->f0x28_64;
        v13 = (uint64_t)v8->f0xb238_32 * 480;
        v14 = (void *)(v11 + v13);
        v15 = ((char *)(v14)) + 0x56f0;
        if (v12 != NULL) {
            if ((uint8_t)sub_14164e310(v12->f0x58_32, (v13 & 0xffffffffffffff00) | v12->f0x5e_8, *(uint32_u *)(((char *)(v14)) + 0x5768), *(uint8_t *)(((char *)(v14)) + 0x576e)) != 0) {
                sub_14113f060(((struct s_14113ed40_0 *)(v15)), v12, ((struct s_1400016d0_33 *)(v6)));
            }
        }
        v16 = (struct s_142de51f0_35 *)a1->f0x30_64;
        if (v16 != NULL) {
            if ((uint8_t)sub_14113ef70(v16, ((struct s_140086070_2 *)(((char *)(v14)) + 0x57d0))) != 0) {
                sub_14113ed40(((struct s_14113ed40_0 *)(v15)), v16);
            }
        }
    }
    if ((v8->f0xb26e_8 & 4) != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x4_8 != 0), 0)) {
        sub_14113ea90(v8, 1); return;
    }
    v17 = (struct s_142de51f0_34 *)a1->f0x28_64;
    if (v17 == NULL || v17->f0x5e_8 == 0) {
        v18 = (struct s_142de51f0_35 *)a1->f0x30_64;
        if (v18 == NULL || (v18->f0x40_8 & 1) == 0) {
            return;
        }
    }
    sub_14113ea90(v8, 1); return;
}

int32_t sub_142de53a0(void *a1, uint16_t a2, uint64_t a3)
{
    struct s_14105e800_0 *v1;

    v1 = (struct s_14105e800_0 *)sub_1406e5ea0(a1, a2, ((void *)(a3)), 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14105e800(v1);
}

void *class_14652c220__vf18(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfffcffff;
    return a2;
}

uint64_t sub_142de53e0(void *a1)
{
    return sub_1405e7a70(a1);
}

void *class_14637c770__vf23(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc5366777;
    return a2;
}

uint64_t class_14637c770::vf27(uint64_t a2, struct s_140001830_35 *a3)
{
    uint8_t local_28[24];

    *(uint64_u *)&local_28[16] = a3->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a3;
    sub_142ddd0d0(((struct class_14637d140 *)(this)), a2, ((struct s_140001830_35 *)(local_28)));
    return this->vt->vf33__purecall(this, a2, 0x2f6b2182);
}

void class_14637c770::vf33(struct s_1400016d0_33 *a2, uint32_t a3)
{
    struct s_142de4b60_0 *v1;

    if (a3 == 0x33202f8f) {
        sub_141857b00(((struct class_14637e0e0 *)(this)));
        sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3); return;
    }
    if (a3 != 0x2f6b2182) {
        return;
    }
    if (this->f0x190_32 != 3) {
        sub_142de5520(((struct class_14637e0e0 *)(this)), 3, 1);
        if (a2 != NULL) {
            v1 = (struct s_142de4b60_0 *)this->f0x10_64;
            if (v1 != NULL) {
                sub_142de4b60(v1, a2, 0);
            }
        }
    }
    if (this->f0x68_32 == 0) {
        sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3); return;
    }
    sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3); return;
}
