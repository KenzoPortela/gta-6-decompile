#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/streaming/streaming_140310c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403ade50.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_140882010.h"
#include "americas/src/sub_story/game/script/script_1408820a0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/audio/audio_140fb7a80.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/audio/audio_141349080.h"
#include "americas/src/sub_story/game/peds/peds_14161e1f0.h"
#include "americas/src/sub_story/game/task/ai_141629b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/network/network_1416e61c0.h"
#include "americas/src/sub_story/game/task/ai_141737670.h"
#include "americas/src/sub_story/game/task/ai_141737720.h"
#include "americas/src/sub_story/game/audio/audio_1417f88f0.h"
#include "americas/src/sub_story/game/audio/audio_1418eb8d0.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/task/ai_141f6caa0.h"
#include "americas/src/sub_story/game/task/ai_141f6d7c0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea20.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_1423771d0.h"
#include "americas/src/sub_story/game/task/ai_142377bd0.h"
#include "americas/src/sub_story/game/audio/audio_142378e80.h"
#include "americas/src/sub_story/game/peds/peds_143014e60.h"
#include "americas/src/sub_story/game/peds/peds_143015da0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145794200.h"
#include "americas/src/sub_story/game/vfx/vfx_145abfba0.h"
#include "americas/src/sub_story/game/task/ai_145d27460.h"

void sub_1418b08b0(void)
{
    uint32_t v1, v2;

    v1 = 0xfffffffc;
    for (;;) {
        v2 = (*(uint32_u *)&g_146871ff4 + 1) & 3;
        *(uint32_u *)&g_146871ff4 = v2;
        if (((v1 == 0) | (uint8_t)sub_1418b0900((void *)&g_147526350 + ((v2 << 7) + ((uint64_t)v2 << 2)))) != 1) {
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1418b0900(struct s_1418b0900_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v4, *v6;
    uint64_t v3, v9;

    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (v1 < a1->f0x80_32) {
            return 0;
        }
        v2 = (void *)a1 + 8;
        a1->f0x80_32 = v1 + *(uint32_u *)&g_147526594;
        v3 = 0;
        do {
            v4 = v2 + (uint64_t)(uint32_t)v3 * 24;
            if (__builtin_expect(!!((uint8_t)sub_1418b09e0(v4) == 0), 0)) {
                sub_140004b40(&g_147526560);
                v5 = a1->f0x4_32 - 1;
                if (v5 != (uint32_t)v3) {
                    v6 = v2 + (uint64_t)v5 * 24;
                    *(uint64_u *)(v4 + 16) = *(uint64_u *)(v6 + 16);
                    *(uint128_u *)v4 = *(uint128_u *)v6;
                }
                a1->f0x4_32 = v5;
                sub_144d9dab0(&g_147526560);
            } else {
                v3 = (uint32_t)v3 + 1;
            }
            v7 = a1->f0x4_32;
        } while ((uint32_t)v3 < v7);
        v8 = (v3 & 0xffffffffffffff00) | 1;
        if (v7 != 0) {
            sub_140004b40(&g_147526560);
            v9 = a1->f0x4_32;
            sub_1418b2100(v2, v2 + v9 * 24, v9);
            sub_144d9dab0(&g_147526560);
        }
    } else {
        v8 = 0;
    }
    return v8;
}

int8_t sub_1418b09e0(struct s_1418b0a00_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_1418b0a00(a1) == 10;
    return v1;
}

uint64_t sub_1418b0a00(struct s_1418b0a00_0 *a1)
{
    int32_t v1, v3, v4, v10, v11, v13, v16, v17, v21, v22, v23;
    struct s_1418b0a00_32 *v2;
    void *v5, *v7;
    uint64_t v6, v14, v19;
    struct s_1418b0a00_33 *v8;
    struct s_1418b0a00_34 *v9;
    bool v12;
    struct s_1418b0a00_37 *v15;
    struct s_1418b0a00_36 *v18;
    struct s_1418b0a00_35 *v20;
    uint128_t v24;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0), 1)) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if (a1->f0x15_8 != 0) {
        v6 = 9;
    } else {
        v7 = v5 + v3 * v2->f0x8_32;
        v8 = (struct s_1418b0a00_33 *)sub_144ef6380(*(uint32_u *)(v7 + 156));
        if (v8 == NULL) {
            v6 = 2;
        } else {
            v9 = (struct s_1418b0a00_34 *)v8->f0x40_64;
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                v6 = 1;
            } else {
                if ((uint8_t)sub_14193f860(v7) == 0) {
                    v10 = *(uint32_u *)&g_147526598 + a1->f0xc_32;
                    v11 = (uint32_t)sub_144fd53c0();
                    v12 = (int32_t)(v10 - v11) < 0;
                    if (v10 == v11 || v12) {
                        return 3;
                    }
                }
                v13 = a1->f0x4_32;
                if (__builtin_expect(!!(a1->f0x14_8 == 1), 0)) {
                    if (v13 == 0x1ffff) {
                        v14 = 0;
                    } else {
                        v15 = *(ptr_u *)&g_14abb6918;
                        v16 = v13 & 0x1ffff;
                        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                        if ((~v17 & v15->f0x30_32) != 0) {
                            v14 = 0;
                        } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                            v14 = 0;
                        } else {
                            v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
                        }
                    }
                    v18 = (struct s_1418b0a00_36 *)sub_1418b15e0(v9->f0x7d0_32, v9->f0x7d8_64, v14);
                    if (v18 == NULL) {
                        return 4;
                    }
                    if (__builtin_expect(!!((uint32_t)sub_1418b0ca0(v9, v18, 0) != 3), 0)) {
                        return 5;
                    }
                } else {
                    if (v13 == 0x1ffff) {
                        v19 = 0;
                    } else {
                        v20 = *(ptr_u *)&g_14abb6918;
                        v21 = v13 & 0x1ffff;
                        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                        if ((~v22 & v20->f0x30_32) != 0) {
                            v19 = 0;
                        } else if ((v22 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                            v19 = 0;
                        } else {
                            v19 = v21 * v20->f0x8_32 + v20->f0x0_64;
                        }
                    }
                    v18 = (struct s_1418b0a00_36 *)sub_140882010(v9, v19);
                    if (__builtin_expect(!!(v18 == NULL), 1)) {
                        return 6;
                    }
                    if (__builtin_expect(!!((uint32_t)sub_1418b0c70(v9, v18, 0) != 3), 0)) {
                        return 7;
                    }
                }
                v23 = v18->f0xc0_32;
                if (__builtin_expect(!!((uint8_t)sub_1418b0c60(a1->f0x8_32, a1->f0xc_32, v23, v18->f0xc4_32) != 0), 0)) {
                    a1->f0x8_32 = v23;
                    v24 = sub_14164e9c0(a1, v18);
                    a1->f0x10_32 = v24;
                } else {
                    v24 = a1->f0x10_32;
                }
                v6 = ((uint64_t)!(-1.0f >= as_f32((uint32_t)v24)) << 1) + 8;
            }
        }
    }
    return v6;
}

int8_t sub_1418b0c60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return (a2 < a4) | (a1 != a3);
}

int32_t sub_1418b0c70(struct s_1418b1770_0 *a1, struct s_1418b1770_1 *a2, struct s_1418b1770_2 *a3)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1418b1770(a1, a2, a3) - 26;
    if (v1 > 38) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1463b96cc + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_1418b0ca0(struct s_1418b0cd0_0 *a1, struct s_1418b0cd0_1 *a2, struct s_1418b0cd0_2 *a3)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1418b0cd0(a1, a2, a3) - 26;
    if (v1 > 38) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1463b96cc + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_1418b0cd0(struct s_1418b0cd0_0 *a1, struct s_1418b0cd0_1 *a2, struct s_1418b0cd0_2 *a3)
{
    uint64_t v1, v16, v19, v21, v25, v29, v38, v43, v45, v49, v57, v58, v62, v63, v72, v73, v77, v78,
        v80, v82, v84;
    uint32_t v2, v3, v4, v7, v8, v14, v17, v22, v24, v37, v41, v42, v53, v56, v59, v60, v64, v66, v67,
        v71, v74, v79, v81, v85, v86;
    bool v5, v13, v26;
    struct s_1418b0cd0_32 *v6;
    void *v9, *v10, *v11, *v18, *v40, *v44, *v50, *v68, *v69;
    struct s_1418b0cd0_33 *v12;
    int32_t v15, v20, v23, v52;
    struct s_144ef62d0_0 *v27;
    uint8_t v28, v35, v46, v76;
    struct s_1418b0cd0_34 *v30, *v36;
    struct s_1418b0cd0_36 *v31;
    struct s_1418b0cd0_37 *v32;
    struct s_1418b0cd0_38 *v33;
    struct s_1418b0cd0_39 *v34;
    struct s_1418b0cd0_40 *v39;
    struct s_1418b0cd0_41 *v47;
    struct s_1418b0cd0_42 *v48;
    struct s_1418b0cd0_43 *v51;
    struct s_1418b0cd0_44 *v54;
    struct s_1418b0cd0_45 *v55;
    struct s_144f02e30_0 *v61;
    struct s_1418b0cd0_46 *v65;
    struct s_1418b0cd0_47 *v70;
    struct s_1418b0cd0_48 *v75;
    struct s_1418b0cd0_49 *v83;
    uint8_t local_99;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    if (a3 == NULL) {
        v1 = (uint32_t)sub_140fb7a80(a1, 0);
    } else {
        v2 = a3->f0x4_32;
        if (v2 != 63) {
            v1 = v2;
        } else {
            v1 = (uint32_t)sub_140fb7a80(a1, a3);
        }
        a3->f0x4_32 = v1;
    }
    v3 = a2->f0x100_32;
    if (v3 == 0x1ffff) {
        v4 = 7;
        v5 = (int32_t)v1 < 7;
        return v5 ? (uint32_t)v1 : v4;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v3 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        v4 = 7;
        v5 = (int32_t)v1 < 7;
        return v5 ? (uint32_t)v1 : v4;
    }
    if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        v4 = 7;
        v5 = (int32_t)v1 < 7;
        return v5 ? (uint32_t)v1 : v4;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        v4 = 7;
        v5 = (int32_t)v1 < 7;
        return v5 ? (uint32_t)v1 : v4;
    }
    v10 = v9 + v7 * v6->f0x8_32;
    sub_141c89ea0(local_94, a2->f0xb8_32, v3);
    v11 = v10 + 156;
    v12 = (struct s_1418b0cd0_33 *)sub_144f68b80(*(uint32_u *)v11);
    v13 = v12 == NULL;
    if (__builtin_expect(!!(!v13), 1)) {
        v14 = v12->f0x10_32;
        v15 = (uint32_t)(v1 - 52) < 13 ? ((v14 & 0x2000000) == 0 ? (uint32_t)v1 : 51) : (uint32_t)v1;
        if ((v14 >> 22) & 1) {
            return v15 < 1 ? v15 : 1;
        }
        if ((uint8_t)sub_141349120(v12->f0x5600_32, v12->f0x5608_64, 5) != 0) {
            v4 = 8;
            v1 = (uint32_t)v15;
            v5 = v15 < 8;
            return v5 ? (uint32_t)v1 : v4;
        }
        v16 = sub_140e6b1c0(*(uint32_u *)local_94);
        if ((uint8_t)sub_1400ea540(v12, (uint32_t)v16) != 0) {
            return (v15 >> 31) & v15;
        }
        v1 = (uint32_t)v15;
    }
    if ((a2->f0xe2_8 & 4) != 0) {
        v4 = 3;
        v5 = (int32_t)v1 < 3;
        return v5 ? (uint32_t)v1 : v4;
    }
    if ((uint8_t)sub_141737720(a2->f0xc4_32, a2->f0x100_32) != 0) {
        v4 = 4;
        v5 = (int32_t)v1 < 4;
        return v5 ? (uint32_t)v1 : v4;
    }
    if ((uint8_t)sub_143014e60(a2) != 0) {
        v17 = v1 - 26;
        if (v17 <= 38) {
            v18 = (void *)&g_1463b9804;
            v19 = v17;
            return *(uint32_u *)(v18 + (v19 << 2));
        }
    }
    v20 = a2->f0x15c_8 != 2 ? (uint32_t)v1 : ((uint32_t)(v1 - 58) > 6 ? (uint32_t)v1 : 58);
    v21 = VCALL(a2, 3)(a2);
    v22 = a2->f0xe0_64;
    v23 = (uint32_t)v21 != -1 ? v20 : ((uint32_t)(v20 - 32) > 32 ? v20 : 31);
    if (__builtin_expect(!!((v22 & 0x80080000) != 0x80000000), 0)) {
        if (__builtin_expect(!!((v22 >> 13) & 1), 0)) {
            v24 = 6;
            v25 = (uint32_t)v23;
            v26 = v23 < 6;
        } else {
            v27 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(a1->f0x20_64 + 156));
            v28 = (uint8_t)sub_144ef62d0(v27, 0);
            if (v28 == 0) {
                v29 = sub_144ef6280(*(uint32_u *)v11);
                if (__builtin_expect(!!(v29 != 0), 0)) {
                    if ((*(uint8_t *)(v29 + 98) & 0x40) != 0 || (*(uint8_t *)(v29 + 238) & 0x40) != 0) {
                        v24 = 24;
                        v25 = (uint32_t)v23;
                        v26 = v23 < 24;
                        return v26 ? (uint32_t)v25 : v24;
                    }
                }
                if ((a2->f0xe2_8 & 1) == 0) {
                    local_78 = *(uint128_t *)(a1->f0x20_64 + 112);
                    sub_144dc3790(&local_78, local_58);
                    if ((uint8_t)sub_141f6caa0(local_58, v10, 1) != 0) {
                        if ((uint8_t)sub_143024000(a2) != 0) {
                            v24 = 10;
                            v25 = (uint32_t)v23;
                            v26 = v23 < 10;
                            return v26 ? (uint32_t)v25 : v24;
                        }
                    }
                }
                if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   <= 0) {
                    if ((uint8_t)sub_1418eb8d0(a1->f0x20_64, a2) == 0) {
                        if ((*(uint8_t *)(sub_140b2fa30(v10) + 49) & 2) != 0) {
                            v24 = 11;
                            v25 = (uint32_t)v23;
                            v26 = v23 < 11;
                            return v26 ? (uint32_t)v25 : v24;
                        }
                    }
                }
            }
            v30 = (struct s_1418b0cd0_34 *)a1->f0x20_64;
            v31 = (struct s_1418b0cd0_36 *)sub_144fe0500(v30->f0x9c_32);
            if (v31 == NULL) {
                v32 = NULL;
            } else {
                v32 = (struct s_1418b0cd0_37 *)sub_140083360(v31->f0x20_32);
                if (v32 != NULL) {
                    if ((v32->f0x216_8 & 4) != 0) {
                        v24 = 23;
                        v25 = (uint32_t)v23;
                        v26 = v23 < 23;
                        return v26 ? (uint32_t)v25 : v24;
                    }
                }
            }
            v33 = (struct s_1418b0cd0_38 *)sub_144efb270(*(uint32_u *)v11);
            if (v33 == NULL) {
                v25 = (uint32_t)v23;
            } else {
                v34 = (struct s_1418b0cd0_39 *)sub_144efb2c0(v33->f0x13c_32);
                if (v34 == NULL || (void *)v34 == v32) {
                    v25 = (uint32_t)v23;
                } else {
                    v35 = v34->f0x214_32;
                    if ((v35 & 0x20) != 0) {
                        v24 = 23;
                        v25 = (uint32_t)v23;
                        v26 = v23 < 23;
                        return v26 ? (uint32_t)v25 : v24;
                    }
                    v25 = (uint32_t)((v35 & 0x10) == 0 ? v23 : ((uint32_t)(v23 - 36) > 28 ? v23 : 35));
                }
            }
            if ((uint8_t)sub_141629bb0(v30, a2) == 0) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   == 0 && a2->f0x6e_8 == 0 && (a2->f0xb0_8 & 1) == 0) {
                    v25 = (a2->f0xe0_8 & 0x40) != 0 ? (uint32_t)v25 : ((uint32_t)(v25 - 56) > 8 ? (uint32_t)v25 : 55);
                }
                v36 = (struct s_1418b0cd0_34 *)a1->f0x20_64;
                if (__builtin_expect(!!((uint8_t)sub_141629b60(v36->f0x9c_32, (uint16_t)v36->f0xec_32) != 0), 1)) {
                    v37 = a2->f0x118_32;
                    v38 = (uint64_t)v37 & 0x1ffff;
                    if (v38 != 0x1ffff) {
                        v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3));
                        if (v39 == NULL) {
                            v40 = NULL;
                            v25 = v40 == v36 ? (uint32_t)v25 : ((uint32_t)(v25 - 51) > 13 ? (uint32_t)v25 : 50);
                        } else {
                            v41 = v39->f0x30_32;
                            v42 = *(uint32_u *)(v39->f0x28_64 + (v38 << 2));
                            v43 = (((v37 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v41) ^ v41)) == 0 ? v39->f0x8_32 * (uint32_t)v38 + v39->f0x0_64 : 0;
                            v25 = v43 == (uint64_t)v36 ? (uint32_t)v25 : ((uint32_t)(v25 - 51) > 13 ? (uint32_t)v25 : 50);
                        }
                    } else {
                        v44 = NULL;
                        v25 = v44 == v36 ? (uint32_t)v25 : ((uint32_t)(v25 - 51) > 13 ? (uint32_t)v25 : 50);
                    }
                }
                v45 = sub_1401ec990(a2->f0x150_64);
                v46 = *(uint8_t *)v45 & 2;
                local_99 = v28;
                if (v46 != 0) {
                    v47 = (struct s_1418b0cd0_41 *)sub_1405e46f0(a2->f0x118_32);
                    if ((((void *)v47 == v36) | (v47 == NULL)) == 0) {
                        v48 = (struct s_1418b0cd0_42 *)sub_144ef6380(v47->f0x9c_32);
                        if (v48 != NULL) {
                            v25 = (v48->f0x18_8 & 2) == 0 ? (uint32_t)v25 : ((uint32_t)(v25 - 47) > 17 ? (uint32_t)v25 : 46);
                        }
                        v49 = sub_140082c90(v47, 107, v10);
                        v25 = (uint32_t)sub_144dc06c0((uint32_t)v49) > 0x752f ? (uint32_t)v25 : ((uint32_t)(v25 - 48) > 16 ? (uint32_t)v25 : 47);
                        v45 = sub_1401ec990(a2->f0x150_64);
                    }
                }
                if ((*(uint8_t *)v45 & 4) != 0) {
                    v50 = (void *)sub_1405e46f0(a2->f0x118_32);
                    if (v50 != NULL) {
                        if ((uint8_t)sub_144fe0a80(v50, a1->f0x20_64) != 0) {
                            sub_144f92f10(local_88, a1->f0x20_64);
                            v51 = (struct s_1418b0cd0_43 *)sub_145042180(local_88);
                            *(ptr_u *)&local_94[4] = v50;
                            if (v51 != NULL) {
                                v52 = v51->f0xc_32;
                                local_98 = v52;
                                if (v52 >= 1) {
                                    v53 = 0;
                                    do {
                                        v54 = (struct s_1418b0cd0_44 *)sub_144f92f40(v51->f0xc_32, v51->f0x10_64, v53);
                                        if (v54 == NULL) goto continue_b86;
                                        v55 = (struct s_1418b0cd0_45 *)sub_144ef6380(v54->f0x9c_32);
                                        if (v55 != NULL) {
                                            if ((uint32_t)(v25 - 49) < 16) {
                                                v56 = 48;
                                            } else {
                                                v56 = v25;
                                            }
                                            v25 = (v55->f0x18_8 & 2) != 0 ? v56 : (uint32_t)v25;
                                        }
                                        v57 = sub_140082c90(v54, 107, v10);
                                        v58 = sub_144dc06c0((uint32_t)v57);
                                        if ((uint32_t)(v25 - 50) < 15) {
                                            v59 = 49;
                                        } else {
                                            v59 = v25;
                                        }
                                        v25 = (uint32_t)v58 < 0x7530 ? v59 : (uint32_t)v25;
                                    continue_b86:
                                        v60 = v53 + 1;
                                        v53 = v60;
                                    } while (local_98 != v53);
                                }
                            }
                            sub_1450422a0(local_88);
                            v50 = *(ptr_u *)&local_94[4];
                        }
                        v61 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(a1->f0x20_64 + 156));
                        if (v61 != NULL) {
                            v62 = sub_144f02e30(v61, 0);
                            if (v62 != 0) {
                                if ((uint8_t)sub_1410ad5e0(v62 + 32, v50) != 0) {
                                    v63 = 64;
                                    do {
                                        v64 = *(uint32_u *)(v62 + v63);
                                        if (v64 == 0x1ffff) goto continue_b103;
                                        v66 = v64 & 0x1ffff;
                                        v65 = *(ptr_u *)&g_14abb6918;
                                        v67 = *(uint32_u *)(v65->f0x28_64 + ((uint64_t)v66 << 2));
                                        if ((~v67 & v65->f0x30_32) != 0) goto continue_b103;
                                        if ((v67 & 0x7fe0000) != (v64 & 0xfffe0000)) goto continue_b103;
                                        v68 = (void *)v65->f0x0_64;
                                        if (v68 == NULL) goto continue_b103;
                                        v69 = v68 + v66 * v65->f0x8_32;
                                        v70 = (struct s_1418b0cd0_47 *)sub_144ef6380(*(uint32_u *)(v69 + 156));
                                        if (v70 != NULL) {
                                            if ((uint32_t)(v25 - 49) < 16) {
                                                v71 = 48;
                                            } else {
                                                v71 = v25;
                                            }
                                            v25 = (v70->f0x18_8 & 2) != 0 ? v71 : (uint32_t)v25;
                                        }
                                        v72 = sub_140082c90(v69, 107, v10);
                                        v73 = sub_144dc06c0((uint32_t)v72);
                                        if ((uint32_t)(v25 - 50) < 15) {
                                            v74 = 49;
                                        } else {
                                            v74 = v25;
                                        }
                                        v25 = (uint32_t)v73 < 0x7530 ? v74 : (uint32_t)v25;
                                    continue_b103:
                                        v63 = v63 + 192;
                                    } while (v63 != 3904);
                                }
                            }
                        }
                    }
                }
                v75 = (struct s_1418b0cd0_48 *)sub_144ef6380(*(uint32_u *)(a1->f0x20_64 + 156));
                if (v75 != NULL) {
                    v25 = (uint8_t)sub_141112250(v75->f0x8_64, v75->f0x40_64, v10, 0) == 0 ? (uint32_t)v25 : ((uint32_t)(v25 - 33) > 31 ? (uint32_t)v25 : 32);
                }
                v76 = local_99;
                v77 = sub_14164c6e0(a1->f0x10_32, a1->f0x18_64, v10);
                if (v77 != 0) {
                    local_68 = *(uint128_t *)(v77 + 400);
                    if (__builtin_expect(!!((uint8_t)sub_141f6caa0(&local_68, v10, 1) != 0), 0)) {
                        v25 = (uint8_t)sub_145abfba0(a2) == 0 ? (uint32_t)v25 : ((uint32_t)(v25 - 45) > 19 ? (uint32_t)v25 : 44);
                    }
                }
                if (!v13) {
                    v25 = (uint8_t)sub_141fdb580(v12, a1->f0x20_64) == 0 ? (uint32_t)v25 : ((uint32_t)(v25 - 55) > 9 ? (uint32_t)v25 : 54);
                }
                v78 = VCALL(a2, 3)(a2);
                if ((uint8_t)sub_1403ade50((uint32_t)v78) != 0) {
                    v79 = v25 - 26;
                    if (v79 <= 38) {
                        v18 = (void *)&g_1463b9768;
                        v19 = v79;
                        return *(uint32_u *)(v18 + (v19 << 2));
                    }
                }
                if (v76 != 0) {
                    return v25;
                }
                v80 = sub_141feea20(a2->f0x150_64);
                v81 = a2->f0x118_32;
                v82 = (uint64_t)v81 & 0x1ffff;
                if (v82 != 0x1ffff) {
                    v83 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v81 >> 17) & 0x1f) << 3));
                    if (v83 == NULL) {
                        v84 = 0;
                    } else {
                        v85 = v83->f0x30_32;
                        v86 = *(uint32_u *)(v83->f0x28_64 + (v82 << 2));
                        v84 = (((v81 >> 22) ^ ((v86 >> 17) & 0x3ff)) | ((v86 & v85) ^ v85)) == 0 ? v83->f0x8_32 * (uint32_t)v82 + v83->f0x0_64 : 0;
                    }
                } else {
                    v84 = 0;
                }
                if ((uint32_t)sub_1423685f0(v10, (void *)a2 + 192, v84) < (uint32_t)v80) {
                    return v25;
                }
                if ((uint8_t)sub_142378e80(*(uint32_u *)(a1->f0x20_64 + 156), 0) == 0 && ((uint32_t)a2->f0xe0_64 & 0x8000) == 0) {
                    if (__builtin_expect(!!((uint32_t)(v25 - 43) < 22), 1)) {
                        return 42;
                    }
                    return v25;
                }
                return v25;
            }
            v24 = 18;
            v26 = (int32_t)v25 < 18;
        }
    } else {
        v24 = 5;
        v25 = (uint32_t)v23;
        v26 = v23 < 5;
    }
    return v26 ? (uint32_t)v25 : v24;
}

void *sub_1418b15e0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v6, v7;
    struct s_1418b15e0_33 *v8, *v10;
    void *v9;
    struct s_1418b15e0_32 *v12;

    if (a3 == NULL) {
        v1 = a1 << 4;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v2 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
                v3 = v2 + 1;
                if (v1 == v3) {
                    v2 = v1;
                    break;
                }
                v2 = v3;
            }
        }
        v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
        v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
        if (v5 == v4) {
            return NULL;
        }
        v6 = v4 + 16;
        v7 = v5 + 16;
        v8 = NULL;
        for (;;) {
            v9 = a2 + v7;
            v10 = (struct s_1418b15e0_33 *)sub_141737670(*(uint32_u *)(v9 + 36), *(uint64_u *)(v9 + 40));
            if (v10 != NULL) {
                if (v8 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_145794210(v10->f0x150_64, v10->f0x158_16, v8->f0x150_64, v8->f0x158_16, 0) != 0), 0)) {
                        v8 = v10;
                    }
                } else {
                    v8 = v10;
                }
            }
            if (v2 == v1) {
                v11 = v1;
            } else {
                v11 = v2 + 1;
                for (;;) {
                    if (v11 >= v1) {
                        if (__builtin_expect(!!(v11 == v1), 1)) {
                            v11 = v1;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf)))) break;
                    v11 = v11 + 1;
                }
            }
            v7 = (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf) * 448 + 16;
            if (v7 == v6) {
                return (void *)v8;
            }
            v2 = v11;
        }
    } else {
        v12 = (struct s_1418b15e0_32 *)sub_140081d50(a1, a2, a3);
        if (v12 != NULL) {
            return sub_141737670(v12->f0x4_32, v12->f0x8_64);
        }
    }
    return NULL;
}

int32_t sub_1418b1770(struct s_1418b1770_0 *a1, struct s_1418b1770_1 *a2, struct s_1418b1770_2 *a3)
{
    uint64_t v1, v10, v13, v20, v22, v23, v24, v34, v36, v38, v61, v64, v80, v81, v82, v84, v86;
    uint32_t v2, v3, v4, v7, v8, v12, v17, v32, v35, v39, v40, v45, v48, v52, v56, v58, v69, v76, v78,
        v83, v87, v88;
    bool v5, v18, v21, v59, v70, v79;
    struct s_1418b1770_32 *v6;
    void *v9, *v11, *v26, *v41, *v42, *v49, *v54;
    int32_t v14, v15, v31, v57, v60, v66, v74;
    struct s_1418b1770_34 *v16;
    struct s_144ef62d0_0 *v19;
    struct s_1418b1770_33 *v25, *v43, *v62, *v65, *v75;
    uint128_t v27, v28, v29, v30;
    struct s_140fb21f0_0 *v33;
    struct s_1418b1770_37 *v37;
    uint8_t v44, v51, v73, v77;
    struct s_1418b1770_38 *v46;
    struct s_1418b1770_39 *v47;
    struct s_1418b1770_40 *v50;
    struct s_1418b1770_41 *v53;
    struct s_1418b1770_36 *v55;
    struct s_1418b1770_42 *v63;
    struct s_1418b1770_43 *v67;
    struct s_1418b1770_44 *v68;
    struct s_1418b1770_45 *v71;
    struct s_1418b1770_46 *v72;
    struct s_1418b1770_48 *v85;
    uint8_t local_ec[20];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    if (a3 == NULL) {
        v1 = (uint32_t)sub_14161e1f0(a1, 0);
    } else {
        v2 = a3->f0x8_32;
        if (v2 != 63) {
            v1 = v2;
        } else {
            v1 = (uint32_t)sub_14161e1f0(a1, a3);
        }
        a3->f0x8_32 = v1;
    }
    v3 = a2->f0x100_32;
    if (v3 == 0x1ffff) {
        v4 = 7;
        v5 = (int32_t)v1 < 7;
        return v5 ? (uint32_t)v1 : v4;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v3 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        v4 = 7;
        v5 = (int32_t)v1 < 7;
        return v5 ? (uint32_t)v1 : v4;
    }
    if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        v4 = 7;
        v5 = (int32_t)v1 < 7;
        return v5 ? (uint32_t)v1 : v4;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        v4 = 7;
        v5 = (int32_t)v1 < 7;
        return v5 ? (uint32_t)v1 : v4;
    }
    if ((a2->f0xe2_8 & 4) != 0) {
        v4 = 3;
        v5 = (int32_t)v1 < 3;
        return v5 ? (uint32_t)v1 : v4;
    }
    v10 = v7 * v6->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_141737720(a2->f0xc4_32, v3) != 0), 1)) {
        v4 = 4;
        v5 = (int32_t)v1 < 4;
        return v5 ? (uint32_t)v1 : v4;
    }
    v11 = v9 + v10;
    if (a2->f0x6e_8 != 0 || (a2->f0xb0_8 & 1) != 0) {
        local_a8 = *(uint128_t *)(a1->f0x20_64 + 112);
        sub_144dc3790(&local_a8, local_58);
        if ((uint8_t)sub_141f6caa0(local_58, v11, 1) != 0) {
            if ((uint8_t)sub_143014e60(a2) != 0) {
                v12 = v1 - 26;
                if (v12 <= 38) {
                    v13 = *(uint32_u *)(g_1463b9804 + ((uint64_t)v12 << 2));
                    return v13;
                }
            }
        }
    }
    v14 = (uint32_t)(v1 - 58) > 6 ? (uint32_t)v1 : (a2->f0x15c_8 != 2 ? (uint32_t)v1 : 58);
    v15 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   != -1 ? v14 : ((uint32_t)(v14 - 32) > 32 ? v14 : 31);
    v16 = (struct s_1418b1770_34 *)sub_1402eb370(v11, 0);
    if (v16 != NULL) {
        if (v16->f0xb224_32 != 6) {
            if ((uint8_t)sub_140363a10(v16) == 0) goto L_b28;
            if ((uint8_t)sub_144ef6160(a1->f0x20_64) != 0) goto L_b28;
        }
        if ((uint8_t)sub_140376fc0(v16, a1->f0x20_64) != 0) {
            v17 = 25;
            v18 = v15 < 25;
            return v18 ? (uint32_t)v15 : v17;
        }
    }
L_b28:
    v19 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(a1->f0x20_64 + 156));
    v20 = sub_144ef62d0(v19, 0);
    v21 = (uint8_t)v20 != 0;
    if (__builtin_expect(!!(v21), 0)) {
        v22 = (uint32_t)v15;
    } else {
        v23 = sub_144ef6280(*(uint32_u *)(v11 + 156));
        if (v23 != 0) {
            if ((*(uint8_t *)(v23 + 98) & 0x40) != 0 || (*(uint8_t *)(v23 + 238) & 0x40) != 0) {
                v17 = 24;
                v18 = v15 < 24;
                return v18 ? (uint32_t)v15 : v17;
            }
        }
        local_b8 = *(uint128_t *)(a1->f0x20_64 + 112);
        sub_144dc3790(&local_b8, local_68);
        if ((uint8_t)sub_141f6caa0(local_68, v11, 1) == 0) {
            v22 = (uint32_t)v15;
        } else {
            v22 = (uint32_t)((uint8_t)sub_143024000(a2) != 0 ? v15 : ((uint32_t)(v15 - 65) < 0xffffffeb ? v15 : 43));
        }
        v24 = sub_14164c6e0(a1->f0x10_32, a1->f0x18_64, v11);
        if (v24 != 0) {
            local_78 = *(uint128_t *)(v24 + 16);
            v22 = (uint8_t)sub_141f6caa0(&local_78, v11, 1) == 0 ? (uint32_t)v22 : ((uint32_t)(v22 - 44) > 20 ? (uint32_t)v22 : 43);
        }
    }
    VCALL(a2, 4)(a2, &local_d8);
    v25 = (struct s_1418b1770_33 *)a1->f0x20_64;
    local_c8 = *(uint128_t *)((void *)v25 + 112);
    sub_144dc3790(&local_c8, &local_88);
    v26 = (void *)a2 + 192;
    *(ptr_u *)&local_ec[12] = v26;
    ((void (*)(FD_ANYARGS))sub_142377bd0)(v25, v26,   &v27);
    v28 = v_fsub32x4(local_d8, local_88);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v27) * as_f32((uint32_t)v27)) ? (uint32_t)v22 : ((uint32_t)(v22 - 34) > 30 ? (uint32_t)v22 : 33);
    local_98 = local_d8;
    if ((uint8_t)sub_1417f88f0(a1->f0x20_64, &local_98, v27) != 0) {
        v13 = (uint32_t)(v31 < 20 ? v31 : 20);
        return v13;
    }
    v32 = *(uint32_u *)(a1->f0x20_64 + 156);
    v33 = (struct s_140fb21f0_0 *)sub_144efb210(v32);
    if (v33 != NULL) {
        v34 = sub_144ef6110(v32);
        if (v34 != 0) {
            if ((*(uint8_t *)(sub_144ef6100(v34) + 8) & 0x40) != 0) {
                if ((uint8_t)sub_140fb21f0(v33, &local_d8) == 0) {
                    if ((uint32_t)(v31 - 31) < 34) {
                        v13 = 30;
                        return v13;
                    }
                    if ((uint32_t)(v31 - 26) < 5) {
                        v13 = (uint32_t)v22;
                        return v13;
                    }
                }
            }
        }
    }
    v35 = a2->f0x118_32;
    v36 = (uint64_t)v35 & 0x1ffff;
    if (__builtin_expect(!!(v36 != 0x1ffff), 0)) {
        v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
        if (v37 == NULL) {
            v38 = (uint32_t)v31;
        } else {
            v39 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
            if (((v39 >> 17) & 0x3ff) != v35 >> 22) {
                v38 = (uint32_t)v31;
            } else {
                v40 = v37->f0x30_32;
                if ((v39 & v40) != v40) {
                    v38 = (uint32_t)v31;
                } else {
                    v41 = (void *)v37->f0x0_64;
                    if (v41 == NULL) {
                        v38 = (uint32_t)v31;
                    } else {
                        v42 = v41 + (uint32_t)v36 * v37->f0x8_32;
                        v43 = (struct s_1418b1770_33 *)a1->f0x20_64;
                        v44 = *(uint8_t *)(v42 + 48);
                        *(ptr_u *)&local_ec[4] = v43;
                        if (v44 != 3) {
                            v38 = (uint32_t)v31;
                        } else {
                            v45 = *(uint32_u *)(v42 + 156);
                            if (v42 == v43) {
                                v38 = (uint32_t)v31;
                            } else {
                                v46 = (struct s_1418b1770_38 *)sub_144ef6380(v45);
                                if (v46 == NULL) {
                                    v38 = (uint32_t)v31;
                                } else {
                                    v38 = (uint32_t)((v46->f0x18_8 & 2) == 0 ? v31 : ((uint32_t)(v31 - 47) > 17 ? v31 : 46));
                                }
                            }
                            v47 = (struct s_1418b1770_39 *)sub_144fa1860(v45);
                            if (v47 != NULL && (v47->f0xe4b_8 & 2) != 0) {
                                if ((uint32_t)(v38 - 26) < 39) {
                                    v13 = 26;
                                    return v13;
                                }
                            }
                        }
                        v49 = (void *)a1->f0x18_64;
                        v48 = a1->f0x10_32;
                        v50 = (struct s_1418b1770_40 *)sub_14164c6e0(v48, v49, v42);
                        if ((uint64_t)v42 != *(uint64_u *)&local_ec[4] && (v50 == NULL || (v50->f0x214_8 & 0x40) == 0)) {
                            v51 = *(uint32_u *)sub_14073b020(a2->f0x150_64);
                            v52 = (v51 & 0x10) != 0 ? ((uint32_t)(v38 - 37) > 27 ? (uint32_t)v38 : 36) : (uint32_t)v38;
                            if ((v51 & 0x20) == 0) {
                                v38 = v52;
                            } else {
                                v53 = (struct s_1418b1770_41 *)sub_14164c6e0(v48, v49, v11);
                                if (v53 == NULL) {
                                    v38 = v52;
                                } else {
                                    v38 = (v53->f0x214_8 & 0x40) != 0 ? v52 : (v52 - 38 > 26 ? v52 : 37);
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v38 = (uint32_t)v31;
    }
    v54 = v11 + 156;
    v55 = (struct s_1418b1770_36 *)sub_144f68b80(*(uint32_u *)v54);
    if (v55 != NULL) {
        v56 = v55->f0x10_32;
        v57 = (v56 & 0x2000000) == 0 ? (uint32_t)v38 : ((uint32_t)(v38 - 52) > 12 ? (uint32_t)v38 : 51);
        if (__builtin_expect(!!((v56 >> 23) & 1), 1)) {
            v58 = 2;
            v59 = v57 < 2;
            v13 = v59 ? (uint32_t)v57 : v58;
            return v13;
        }
        if ((uint8_t)sub_141349120(v55->f0x5600_32, v55->f0x5608_64, 5) != 0) {
            v58 = 8;
            v59 = v57 < 8;
            v13 = v59 ? (uint32_t)v57 : v58;
            return v13;
        }
        v60 = (uint8_t)sub_141fdb580(v55, a1->f0x20_64) == 0 ? v57 : ((uint32_t)(v57 - 55) > 9 ? v57 : 54);
        sub_141c89ea0(local_ec, a2->f0xb8_32, a2->f0x100_32);
        v61 = sub_140e6b1c0(*(uint32_u *)local_ec);
        if ((uint8_t)sub_1400ea540(v55, (uint32_t)v61) != 0) {
            v13 = (uint32_t)((v60 >> 31) & v60);
            return v13;
        }
        v38 = (uint32_t)v60;
    }
    v62 = (struct s_1418b1770_33 *)a1->f0x20_64;
    v63 = (struct s_1418b1770_42 *)sub_144ef6380(v62->f0x9c_32);
    if (v63 != NULL) {
        v38 = (uint8_t)sub_141112250(v63->f0x8_64, v63->f0x40_64, v11, 0) == 0 ? (uint32_t)v38 : ((uint32_t)(v38 - 33) > 31 ? (uint32_t)v38 : 32);
        v62 = (struct s_1418b1770_33 *)a1->f0x20_64;
    }
    v64 = sub_143015e50(v62, v11);
    v65 = (struct s_1418b1770_33 *)a1->f0x20_64;
    v66 = (uint8_t)v64 == 0 ? (uint32_t)v38 : ((uint32_t)(v38 - 54) > 10 ? (uint32_t)v38 : 53);
    v67 = (struct s_1418b1770_43 *)sub_144fe0500(v65->f0x9c_32);
    if (v67 == NULL) {
        v68 = NULL;
    } else {
        v68 = (struct s_1418b1770_44 *)sub_140083360(v67->f0x20_32);
        if (v68 != NULL) {
            if (v68->f0x18c_32 - 4 <= 2) {
                v69 = 22;
                v70 = v66 < 22;
                v13 = v70 ? (uint32_t)v66 : v69;
                return v13;
            }
            if ((v68->f0x216_8 & 4) != 0) {
                v69 = 23;
                v70 = v66 < 23;
                v13 = v70 ? (uint32_t)v66 : v69;
                return v13;
            }
        }
    }
    v71 = (struct s_1418b1770_45 *)sub_144efb270(*(uint32_u *)v54);
    if (v71 == NULL) {
        v13 = (uint32_t)v66;
    } else {
        v72 = (struct s_1418b1770_46 *)sub_144efb2c0(v71->f0x13c_32);
        if (v72 == NULL || (void *)v72 == v68) {
            v13 = (uint32_t)v66;
        } else {
            v73 = v72->f0x214_32;
            if ((v73 & 0x20) != 0) {
                v69 = 23;
                v70 = v66 < 23;
                v13 = v70 ? (uint32_t)v66 : v69;
                return v13;
            }
            v13 = (uint32_t)((v73 & 0x10) == 0 ? v66 : ((uint32_t)(v66 - 36) > 28 ? v66 : 35));
        }
    }
    v74 = (uint8_t)sub_141f6d7c0(v65, a2->f0x100_32) == 0 ? (uint32_t)v13 : ((uint32_t)(v13 - 57) > 7 ? (uint32_t)v13 : 56);
    if ((uint8_t)sub_141629b10(a1->f0x20_64, a2) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   == 0) {
            if ((*(uint8_t *)(sub_140b2fa30(v11) + 49) & 2) != 0) {
                v75 = (struct s_1418b1770_33 *)a1->f0x20_64;
                if ((~v75->f0xa4_32 & 0x7ffe) != 0) {
                    v76 = v75->f0xa0_32;
                    v77 = (uint8_t)sub_144d9d7a0((uint16_t)v76, v76 >> 16);
                } else {
                    v77 = 0;
                }
                VCALL(a2, 2)(a2, local_ec);
                if (v77 == (uint8_t)sub_144d9d7a0(*(uint16_u *)local_ec, *(uint16_u *)&local_ec[2])) {
                    v78 = 11;
                    v79 = v74 < 11;
                    v13 = v79 ? (uint32_t)v74 : v78;
                    return v13;
                }
            }
        }
        v80 = VCALL(a2, 3)(a2);
        if ((uint8_t)sub_1403ade50((uint32_t)v80) != 0) {
            if (__builtin_expect(!!((uint32_t)(v74 - 28) <= 36), 0)) {
                v13 = 27;
                return v13;
            }
            if ((uint32_t)(v74 - 26) < 2) {
                return v13;
            }
        }
        v81 = a2->f0x150_64;
        if (v21) {
            v82 = sub_145d27460(v81);
        } else {
            v82 = sub_141feea00(v81);
        }
        v83 = a2->f0x118_32;
        v84 = (uint64_t)v83 & 0x1ffff;
        if (v84 != 0x1ffff) {
            v85 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v83 >> 17) & 0x1f) << 3));
            if (v85 == NULL) {
                v86 = 0;
            } else {
                v87 = v85->f0x30_32;
                v88 = *(uint32_u *)(v85->f0x28_64 + (v84 << 2));
                v86 = (((v83 >> 22) ^ ((v88 >> 17) & 0x3ff)) | ((v88 & v87) ^ v87)) == 0 ? v85->f0x8_32 * (uint32_t)v84 + v85->f0x0_64 : 0;
            }
        } else {
            v86 = 0;
        }
        if ((int32_t)sub_142368200(v11, *(uint64_u *)&local_ec[12], v86, (uint8_t)v20) < (int32_t)v82) {
            v13 = (uint32_t)v74;
            return v13;
        }
        if ((uint8_t)sub_142378e80(*(uint32_u *)(a1->f0x20_64 + 156), 1) != 0) {
            v13 = (uint32_t)v74;
            return v13;
        }
        if ((uint8_t)v20 == 0) {
            if (__builtin_expect(!!((uint32_t)(v74 - 29) <= 35), 0)) {
                v13 = 28;
                return v13;
            }
            if ((uint32_t)(v74 - 26) < 3) {
                return v13;
            }
        } else if ((uint32_t)(v74 - 58) <= 6) {
            v13 = 57;
            return v13;
        }
        v13 = (uint32_t)v74;
        return v13;
    }
    v78 = 16;
    v79 = v74 < 16;
    v13 = v79 ? (uint32_t)v74 : v78;
    return v13;
}

void sub_1418b2100(struct s_1418b2100_0 *a1, void *a2, uint64_t a3)
{
    struct s_1418b2100_0 *rbp;
    uint64_t rbx;
    int64_t v1, v2, v3, v5, v6, v18, v26, v36, v41, v46, v54, v55;
    struct s_1418b2100_0 *v4, *v52, *v53, *v58, *v59;
    int64_t v7, v9, v10, v16, v17, v22, v35, v37, v38, v39, v40, v47;
    void *v8, *v11, *v19, *v20, *v23, *v24, *v25, *v27, *v28, *v29, *v33, *v42, *v43, *v44, *v45, *v48,
        *v49, *v50, *v51;
    uint32_t v12, v13, v30, v31;
    float v14, v34, v56;
    uint16_t v15, v32, v57;
    struct s_1418b2100_32 *v21;
    uint64_t local_90;
    uint8_t local_88[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        local_90 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_90;
            do {
                sub_1423771d0(local_88, a1, local_90);
                v3 = *(uint64_u *)local_88;
                v4 = *(ptr_u *)&local_88[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_1418b2100(v4, local_90, a3);
                    local_90 = v3;
                    v2 = v3;
                } else {
                    sub_1418b2100(a1, v3, a3);
                    v2 = local_90;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 791) {
                    a2 = (void *)local_90;
                    rbp = a1;
                    goto L_b1;
                }
            } while (a3 != 0);
            rbx = (uint64_t)local_88;
        }
        v5 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        *(uint64_u *)&local_88[24] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_88[16] = (void *)a1 + v6 * 24;
        v8 = (void *)a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
        v9 = v5 >> 1;
        for (;;) {
            v10 = v9 - 1;
            v11 = (void *)a1 + v10 * 24;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)(v11 + 4);
            *(uint64_u *)local_88 = *(uint64_u *)(v11 + 8);
            v14 = *(float_u *)(v11 + 16);
            v15 = *(uint16_u *)(v11 + 20);
            if (v9 > v7) {
                v16 = v10;
            } else {
                v17 = v10;
                do {
                    v18 = v17 << 1;
                    v16 = v18 + 1;
                    if (!(*(float_u *)((void *)a1 + v17 * 48 + 64) > *(float_u *)((void *)a1 + v16 * 24 + 16))) {
                        v16 = v18 + 2;
                    }
                    v19 = (void *)a1 + v16 * 24;
                    v20 = (void *)a1 + v17 * 24;
                    *(uint64_u *)(v20 + 16) = *(uint64_u *)(v19 + 16);
                    *(uint128_u *)v20 = *(uint128_u *)v19;
                    v17 = v16;
                } while (v17 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v16 == v7) {
                v21 = *(ptr_u *)&local_88[16];
                *(uint64_u *)(v8 + 16) = v21->f0x10_64;
                v16 = *(uint64_u *)&local_88[24];
                *(uint128_u *)v8 = *(uint128_u *)v21;
            }
            if (__builtin_expect(!!(v16 >= v9), 0)) {
                for (;;) {
                    v22 = (v16 - 1) >> 1;
                    v23 = (void *)a1 + v22 * 24;
                    v24 = v23 + 16;
                    if (!(*(float_u *)v24 > v14)) break;
                    v25 = (void *)a1 + v16 * 24;
                    *(uint64_u *)(v25 + 16) = *(uint64_u *)v24;
                    *(uint128_u *)v25 = *(uint128_u *)v23;
                    if (v22 < v9) {
                        v16 = v22;
                        goto continue_b30;
                    }
                    v16 = v22;
                }
            }
        continue_b30:
            v26 = v16 * 3;
            v27 = (void *)a1 + v16 * 24;
            rbx = (rbx & 0xffffffffffff0000) | v15;
            *(uint32_u *)v27 = v12;
            *(uint32_u *)(v27 + 4) = v13;
            *(uint64_u *)(v27 + 8) = *(uint64_u *)local_88;
            *(float_u *)(v27 + 16) = v14;
            *(uint32_u *)(v27 + 20) = rbx;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v28 = (void *)local_90;
        if ((int64_t)((uint64_t)v28 - (uint64_t)a1) < 25) {
            return;
        }
        do {
            v29 = v28 - 24;
            v30 = *(uint32_u *)v29;
            v31 = *(uint32_u *)(v28 - 20);
            *(uint64_u *)local_88 = *(uint64_u *)(v28 - 16);
            v32 = *(uint16_u *)(v28 - 4);
            v33 = v28 - 8;
            v34 = *(float_u *)v33;
            *(uint128_u *)v29 = *(uint128_u *)a1;
            *(uint64_u *)v33 = a1->f0x10_64;
            v35 = (uint64_t)v29 - (uint64_t)a1;
            v36 = (v35 >> 3) * -6148914691236517205;
            v37 = v36 - 1;
            v38 = v37 >> 1;
            if (v38 < 1) {
                v39 = 0;
            } else {
                v40 = 0;
                do {
                    v41 = v40 << 1;
                    v39 = v41 + 1;
                    if (!(*(float_u *)((void *)a1 + v40 * 48 + 64) > *(float_u *)((void *)a1 + v39 * 24 + 16))) {
                        v39 = v41 + 2;
                    }
                    v42 = (void *)a1 + v39 * 24;
                    v43 = (void *)a1 + v40 * 24;
                    *(uint64_u *)(v43 + 16) = *(uint64_u *)(v42 + 16);
                    *(uint128_u *)v43 = *(uint128_u *)v42;
                    v40 = v39;
                } while (v40 < v38);
            }
            if (((uint8_t)v36 & 1) == 0 && v39 == v38) {
                v44 = (void *)a1 + v37 * 24;
                v45 = (void *)a1 + v38 * 24;
                *(uint64_u *)(v45 + 16) = *(uint64_u *)(v44 + 16);
                *(uint128_u *)v45 = *(uint128_u *)v44;
                v39 = v37;
            }
            if (v39 < 1) goto continue_b48;
            for (;;) {
                v46 = v39 - 1;
                v47 = v46 >> 1;
                v48 = (void *)a1 + ((v47 + (v46 & 0xfffffffffffffffe)) << 3);
                v49 = v48 + 16;
                if (!(*(float_u *)v49 > v34)) break;
                v50 = (void *)a1 + v39 * 24;
                *(uint64_u *)(v50 + 16) = *(uint64_u *)v49;
                *(uint128_u *)v50 = *(uint128_u *)v48;
                if (__builtin_expect(!!(v46 <= 1), 1)) {
                    v39 = 0;
                    break;
                }
                v39 = v47;
            }
        continue_b48:
            v26 = (v26 & 0xffffffffffff0000) | v32;
            v51 = (void *)a1 + v39 * 24;
            *(uint32_u *)v51 = v30;
            *(uint32_u *)(v51 + 4) = v31;
            *(uint64_u *)(v51 + 8) = *(uint64_u *)local_88;
            *(float_u *)(v51 + 16) = v34;
            *(uint32_u *)(v51 + 20) = v26;
            v28 = v29;
        } while (v35 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_64 == a2) {
        return;
    }
    v52 = a1;
    v53 = (void *)a1 + 24;
    v54 = 0;
    for (;;) {
        v55 = v52->f0x18_64;
        *(uint64_u *)local_88 = v52->f0x20_64;
        v56 = v52->f0x28_f32;
        v57 = v52->f0x2c_16;
        if (v56 > a1->f0x10_f32) {
            memmove((void *)a1 + 24, a1, v54 * 24 + 24);
            v58 = a1;
        } else {
            if (!(v56 > *(float_u *)((void *)v53 - 8))) {
                v58 = v53;
                goto continue_b6;
            }
            v59 = v53;
            for (;;) {
                v58 = (void *)v59 - 24;
                v59->f0x10_64 = *(uint64_u *)((void *)v59 - 8);
                *(uint128_u *)v59 = *(uint128_u *)v58;
                if (!(v56 > *(float_u *)((void *)v59 - 32))) break;
                v59 = v58;
            }
        }
    continue_b6:
        v58->f0x0_64 = v55;
        rbp = (struct s_1418b2100_0 *)(((uint64_t)rbp & 0xffffffffffff0000) | v57);
        v58->f0x8_64 = *(uint64_u *)local_88;
        v58->f0x10_f32 = v56;
        v58->f0x14_32 = (uint32_t)(uint64_t)rbp;
        if ((void *)&v53->f0x18_64 != a2) {
            v52 = v53;
            v53 = (void *)v53 + 24;
            v54 = v54 + 1;
        } else {
            break;
        }
    }
    return;
}
