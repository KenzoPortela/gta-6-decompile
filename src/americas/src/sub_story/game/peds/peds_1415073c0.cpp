#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1415073c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092a0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141135d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/peds/peds_141dc7aa0.h"
#include "americas/src/sub_story/game/task/ai_141e25070.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d40.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_1451acc30.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145cc9840.h"
#include "americas/src/sub_story/game/peds/peds_145cc9950.h"

int32_t sub_1415073c0(struct s_1415073c0_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if (__builtin_expect(!!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v1)) + 48) & 0x1f)) & 1), 1)) {
            return ((int32_t (*)(FD_ANYARGS))sub_1415073f0)(((char *)((void *)a1)) + 88, v1, 28);
        }
    }
    return 0;
}

int32_t sub_1415073f0(struct s_1415073f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v8, v9, v11, v15, v16, v19, v21, v23, v24, v26, v29, v30;
    void *v2;
    uint64_t v4, v6, v12, v17, v18, v25;
    struct s_1415073f0_32 *v7;
    struct s_1415073f0_33 *v10, *v20;
    uint8_t v13, v32;
    struct s_1415073f0_34 *v14;
    struct s_1415073f0_36 *v22;
    struct s_1415073f0_37 *v27;
    struct s_1415073f0_38 *v28;
    struct s_1415073f0_39 *v31;
    struct s_1406e5090_0 *v33;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    local_70 = (uint64_t)a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    a1->f0x24_8 = 0;
    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v4 >> 4) * 272 + ((uint32_t)v4 & 0xf)))) break;
            v5 = (uint32_t)v4 + 1;
            if (__builtin_expect(!!(v3 == v5), 0)) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)((uint32_t)v4 >> 4) * 272 + (uint8_t)((uint32_t)v4 << 4);
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 272), 1)) {
        local_78 = (uint64_t)a1;
        v7 = ((struct s_141135f50_33 *)(((char *)(v2)) + (v6 + 16)));
        v8 = 0;
        v9 = v3;
        do {
            v10 = (struct s_1415073f0_33 *)v7->f0x8_64;
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v8 = v8;
            } else {
                v11 = v7->f0x0_32;
                if (v11 == 0x1ffff) {
                    v12 = 0;
                    v13 = v8;
                } else {
                    v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v15 = v11 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v12 = 0;
                        v13 = v8;
                    } else if ((v16 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                        v12 = 0;
                        v13 = v8;
                    } else {
                        v12 = v15 * v14->f0x8_32 + v14->f0x0_64;
                        v13 = v8;
                    }
                }
                v17 = sub_141507910(v10, local_70, v12);
                if (__builtin_expect(!!(*(uint8_t *)(local_78 + 36) != 0), 0)) {
                    v18 = (v17 & 0xffffffffffffff00) | 1;
                } else {
                    local_68 = 0;
                    v18 = sub_1415077b0(v10->f0x0_32, ((void *)(v10->f0x8_64)), &local_68);
                }
                v8 = ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 | v13);
                a1 = (struct s_1415073f0_0 *)local_78;
                a1->f0x24_8 = v18;
                if (__builtin_expect(!!(v10->f0x4_32 != 0), 1)) {
                    if ((uint32_t)v4 == v9) {
                        v9 = v4;
                        goto continue_b21;
                    }
                    for (;;) {
                        v19 = (uint32_t)v4 + 1;
                        if (v19 >= v9) {
                            if (v19 == v9) break;
                            v4 = v19;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                v4 = v19;
                                goto continue_b21;
                            }
                            v4 = v19;
                        }
                    }
                    v4 = v9;
                    goto continue_b21;
                }
                v20 = (struct s_1415073f0_33 *)v7->f0x8_64;
                if (v20 != NULL) {
                    sub_142aedb00(v20);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 16);
                }
            }
            v7->f0x8_64 = 0;
            if ((uint32_t)v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v4 >> 4) * 272 + ((uint32_t)v4 & 0xf)))) break;
                    v21 = (uint32_t)v4 + 1;
                    if (v9 == v21) {
                        v4 = v9;
                        break;
                    }
                    v4 = v21;
                }
            }
            v22 = (struct s_1415073f0_36 *)local_78;
            sub_142aef9f0(v22, (uint32_t)v4);
            v2 = (void *)v22->f0x8_64;
            v23 = v22->f0x0_32 << 4;
            if ((uint32_t)v4 != v23) {
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v4 >> 4) * 272 + ((uint32_t)v4 & 0xf)))) goto continue_141507778;
                    v8 = v8;
                    v9 = v23;
                    a1 = (struct s_1415073f0_0 *)local_78;
                    goto continue_b21;
                continue_141507778:
                    v24 = (uint32_t)v4 + 1;
                    v4 = v24;
                } while (v23 != v24);
                v4 = v23;
                v8 = v8;
                v9 = v23;
                a1 = (struct s_1415073f0_0 *)local_78;
            } else {
                v8 = v8;
                v9 = v4;
                a1 = (struct s_1415073f0_0 *)local_78;
            }
        continue_b21:
            v25 = (((uint32_t)v4 & 0xf) << 4) + ((uint64_t)((uint32_t)v4 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1415073f0_32 *)(v25 + 16);
        } while (v25 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 272 + a1->f0x8_64);
        if (__builtin_expect(!!(((uint8_t)v8 & 1) != 0), 0)) {
            sub_141e25070(((struct s_1400016d0_33 *)(local_70)));
        }
    }
    v26 = (v4 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return v26;
    }
    v27 = (struct s_1415073f0_37 *)local_70;
    if (__builtin_expect(!!((uint8_t)sub_142aefbb0(v27->f0x30_8, v27->f0x9c_32) != 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return v26;
    }
    v28 = (struct s_1415073f0_38 *)local_70;
    v29 = v28->f0x9c_32;
    if (v28->f0x30_8 != 3) {
        v30 = v29;
    } else if ((uint8_t)sub_144da28f0(v29) == 0) {
        v30 = v29;
    } else {
        v31 = (struct s_1415073f0_39 *)sub_140d01e10(v29);
        if (v31 == NULL) {
            v30 = v29;
        } else {
            v32 = *(uint8_t *)&g_14a1e8941;
            *(uint8_t *)&g_14a1e8941 = ((__clobbered_rcx & 0xffffffffffffff00) | v32) + 1;
            v31->f0x1450_8 = v32;
            v30 = *(uint32_u *)(local_70 + 156);
        }
    }
    v33 = (struct s_1406e5090_0 *)sub_1406e43d0(v30);
    if (v33 != NULL) {
        sub_1406e5090(v33, 0xcbb12374, 1);
        sub_1406e5090(v33, 0x90789d1e, 1);
        sub_1406e5090(v33, 0x3842be94, 1);
    }
    v26 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    return v26;
}

int8_t sub_1415077b0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v8, v15;
    uint64_t v4, v5, v6, v10, v11, v13, v14;
    struct s_1415077b0_32 *v7;
    void *v9;
    struct s_1451acc30_0 *v12;
    bool v16;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return 0;
    }
    local_60 = v4 + 16;
    v6 = v5 + 16;
    do {
        v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + v6 + 8)));
        if (v7 != NULL) {
            v8 = v7->f0x4_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x8_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (v12 == NULL) goto continue_b14;
                    local_58 = *(uint128_t *)a3;
                    v13 = sub_1451acc30(v12, &local_58);
                    if ((uint8_t)v13 != 0) {
                        return 1;
                    }
                continue_b14:
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
        }
        v14 = local_60;
        if (v2 == v1) {
            v15 = v1;
            goto continue_b23;
        }
        v15 = v2 + 1;
        for (;;) {
            v16 = v15 == v1;
            if (v15 >= v1) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto continue_b23;
            v15 = v15 + 1;
        }
        v15 = v1;
    continue_b23:
        v6 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
        v2 = v15;
    } while (v6 != v14);
    return 0;
}

int8_t sub_141507910(struct s_141507910_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v7, v8, v10, v12, v13, v15, v16, v19, v21, v22, v23, v25, v33, v34, v35,
        v38, v39, v44, v45, v46, v47, v48, v49, v50, v51;
    void *v2, *v9, *v11, *v17, *v20, *v40, *v43;
    uint64_t v6, v26, v27, v29, v36, v52;
    uint128_t v14, v18;
    struct s_141507910_32 *v24;
    struct s_141507910_33 *v28;
    struct s_141507910_34 *v30;
    uint8_t v31;
    struct s_141507910_35 *v32;
    struct s_141507910_36 *v37;
    struct s_142aecc70_0 *v41;
    struct s_141507910_39 *v42;
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    local_98 = a2;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 272), 1)) {
        v7 = 0;
    } else {
        v8 = v1;
        v9 = ((char *)(v2)) + (v6 + 16);
        v7 = 0;
        v10 = v3;
        v11 = v2;
        do {
            if (v8 == 0) goto L_b12;
            v12 = *(uint32_u *)v9;
            v13 = v8 - 1;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v13;
                v17 = ((char *)(v2)) + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = ((char *)(v17)) + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v20)) + (v22 << 4)) != v12) goto continue_141507a14;
                        v23 = (v16 << 4) | v22;
                        if (v23 == -1) goto L_b12;
                        *(uint32_u *)local_ac = v7;
                        v24 = ((struct s_140072420_39 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 24)));
                        if (v24 != NULL) {
                            v25 = v24->f0x4_32;
                            local_a0 = a3;
                            local_a8 = (uint64_t)v24;
                            if (v25 != 0) {
                                v26 = (uint64_t)v25 << 3;
                                local_90 = v24->f0x8_64;
                                v27 = 0;
                                do {
                                    v28 = ((struct s_1402eb290_0 *)(*(ptr_u *)(local_90 + v27)));
                                    if (v28 == NULL) goto continue_b27;
                                    v29 = local_a0;
                                    if (v29 != 0) {
                                        ((void (*)(FD_ANYARGS))sub_141507e10)(a1->f0x0_32, a1->f0x8_64, v28, *(uint32_u *)v9, local_98, v29,   &v29);
                                    }
                                    if (v28->f0x125_8 == 0) {
                                        ((void (*)(FD_ANYARGS))sub_141507fe0)(v28, *(uint32_u *)v9, local_98, local_a0,   &v29);
                                        if (v28->f0xec_32 == 0) {
                                            sub_140004b40(((struct s_140004b40_0 *)(&g_147bdbf88)));
                                            v30 = (struct s_141507910_34 *)local_98;
                                            v31 = v30->f0x30_8;
                                            v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
                                            v33 = (uint32_t)(((uint64_t)v30 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                                            v34 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
                                            sub_141508360(*(uint32_u *)v9, v34);
                                            v29 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdbf88)))));
                                        }
                                    }
                                    if (__builtin_expect(!!((*(uint8_t *)local_ac & 1) != 0), 1)) {
                                        v35 = (v29 & 0xffffffffffffff00) | 1;
                                    } else {
                                        local_78 = 0;
                                        v36 = sub_1451acc30(v28, &local_78);
                                        if ((uint8_t)v36 != 0) {
                                            *(uint32_u *)local_ac = 0;
                                            goto continue_b27;
                                        }
                                        v35 = (v36 & 0xffffffffffffff00) | v28->f0x125_8;
                                    }
                                    *(uint32_u *)local_ac = v35;
                                continue_b27:
                                    v27 = v27 + 8;
                                } while (v26 != v27);
                                v37 = (struct s_141507910_36 *)local_a8;
                                v38 = *(uint32_u *)local_ac;
                                a3 = local_a0;
                                v39 = v37->f0x4_32;
                                if (((uint8_t)v38 & 1) != 0) {
                                    v40 = (void *)v37->f0x8_64;
                                    if (v39 == 0) goto L_b43;
                                    do {
                                        v41 = ((struct s_1402eb290_0 *)(*(ptr_u *)v40));
                                        if (v41 != NULL) {
                                            local_88 = 0;
                                            if ((uint8_t)sub_1451acc30(v41, &local_88) == 0) {
                                                if ((uint8_t)sub_142aed4e0(v41) != 0) {
                                                    sub_142aecc70(v41);
                                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 48);
                                                    v42 = (struct s_141507910_39 *)local_a8;
                                                    v43 = ((char *)(v40)) + 8;
                                                    memmove(v40, v43, ((uint64_t)v42->f0x4_32 << 3) + v42->f0x8_64 - (uint64_t)v43);
                                                    v44 = v42->f0x4_32 - 1;
                                                    v42->f0x4_32 = v44;
                                                    v45 = v44;
                                                    goto continue_b71;
                                                }
                                            }
                                        }
                                        v45 = *(uint32_u *)(local_a8 + 4);
                                        v40 = ((char *)(v40)) + 8;
                                    continue_b71:
                                        a3 = local_a0;
                                        v7 = *(uint32_u *)local_ac;
                                    } while ((uint64_t)v40 != ((uint64_t)v45 << 3) + *(uint64_u *)(local_a8 + 8));
                                } else {
                                    v45 = v39;
                                    v7 = v38;
                                }
                                if (v45 != 0) {
                                    if (__builtin_expect(!!(v4 == v10), 1)) {
                                        v10 = v4;
                                        goto L_b12;
                                    }
                                    for (;;) {
                                        v46 = v4 + 1;
                                        if (v46 >= v10) {
                                            if (v46 == v10) break;
                                            v4 = v46;
                                        } else {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) {
                                                v4 = v46;
                                                goto L_b12;
                                            }
                                            v4 = v46;
                                        }
                                    }
                                    v4 = v10;
                                    goto L_b12;
                                }
                            }
                            v40 = *(ptr_u *)(local_a8 + 8);
                        L_b43:
                            *(uint32_u *)(local_a8 + 4) = 0;
                            if (v40 != NULL) {
                                sub_144d9c130(((uint64_t)(v40)));
                            }
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(local_a8, 16);
                            if (v4 != v10) {
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                                    v47 = v4 + 1;
                                    if (v10 == v47) {
                                        v4 = v10;
                                        break;
                                    }
                                    v4 = v47;
                                }
                            }
                            sub_141010e60(a1, v4);
                            v11 = (void *)a1->f0x8_64;
                            v48 = a1->f0x0_32 << 4;
                            if (v4 != v48) {
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                                        v10 = v48;
                                        break;
                                    }
                                    v49 = v4 + 1;
                                    if (v48 == v49) {
                                        v4 = v48;
                                        v10 = v48;
                                        break;
                                    }
                                    v4 = v49;
                                }
                            } else {
                                v10 = v4;
                            }
                            a3 = local_a0;
                        }
                        v7 = *(uint32_u *)local_ac;
                        goto L_b12;
                    continue_141507a14:
                        v50 = (v21 - 1) & v21;
                        v21 = v50;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        L_b12:
            v51 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v52 = ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v11);
            v8 = v51;
            v9 = (void *)(v52 + 16);
        } while (v52 != (uint64_t)(v8 & 0xfffffff) * 272 + (uint64_t)v2);
    }
    return (uint8_t)v7 & 1;
}

void sub_141507e10(uint32_t a1, void *a2, struct s_141507e10_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144ef3fe0_0 *v1;
    struct s_140493a30_0 *v2;
    uint32_t v3, v5, v6, v9, v11, v12, v13, v15, v28;
    uint128_t v4, v8;
    void *v7, *v10, *v16;
    struct s_141507e10_32 *v14;
    uint64_t v17, v18;
    struct s_141507e10_2 *v19, *v27;
    int32_t v20, v21, v25, v26;
    bool v22;
    struct s_141507e10_33 *v23;
    struct s_141507e10_34 *v24;
    uint64_t local_48;

    v1 = (struct s_144ef3fe0_0 *)a5;
    v2 = (struct s_140493a30_0 *)a6;
    if (a1 == 0) {
        return;
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a4 & 0x7f;
    v5 = a4 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a4) goto continue_141507e88;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24)));
                if (v14 == NULL) {
                    return;
                }
                if (v14->f0x4_32 < 2) {
                    return;
                }
                if ((uint8_t)sub_142aedaa0(a3, a4, v2) == 0) {
                    return;
                }
                v15 = v14->f0x4_32;
                if (v15 == 0) {
                    return;
                }
                v16 = (void *)v14->f0x8_64;
                v17 = (uint64_t)v15 << 3;
                v18 = 0;
                for (;;) {
                    v19 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v16)) + v18)));
                    if (v19 == a3) goto continue_b26;
                    if ((uint8_t)sub_142aedaa0(v19, a4, 0) == 0) goto continue_b26;
                    if ((uint8_t)sub_142aede20(a3->f0x4_32, ((void *)(a3->f0x8_64)), v19) == 0) goto continue_b26;
                    v20 = v19->f0x120_32;
                    v21 = a3->f0x120_32;
                    if (v21 != v20) {
                        v22 = v21 <= v20;
                    } else {
                        v23 = (struct s_141507e10_33 *)sub_141140040(a3->f0xd0_32);
                        v24 = (struct s_141507e10_34 *)sub_141140040(v19->f0xd0_32);
                        if (v23 == NULL || v24 == NULL) goto continue_b26;
                        v25 = v24->f0x4_32;
                        v26 = v23->f0x4_32;
                        if (v26 != v25) {
                            v22 = v26 <= v25;
                        } else if ((int32_t)a3->f0xf8_32 > (int32_t)v19->f0xf8_32) {
                            v22 = 0;
                        } else {
                            v22 = 1;
                        }
                    }
                    if (v22) {
                        local_48 = (uint64_t)v2;
                        v27 = a3;
                    } else {
                        local_48 = (uint64_t)v2;
                        v27 = v19;
                        v19 = a3;
                    }
                    sub_142aedea0(v19, v27, a4, v1, local_48);
                continue_b26:
                    v18 = v18 + 8;
                    if (v17 == v18) {
                        return;
                    }
                }
            continue_141507e88:
                v28 = (v11 - 1) & v11;
                v11 = v28;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_141507fe0(struct s_141507fe0_0 *a1, uint32_t a2, struct s_141507fe0_2 *a3, struct s_141507fe0_3 *a4)
{
    void *v1;
    uint32_t v2, v5, v8, v10, v13;
    uint64_t v3, v12;
    uint128_t v4;
    v256_t v6;
    struct class_1462b03e0 *v7;
    struct s_141507fe0_2 *v9;
    struct class_1462b03e0 *v11;
    uint128_t local_1e8;
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[201];

    v1 = ((char *)((void *)a3)) + 112;
    local_188 = *(uint128_t *)v1;
    v2 = a1->f0xd0_32;
    sub_144dc3790(&local_188, local_148);
    v3 = sub_1402eb290(a1, local_148);
    local_158 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1451acc30(a1, &local_158) == 0), 0)) {
        if ((uint8_t)sub_142aed180(a1) == 0) {
            if (a1->f0x125_8 == 0) {
                sub_142aed210(a3, a4, a2, a1);
                a1->f0x125_8 = 1;
                a1->f0xf4_32 = 0;
                a1->f0xe8_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
                *(uint128_t *)local_1d8 = 0;
                sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(local_1d8)), 2);
                local_1e8 = 0;
                if (a4 != NULL) {
                    sub_1402a6520(a4, ((struct s_14007c4d0_32 *)(&local_1e8)), 2);
                }
                v4 = local_1e8;
                *(uint128_t *)&local_1d8[16] = *(uint128_t *)local_1d8;
                *(uint128_t *)&local_1d8[32] = v4;
                v5 = a1->f0xd0_32;
                ((struct class_146209880 *)((struct class_146209880 *)local_138))->ctor();
                v6 = *(v256_u *)&local_1d8[16];
                v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                *(ptr_u *)local_138 = (void *)&g_14632b610;
                *(v256_u *)&local_138[160] = v6;
                *(uint32_u *)&local_138[192] = a2;
                *(uint32_u *)&local_138[196] = v5;
                *(uint8_t *)&local_138[200] = v3;
                *(uint32_u *)&local_138[16] = 611;
                v7->vt->vf1(v7, local_138, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_138))->dtor();
            }
        } else if (v2 != a1->f0xd0_32) {
            sub_141dc7aa0(a3, a4, a2, a1, v2, 0);
        }
    } else {
        if (__builtin_expect(!!(a1->f0x127_8 != (uint8_t)v3), 0)) {
            a1->f0x127_8 = v3;
            if (a4 == NULL) goto L_b9;
            v8 = a4->f0x9c_32;
            v9 = a3->f0x30_8 == 3 ? a3 : NULL;
            if (__builtin_expect(!!(((a2 != 0x11ca4541) & (uint8_t)sub_144da28f0(v8)) == 1), 0)) {
                if ((uint8_t)sub_1402eb220(a2, 0, 0) == 0) {
                    if ((uint8_t)sub_1402eb220(a2, 4, 0) == 0) goto L_1415082a9;
                }
                v10 = (uint8_t)v3 != 0 ? v2 : 0;
                if (sub_144dd7510(v8) == (uint64_t)a3) {
                    sub_142638140(a2, v10);
                }
                if ((void *)v9 == a4) {
                    sub_142638100(a2, v10);
                }
            }
        L_1415082a9:
            v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
                local_198 = *(uint128_t *)v1;
                sub_144dc3790(&local_198, local_178);
                ((struct class_14624e140 *)((struct class_14624e140 *)local_138))->ctor(a3, a4, a1->f0x118_64, ((uint64_t)(local_178)));
                v12 = (uint64_t)local_138;
            } else {
                local_1a8 = *(uint128_t *)v1;
                sub_144dc3790(&local_1a8, local_168);
                ((struct class_14624dcd0 *)((struct class_14624dcd0 *)local_138))->ctor(a3, a4, a1->f0x118_64, ((uint64_t)(local_168)));
                v12 = (uint64_t)local_138;
            }
            v11->vt->vf1(v11, v12, 0);
            ((struct class_146209880 *)((struct class_146209880 *)v12))->dtor();
        }
        if (a4 != NULL && a1->f0x124_8 == 0) {
            sub_142aece10(((struct s_142aece10_0 *)(a1)), a2, a3, a4);
        }
    L_b9:
        if (__builtin_expect(!!((uint8_t)sub_141fc3d40(a3) != 0), 0)) {
            if (a1->f0xe8_32 != 0) {
                v13 = a1->f0xf4_32;
                a1->f0xe8_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970) + v13;
            }
        }
    }
    return;
}

void sub_141508360(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v10, v14, v17, v18, v19, v20, v21, v22, v23, v26, v27, v54, v56, v63, v67, v68;
    uint64_t v2, v4, v5, v15, v24, v25, v29, v32, v37, v38, v43, v46, v47, v55, v57, v61, v64, v65, v66,
        v69;
    uint8_t v7, v8;
    void *v9, *v16, *v28, *v52, *v58, *v59, *v60, *v62;
    struct s_141508360_32 *v11;
    struct s_141508360_33 *v12, *v53;
    bool v13;
    v256_t v30, v31, v33, v34, v39, v41, v42, v44, v48, v49, v50;
    uint128_t v35, v36, v40, v45, v51;

    v1 = *(uint32_u *)&g_14a9e8b10;
    if (((a1 == 0) | (v1 == 0)) == 1) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_14a9e8b18;
        v5 = v3 & a1;
        v6 = *(uint32_u *)(v4 + v5 * 24);
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = (void *)(v4 + 24);
            do {
                v5 = ((uint32_t)(((uint64_t)v9 + v5 * 24 - v4) >> 3) * 0xaaaaaaab) & v3;
                v10 = *(uint32_u *)(v4 + v5 * 24);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a1);
        }
        if (v8 != 0) {
            v11 = (struct s_141508360_32 *)(v4 + v5 * 24 + 8);
            goto L_b54;
        }
        v2 = v1;
    }
    for (;;) {
        v12 = ((struct s_140d88730_38 *)(*(ptr_u *)&g_14a9e8b18));
        v13 = (uint32_t)v2 == 0;
        if (!v13) {
            v14 = v2 - 1;
            v15 = v14 & a1;
            v16 = ((char *)((void *)v12)) + v15 * 24;
            v17 = *(uint32_u *)v16;
            if (v17 != a1) {
                v18 = v17;
                while (v18 != 0) {
                    v15 = v14 & ((uint32_t)(((uint64_t)v16 - (uint64_t)v12 + 24) >> 3) * 0xaaaaaaab);
                    v16 = ((char *)((void *)v12)) + v15 * 24;
                    v19 = *(uint32_u *)v16;
                    if (v19 == a1) goto L_b49;
                    v18 = v19;
                }
                if (*(uint32_u *)&g_14a9e8b14 == (uint32_t)v2 * 75 / 100) goto L_b14;
                *(uint32_u *)v16 = a1;
                *(uint32_u *)&g_14a9e8b14 = *(uint32_u *)&g_14a9e8b14 + 1;
                v12 = ((struct s_140d88730_38 *)(*(ptr_u *)&g_14a9e8b18));
                v20 = *(uint32_u *)&g_14a9e8b10;
                v21 = (uint32_t)(((uint64_t)v16 - (uint64_t)v12) >> 3) * 0xaaaaaaab;
                if (v20 == v21) {
                    v22 = v21;
                } else {
                    v22 = v21;
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v12)) + (uint64_t)v22 * 24) != 0) break;
                        v23 = v22 + 1;
                        if (v20 == v23) {
                            v22 = v20;
                            break;
                        }
                        v22 = v23;
                    }
                }
                v24 = v22;
                *(uint128_u *)(((char *)((void *)v12)) + v24 * 24 + 8) = 0;
                break;
            }
            for (;;) {
            L_b49:
                if ((uint32_t)v2 == (uint32_t)v15) break;
                v25 = (uint32_t)v15;
                if (*(uint32_u *)(((char *)((void *)v12)) + v25 * 24) != 0) {
                    v2 = v25;
                    break;
                }
                v15 = (uint32_t)v15 + 1;
            }
            v24 = (uint32_t)v2;
            break;
        }
    L_b14:
        v26 = v2 << 1;
        v27 = v26 > 32 ? v26 : 32;
        v28 = (void *)sub_144d9c140(8, ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4));
        *(ptr_u *)&g_14a9e8b18 = v28;
        *(uint32_u *)&g_14a9e8b10 = v27;
        v29 = ((uint64_t)v27 + 7) & 0xfffffffffffffff8;
        v30 = zext256_64((uint64_t)v27 - 1);
        v31 = v_shuffle64x4(v30, v30, 0, 0, 0, 0);
        v32 = 0;
        do {
            v33 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
            v34 = or256(v33, *(v256_u *)&g_145f43780);
            v35 = trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000);
            v36 = v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v35);
            v37 = v_truncsats32to16x4(v36);
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v_eq32x4(v36, v36));
            if (((uint8_t)v38 & 1) != 0) {
                *(uint32_u *)v28 = 0;
            }
            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v28)) + 24) = 0;
            }
            v39 = xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v40 = v_truncsats32to16x8(v31);
            v41 = concat256_128(v40, v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
            v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
            v43 = v_truncsats32to16x4(extract128_256(v42, 128) ^ v_eq32x4(trunc128_256(v42), trunc128_256(v42)));
            if (((uint8_t)v43 & 1) != 0) {
                *(uint32_u *)(((char *)(v28)) + 48) = 0;
            }
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v28)) + 72) = 0;
            }
            v44 = or256(v33, *(v256_u *)&g_145f437a0);
            v45 = v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v35);
            v46 = v_truncsats32to16x4(v45);
            v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v_eq32x4(v45, v45));
            if (((uint8_t)(v47 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v28)) + 96) = 0;
            }
            if (((uint8_t)(v47 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v28)) + 120) = 0;
            }
            v48 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
            v49 = concat256_128(v_truncsats32to16x8(v48), v40);
            v50 = v_shuffle64x4(v49, v49, 0, 2, 1, 3);
            v51 = v_eq32x4(trunc128_256(v50), trunc128_256(v50));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v50, 128) ^ v51) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v28)) + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v51) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v28)) + 168) = 0;
            }
            v32 = v32 + 8;
            v28 = ((char *)(v28)) + 192;
        } while (v29 != v32);
        if (__builtin_expect(!!(!v13), 0)) {
            v52 = ((char *)((void *)v12)) + (uint64_t)(uint32_t)v2 * 24;
            v53 = v12;
            do {
                v54 = v53->f0x0_32;
                if (v54 == 0) goto continue_b43;
                v55 = *(uint64_u *)&g_14a9e8b18;
                v56 = *(uint32_u *)&g_14a9e8b10 - 1;
                v57 = v56 & v54;
                v58 = (void *)(v55 + v57 * 24);
                if (*(uint32_u *)v58 != 0) {
                    v59 = (void *)(v55 + 24);
                    do {
                        v57 = v56 & ((uint32_t)(((uint64_t)v59 + v57 * 24 - v55) >> 3) * 0xaaaaaaab);
                        v58 = (void *)(v55 + v57 * 24);
                    } while (*(uint32_u *)v58 != 0);
                }
                *(uint32_u *)v58 = v54;
                v60 = ((char *)(v58)) + 8;
                *(uint128_u *)v60 = 0;
                sub_140c4eb90(((struct s_1409cd730_32 *)(v60)), ((struct s_1409cd730_32 *)(((char *)((void *)v53)) + 8)));
                v53->f0xc_32 = 0;
                v61 = v53->f0x10_64;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                v53->f0x8_32 = 0;
                v53->f0x10_64 = 0;
                v53->f0x0_32 = 0;
            continue_b43:
                v53 = ((struct s_140d88730_38 *)(((char *)((void *)v53)) + 24));
            } while (v53 != v52);
        }
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v2 = *(uint32_u *)&g_14a9e8b10;
    }
    v11 = ((struct s_140003fc0_0 *)(((char *)((void *)v12)) + v24 * 24 + 8));
L_b54:
    v62 = (void *)v11->f0x8_64;
    v63 = v11->f0x4_32;
    if (v63 != 0) {
        v64 = (uint64_t)v63 << 2;
        v65 = 0;
        do {
            if (*(uint32_u *)(((char *)(v62)) + v65) == a2) {
                return;
            }
            v65 = v65 + 4;
        } while (v64 != v65);
    }
    if (v63 != v11->f0x0_32) {
        v66 = v63;
    } else {
        v67 = (v63 > 1 ? v63 >> 1 : 1) + v63;
        v62 = (void *)sub_144d9c140(4, (uint64_t)v67 << 2);
        v68 = v11->f0x4_32;
        if (v68 != 0) {
            memcpy(v62, ((void *)(v11->f0x8_64)), (uint64_t)v68 << 2);
        }
        v69 = v11->f0x8_64;
        if (v69 != 0) {
            sub_144d9c130(v69);
        }
        v11->f0x8_64 = (uint64_t)v62;
        v11->f0x0_32 = v67;
        v66 = v11->f0x4_32;
    }
    v11->f0x4_32 = (uint32_t)v66 + 1;
    *(uint32_u *)(((char *)(v62)) + (v66 << 2)) = a2;
    return;
}
