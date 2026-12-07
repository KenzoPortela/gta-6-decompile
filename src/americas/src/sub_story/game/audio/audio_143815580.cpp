#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407ca350.h"
#include "americas/src/sub_story/game/script/script_1408906f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/network/network_140d475f0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1414dd630.h"
#include "americas/src/sub_story/game/frontend/frontend_141698260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179c3c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e87f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ec820.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ecb40.h"
#include "americas/src/sub_story/game/peds/peds_1437e5810.h"
#include "americas/src/sub_story/game/audio/audio_143815550.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143d45290.h"
#include "americas/src/sub_story/game/renderer/renderer_143d452a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d452c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d45450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/physics/physics_1453f1b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bd340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143815580(struct s_143815580_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v3;
    uint128_t v17;
    v256_t v18, v19, v20, v21, v22;
    uint8_t v23;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x0_32;
    v2 = a1->f0x48_32;
    v3 = ((uint64_t)(((char *)(sub_144e929d0(a2))) + 96));
    if ((uint8_t)sub_143815820(0, v1, v2, *(uint64_u *)v3) == 0) {
        a1->f0x40_64 = 0;
        *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        sub_143815a10(&local_3c, *(uint64_u *)v3);
        a1->f0x48_32 = local_3c;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (v2 == 0) {
            a1->f0x40_64 = 0;
            *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
            *(v256_u *)a1 = v256(0, 0, 0, 0);
            sub_143815a10(&local_40, *(uint64_u *)v3);
            a1->f0x48_32 = local_40;
        }
    } else {
        v4 = a1->f0x8_32;
        if (v4 != 0) {
            if ((uint8_t)sub_143815820(1, v4, 0, *(uint64_u *)v3) == 0) {
                a1->f0x8_32 = 0;
            }
        }
        v5 = a1->f0x10_32;
        if (v5 != 0) {
            if ((uint8_t)sub_143815820(2, v5, 0, *(uint64_u *)v3) == 0) {
                a1->f0x10_32 = 0;
            }
        }
        v6 = a1->f0x18_32;
        if (v6 != 0) {
            if ((uint8_t)sub_143815820(3, v6, 0, *(uint64_u *)v3) == 0) {
                a1->f0x18_32 = 0;
            }
        }
        v7 = a1->f0x20_32;
        if (v7 == 0) {
            v8 = 0;
        } else if ((uint8_t)sub_143815820(4, v7, 0, *(uint64_u *)v3) != 0) {
            v8 = v7;
        } else {
            a1->f0x20_32 = 0;
            v8 = 0;
        }
        v9 = a1->f0x28_32;
        if (v9 == 0) {
            v10 = 0;
        } else if ((uint8_t)sub_143815820(5, v9, 0, *(uint64_u *)v3) != 0) {
            v10 = v9;
        } else {
            a1->f0x28_32 = 0;
            v10 = 0;
        }
        v11 = a1->f0x30_32;
        if (v11 == 0) {
            v12 = 0;
        } else if ((uint8_t)sub_143815820(6, v11, 0, *(uint64_u *)v3) != 0) {
            v12 = v11;
        } else {
            a1->f0x30_32 = 0;
            v12 = 0;
        }
        v13 = a1->f0x38_32;
        if (v13 == 0) {
            v14 = 0;
        } else if ((uint8_t)sub_143815820(7, v13, 0, *(uint64_u *)v3) != 0) {
            v14 = v13;
        } else {
            a1->f0x38_32 = 0;
            v14 = 0;
        }
        v15 = a1->f0x40_32;
        if (v15 == 0) {
            v16 = 0;
        } else if ((uint8_t)sub_143815820(8, v15, 0, *(uint64_u *)v3) != 0) {
            v16 = v15;
        } else {
            a1->f0x40_32 = 0;
            v16 = 0;
        }
        v17 = *(uint128_u *)&a1->f0x10_32;
        v18 = *(v256_u *)a1;
        v19 = zext256_32(v8);
        v20 = zext256_32(v10);
        v21 = zext256_32(v12);
        v22 = zext256_32(v14);
        v23 = ne1_256(and256(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v18, zext256_128(insert128(insert128(v_shuffle32x4(trunc128_256(v18), trunc128_256(v18), 0, 2, 2, 3), (uint32_t)v17, 64, 32), (uint32_t)(v17 >> 64), 96, 32)), 8, 9, 10, 11, 4, 5, 6, 7), v_shuffle32x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0x7d8583ad7d8583ad, 0x7d8583ad7d8583ad, 0x7d8583ad7d8583ad, 0x7d8583ad7d8583ad)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
        if (((v16 == 0x7d8583ad) | (*(uint8_t *)&g_148fe68a9 ^ 1) | v23) == 0) {
            a1->f0x40_32 = 0x7d8583ad;
        }
    }
    return;
}

int8_t sub_143815820(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_143815820_34 *v1;
    uint32_t v2, v7, v14, v15, v16, v19, v24, v31, v32, v33;
    void *v3, *v4, *v10, *v11, *v20, *v21, *v27, *v28;
    uint64_t v5, v6, v12, v13, v17, v22, v23, v29, v30;
    struct s_143815820_35 *v8;
    int32_t v9, v26;
    struct s_143815820_32 *v18;
    struct s_143815820_33 *v25;
    struct s_143815820_36 *v34;
    uint64_t local_20;

    if (a2 == 0) {
        if (a3 == 0) {
            return 0;
        }
        v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
        if (v1 == NULL) {
            return 0;
        }
        if (__builtin_expect(!!(v1->f0x20_8 != 1 || v1->f0x21_8 == 1), 1)) {
            v2 = v1->f0x14_32;
            if (v2 == 0) {
                return 0;
            }
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v3)) + v6);
                v8 = ((struct s_1414dd9d0_33 *)(((char *)(v4)) + v7));
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a3) break;
                v6 = v6 + 4;
                if (v5 == v6) {
                    return 0;
                }
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) {
                return 0;
            }
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                v8 = ((struct s_1414dd9d0_33 *)(((char *)(v11)) + v15));
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a3) break;
                if (v16 > a3) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) {
                    return 0;
                }
            }
        }
        if (v8 == NULL || v8->f0x19_8 != 1) {
            return 0;
        }
        v17 = v8->f0x28_64;
    } else {
        v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
        if (v18 == NULL) {
            return 0;
        }
        if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
            v19 = v18->f0x14_32;
            if (v19 == 0) {
                return 0;
            }
            v20 = (void *)v18->f0x18_64;
            v21 = *(ptr_u *)&g_14ab83ec0;
            v22 = (uint64_t)v19 << 2;
            v23 = 0;
            for (;;) {
                v24 = *(uint32_u *)(((char *)(v20)) + v23);
                v25 = ((struct s_143815820_33 *)(((char *)(v21)) + v24));
                if (*(uint32_u *)((v24 != 0 ? (uint64_t)v25 : (uint64_t)v24) + 32) == a2) break;
                v23 = v23 + 4;
                if (v22 == v23) {
                    return 0;
                }
            }
        } else {
            v26 = v18->f0x14_32 - 1;
            if (v26 < 0) {
                return 0;
            }
            v27 = (void *)v18->f0x18_64;
            v28 = *(ptr_u *)&g_14ab83ec0;
            v29 = 0;
            v30 = (uint32_t)v26;
            for (;;) {
                v31 = (uint32_t)(v29 + v30) >> 1;
                v32 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 2));
                v25 = ((struct s_143815820_33 *)(((char *)(v28)) + v32));
                v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v25 : (uint64_t)v32) + 32);
                if (v33 == a2) break;
                if (v33 > a2) {
                    v30 = v31 - 1;
                } else {
                    v29 = v31 + 1;
                }
                if ((int32_t)v29 > (int32_t)v30) {
                    return 0;
                }
            }
        }
        if (v25 == NULL || v25->f0x19_8 != 1) {
            return 0;
        }
        v34 = (struct s_143815820_36 *)v25->f0x10_64;
        if (a1 == 0) {
            if ((uint8_t)sub_1455bd340(((struct s_14031c590_0 *)(v34))) == 0) {
                return 0;
            }
        }
        sub_140198500(v34->f0x18_64, &local_20);
        v17 = local_20;
    }
    return (v17 == a4) | (v17 == 0);
}

void sub_143815a10(void *a1, uint64_t a2)
{
    struct s_143815a10_32 *v1;
    uint32_t v2, v3, v8, v14, v15, v17, v22;
    void *v4, *v5, *v11, *v12, *v18, *v20, *v23, *v27;
    uint64_t v6, v7, v13, v16, v19, v24, v25, v28;
    struct s_143815a10_33 *v9;
    uint32_t v10;
    struct s_143815a10_34 *v21;
    struct s_143815a10_35 *v26;
    struct s_143815a10_37 *v29;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140d8c020_33 *)(((char *)(v5)) + v8));
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v6 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v13 + v6) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct s_140d8c020_33 *)(((char *)(v12)) + v15));
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v6 = v14 - 1;
            } else {
                v13 = v14 + 1;
            }
            if ((int32_t)v13 > (int32_t)v6) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v17 = v9->f0x44_32;
    if (v17 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v18 = (void *)v9->f0x48_64;
    local_50 = a2;
    v19 = (uint64_t)v17 << 3;
    v20 = ((char *)(v18)) + v19;
    local_58 = (uint64_t)v18;
    for (;;) {
        v21 = ((struct s_1400856c0_33 *)(*(ptr_u *)v18));
        v22 = v21->f0x2c_32;
        if (v22 == 0) goto continue_b23;
        v23 = (void *)v21->f0x30_64;
        v24 = (uint64_t)v22 << 3;
        v25 = 0;
        do {
            v26 = ((struct s_143815a10_35 *)(*(ptr_u *)(((char *)(v23)) + v25)));
            v6 = (v6 & 0xffffffffffffff00) | *(uint8_t *)(v26->f0x10_64 + 128);
            if (__builtin_expect(!!((uint8_t)sub_140005970(v6) == 0), 0)) {
                v2 = v26->f0x20_32;
                *(uint32_u *)a1 = v2;
                return;
            }
            v25 = v25 + 8;
        } while (v24 != v25);
    continue_b23:
        v18 = ((char *)(v18)) + 8;
        if (v18 == v20) {
            v27 = (void *)local_58;
            v28 = 0;
            do {
                v29 = ((struct s_143815a10_37 *)(*(ptr_u *)(((char *)(v27)) + v28)));
                sub_140198500(*(uint64_u *)(v29->f0x10_64 + 24), &local_48);
                if (__builtin_expect(!!(local_48 == local_50 && v29->f0x2c_32 != 0), 1)) {
                    v26 = ((struct s_143815a10_35 *)(*(ptr_u *)v29->f0x30_64));
                    v2 = v26->f0x20_32;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v28 = v28 + 8;
            } while (v19 != v28);
            v2 = 0;
            break;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_143815bc0(void *a1, struct s_143815bc0_1 *a2)
{
    if (a2 == NULL) {
        sub_143815a10(a1, 0); return;
    }
    sub_143815a10(a1, a2->f0x60_64); return;
}

int32_t sub_143815be0(struct s_143815be0_0 *a1, uint8_t a2, uint64_t a3, struct s_143815be0_3 *a4)
{
    uint64_t r15;
    struct s_143815be0_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v14, v15, v16, v20, v21, v25, v29, v30, v31, v36, v39, v41, v43, v47, v51, v53, v54,
        v55, v56, v59, v60, v64, v68, v70;
    void *v4, *v5, *v11, *v22, *v27, *v35, *v40, *v57, *v58, *v61, *v65, *v66, *v69;
    uint64_t v6, v7, v12, v13, v17, v19, v23, v24, v28, v34, v38, v42, v44, v45, v46, v49, v50, v62, v63,
        v71, v72, v73;
    struct s_143815be0_33 *v9;
    uint32_t v10, v26;
    struct s_143815be0_34 *v18;
    struct s_143815be0_36 *v32;
    struct s_143815be0_37 *v33;
    struct s_143815be0_38 *v37;
    struct s_143815be0_39 *v48;
    struct s_143815be0_40 *v52;
    struct s_143815be0_42 *v67;
    uint8_t local_78[16];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[12];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
    v2 = v1 == NULL;
    if ((((uint32_t)a3 == 0) | v2) == 0) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) goto L_b22;
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_143815be0_33 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == (uint32_t)a3) break;
                v7 = v7 + 4;
                if (v6 == v7) goto L_b22;
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) goto L_b22;
            v11 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v10;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
                v9 = ((struct s_143815be0_33 *)(((char *)(v5)) + v15));
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
                if (v16 == (uint32_t)a3) break;
                if (v16 > (uint32_t)a3) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_b22;
            }
        }
        if (v9 != NULL && v9->f0x19_8 == 1) {
            v17 = v9->f0x28_64;
            v18 = (struct s_143815be0_34 *)a1->f0x20_64;
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v19 = v18->f0x60_64;
            }
            if (v17 == v19) goto L_b38;
        }
    }
L_b22:
    r15 = (r15 & 0xffffffffffffff00) | v2;
    sub_143815bc0(local_78, ((struct class_1463e5de0 *)(a1->f0x20_64)));
    v20 = *(uint32_u *)local_78;
    if (((v20 == 0) | v2) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v21 = v1->f0x14_32;
        if (v21 == 0) {
            return 0;
        }
        v22 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v23 = (uint64_t)v21 << 2;
        v24 = 0;
        for (;;) {
            v25 = *(uint32_u *)(((char *)(v22)) + v24);
            v9 = ((struct s_143815be0_33 *)(((char *)(v5)) + v25));
            if (*(uint32_u *)((v25 != 0 ? (uint64_t)v9 : (uint64_t)v25) + 32) == v20) break;
            v24 = v24 + 4;
            if (v23 == v24) {
                return 0;
            }
        }
    } else {
        v26 = v1->f0x14_32 - 1;
        if (v26 < 0) {
            return 0;
        }
        v27 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        r15 = 0;
        v28 = (uint32_t)v26;
        for (;;) {
            v29 = (uint32_t)(r15 + v28) >> 1;
            v30 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v29 << 2));
            v9 = ((struct s_143815be0_33 *)(((char *)(v5)) + v30));
            v31 = *(uint32_u *)((v30 != 0 ? (uint64_t)v9 : (uint64_t)v30) + 32);
            if (v31 == v20) break;
            if (v31 > v20) {
                v28 = v29 - 1;
            } else {
                r15 = v29 + 1;
            }
            if ((int32_t)r15 > (int32_t)v28) {
                return 0;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return 0;
    }
    a3 = v20;
L_b38:
    if (*(uint32_u *)(((char *)(sub_1403744e0(((void *)(v9->f0x10_64))))) + 4) == 0) {
        return 0;
    }
    v32 = (struct s_143815be0_36 *)sub_144e68150(a1->f0x9c_32);
    if (v32->f0x2e4_32 == (uint32_t)a3) {
        if ((v32->f0x4e9_8 & 2) == 0) {
            return (r15 & 0xffffffffffffff00) | 1;
        }
    }
    sub_1408906f0(((struct s_1408906f0_0 *)(((char *)((void *)v32)) + 744)));
    v33 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    v34 = *(uint64_u *)(a1->f0x20_64 + 96);
    if (v33->f0x20_8 != 1 || v33->f0x21_8 == 1) {
        v35 = (void *)v33->f0x18_64;
        v36 = *(uint32_u *)v35;
        v37 = ((struct s_140077e60_33 *)(((char *)(v5)) + v36));
        if (*(uint64_u *)((v36 != 0 ? (uint64_t)v37 : (uint64_t)v36) + 32) != v34) {
            v38 = 4;
            do {
                v39 = *(uint32_u *)(((char *)(v35)) + v38);
                v37 = ((struct s_140077e60_33 *)(((char *)(v5)) + v39));
                v38 = v38 + 4;
            } while (*(uint64_u *)((v39 != 0 ? (uint64_t)v37 : (uint64_t)v39) + 32) != v34);
        }
    } else {
        v41 = v33->f0x14_32 - 1;
        v40 = (void *)v33->f0x18_64;
        v42 = v41 >> 1;
        v43 = *(uint32_u *)(((char *)(v40)) + (v42 << 2));
        v37 = ((struct s_140077e60_33 *)(((char *)(v5)) + v43));
        v44 = *(uint64_u *)((v43 != 0 ? (uint64_t)v37 : (uint64_t)v43) + 32);
        v45 = 0;
        v46 = v41;
        while (v44 != v34) {
            if (v44 > v34) {
                v46 = (uint32_t)v42 - 1;
            } else {
                v45 = (uint32_t)v42 + 1;
            }
            v42 = (uint32_t)(v45 + v46) >> 1;
            v47 = *(uint32_u *)(((char *)(v40)) + (v42 << 2));
            v37 = ((struct s_140077e60_33 *)(((char *)(v5)) + v47));
            v44 = *(uint64_u *)((v47 != 0 ? (uint64_t)v37 : (uint64_t)v47) + 32);
        }
    }
    v48 = (struct s_143815be0_39 *)sub_1401ec9a0(((void *)(*(uint64_u *)((v37->f0x19_8 != 0 ? (uint64_t)v37 : 0) + 16))));
    sub_143d452a0(v32, v48->f0x4_32, ((void *)(v48->f0x8_64)));
    sub_140019da0(*(uint32_u *)(v9->f0x10_64 + 16), &local_54);
    sub_143d452c0(v32, local_54);
    sub_143d45450(v32, (uint32_t)a3);
    v32->f0x4ec_8 = 1;
    *(uint128_t *)local_78 = 0;
    if (a4 == NULL) {
        sub_141698260(v9->f0x10_64, ((struct s_140003fc0_0 *)(local_78)));
        v49 = (uint64_t)&local_78[4];
        v50 = (uint64_t)&local_78[8];
    } else if (a4->f0x4_32 == 0) {
        sub_141698260(v9->f0x10_64, ((struct s_140003fc0_0 *)(local_78)));
        v49 = (uint64_t)&local_78[4];
        v50 = (uint64_t)&local_78[8];
    } else {
        v49 = (uint64_t)&a4->f0x4_32;
        v50 = (uint64_t)a4 + 8;
    }
    v51 = v32->f0x304_32;
    if (v51 == 0) {
        v52 = (struct s_143815be0_40 *)v9->f0x10_64;
        sub_1432ec2e0(v52, &local_58);
        sub_140019da0(v52->f0x14_32, &local_5c);
        v53 = *(uint32_u *)v49;
        v54 = local_5c;
        *(uint64_u *)local_50 = *(uint64_u *)v50;
        *(uint32_u *)&local_50[8] = v53;
        v55 = local_58;
        v56 = (uint32_t)sub_1438160a0(a1, ((struct s_1438160a0_1 *)(v32)), ((struct s_140004ce0_1 *)(local_50)), v54, v55, a2, 1, 0);
    } else {
        v57 = (void *)v32->f0x308_64;
        v58 = ((char *)(v57)) + ((uint64_t)v51 << 3);
        do {
            v59 = *(uint32_u *)v49;
            v60 = *(uint32_u *)(*(uint64_u *)v57 + 32);
            if (v59 == 0) {
                sub_143d1e200(v32, v60, a2);
            } else {
                v61 = *(ptr_u *)v50;
                v62 = (uint64_t)v59 << 3;
                v63 = 0;
                for (;;) {
                    if (*(uint32_u *)(*(uint64_u *)(((char *)(v61)) + v63) + 32) == v60) break;
                    v63 = v63 + 8;
                    if (v62 == v63) {
                        sub_143d1e200(v32, v60, a2);
                        break;
                    }
                }
            }
            v57 = ((char *)(v57)) + 8;
        } while (v57 != v58);
        v64 = *(uint32_u *)v49;
        if (v64 != 0) {
            v65 = *(ptr_u *)v50;
            v66 = ((char *)(v65)) + ((uint64_t)v64 << 3);
            do {
                v67 = ((struct class_1463e2310 *)(*(ptr_u *)v65));
                v68 = v32->f0x304_32;
                if (v68 == 0) {
                    sub_143d1e560(v32, v67, a2, 1);
                } else {
                    v69 = (void *)v32->f0x308_64;
                    v70 = v67->f0x20_32;
                    v71 = (uint64_t)v68 << 3;
                    v72 = 0;
                    while (v70 != *(uint32_u *)(*(uint64_u *)(((char *)(v69)) + v72) + 32)) {
                        v72 = v72 + 8;
                        if (v71 == v72) {
                            sub_143d1e560(v32, v67, a2, 1);
                            break;
                        }
                    }
                }
                v65 = ((char *)(v65)) + 8;
            } while (v65 != v66);
        }
        v56 = ((uint64_t)v58 & 0xffffffffffffff00) | 1;
    }
    v32->f0x4e9_8 = (v32->f0x4e9_8 & 0xfd) | (v9->f0x30_8 << 1);
    *(uint32_u *)&local_78[4] = 0;
    v73 = *(uint64_u *)&local_78[8];
    if (v73 == 0) {
        return v56;
    }
    sub_144d9c130(v73);
    return v56;
}

int32_t sub_1438160a0(struct s_1438160a0_0 *a1, struct s_1438160a0_1 *a2, struct s_1438160a0_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3;
    int32_t v4, v5, v7, v8, v9;
    uint64_t v6, v10;
    void *v11;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a5;
    if (a1->f0x30_8 == 2) {
        v5 = a1->f0x9c_32;
        if (*(uint8_t *)(((char *)(sub_1404a90c0(v5))) + 81) == 0) {
            v6 = ((uint64_t)(sub_144e34680(v5)));
            if (__builtin_expect(!!(v6 == 0), 0)) {
                return 0;
            }
            sub_1437e5810(((void *)(v6 + 16)), a1, ((uint64_t)(sub_140004380)), ((uint64_t)(sub_1407ca350)), ((uint64_t)(sub_140d475f0)), ((uint64_t)(sub_1411e1d70)), ((uint64_t)(sub_143815550)), (uint16_t)(((uint64_t)((a1->f0xb4_32 & 0x3e) == 24) << 1) + 33));
        }
    }
    if (a4 != 0) {
        v7 = a4;
    } else if (a1->f0x30_8 != 2) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)(sub_145289d30((uint32_t)*(int16_u *)(a1->f0x20_64 + 968)) + 8);
    }
    a2->f0x350_32 = v7;
    a2->f0x3a8_32 = v4 == 0 ? v7 : v4;
    if (a1->f0x30_8 == 2) {
        a2->f0x4ef_8 = *(uint8_t *)(((char *)(sub_1404a90c0(a1->f0x9c_32))) + 85);
        if (v2 == 0) {
            sub_1401564a0(a1->f0x9c_32);
        }
    }
    v8 = a3->f0x8_32;
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        if (v8 == 0) {
            return v9;
        }
        v10 = ((uint64_t)v8 << 3) + a3->f0x0_64;
        for (;;) {
            v10 = v10 - 8;
            sub_143d1e560(((struct s_140300240_0 *)(a2)), ((struct class_1463e2310 *)(*(uint64_u *)v10)), v2, v1);
            if (v10 == a3->f0x0_64) {
                return v9;
            }
        }
    }
    if (v8 == 0) {
        return v9;
    }
    v11 = (void *)a3->f0x0_64;
    do {
        sub_143d1e560(((struct s_140300240_0 *)(a2)), ((struct class_1463e2310 *)(*(uint64_u *)v11)), v2, v1);
        v11 = ((char *)(v11)) + 8;
    } while ((uint64_t)v11 != ((uint64_t)a3->f0x8_32 << 3) + a3->f0x0_64);
    return v9;
}

void sub_143816240(struct s_143816240_0 *a1, struct s_143816240_1 *a2)
{
    uint32_t v1, v4, v5, v11, v12, v13, v18, v19, v21, v25, v26;
    uint64_t v2, v6, v16, v17, v23, v24;
    struct s_1438160a0_1 *v3;
    struct s_143816240_32 *v7;
    void *v8, *v9, *v10, *v15, *v22;
    int32_t v14;
    struct s_143816240_33 *v20;
    uint8_t local_898[48];
    uint8_t local_858[24];
    uint8_t local_840[2048];

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144e34680(v1)));
    v3 = (struct s_1438160a0_1 *)sub_1453f1b40(v1);
    if (__builtin_expect(!!(v2 == 0 || v3 == NULL), 0)) {
        return;
    }
    v4 = a1->f0xb4_32;
    *(uint128_u *)&local_898[32] = 0;
    sub_1437e5810(((void *)(v2 + 16)), a1, 0, 0, *(uint64_u *)&local_898[32], *(uint64_u *)&local_898[40], 0, (uint16_t)(((uint64_t)((v4 & 0x3e) == 24) << 1) + 33));
    sub_143d45290(((struct s_143d45290_0 *)(v3)));
    *(uint64_u *)&local_858[16] = 256;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = (void *)a2->f0x8_64;
            v9 = *(ptr_u *)&g_14ab83ec0;
            v10 = ((char *)(v8)) + ((uint64_t)v5 << 2);
            v6 = 0;
            do {
                v11 = *(uint32_u *)v8;
                if (v11 == 0) goto continue_b25;
                if (v7->f0x20_8 == 0) {
                    v12 = v7->f0x14_32;
                } else {
                    v13 = v7->f0x14_32;
                    if (__builtin_expect(!!(v7->f0x21_8 == 1), 0)) {
                        v12 = v13;
                    } else {
                        v14 = v13 - 1;
                        if (v14 < 0) goto continue_b25;
                        v15 = (void *)v7->f0x18_64;
                        v16 = 0;
                        v17 = (uint32_t)v14;
                        for (;;) {
                            v18 = (uint32_t)(v16 + v17) >> 1;
                            v19 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2));
                            v20 = ((struct s_140049890_34 *)(((char *)(v9)) + v19));
                            v21 = *(uint32_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32);
                            if (v21 == v11) goto L_b22;
                            if (v21 > v11) {
                                v17 = v18 - 1;
                            } else {
                                v16 = v18 + 1;
                            }
                            if ((int32_t)v16 > (int32_t)v17) goto continue_b25;
                        }
                    }
                }
                if (v12 == 0) goto continue_b25;
                v22 = (void *)v7->f0x18_64;
                v23 = (uint64_t)v12 << 2;
                v24 = 0;
                for (;;) {
                    v25 = *(uint32_u *)(((char *)(v22)) + v24);
                    v20 = ((struct s_140049890_34 *)(((char *)(v9)) + v25));
                    if (*(uint32_u *)((v25 != 0 ? (uint64_t)v20 : (uint64_t)v25) + 32) == v11) break;
                    v24 = v24 + 4;
                    if (v23 == v24) goto continue_b25;
                }
            L_b22:
                if (__builtin_expect(!!(v20 != NULL && v20->f0x19_8 == 1), 0)) {
                    v26 = v6 + 1;
                    *(uint32_u *)&local_858[20] = v26;
                    *(ptr_u *)(local_898 + ((uint64_t)(uint32_t)v6 << 3) + 88) = v20;
                    v6 = v26;
                }
            continue_b25:
                v8 = ((char *)(v8)) + 4;
            } while (v8 != v10);
        }
    }
    *(ptr_u *)local_858 = local_840;
    *(uint32_u *)&local_858[8] = v6;
    sub_1438160a0(a1, v3, ((struct s_140004ce0_1 *)(local_858)), 0, 0, 0, 1, 1);
    return;
}

void sub_143816420(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143816420_32 *v1;
    uint32_t v2, v7, v13, v14, v15, v17, v21, v22, v26, v32, v33, v34;
    void *v3, *v4, *v10, *v18, *v20, *v23, *v29;
    uint64_t v5, v6, v11, v12, v24, v25, v30, v31;
    struct s_143816420_33 *v8;
    uint32_t v9, v28;
    struct s_143816420_34 *v16;
    struct s_143816420_35 *v19;
    struct s_143816420_36 *v27;
    uint32_t local_44;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
    if (__builtin_expect(!!(((a2 == 0) | (v1 == NULL)) != 0), 0)) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_1404a1f50_33 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v9;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v13 << 2));
            v8 = ((struct s_1404a1f50_33 *)(((char *)(v4)) + v14));
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v8 : (uint64_t)v14) + 32);
            if (v15 == a2) break;
            if (v15 > a2) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v8 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v8->f0x19_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v16 = (struct s_143816420_34 *)sub_1403744e0(((void *)(v8->f0x10_64)));
    v17 = v16->f0x4_32;
    if (v17 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v18 = (void *)v16->f0x8_64;
    v19 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    v20 = ((char *)(v18)) + ((uint64_t)v17 << 2);
    do {
        v21 = *(uint32_u *)v18;
        *(uint32_u *)a1 = v21;
        if (v19 == NULL || v21 == 0) goto continue_b40;
        if (v19->f0x20_8 != 1 || v19->f0x21_8 == 1) {
            v22 = v19->f0x14_32;
            if (v22 == 0) goto continue_b40;
            v23 = (void *)v19->f0x18_64;
            v24 = (uint64_t)v22 << 2;
            v25 = 0;
            for (;;) {
                v26 = *(uint32_u *)(((char *)(v23)) + v25);
                v27 = ((struct s_143816420_36 *)(((char *)(v4)) + v26));
                if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == v21) break;
                v25 = v25 + 4;
                if (v24 == v25) goto continue_b40;
            }
        } else {
            v28 = v19->f0x14_32 - 1;
            if (v28 < 0) goto continue_b40;
            v29 = (void *)v19->f0x18_64;
            v30 = 0;
            v31 = (uint32_t)v28;
            for (;;) {
                v32 = (uint32_t)(v30 + v31) >> 1;
                v33 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v32 << 2));
                v27 = ((struct s_143816420_36 *)(((char *)(v4)) + v33));
                v34 = *(uint32_u *)((v33 != 0 ? (uint64_t)v27 : (uint64_t)v33) + 32);
                if (v34 == v21) break;
                if (v34 > v21) {
                    v31 = v32 - 1;
                } else {
                    v30 = v32 + 1;
                }
                if ((int32_t)v30 > (int32_t)v31) goto continue_b40;
            }
        }
        if (v27 != NULL && v27->f0x19_8 == 1) {
            sub_140019da0(*(uint32_u *)(v27->f0x10_64 + 12), &local_44);
            if (local_44 == a3) {
                return;
            }
        }
    continue_b40:
        v18 = ((char *)(v18)) + 4;
    } while (v18 != v20);
    *(uint32_u *)a1 = 0;
    return;
}

void sub_143816620(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143816620_32 *v1;
    struct s_143816620_33 *v2;
    uint32_t v3, v4, v9, v16, v17, v18, v25, v26, v30, v36, v37, v38;
    void *v5, *v6, *v12, *v13, *v20, *v23, *v27, *v33;
    uint64_t v7, v8, v14, v15, v24, v28, v29, v34, v35;
    struct s_143816620_34 *v10;
    uint32_t v11, v19, v32;
    uint8_t v21;
    struct s_143816620_35 *v22;
    struct s_143816620_36 *v31;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (struct s_143816620_32 *)sub_144e68150(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_140049890_34 *)(((char *)(v6)) + v9));
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v10 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v10->f0x19_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    *(uint128_t *)local_58 = 0;
    sub_1432ec820(((struct s_1432ec820_0 *)(v10)), ((struct s_140003fc0_0 *)(local_58)));
    v19 = *(uint32_u *)&local_58[4];
    v20 = *(ptr_u *)&local_58[8];
    if (v19 < 1) {
        v21 = 0;
    } else {
        v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        v23 = *(ptr_u *)&g_14ab83ec0;
        v24 = 0;
        v21 = 1;
        for (;;) {
            v25 = *(uint32_u *)(((char *)(v20)) + (v24 << 2));
            *(uint32_u *)a1 = v25;
            if (v22 == NULL || v25 == 0) goto continue_b42;
            if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                v26 = v22->f0x14_32;
                if (v26 == 0) goto continue_b42;
                v27 = (void *)v22->f0x18_64;
                v28 = (uint64_t)v26 << 2;
                v29 = 0;
                for (;;) {
                    v30 = *(uint32_u *)(((char *)(v27)) + v29);
                    v31 = ((struct s_143816620_36 *)(((char *)(v23)) + v30));
                    if (*(uint32_u *)((v30 != 0 ? (uint64_t)v31 : (uint64_t)v30) + 32) == v25) break;
                    v29 = v29 + 4;
                    if (v28 == v29) goto continue_b42;
                }
            } else {
                v32 = v22->f0x14_32 - 1;
                if (v32 < 0) goto continue_b42;
                v33 = (void *)v22->f0x18_64;
                v34 = 0;
                v35 = (uint32_t)v32;
                for (;;) {
                    v36 = (uint32_t)(v34 + v35) >> 1;
                    v37 = *(uint32_u *)(((char *)(v33)) + ((uint64_t)v36 << 2));
                    v31 = ((struct s_143816620_36 *)(((char *)(v23)) + v37));
                    v38 = *(uint32_u *)((v37 != 0 ? (uint64_t)v31 : (uint64_t)v37) + 32);
                    if (v38 == v25) break;
                    if (v38 > v25) {
                        v35 = v36 - 1;
                    } else {
                        v34 = v36 + 1;
                    }
                    if ((int32_t)v34 > (int32_t)v35) goto continue_b42;
                }
            }
            if (v31 != NULL && v31->f0x19_8 == 1) {
                sub_140019da0(*(uint32_u *)(v31->f0x10_64 + 12), &local_5c);
                if (local_5c == a3) break;
            }
        continue_b42:
            v24 = v24 + 1;
            v21 = v24 < (uint64_t)v19;
            if (v24 == (uint64_t)v19) break;
        }
    }
    *(uint32_u *)&local_58[4] = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    if ((v21 & 1) != 0) {
        return;
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_143816870(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint32_t v1, v3, v9, v14, v21, v22;
    uint64_t v2, v4, v12, v13, v19, v20, v23;
    uint8_t v5, v6, v7;
    struct s_143816870_32 *v8;
    void *v10, *v11, *v17, *v18;
    struct s_143816870_33 *v15;
    uint32_t v16;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    v7 = a11;
    v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (((a1 == 0) | (v8 == NULL)) != 0) {
        return;
    }
    if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
        v9 = v8->f0x14_32;
        if (v9 == 0) {
            return;
        }
        v10 = (void *)v8->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = (uint64_t)v9 << 2;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(((char *)(v10)) + v13);
            v15 = ((struct s_14179c420_33 *)(((char *)(v11)) + v14));
            if (*(uint64_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == a1) break;
            v13 = v13 + 4;
            if (v12 == v13) {
                return;
            }
        }
    } else {
        v16 = v8->f0x14_32 - 1;
        if (v16 < 0) {
            return;
        }
        v17 = (void *)v8->f0x18_64;
        v18 = *(ptr_u *)&g_14ab83ec0;
        v19 = 0;
        v20 = (uint32_t)v16;
        for (;;) {
            v21 = (uint32_t)(v19 + v20) >> 1;
            v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
            v15 = ((struct s_14179c420_33 *)(((char *)(v18)) + v22));
            v23 = *(uint64_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
            if (v23 == a1) break;
            if (v23 > a1) {
                v20 = v21 - 1;
            } else {
                v19 = v21 + 1;
            }
            if ((int32_t)v19 > (int32_t)v20) {
                return;
            }
        }
    }
    if (v15 != NULL && v15->f0x19_8 == 1) {
        sub_1432e8840(v15->f0x34_32, ((void *)(v15->f0x38_64)), ((uint64_t)(a2)), a3, a4, v1, v2, v3, v4, v5, v6, v7);
    }
    return;
}

void sub_1438169c0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint8_t local_48[12];
    uint8_t local_38[12];
    uint8_t local_28[12];

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = a6;
    *(uint64_u *)local_28 = a5;
    *(uint32_u *)&local_28[8] = v4;
    *(uint64_u *)local_38 = a3;
    *(uint32_u *)&local_38[8] = a4;
    *(ptr_u *)local_48 = a1;
    *(uint32_u *)&local_48[8] = a2;
    sub_1432ec2f0(((struct s_140004ce0_1 *)(local_48)), ((uint64_t)(local_38)), ((uint64_t)(local_28)), v1, v2, v3);
    return;
}

void sub_143816a40(uint32_t a1, struct s_143816a70_1 *a2)
{
    struct s_143816a40_32 *v1;

    v1 = (struct s_143816a40_32 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143816a70(v1->f0x2e0_32, a2); return;
}

void sub_143816a70(uint32_t a1, struct s_143816a70_1 *a2)
{
    struct s_143816a70_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v17, v21, v22, v25, v26;
    void *v3, *v4, *v10, *v11, *v18, *v24;
    uint64_t v5, v6, v12, v13, v19, v20, v23, v27;
    struct s_143816a70_33 *v8;
    int32_t v9;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v4 = *(ptr_u *)&g_14ab83ec0;
        v3 = (void *)v1->f0x18_64;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_1418b8610_37 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_1418b8610_37 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    v17 = v8->f0x2c_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)v8->f0x30_64;
    v19 = (uint64_t)v17 << 3;
    v20 = 0;
    do {
        v21 = a2->f0x4_32;
        v22 = *(uint32_u *)(*(uint64_u *)(((char *)(v18)) + v20) + 32);
        if (__builtin_expect(!!(v21 != a2->f0x0_32), 0)) {
            v23 = v21;
            v24 = (void *)a2->f0x8_64;
        } else {
            v25 = (v21 < 2 ? 1 : v21 >> 1) + v21;
            v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
            v26 = a2->f0x4_32;
            if (v26 != 0) {
                memcpy(v24, ((void *)(a2->f0x8_64)), (uint64_t)v26 << 2);
            }
            v27 = a2->f0x8_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a2->f0x8_64 = (uint64_t)v24;
            a2->f0x0_32 = v25;
            v23 = a2->f0x4_32;
        }
        v20 = v20 + 8;
        a2->f0x4_32 = v23 + 1;
        *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 2)) = v22;
    } while (v19 != v20);
    return;
}

void sub_143816c10(uint32_t a1, struct s_143816c10_1 *a2)
{
    struct s_143816c10_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v17, v21, v22, v25, v26;
    void *v3, *v4, *v10, *v11, *v18, *v24;
    uint64_t v5, v6, v12, v13, v19, v20, v23, v27;
    struct s_143816c10_33 *v8;
    int32_t v9;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v4 = *(ptr_u *)&g_14ab83ec0;
        v3 = (void *)v1->f0x18_64;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_143816c10_33 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_143816c10_33 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    v17 = v8->f0x3c_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)v8->f0x40_64;
    v19 = (uint64_t)v17 << 3;
    v20 = 0;
    do {
        v21 = a2->f0x4_32;
        v22 = *(uint32_u *)(*(uint64_u *)(((char *)(v18)) + v20) + 32);
        if (__builtin_expect(!!(v21 != a2->f0x0_32), 0)) {
            v23 = v21;
            v24 = (void *)a2->f0x8_64;
        } else {
            v25 = (v21 < 2 ? 1 : v21 >> 1) + v21;
            v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
            v26 = a2->f0x4_32;
            if (v26 != 0) {
                memcpy(v24, ((void *)(a2->f0x8_64)), (uint64_t)v26 << 2);
            }
            v27 = a2->f0x8_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a2->f0x8_64 = (uint64_t)v24;
            a2->f0x0_32 = v25;
            v23 = a2->f0x4_32;
        }
        v20 = v20 + 8;
        a2->f0x4_32 = v23 + 1;
        *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 2)) = v22;
    } while (v19 != v20);
    return;
}

void sub_143816db0(uint32_t a1, struct s_143816db0_1 *a2)
{
    struct s_143816db0_32 *v1;
    struct s_143816db0_33 *v2;
    uint32_t v3, v4, v9, v16, v17, v18, v19, v23, v27, v28, v32, v33, v36, v40, v44, v45, v49, v50, v53,
        v56, v58, v59, v63, v64;
    void *v5, *v6, *v12, *v13, *v20, *v21, *v24, *v25, *v26, *v34, *v37, *v38, *v41, *v42, *v43, *v51,
        *v54, *v55, *v57;
    uint64_t v7, v8, v14, v15, v29, v30, v31, v35, v46, v47, v48, v52, v60, v61, v62, v65;
    struct s_143816db0_34 *v10;
    uint32_t v11;
    struct s_143816db0_36 *v22;
    struct s_143816db0_38 *v39;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_143816db0_32 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_143816db0_34 *)(((char *)(v6)) + v9));
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                return;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            return;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_143816db0_34 *)(((char *)(v13)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return;
            }
        }
    }
    if (__builtin_expect(!!(v10 == NULL || v10->f0x19_8 != 1), 0)) {
        return;
    }
    v19 = v10->f0x4c_32;
    if (v19 != 0) {
        v20 = (void *)v10->f0x50_64;
        v21 = ((char *)(v20)) + ((uint64_t)v19 << 3);
        do {
            v22 = (struct s_143816db0_36 *)sub_14073b020(((void *)(*(uint64_u *)(*(uint64_u *)v20 + 16))));
            v23 = v22->f0x4_32;
            if (v23 == 0) goto continue_b37;
            v24 = (void *)v22->f0x8_64;
            v25 = ((char *)(v24)) + ((uint64_t)v23 << 2);
            do {
                v26 = (void *)a2->f0x8_64;
                v27 = a2->f0x4_32;
                if (v27 != 0) {
                    v28 = *(uint32_u *)v24;
                    v29 = (uint64_t)v27 << 2;
                    v30 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v26)) + v30) == v28) goto continue_b33;
                        v30 = v30 + 4;
                    } while (v29 != v30);
                }
                if (v27 != a2->f0x0_32) {
                    v31 = v27;
                } else {
                    v32 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                    v26 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
                    v33 = a2->f0x4_32;
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        v34 = (void *)a2->f0x8_64;
                        local_50 = (uint64_t)v26;
                        memcpy(v26, v34, (uint64_t)v33 << 2);
                        v26 = (void *)local_50;
                    }
                    v35 = a2->f0x8_64;
                    if (__builtin_expect(!!(v35 != 0), 0)) {
                        local_50 = (uint64_t)v26;
                        sub_144d9c130(v35);
                        v26 = (void *)local_50;
                    }
                    a2->f0x8_64 = (uint64_t)v26;
                    a2->f0x0_32 = v32;
                    v31 = a2->f0x4_32;
                }
                a2->f0x4_32 = (uint32_t)v31 + 1;
                *(uint32_u *)(((char *)(v26)) + (v31 << 2)) = *(uint32_u *)v24;
            continue_b33:
                v24 = ((char *)(v24)) + 4;
            } while (v24 != v25);
        continue_b37:
            v20 = ((char *)(v20)) + 8;
        } while (v20 != v21);
    }
    v36 = v10->f0x5c_32;
    if (v36 != 0) {
        v37 = (void *)v10->f0x60_64;
        v38 = ((char *)(v37)) + ((uint64_t)v36 << 3);
        do {
            v39 = (struct s_143816db0_38 *)sub_14073b020(((void *)(*(uint64_u *)(*(uint64_u *)v37 + 16))));
            v40 = v39->f0x4_32;
            if (v40 == 0) goto continue_b55;
            v41 = (void *)v39->f0x8_64;
            v42 = ((char *)(v41)) + ((uint64_t)v40 << 2);
            do {
                v43 = (void *)a2->f0x8_64;
                v44 = a2->f0x4_32;
                if (v44 != 0) {
                    v45 = *(uint32_u *)v41;
                    v46 = (uint64_t)v44 << 2;
                    v47 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v43)) + v47) == v45) goto continue_b51;
                        v47 = v47 + 4;
                    } while (v46 != v47);
                }
                if (v44 != a2->f0x0_32) {
                    v48 = v44;
                } else {
                    v49 = (v44 < 2 ? 1 : v44 >> 1) + v44;
                    v43 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
                    v50 = a2->f0x4_32;
                    if (v50 != 0) {
                        v51 = (void *)a2->f0x8_64;
                        local_50 = (uint64_t)v43;
                        memcpy(v43, v51, (uint64_t)v50 << 2);
                        v43 = (void *)local_50;
                    }
                    v52 = a2->f0x8_64;
                    if (v52 != 0) {
                        local_50 = (uint64_t)v43;
                        sub_144d9c130(v52);
                        v43 = (void *)local_50;
                    }
                    a2->f0x8_64 = (uint64_t)v43;
                    a2->f0x0_32 = v49;
                    v48 = a2->f0x4_32;
                }
                a2->f0x4_32 = (uint32_t)v48 + 1;
                *(uint32_u *)(((char *)(v43)) + (v48 << 2)) = *(uint32_u *)v41;
            continue_b51:
                v41 = ((char *)(v41)) + 4;
            } while (v41 != v42);
        continue_b55:
            v37 = ((char *)(v37)) + 8;
        } while (v37 != v38);
    }
    v53 = v10->f0x6c_32;
    if (v53 == 0) {
        return;
    }
    v54 = (void *)v10->f0x70_64;
    v55 = ((char *)(v54)) + ((uint64_t)v53 << 3);
    do {
        v56 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v54 + 16) + 12);
        sub_140019da0(v56, &local_44);
        v57 = (void *)a2->f0x8_64;
        v58 = a2->f0x4_32;
        if (v58 != 0) {
            v59 = local_44;
            v60 = (uint64_t)v58 << 2;
            v61 = 0;
            do {
                if (*(uint32_u *)(((char *)(v57)) + v61) == v59) goto continue_b67;
                v61 = v61 + 4;
            } while (v60 != v61);
        }
        sub_140019da0(v56, &local_48);
        if (v58 != a2->f0x0_32) {
            v62 = v58;
        } else {
            v63 = (v58 < 2 ? 1 : v58 >> 1) + v58;
            v57 = (void *)sub_144d9c140(4, (uint64_t)v63 << 2);
            v64 = a2->f0x4_32;
            if (__builtin_expect(!!(v64 != 0), 0)) {
                memcpy(v57, ((void *)(a2->f0x8_64)), (uint64_t)v64 << 2);
            }
            v65 = a2->f0x8_64;
            if (__builtin_expect(!!(v65 != 0), 0)) {
                sub_144d9c130(v65);
            }
            a2->f0x8_64 = (uint64_t)v57;
            a2->f0x0_32 = v63;
            v62 = a2->f0x4_32;
        }
        a2->f0x4_32 = (uint32_t)v62 + 1;
        *(uint32_u *)(((char *)(v57)) + (v62 << 2)) = local_48;
    continue_b67:
        v54 = ((char *)(v54)) + 8;
    } while (v54 != v55);
    return;
}

void sub_143817190(uint32_t a1, uint32_t a2, struct s_143817190_2 *a3)
{
    struct s_143817190_32 *v1;
    struct s_143817190_33 *v2;
    uint32_t v3, v4, v9, v16, v17, v18, v19, v24, v28, v34, v40, v43, v44, v48, v49, v53, v54, v59, v66,
        v67, v68, v70, v74, v75, v78, v84, v90, v93, v94, v98, v99, v103, v104, v109, v116, v117, v118,
        v120, v124, v125, v128, v132, v134, v138, v139;
    uint64_t v5, v7, v8, v12, v14, v15, v20, v23, v25, v26, v31, v37, v45, v46, v47, v51, v56, v57, v58,
        v60, v63, v64, v65, v71, v73, v77, v81, v87, v95, v96, v97, v101, v106, v107, v108, v110, v113,
        v114, v115, v121, v123, v127, v135, v136, v137, v141;
    void *v6, *v13, *v29, *v30, *v33, *v36, *v39, *v41, *v42, *v50, *v55, *v62, *v69, *v72, *v76, *v79,
        *v80, *v83, *v86, *v89, *v91, *v92, *v100, *v105, *v112, *v119, *v122, *v126, *v129, *v130, *v133,
        *v140;
    struct s_143817190_34 *v10;
    int32_t v11, v61, v111;
    struct s_143817190_35 *v21;
    struct s_143817190_36 *v22;
    struct s_143817190_37 *v27;
    struct s_143817190_39 *v32;
    bool v35, v85;
    struct s_143817190_40 *v38;
    struct s_143817190_41 *v52;
    struct s_143817190_44 *v82;
    struct s_143817190_45 *v88;
    struct s_143817190_46 *v102;
    struct s_143817190_48 *v131;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = (struct s_143817190_32 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1411e1da0_39 *)(*(ptr_u *)&g_14a922f20));
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            return;
        }
        v5 = v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v5 + v8);
            v10 = ((struct s_143816db0_34 *)(((char *)(v6)) + v9));
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                return;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (__builtin_expect(!!(v11 < 0), 1)) {
            return;
        }
        v12 = v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = ((struct s_143816db0_34 *)(((char *)(v13)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (__builtin_expect(!!(v18 > v3), 0)) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return;
            }
        }
    }
    if (v10 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v10->f0x19_8 != 1), 1)) {
        return;
    }
    v19 = v10->f0x4c_32;
    if (v19 != 0) {
        v20 = v10->f0x50_64;
        *(uint64_u *)&local_4c[4] = v20 + ((uint64_t)v19 << 3);
        do {
            v21 = ((struct s_140001830_35 *)(*(ptr_u *)v20));
            local_68 = v20;
            v22 = (struct s_143817190_36 *)sub_14073b020(((void *)(v21->f0x10_64)));
            v23 = v22->f0x8_64;
            v24 = v22->f0x4_32;
            if (v24 == 0) {
                v25 = v23;
            } else {
                v25 = v23;
                v26 = (uint64_t)v24 << 2;
                while (*(uint32_u *)v25 != a2) {
                    if (v26 == 4) goto continue_b86;
                    v25 = v25 + 4;
                    v26 = v26 - 4;
                }
            }
            if (v25 == v23 + ((uint64_t)v24 << 2)) goto continue_b86;
            v27 = (struct s_143817190_37 *)sub_1409672d0(v21);
            v28 = v27->f0x4_32;
            if (v28 == 0) goto continue_b86;
            v29 = (void *)v27->f0x8_64;
            v30 = ((char *)(v29)) + ((uint64_t)v28 << 3);
            do {
                v31 = *(uint64_u *)(*(uint64_u *)v29 + 16);
                v32 = (struct s_143817190_39 *)sub_14073b020(((void *)(v31)));
                v33 = (void *)v32->f0x8_64;
                v34 = v32->f0x4_32;
                v35 = v34 == 0;
                if (__builtin_expect(!!(v35), 0)) {
                    v36 = v33;
                } else {
                    v36 = v33;
                    v37 = (uint64_t)v34 << 2;
                    while (*(uint32_u *)v36 != a2) {
                        if (v37 == 4) goto continue_b85;
                        v36 = ((char *)(v36)) + 4;
                        v37 = v37 - 4;
                    }
                }
                if ((uint64_t)v36 == (uint64_t)v33 + ((uint64_t)v34 << 2)) goto continue_b85;
                v38 = (struct s_143817190_40 *)sub_1403744e0(((void *)(v31)));
                v39 = (void *)v38->f0x8_64;
                v40 = v38->f0x4_32;
                v41 = ((char *)(v39)) + ((uint64_t)v40 << 2);
                if (v35) {
                    if (v40 == 0) goto continue_b85;
                    do {
                        v42 = (void *)a3->f0x8_64;
                        v43 = a3->f0x4_32;
                        if (v43 != 0) {
                            v44 = *(uint32_u *)v39;
                            v45 = (uint64_t)v43 << 2;
                            v46 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v42)) + v46) == v44) goto continue_b81;
                                v46 = v46 + 4;
                            } while (v45 != v46);
                        }
                        if (v43 != a3->f0x0_32) {
                            v47 = v43;
                        } else {
                            v48 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                            v42 = (void *)sub_144d9c140(4, (uint64_t)v48 << 2);
                            v49 = a3->f0x4_32;
                            if (__builtin_expect(!!(v49 != 0), 0)) {
                                v50 = (void *)a3->f0x8_64;
                                local_60 = (uint64_t)v42;
                                memcpy(v42, v50, (uint64_t)v49 << 2);
                                v42 = (void *)local_60;
                            }
                            v51 = a3->f0x8_64;
                            if (__builtin_expect(!!(v51 != 0), 0)) {
                                local_60 = (uint64_t)v42;
                                sub_144d9c130(v51);
                                v42 = (void *)local_60;
                            }
                            a3->f0x8_64 = (uint64_t)v42;
                            a3->f0x0_32 = v48;
                            v47 = a3->f0x4_32;
                        }
                        a3->f0x4_32 = (uint32_t)v47 + 1;
                        *(uint32_u *)(((char *)(v42)) + (v47 << 2)) = *(uint32_u *)v39;
                    continue_b81:
                        v39 = ((char *)(v39)) + 4;
                    } while (v39 != v41);
                } else {
                    v52 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    if (((v52 == NULL) | (v40 == 0)) != 0) goto continue_b85;
                    for (;;) {
                        if (v52 != NULL) {
                            v53 = *(uint32_u *)v39;
                            if (v53 != 0) {
                                if (v52->f0x20_8 != 1 || v52->f0x21_8 == 1) {
                                    v54 = v52->f0x14_32;
                                    if (v54 == 0) goto L_b67;
                                    v56 = *(uint64_u *)&g_14ab83ec0;
                                    v55 = (void *)v52->f0x18_64;
                                    v57 = (uint64_t)v54 << 2;
                                    v58 = 0;
                                    for (;;) {
                                        v59 = *(uint32_u *)(((char *)(v55)) + v58);
                                        v60 = v56 + v59;
                                        if (*(uint32_u *)((v59 != 0 ? v60 : (uint64_t)v59) + 32) == v53) break;
                                        v58 = v58 + 4;
                                        if (v57 == v58) goto L_b67;
                                    }
                                } else {
                                    v61 = v52->f0x14_32 - 1;
                                    if (v61 < 0) goto L_b67;
                                    v62 = (void *)v52->f0x18_64;
                                    v63 = *(uint64_u *)&g_14ab83ec0;
                                    v64 = 0;
                                    v65 = (uint32_t)v61;
                                    for (;;) {
                                        v66 = (uint32_t)(v64 + v65) >> 1;
                                        v67 = *(uint32_u *)(((char *)(v62)) + ((uint64_t)v66 << 2));
                                        v60 = v63 + v67;
                                        v68 = *(uint32_u *)((v67 != 0 ? v60 : (uint64_t)v67) + 32);
                                        if (v68 == v53) break;
                                        if (v68 > v53) {
                                            v65 = v66 - 1;
                                        } else {
                                            v64 = v66 + 1;
                                        }
                                        if ((int32_t)v64 > (int32_t)v65) goto L_b67;
                                    }
                                }
                                if (v60 != 0 && *(uint8_t *)(v60 + 25) == 1) {
                                    sub_140019da0(*(uint32_u *)(*(uint64_u *)(v60 + 16) + 12), local_4c);
                                    if (*(uint32_u *)local_4c == a2) {
                                        v69 = (void *)a3->f0x8_64;
                                        v70 = a3->f0x4_32;
                                        if (v70 != 0) {
                                            v71 = (uint64_t)v70 << 2;
                                            v72 = NULL;
                                            do {
                                                if (*(uint32_u *)(((char *)(v69)) + (uint64_t)v72) == v53) goto L_b67;
                                                v72 = ((char *)(v72)) + 4;
                                            } while (v71 != (uint64_t)v72);
                                        }
                                        if (v70 != a3->f0x0_32) {
                                            v73 = v70;
                                        } else {
                                            v74 = (v70 < 2 ? 1 : v70 >> 1) + v70;
                                            v69 = (void *)sub_144d9c140(4, (uint64_t)v74 << 2);
                                            v75 = a3->f0x4_32;
                                            if (v75 != 0) {
                                                v76 = (void *)a3->f0x8_64;
                                                local_60 = (uint64_t)v69;
                                                memcpy(v69, v76, (uint64_t)v75 << 2);
                                                v69 = (void *)local_60;
                                            }
                                            v77 = a3->f0x8_64;
                                            if (v77 != 0) {
                                                local_60 = (uint64_t)v69;
                                                sub_144d9c130(v77);
                                                v69 = (void *)local_60;
                                            }
                                            a3->f0x8_64 = (uint64_t)v69;
                                            a3->f0x0_32 = v74;
                                            v73 = a3->f0x4_32;
                                        }
                                        a3->f0x4_32 = (uint32_t)v73 + 1;
                                        *(uint32_u *)(((char *)(v69)) + (v73 << 2)) = *(uint32_u *)v39;
                                    }
                                }
                            }
                        }
                    L_b67:
                        v39 = ((char *)(v39)) + 4;
                        if (v39 == v41) break;
                        v52 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    }
                }
            continue_b85:
                v29 = ((char *)(v29)) + 8;
            } while (v29 != v30);
        continue_b86:
            v20 = local_68 + 8;
        } while (v20 != *(uint64_u *)&local_4c[4]);
    }
    v78 = v10->f0x5c_32;
    if (v78 != 0) {
        v79 = (void *)v10->f0x60_64;
        v80 = ((char *)(v79)) + ((uint64_t)v78 << 3);
        do {
            v81 = *(uint64_u *)(*(uint64_u *)v79 + 16);
            v82 = (struct s_143817190_44 *)sub_14073b020(((void *)(v81)));
            v83 = (void *)v82->f0x8_64;
            v84 = v82->f0x4_32;
            v85 = v84 == 0;
            if (v85) {
                v86 = v83;
            } else {
                v86 = v83;
                v87 = (uint64_t)v84 << 2;
                while (*(uint32_u *)v86 != a2) {
                    if (v87 == 4) goto continue_b144;
                    v86 = ((char *)(v86)) + 4;
                    v87 = v87 - 4;
                }
            }
            if ((uint64_t)v86 == (uint64_t)v83 + ((uint64_t)v84 << 2)) goto continue_b144;
            v88 = (struct s_143817190_45 *)sub_1403744e0(((void *)(v81)));
            v89 = (void *)v88->f0x8_64;
            v90 = v88->f0x4_32;
            v91 = ((char *)(v89)) + ((uint64_t)v90 << 2);
            if (v85) {
                if (v90 == 0) goto continue_b144;
                do {
                    v92 = (void *)a3->f0x8_64;
                    v93 = a3->f0x4_32;
                    if (v93 != 0) {
                        v94 = *(uint32_u *)v89;
                        v95 = (uint64_t)v93 << 2;
                        v96 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v92)) + v96) == v94) goto continue_b140;
                            v96 = v96 + 4;
                        } while (v95 != v96);
                    }
                    if (__builtin_expect(!!(v93 != a3->f0x0_32), 1)) {
                        v97 = v93;
                    } else {
                        v98 = (v93 < 2 ? 1 : v93 >> 1) + v93;
                        v92 = (void *)sub_144d9c140(4, (uint64_t)v98 << 2);
                        v99 = a3->f0x4_32;
                        if (v99 != 0) {
                            v100 = (void *)a3->f0x8_64;
                            local_68 = (uint64_t)v92;
                            memcpy(v92, v100, (uint64_t)v99 << 2);
                            v92 = (void *)local_68;
                        }
                        v101 = a3->f0x8_64;
                        if (v101 != 0) {
                            local_68 = (uint64_t)v92;
                            sub_144d9c130(v101);
                            v92 = (void *)local_68;
                        }
                        a3->f0x8_64 = (uint64_t)v92;
                        a3->f0x0_32 = v98;
                        v97 = a3->f0x4_32;
                    }
                    a3->f0x4_32 = (uint32_t)v97 + 1;
                    *(uint32_u *)(((char *)(v92)) + (v97 << 2)) = *(uint32_u *)v89;
                continue_b140:
                    v89 = ((char *)(v89)) + 4;
                } while (v89 != v91);
            } else {
                v102 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                if (((v102 == NULL) | (v90 == 0)) != 0) goto continue_b144;
                for (;;) {
                    if (v102 != NULL) {
                        v103 = *(uint32_u *)v89;
                        if (v103 != 0) {
                            if (v102->f0x20_8 != 1 || v102->f0x21_8 == 1) {
                                v104 = v102->f0x14_32;
                                if (v104 == 0) goto L_b126;
                                v106 = *(uint64_u *)&g_14ab83ec0;
                                v105 = (void *)v102->f0x18_64;
                                v107 = (uint64_t)v104 << 2;
                                v108 = 0;
                                for (;;) {
                                    v109 = *(uint32_u *)(((char *)(v105)) + v108);
                                    v110 = v106 + v109;
                                    if (*(uint32_u *)((v109 != 0 ? v110 : (uint64_t)v109) + 32) == v103) break;
                                    v108 = v108 + 4;
                                    if (v107 == v108) goto L_b126;
                                }
                            } else {
                                v111 = v102->f0x14_32 - 1;
                                if (v111 < 0) goto L_b126;
                                v112 = (void *)v102->f0x18_64;
                                v113 = *(uint64_u *)&g_14ab83ec0;
                                v114 = 0;
                                v115 = (uint32_t)v111;
                                for (;;) {
                                    v116 = (uint32_t)(v114 + v115) >> 1;
                                    v117 = *(uint32_u *)(((char *)(v112)) + ((uint64_t)v116 << 2));
                                    v110 = v113 + v117;
                                    v118 = *(uint32_u *)((v117 != 0 ? v110 : (uint64_t)v117) + 32);
                                    if (v118 == v103) break;
                                    if (v118 > v103) {
                                        v115 = v116 - 1;
                                    } else {
                                        v114 = v116 + 1;
                                    }
                                    if ((int32_t)v114 > (int32_t)v115) goto L_b126;
                                }
                            }
                            if (v110 != 0 && *(uint8_t *)(v110 + 25) == 1) {
                                sub_140019da0(*(uint32_u *)(*(uint64_u *)(v110 + 16) + 12), &local_50);
                                if (local_50 == a2) {
                                    v119 = (void *)a3->f0x8_64;
                                    v120 = a3->f0x4_32;
                                    if (v120 != 0) {
                                        v121 = (uint64_t)v120 << 2;
                                        v122 = NULL;
                                        do {
                                            if (*(uint32_u *)(((char *)(v119)) + (uint64_t)v122) == v103) goto L_b126;
                                            v122 = ((char *)(v122)) + 4;
                                        } while (v121 != (uint64_t)v122);
                                    }
                                    if (v120 != a3->f0x0_32) {
                                        v123 = v120;
                                    } else {
                                        v124 = (v120 < 2 ? 1 : v120 >> 1) + v120;
                                        v119 = (void *)sub_144d9c140(4, (uint64_t)v124 << 2);
                                        v125 = a3->f0x4_32;
                                        if (__builtin_expect(!!(v125 != 0), 0)) {
                                            v126 = (void *)a3->f0x8_64;
                                            local_68 = (uint64_t)v119;
                                            memcpy(v119, v126, (uint64_t)v125 << 2);
                                            v119 = (void *)local_68;
                                        }
                                        v127 = a3->f0x8_64;
                                        if (__builtin_expect(!!(v127 != 0), 0)) {
                                            local_68 = (uint64_t)v119;
                                            sub_144d9c130(v127);
                                            v119 = (void *)local_68;
                                        }
                                        a3->f0x8_64 = (uint64_t)v119;
                                        a3->f0x0_32 = v124;
                                        v123 = a3->f0x4_32;
                                    }
                                    a3->f0x4_32 = (uint32_t)v123 + 1;
                                    *(uint32_u *)(((char *)(v119)) + (v123 << 2)) = *(uint32_u *)v89;
                                }
                            }
                        }
                    }
                L_b126:
                    v89 = ((char *)(v89)) + 4;
                    if (v89 == v91) break;
                    v102 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                }
            }
        continue_b144:
            v79 = ((char *)(v79)) + 8;
        } while (v79 != v80);
    }
    v128 = v10->f0x6c_32;
    if (v128 == 0) {
        return;
    }
    v129 = (void *)v10->f0x70_64;
    v130 = ((char *)(v129)) + ((uint64_t)v128 << 3);
    do {
        v131 = ((struct s_143817190_48 *)(*(ptr_u *)v129));
        if (v131 == NULL) goto continue_b158;
        sub_140019da0(*(uint32_u *)(v131->f0x10_64 + 12), &local_54);
        if (local_54 != a2) goto continue_b158;
        v132 = v131->f0x20_32;
        v133 = (void *)a3->f0x8_64;
        v134 = a3->f0x4_32;
        if (v134 != 0) {
            v135 = (uint64_t)v134 << 2;
            v136 = 0;
            do {
                if (*(uint32_u *)(((char *)(v133)) + v136) == v132) goto continue_b158;
                v136 = v136 + 4;
            } while (v135 != v136);
        }
        if (v134 != a3->f0x0_32) {
            v137 = v134;
        } else {
            v138 = (v134 < 2 ? 1 : v134 >> 1) + v134;
            v133 = (void *)sub_144d9c140(4, (uint64_t)v138 << 2);
            v139 = a3->f0x4_32;
            if (__builtin_expect(!!(v139 != 0), 0)) {
                v140 = (void *)a3->f0x8_64;
                local_68 = (uint64_t)v133;
                memcpy(v133, v140, (uint64_t)v139 << 2);
                v133 = (void *)local_68;
            }
            v141 = a3->f0x8_64;
            if (__builtin_expect(!!(v141 != 0), 0)) {
                local_68 = (uint64_t)v133;
                sub_144d9c130(v141);
                v133 = (void *)local_68;
            }
            a3->f0x8_64 = (uint64_t)v133;
            a3->f0x0_32 = v138;
            v137 = a3->f0x4_32;
        }
        a3->f0x4_32 = (uint32_t)v137 + 1;
        *(uint32_u *)(((char *)(v133)) + (v137 << 2)) = v132;
    continue_b158:
        v129 = ((char *)(v129)) + 8;
    } while (v129 != v130);
    return;
}

void sub_143817a10(uint32_t a1, uint32_t a2, struct s_143817a10_2 *a3, void *a4)
{
    struct s_143817a10_33 *v1;
    struct s_143817a10_34 *v2;
    uint32_t v3, v4, v9, v16, v17, v18, v19, v23;
    void *v5, *v6, *v12, *v13, *v20;
    uint64_t v7, v8, v14, v15, v21, v22, v24;
    struct s_143817a10_35 *v10;
    int32_t v11;
    uint8_t local_48[32];
    uint8_t local_28[6];

    v1 = (struct s_143817a10_33 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_140049890_34 *)(((char *)(v6)) + v9));
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                return;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            return;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint16_u *)&local_28[4] = 0;
        *(uint32_u *)local_28 = 0;
    }
    v19 = a3->f0x4_32;
    if (v19 != 0) {
        v20 = (void *)a3->f0x8_64;
        v21 = (uint64_t)v19 << 2;
        v22 = 0;
        do {
            v23 = *(uint32_u *)(((char *)(v20)) + v22);
            v22 = v22 + 4;
            v24 = (uint64_t)local_48 + (v23 >> 3) + 32;
            *(uint8_t *)v24 = *(uint8_t *)v24 | (uint8_t)((uint32_t)1 << ((uint8_t)v23 & 7));
        } while (v21 != v22);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1432ecb40(((struct s_14000b5b0_32 *)(v10)), a2, a4, ((uint64_t)(local_28)));
    return;
}

int8_t sub_143817bc0(uint32_t a1, void *a2)
{
    struct s_143817bc0_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v17;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13;
    struct s_143817bc0_33 *v8;
    uint32_t v9;
    uint32_t local_14;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (__builtin_expect(!!(((a1 == 0) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_143817bc0_33 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_143817bc0_33 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 != NULL && v8->f0x19_8 == 1) {
        sub_140019da0(*(uint32_u *)(v8->f0x10_64 + 12), &local_14);
        v17 = local_14;
        *(uint32_u *)a2 = v17;
        return 1;
    }
    return 0;
}

int8_t sub_143817cb0(uint32_t a1, uint32_t a2)
{
    struct s_143817cb0_32 *v1;
    struct s_143817cb0_33 *v2;
    uint32_t v3, v4, v9, v16, v17, v18;
    void *v5, *v6, *v12, *v13, *v20;
    uint64_t v7, v8, v14, v15, v21, v22, v23;
    struct s_143817cb0_34 *v10;
    int32_t v11, v19;
    uint8_t v24;
    uint8_t local_28[16];

    v1 = (struct s_143817cb0_32 *)sub_144e68150(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x2e0_32;
    if (v3 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v2->f0x20_8 != 1 || v2->f0x21_8 == 1), 0)) {
        v4 = v2->f0x14_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)v2->f0x18_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            v10 = ((struct s_140049890_34 *)(((char *)(v6)) + v9));
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
            v8 = v8 + 4;
            if (v7 == v8) {
                return 0;
            }
        }
    } else {
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v3) break;
            if (v18 > v3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return 0;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return 0;
    }
    *(uint128_t *)local_28 = 0;
    sub_1432ec820(((struct s_1432ec820_0 *)(v10)), ((struct s_140003fc0_0 *)(local_28)));
    v19 = *(uint32_u *)&local_28[4];
    v20 = *(ptr_u *)&local_28[8];
    if (v19 >= 1) {
        if (*(uint32_u *)v20 == a2) {
            *(uint32_u *)&local_28[4] = 0;
            sub_144d9c130(((uint64_t)(v20)));
            return 1;
        }
        v21 = (int64_t)v19 - 1;
        v22 = 0;
        for (;;) {
            if (v21 == v22) {
                *(uint32_u *)&local_28[4] = 0;
                sub_144d9c130(((uint64_t)(v20)));
                return 0;
            }
            v23 = v22 + 1;
            if (*(uint32_u *)(((char *)(v20)) + (v22 << 2) + 4) != a2) {
                v22 = v23;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_28[4] = 0;
        sub_144d9c130(((uint64_t)(v20)));
        v24 = 1;
        if (v23 >= (uint64_t)v19) {
            return 0;
        }
        return v24;
    }
    *(uint32_u *)&local_28[4] = 0;
    if (v20 == NULL) {
        return 0;
    }
    sub_144d9c130(((uint64_t)(v20)));
    return 0;
}

void sub_143817e20(void *a1, uint32_t a2)
{
    struct s_143817e20_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v18;
    void *v3, *v4, *v10, *v11, *v17;
    uint64_t v5, v6, v12, v13, v19, v20, v22;
    struct s_143817e20_33 *v8;
    uint32_t v9;
    struct s_144e682e0_0 *v21;
    uint8_t local_78[16];
    uint8_t local_68[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
    if (__builtin_expect(!!(((a2 == 0) | (v1 == NULL)) != 0), 0)) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_1404a1f50_33 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_1404a1f50_33 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        *(uint32_u *)a1 = 0;
        return;
    }
    *(uint128_t *)local_78 = 0;
    sub_141698260(v8->f0x10_64, ((struct s_140003fc0_0 *)(local_78)));
    v17 = *(ptr_u *)&local_78[8];
    v18 = *(uint32_u *)&local_78[4];
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 3;
        v20 = 0;
        do {
            v21 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v17)) + v20)));
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_69();
            if ((uint8_t)sub_144e682e0(v21, ((struct s_144e68240_1 *)(local_68))) == 0) goto continue_143817f41;
            sub_1432ea830(((void *)(*(uint64_u *)&local_68[32])), a1);
            *(uint32_u *)&local_78[4] = 0;
            v22 = *(uint64_u *)&local_78[8];
            if (v22 == 0) {
                return;
            }
            sub_144d9c130(v22);
            return;
        continue_143817f41:
            v20 = v20 + 8;
        } while (v19 != v20);
        v17 = *(ptr_u *)&local_78[8];
    }
    *(uint32_u *)&local_78[4] = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_143817fb0(uint8_t a1)
{
    *(uint8_t *)&g_148fe68a9 = a1;
    return;
}
