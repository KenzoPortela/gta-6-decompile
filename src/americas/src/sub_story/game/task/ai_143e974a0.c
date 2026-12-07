#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143e974a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1406cd090.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/network/network_1417f9670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/system/system_141a67880.h"
#include "americas/src/sub_story/game/network/network_141a678a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/task/ai_141e33a00.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"
#include "americas/src/sub_story/game/script/script_1420a0340.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_142f38e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/task/ai_1435302a0.h"
#include "americas/src/sub_story/game/peds/peds_143997e50.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/control/control_143e81a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_145a5f4f0.h"
#include "americas/src/sub_story/game/animation/animation_145baba50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc2e70.h"
#include "americas/src/sub_story/game/network/network_145dc3020.h"
#include "americas/src/sub_story/game/network/network_145dc3120.h"

int32_t sub_143e974a0(void *a1, void *a2, uint64_t a3, struct s_1420a0320_0 *a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v4;
    struct s_142f38e10_0 *v2;
    uint8_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_143e97520(a4, a5, (a3 & 0xffffffffffffff00) | 1);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9515f0;
        if (v2 != NULL) {
            v3 = a6;
            local_28 = *(uint128_t *)a2;
            local_38 = *(uint128_t *)a1;
            v4 = sub_142f38e10(v2, &local_38, &local_28, (uint32_t)a3, v1, v3);
            return v4;
        }
    }
    return 0;
}

uint64_t sub_143e97520(struct s_1420a0320_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_143e97550(a1, a2);
    if (v1 == 0) {
        return 0;
    }
    return sub_140e4f370(*(uint32_u *)v1, a3);
}

uint64_t sub_143e97550(struct s_1420a0320_0 *a1, uint32_t a2)
{
    struct s_143e97550_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_143e97550_32 *)sub_1420a0320(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v2 = a2;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_14);
        v2 = local_14;
    }
    return sub_140081740(v1, v2);
}

void sub_143e975a0(struct s_143e975a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_48[32];
    uint8_t local_28[32];

    if (a2 == 0) {
        v1 = *(uint64_u *)&g_14aaeb6ec;
        a1->f0x8_32 = *(uint32_u *)&g_14aaeb6f4;
        a1->f0x0_64 = v1;
    } else {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_28 = v256(0, 0, 0, 0);
        sub_142797850(a1, a2, 6, 1, local_48, local_28);
    }
    return;
}

uint64_t sub_143e97600(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_143e97600_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    struct s_140dd2cf0_0 *v5;
    uint64_t v6, v8, v10, v11, v13, v15;
    void *v9, *v12, *v14;
    struct s_145dc3020_1 *v16;
    uint8_t local_134[12];
    uint8_t local_128[17];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint8_t local_c8[36];
    uint32_t local_a4;
    uint8_t local_98[32];
    uint8_t local_78[32];

    local_e8 = a2;
    if (a1 == 0) {
        return sub_1420a0340(a3);
    }
    v1 = (struct s_143e97600_32 *)sub_1414739b0(a1);
    if (v1 == NULL) {
        return sub_1420a0340(a3);
    }
    v2 = v1->f0xc_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x8_8 ^ 1;
    if ((uint8_t)sub_141a67880(v4, v2) == 0) {
        sub_141a678a0(local_134, v2, v4);
    } else {
        sub_141a67930(local_134, v2, v4, v3);
    }
    if (*(uint32_u *)local_134 == 0) {
        v5 = (struct s_140dd2cf0_0 *)sub_1420a0340(a3);
    } else {
        v6 = *(uint64_u *)local_134;
        v7 = *(uint32_u *)&local_134[8];
        *(uint64_u *)local_f8 = v6;
        *(uint64_u *)local_108 = v6;
        *(uint32_u *)&local_f8[8] = v7;
        *(uint32_u *)&local_108[8] = v7;
        sub_145dc2e70(local_e0, &local_e8, a3);
        sub_140004b40(&g_1498f77a8);
        sub_141e33a00(&g_1498f77f8, local_128, local_134);
        if (*(uint8_t *)&local_128[16] == 0) {
            v8 = *(uint32_u *)&local_128[12];
            v9 = *(ptr_u *)local_128;
        } else {
            v8 = *(uint32_u *)&local_128[12];
            v9 = *(ptr_u *)local_128;
            *(uint128_u *)(v9 + (v8 << 5) + 16) = 0;
        }
        sub_1458ed440(v9 + (v8 << 5) + 16, local_c8);
        sub_144d9dab0(&g_1498f77a8);
        *(ptr_u *)local_78 = local_108;
        *(ptr_u *)&local_78[8] = (void *)sub_143e97920;
        *(ptr_u *)&local_78[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(ptr_u *)local_98 = local_f8;
        *(ptr_u *)&local_98[8] = (void *)sub_143e97c50;
        *(ptr_u *)&local_98[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(uint128_t *)local_128 = 0;
        sub_1407a0e80(&local_a4, local_134, 6, local_128, local_98, local_78);
        if (local_a4 == 0) {
            sub_140004b40(&g_1498f77a8);
            v10 = 0;
            v11 = 0;
            for (;;) {
                sub_141e33a00(&g_1498f77f8, local_128, local_134);
                v12 = *(ptr_u *)local_128;
                v13 = *(uint32_u *)&local_128[12];
                if (*(uint8_t *)&local_128[16] == 1) {
                    *(uint128_u *)(v12 + (v13 << 5) + 16) = 0;
                }
                if (v10 >= *(uint32_u *)(v12 + (v13 << 5) + 20)) break;
                sub_141e33a00(&g_1498f77f8, local_128, local_134);
                v14 = *(ptr_u *)local_128;
                v15 = *(uint32_u *)&local_128[12];
                if (*(uint8_t *)&local_128[16] == 1) {
                    *(uint128_u *)(v14 + (v15 << 5) + 16) = 0;
                }
                sub_145dc3120(*(uint64_u *)(v14 + (v15 << 5) + 24) + v11, &g_14aaeb6ec);
                v10 = v10 + 1;
                v11 = v11 + 32;
            }
            v16 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77f8, *(uint64_u *)&g_1498f7800, local_134);
            if (v16 != NULL) {
                sub_145dc3020(&g_1498f77f8, v16);
            }
            sub_144d9dab0(&g_1498f77a8);
        }
        v5 = *(ptr_u *)&local_e0[16];
        sub_140d95680(local_c8);
        if (*(uint64_u *)local_e0 != 0) {
            sub_145171ef0(*(uint32_u *)&local_e0[8]);
        }
    }
    return (uint64_t)v5;
}

uint64_t sub_143e97920(struct s_141e33a00_2 *a1)
{
    uint64_t v1, v3, v6, v12, v14, v16, v24, v28, v31, v39, v40, v41;
    void *v2, *v5, *v7, *v8, *v10, *v11, *v15, *v26, *v27, *v30;
    struct s_145dc3020_1 *v4;
    uint16_t v9, v25;
    uint32_t v13, v17, v18, v19, v20, v22, v29, v32, v33, v34, v35, v37;
    int32_t v21, v36;
    struct s_143e97920_32 *v23;
    struct s_143e97920_34 *v38;
    uint8_t local_60[17];

    sub_140004b40(&g_1498f77a8);
    v1 = 0;
    for (;;) {
        sub_141e33a00(&g_1498f77f8, local_60, a1);
        v2 = *(ptr_u *)local_60;
        v3 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint128_u *)(v2 + (v3 << 5) + 16) = 0;
        }
        if (v1 >= *(uint32_u *)(v2 + (v3 << 5) + 20)) {
            v4 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77f8, *(uint64_u *)&g_1498f7800, a1);
            if (v4 != NULL) {
                sub_145dc3020(&g_1498f77f8, v4);
            }
            return sub_144d9dab0(&g_1498f77a8);
        }
        sub_141e33a00(&g_1498f77f8, local_60, a1);
        v5 = *(ptr_u *)local_60;
        v6 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint128_u *)(v5 + (v6 << 5) + 16) = 0;
        }
        v7 = (void *)(*(uint64_u *)(v5 + (v6 << 5) + 24) + (v1 << 5));
        if (*(uint8_t *)(v7 + 8) != 0) goto continue_143e97be8;
        v8 = v7 + 24;
        v9 = *(uint16_u *)v8;
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = *(ptr_u *)v10;
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(v11 + (v12 << 2));
                if (v13 != 0) break;
                v12 = v12 + 1;
                if (v9 == v12) goto L_b19;
            }
            v14 = ((uint32_t)(uint16_t)v12 << 5) | ctz32(v13);
            do {
                if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v14 << 1)) < 0) goto L_b46;
                v15 = *(ptr_u *)v10;
                v16 = (uint32_t)((int32_t)((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 31)) >> 5);
                v17 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v14 & 0x1f) + 1)) & *(uint32_u *)(v15 + (v16 << 2));
                if (v17 != 0) {
                    v18 = v17;
                    goto continue_b18;
                }
                v19 = (uint32_t)*(uint16_u *)v8 - 1;
                do {
                    if (v19 == (uint32_t)v16) goto L_b19;
                    v16 = (uint32_t)v16 + 1;
                    v20 = *(uint32_u *)(v15 + (v16 << 2));
                } while (v20 == 0);
                v18 = v20;
            continue_b18:
                v21 = ((uint32_t)v16 << 5) | ctz32(v18);
                v14 = (uint32_t)v21;
            } while (((v21 == -1) | (v21 >= *(uint16_u *)(v7 + 26))) == 0);
        }
    L_b19:
        sub_1454bfed0(local_60, *(uint32_u *)v7);
        v22 = *(uint32_u *)local_60;
        if (v22 == 0) {
            v14 = __clobbered_rdx;
        } else {
            v23 = (struct s_143e97920_32 *)sub_144f61f30(v22);
            if (v23 == NULL) {
                v14 = __clobbered_rdx;
            } else if (v23->f0x344_8 == 7) {
                v14 = __clobbered_rdx;
            } else {
                v24 = sub_144f61f30(*(uint32_u *)local_60) + 836;
                if (*(uint8_t *)v24 == 4 || *(uint8_t *)v24 == 5) {
                    v14 = __clobbered_rdx;
                } else if (*(uint8_t *)v24 == 6) {
                    v14 = __clobbered_rdx;
                } else {
                    v25 = *(uint16_u *)v8;
                    if (v25 != 0) {
                        v26 = v7 + 16;
                        v27 = *(ptr_u *)v26;
                        v28 = 0;
                        for (;;) {
                            v29 = *(uint32_u *)(v27 + (v28 << 2));
                            if (v29 != 0) break;
                            v28 = v28 + 1;
                            if (v25 == v28) goto L_b37;
                        }
                        v14 = ((uint32_t)(uint16_t)v28 << 5) | ctz32(v29);
                        do {
                            if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v14 << 1)) < 0) goto L_b46;
                            v30 = *(ptr_u *)v26;
                            v31 = (uint32_t)((int32_t)((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 31)) >> 5);
                            v32 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v14 & 0x1f) + 1)) & *(uint32_u *)(v30 + (v31 << 2));
                            if (v32 != 0) {
                                v33 = v32;
                                goto continue_b36;
                            }
                            v34 = (uint32_t)*(uint16_u *)v8 - 1;
                            do {
                                if (v34 == (uint32_t)v31) goto L_b37;
                                v31 = (uint32_t)v31 + 1;
                                v35 = *(uint32_u *)(v30 + (v31 << 2));
                            } while (v35 == 0);
                            v33 = v35;
                        continue_b36:
                            v36 = ((uint32_t)v31 << 5) | ctz32(v33);
                            v14 = (uint32_t)v36;
                        } while (((v36 == -1) | (v36 >= *(uint16_u *)(v7 + 26))) == 0);
                    }
                L_b37:
                    sub_1454bfed0(local_60, *(uint32_u *)v7);
                    v37 = *(uint32_u *)local_60;
                    if (v37 == 0) {
                        v14 = __clobbered_rdx;
                    } else {
                        v38 = (struct s_143e97920_34 *)sub_144f61f30(v37);
                        if (v38 == NULL || v38->f0x344_8 == 7) {
                            v14 = __clobbered_rdx;
                        } else {
                            v39 = sub_144f61f30(*(uint32_u *)local_60) + 836;
                            if (*(uint8_t *)v39 != 4 && *(uint8_t *)v39 != 5 && *(uint8_t *)v39 != 6) {
                                v40 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
                                sub_1413a52c0(v7, v40);
                                goto continue_143e97be8;
                            }
                            v14 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
    L_b46:
        v41 = (v14 & 0xffffffffffffff00) | 6;
        sub_1413a52c0(v7, v41);
    continue_143e97be8:
        v1 = v1 + 1;
    }
}

uint64_t sub_143e97c50(struct s_141e33a00_2 *a1)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v6;
    struct s_145dc3020_1 *v5;
    uint8_t local_50[17];

    sub_140004b40(&g_1498f77a8);
    v1 = 0;
    v2 = 0;
    for (;;) {
        sub_141e33a00(&g_1498f77f8, local_50, a1);
        v3 = *(ptr_u *)local_50;
        v4 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(v3 + (v4 << 5) + 16) = 0;
        }
        if (v1 >= *(uint32_u *)(v3 + (v4 << 5) + 20)) {
            v5 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77f8, *(uint64_u *)&g_1498f7800, a1);
            if (v5 != NULL) {
                sub_145dc3020(&g_1498f77f8, v5);
            }
            return sub_144d9dab0(&g_1498f77a8);
        }
        sub_141e33a00(&g_1498f77f8, local_50, a1);
        v6 = *(ptr_u *)local_50;
        v7 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(v6 + (v7 << 5) + 16) = 0;
        }
        sub_145dc3120(*(uint64_u *)(v6 + (v7 << 5) + 24) + v2, a1);
        v1 = v1 + 1;
        v2 = v2 + 32;
    }
}

uint64_t sub_143e97d50(struct s_143e97d50_0 *a1)
{
    uint32_t v1;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_38[32];

    local_4c = a1->f0x0_32;
    local_50 = a1->f0x4_32;
    v1 = a1->f0x8_8;
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    local_54 = (v1 & 0xf) | (v1 >> 4 << 8);
    sub_145434ae0(local_38, &local_4c, 4);
    sub_145434ae0(local_38, &local_50, 4);
    sub_145434ae0(local_38, &local_54, 4);
    sub_140985590(local_38, &local_48);
    return local_48;
}

struct s_143e97de0_0 *sub_143e97de0(struct s_143e97de0_0 *a1, struct s_143e97e60_1 *a2)
{
    struct s_140d95680_0 *v1;
    uint32_t v2;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (struct s_140d95680_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_140d95680(v1);
            v1 = (void *)v1 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_140d95680_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_143e97e60(a1, a2);
    return a1;
}

void sub_143e97e60(struct s_143e97e60_0 *a1, struct s_143e97e60_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v10;
    struct s_140d95680_0 *v6, *v9;
    struct s_143e97e60_32 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = sub_144d9c140(8, (uint64_t)v1 << 5);
            a1->f0x8_64 = v4;
            if (v4 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b12;
            v2 = v5;
        }
        v6 = (struct s_140d95680_0 *)a2->f0x8_64;
        v7 = (v2 << 5) + (uint64_t)v6;
        v8 = (struct s_143e97e60_32 *)a1->f0x8_64;
        v9 = v6;
        do {
            if (v8 != NULL) {
                v8->f0x8_8 = 0;
                v8->f0x0_64 = 0;
                *(uint128_u *)((void *)v8 + 16) = 0;
                sub_14192d780(v8, v9);
            }
            v9 = (void *)v9 + 32;
            v8 = (void *)v8 + 32;
        } while ((uint64_t)v9 != v7);
        do {
            sub_140d95680(v6);
            v6 = (void *)v6 + 32;
        } while ((uint64_t)v6 != v7);
    }
L_b12:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

uint64_t sub_143e97f80(uint8_t a1, uint32_t a2, uint8_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    struct s_140dd2cf0_0 *v2;
    uint64_t v3, v5, v7, v8, v10, v12;
    void *v6, *v9, *v11;
    struct s_145dc3020_1 *v13;
    uint8_t local_134[12];
    uint8_t local_128[17];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint8_t local_c8[36];
    uint32_t local_a4;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a5;
    local_e8 = a4;
    if (a1 > 1) {
        return sub_1420a0340(v1);
    }
    if (sub_143e479a0(a1, a2) == 0) {
        return sub_1420a0340(v1);
    }
    sub_141a678a0(local_134, a2, a1);
    if (a3 != 0) {
        *(uint8_t *)&local_134[10] = 15;
    }
    if (*(uint32_u *)local_134 == 0) {
        v2 = (struct s_140dd2cf0_0 *)sub_1420a0340(v1);
    } else {
        v3 = *(uint64_u *)local_134;
        v4 = *(uint32_u *)&local_134[8];
        *(uint64_u *)local_f8 = v3;
        *(uint64_u *)local_108 = v3;
        *(uint32_u *)&local_f8[8] = v4;
        *(uint32_u *)&local_108[8] = v4;
        sub_145dc2e70(local_e0, &local_e8, v1);
        sub_140004b40(&g_1498f77a8);
        sub_141e33a00(&g_1498f77d8, local_128, local_134);
        if (*(uint8_t *)&local_128[16] == 0) {
            v5 = *(uint32_u *)&local_128[12];
            v6 = *(ptr_u *)local_128;
        } else {
            v5 = *(uint32_u *)&local_128[12];
            v6 = *(ptr_u *)local_128;
            *(uint128_u *)(v6 + (v5 << 5) + 16) = 0;
        }
        sub_1458ed440(v6 + (v5 << 5) + 16, local_c8);
        sub_144d9dab0(&g_1498f77a8);
        *(ptr_u *)local_78 = local_108;
        *(ptr_u *)&local_78[8] = (void *)sub_143e98290;
        *(ptr_u *)&local_78[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(ptr_u *)local_98 = local_f8;
        *(ptr_u *)&local_98[8] = (void *)sub_143e985c0;
        *(ptr_u *)&local_98[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(uint128_t *)local_128 = 0;
        sub_1407a0e80(&local_a4, local_134, 6, local_128, local_98, local_78);
        if (local_a4 == 0) {
            sub_140004b40(&g_1498f77a8);
            v7 = 0;
            v8 = 0;
            for (;;) {
                sub_141e33a00(&g_1498f77d8, local_128, local_134);
                v9 = *(ptr_u *)local_128;
                v10 = *(uint32_u *)&local_128[12];
                if (*(uint8_t *)&local_128[16] == 1) {
                    *(uint128_u *)(v9 + (v10 << 5) + 16) = 0;
                }
                if (v7 >= *(uint32_u *)(v9 + (v10 << 5) + 20)) break;
                sub_141e33a00(&g_1498f77d8, local_128, local_134);
                v11 = *(ptr_u *)local_128;
                v12 = *(uint32_u *)&local_128[12];
                if (*(uint8_t *)&local_128[16] == 1) {
                    *(uint128_u *)(v11 + (v12 << 5) + 16) = 0;
                }
                sub_145dc3120(*(uint64_u *)(v11 + (v12 << 5) + 24) + v8, &g_14aaeb6ec);
                v7 = v7 + 1;
                v8 = v8 + 32;
            }
            v13 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77d8, *(uint64_u *)&g_1498f77e0, local_134);
            if (v13 != NULL) {
                sub_145dc3020(&g_1498f77d8, v13);
            }
            sub_144d9dab0(&g_1498f77a8);
        }
        v2 = *(ptr_u *)&local_e0[16];
        sub_140d95680(local_c8);
        if (*(uint64_u *)local_e0 != 0) {
            sub_145171ef0(*(uint32_u *)&local_e0[8]);
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_143e98290(struct s_141e33a00_2 *a1)
{
    uint64_t v1, v3, v6, v12, v14, v16, v24, v28, v31, v39, v40, v41;
    void *v2, *v5, *v7, *v8, *v10, *v11, *v15, *v26, *v27, *v30;
    struct s_145dc3020_1 *v4;
    uint16_t v9, v25;
    uint32_t v13, v17, v18, v19, v20, v22, v29, v32, v33, v34, v35, v37;
    int32_t v21, v36;
    struct s_143e98290_32 *v23;
    struct s_143e98290_34 *v38;
    uint8_t local_60[17];

    sub_140004b40(&g_1498f77a8);
    v1 = 0;
    for (;;) {
        sub_141e33a00(&g_1498f77d8, local_60, a1);
        v2 = *(ptr_u *)local_60;
        v3 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint128_u *)(v2 + (v3 << 5) + 16) = 0;
        }
        if (v1 >= *(uint32_u *)(v2 + (v3 << 5) + 20)) {
            v4 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77d8, *(uint64_u *)&g_1498f77e0, a1);
            if (v4 != NULL) {
                sub_145dc3020(&g_1498f77d8, v4);
            }
            return sub_144d9dab0(&g_1498f77a8);
        }
        sub_141e33a00(&g_1498f77d8, local_60, a1);
        v5 = *(ptr_u *)local_60;
        v6 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint128_u *)(v5 + (v6 << 5) + 16) = 0;
        }
        v7 = (void *)(*(uint64_u *)(v5 + (v6 << 5) + 24) + (v1 << 5));
        if (*(uint8_t *)(v7 + 8) != 0) goto continue_143e98558;
        v8 = v7 + 24;
        v9 = *(uint16_u *)v8;
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = *(ptr_u *)v10;
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(v11 + (v12 << 2));
                if (v13 != 0) break;
                v12 = v12 + 1;
                if (v9 == v12) goto L_b19;
            }
            v14 = ((uint32_t)(uint16_t)v12 << 5) | ctz32(v13);
            do {
                if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v14 << 1)) < 0) goto L_b46;
                v15 = *(ptr_u *)v10;
                v16 = (uint32_t)((int32_t)((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 31)) >> 5);
                v17 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v14 & 0x1f) + 1)) & *(uint32_u *)(v15 + (v16 << 2));
                if (v17 != 0) {
                    v18 = v17;
                    goto continue_b18;
                }
                v19 = (uint32_t)*(uint16_u *)v8 - 1;
                do {
                    if (v19 == (uint32_t)v16) goto L_b19;
                    v16 = (uint32_t)v16 + 1;
                    v20 = *(uint32_u *)(v15 + (v16 << 2));
                } while (v20 == 0);
                v18 = v20;
            continue_b18:
                v21 = ((uint32_t)v16 << 5) | ctz32(v18);
                v14 = (uint32_t)v21;
            } while (((v21 == -1) | (v21 >= *(uint16_u *)(v7 + 26))) == 0);
        }
    L_b19:
        sub_1454bfed0(local_60, *(uint32_u *)v7);
        v22 = *(uint32_u *)local_60;
        if (v22 == 0) {
            v14 = __clobbered_rdx;
        } else {
            v23 = (struct s_143e98290_32 *)sub_144f61f30(v22);
            if (v23 == NULL) {
                v14 = __clobbered_rdx;
            } else if (v23->f0x344_8 == 7) {
                v14 = __clobbered_rdx;
            } else {
                v24 = sub_144f61f30(*(uint32_u *)local_60) + 836;
                if (*(uint8_t *)v24 == 4 || *(uint8_t *)v24 == 5) {
                    v14 = __clobbered_rdx;
                } else if (*(uint8_t *)v24 == 6) {
                    v14 = __clobbered_rdx;
                } else {
                    v25 = *(uint16_u *)v8;
                    if (v25 != 0) {
                        v26 = v7 + 16;
                        v27 = *(ptr_u *)v26;
                        v28 = 0;
                        for (;;) {
                            v29 = *(uint32_u *)(v27 + (v28 << 2));
                            if (v29 != 0) break;
                            v28 = v28 + 1;
                            if (v25 == v28) goto L_b37;
                        }
                        v14 = ((uint32_t)(uint16_t)v28 << 5) | ctz32(v29);
                        do {
                            if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v14 << 1)) < 0) goto L_b46;
                            v30 = *(ptr_u *)v26;
                            v31 = (uint32_t)((int32_t)((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 31)) >> 5);
                            v32 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v14 & 0x1f) + 1)) & *(uint32_u *)(v30 + (v31 << 2));
                            if (v32 != 0) {
                                v33 = v32;
                                goto continue_b36;
                            }
                            v34 = (uint32_t)*(uint16_u *)v8 - 1;
                            do {
                                if (v34 == (uint32_t)v31) goto L_b37;
                                v31 = (uint32_t)v31 + 1;
                                v35 = *(uint32_u *)(v30 + (v31 << 2));
                            } while (v35 == 0);
                            v33 = v35;
                        continue_b36:
                            v36 = ((uint32_t)v31 << 5) | ctz32(v33);
                            v14 = (uint32_t)v36;
                        } while (((v36 == -1) | (v36 >= *(uint16_u *)(v7 + 26))) == 0);
                    }
                L_b37:
                    sub_1454bfed0(local_60, *(uint32_u *)v7);
                    v37 = *(uint32_u *)local_60;
                    if (v37 == 0) {
                        v14 = __clobbered_rdx;
                    } else {
                        v38 = (struct s_143e98290_34 *)sub_144f61f30(v37);
                        if (v38 == NULL || v38->f0x344_8 == 7) {
                            v14 = __clobbered_rdx;
                        } else {
                            v39 = sub_144f61f30(*(uint32_u *)local_60) + 836;
                            if (*(uint8_t *)v39 != 4 && *(uint8_t *)v39 != 5 && *(uint8_t *)v39 != 6) {
                                v40 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
                                sub_1413a52c0(v7, v40);
                                goto continue_143e98558;
                            }
                            v14 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
    L_b46:
        v41 = (v14 & 0xffffffffffffff00) | 6;
        sub_1413a52c0(v7, v41);
    continue_143e98558:
        v1 = v1 + 1;
    }
}

uint64_t sub_143e985c0(struct s_141e33a00_2 *a1)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v6;
    struct s_145dc3020_1 *v5;
    uint8_t local_50[17];

    sub_140004b40(&g_1498f77a8);
    v1 = 0;
    v2 = 0;
    for (;;) {
        sub_141e33a00(&g_1498f77d8, local_50, a1);
        v3 = *(ptr_u *)local_50;
        v4 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(v3 + (v4 << 5) + 16) = 0;
        }
        if (v1 >= *(uint32_u *)(v3 + (v4 << 5) + 20)) {
            v5 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77d8, *(uint64_u *)&g_1498f77e0, a1);
            if (v5 != NULL) {
                sub_145dc3020(&g_1498f77d8, v5);
            }
            return sub_144d9dab0(&g_1498f77a8);
        }
        sub_141e33a00(&g_1498f77d8, local_50, a1);
        v6 = *(ptr_u *)local_50;
        v7 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(v6 + (v7 << 5) + 16) = 0;
        }
        sub_145dc3120(*(uint64_u *)(v6 + (v7 << 5) + 24) + v2, a1);
        v1 = v1 + 1;
        v2 = v2 + 32;
    }
}

uint64_t sub_143e986c0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1;
    struct s_143e986c0_32 *v2;
    struct s_143e986c0_33 *v3;
    uint64_t v4;
    struct s_143e986c0_34 *v5;
    uint32_t v6;
    uint8_t local_40[16];
    uint8_t local_30[12];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return sub_1420a0340(a4);
    }
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return sub_1420a0340(a4);
    }
    v2 = (struct s_143e986c0_32 *)sub_14526e340(local_40);
    if (v2 == NULL) {
        return sub_1420a0340(a4);
    }
    v3 = (struct s_143e986c0_33 *)v2->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    sub_1427946f0(local_40, v4, a2);
    v5 = (struct s_143e986c0_34 *)sub_1450a16e0(v2->f0x9c_32);
    if (v5 != NULL) {
        sub_143997e50(v5->f0x154_32, v5->f0x300_64, local_40);
    }
    v6 = *(uint32_u *)&local_40[8];
    *(uint64_u *)local_30 = *(uint64_u *)local_40;
    *(uint32_u *)&local_30[8] = v6;
    return sub_143e987a0(local_30, a3, a4);
}

uint64_t sub_143e987a0(struct s_143e987a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6, v8, v10;
    void *v2, *v5, *v7;
    struct s_145dc3020_1 *v9;
    uint8_t local_118[17];
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint64_t local_d8;
    uint8_t local_d0[24];
    uint8_t local_b8[36];
    uint32_t local_94;
    uint8_t local_88[32];
    uint8_t local_68[32];

    local_d8 = a2;
    if (a1->f0x0_32 == 0) {
        return sub_1420a0340((uint32_t)a3);
    }
    *(uint32_u *)&local_e8[8] = a1->f0x8_32;
    *(uint64_u *)local_e8 = a1->f0x0_64;
    *(uint32_u *)&local_f8[8] = a1->f0x8_32;
    *(uint64_u *)local_f8 = a1->f0x0_64;
    sub_145dc2e70(local_d0, &local_d8, a3);
    sub_140004b40(&g_1498f77a8);
    sub_141e33a00(&g_1498f77c8, local_118, a1);
    if (*(uint8_t *)&local_118[16] == 0) {
        v1 = *(uint32_u *)&local_118[12];
        v2 = *(ptr_u *)local_118;
    } else {
        v1 = *(uint32_u *)&local_118[12];
        v2 = *(ptr_u *)local_118;
        *(uint128_u *)(v2 + (v1 << 5) + 16) = 0;
    }
    sub_1458ed440(v2 + (v1 << 5) + 16, local_b8);
    sub_144d9dab0(&g_1498f77a8);
    *(ptr_u *)local_68 = local_f8;
    *(ptr_u *)&local_68[8] = (void *)sub_143e98a50;
    *(ptr_u *)&local_68[16] = (void *)sub_145baba50;
    *(ptr_u *)&local_68[24] = (void *)sub_145955790;
    *(ptr_u *)local_88 = local_e8;
    *(ptr_u *)&local_88[8] = (void *)sub_143e98d80;
    *(ptr_u *)&local_88[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint128_t *)local_118 = 0;
    sub_1407a0e80(&local_94, a1, 6, local_118, local_88, local_68);
    if (local_94 == 0) {
        sub_140004b40(&g_1498f77a8);
        v3 = 0;
        v4 = 0;
        for (;;) {
            sub_141e33a00(&g_1498f77c8, local_118, a1);
            v5 = *(ptr_u *)local_118;
            v6 = *(uint32_u *)&local_118[12];
            if (*(uint8_t *)&local_118[16] == 1) {
                *(uint128_u *)(v5 + (v6 << 5) + 16) = 0;
            }
            if (v3 >= *(uint32_u *)(v5 + (v6 << 5) + 20)) break;
            sub_141e33a00(&g_1498f77c8, local_118, a1);
            v7 = *(ptr_u *)local_118;
            v8 = *(uint32_u *)&local_118[12];
            if (*(uint8_t *)&local_118[16] == 1) {
                *(uint128_u *)(v7 + (v8 << 5) + 16) = 0;
            }
            sub_145dc3120(*(uint64_u *)(v7 + (v8 << 5) + 24) + v4, &g_14aaeb6ec);
            v3 = v3 + 1;
            v4 = v4 + 32;
        }
        v9 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77c8, *(uint64_u *)&g_1498f77d0, a1);
        if (v9 != NULL) {
            sub_145dc3020(&g_1498f77c8, v9);
        }
        sub_144d9dab0(&g_1498f77a8);
    }
    v10 = *(uint64_u *)&local_d0[16];
    sub_140d95680(local_b8);
    if (*(uint64_u *)local_d0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_d0[8]);
    }
    return v10;
}

uint64_t sub_143e98a50(struct s_141e33a00_2 *a1)
{
    uint64_t v1, v3, v6, v12, v14, v16, v24, v28, v31, v39, v40, v41;
    void *v2, *v5, *v7, *v8, *v10, *v11, *v15, *v26, *v27, *v30;
    struct s_145dc3020_1 *v4;
    uint16_t v9, v25;
    uint32_t v13, v17, v18, v19, v20, v22, v29, v32, v33, v34, v35, v37;
    int32_t v21, v36;
    struct s_143e98a50_32 *v23;
    struct s_143e98a50_34 *v38;
    uint8_t local_60[17];

    sub_140004b40(&g_1498f77a8);
    v1 = 0;
    for (;;) {
        sub_141e33a00(&g_1498f77c8, local_60, a1);
        v2 = *(ptr_u *)local_60;
        v3 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint128_u *)(v2 + (v3 << 5) + 16) = 0;
        }
        if (v1 >= *(uint32_u *)(v2 + (v3 << 5) + 20)) {
            v4 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77c8, *(uint64_u *)&g_1498f77d0, a1);
            if (v4 != NULL) {
                sub_145dc3020(&g_1498f77c8, v4);
            }
            return sub_144d9dab0(&g_1498f77a8);
        }
        sub_141e33a00(&g_1498f77c8, local_60, a1);
        v5 = *(ptr_u *)local_60;
        v6 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint128_u *)(v5 + (v6 << 5) + 16) = 0;
        }
        v7 = (void *)(*(uint64_u *)(v5 + (v6 << 5) + 24) + (v1 << 5));
        if (*(uint8_t *)(v7 + 8) != 0) goto continue_143e98d18;
        v8 = v7 + 24;
        v9 = *(uint16_u *)v8;
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = *(ptr_u *)v10;
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(v11 + (v12 << 2));
                if (v13 != 0) break;
                v12 = v12 + 1;
                if (v9 == v12) goto L_b19;
            }
            v14 = ((uint32_t)(uint16_t)v12 << 5) | ctz32(v13);
            do {
                if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v14 << 1)) < 0) goto L_b46;
                v15 = *(ptr_u *)v10;
                v16 = (uint32_t)((int32_t)((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 31)) >> 5);
                v17 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v14 & 0x1f) + 1)) & *(uint32_u *)(v15 + (v16 << 2));
                if (v17 != 0) {
                    v18 = v17;
                    goto continue_b18;
                }
                v19 = (uint32_t)*(uint16_u *)v8 - 1;
                do {
                    if (v19 == (uint32_t)v16) goto L_b19;
                    v16 = (uint32_t)v16 + 1;
                    v20 = *(uint32_u *)(v15 + (v16 << 2));
                } while (v20 == 0);
                v18 = v20;
            continue_b18:
                v21 = ((uint32_t)v16 << 5) | ctz32(v18);
                v14 = (uint32_t)v21;
            } while (((v21 == -1) | (v21 >= *(uint16_u *)(v7 + 26))) == 0);
        }
    L_b19:
        sub_1454bfed0(local_60, *(uint32_u *)v7);
        v22 = *(uint32_u *)local_60;
        if (v22 == 0) {
            v14 = __clobbered_rdx;
        } else {
            v23 = (struct s_143e98a50_32 *)sub_144f61f30(v22);
            if (v23 == NULL) {
                v14 = __clobbered_rdx;
            } else if (v23->f0x344_8 == 7) {
                v14 = __clobbered_rdx;
            } else {
                v24 = sub_144f61f30(*(uint32_u *)local_60) + 836;
                if (*(uint8_t *)v24 == 4 || *(uint8_t *)v24 == 5) {
                    v14 = __clobbered_rdx;
                } else if (*(uint8_t *)v24 == 6) {
                    v14 = __clobbered_rdx;
                } else {
                    v25 = *(uint16_u *)v8;
                    if (v25 != 0) {
                        v26 = v7 + 16;
                        v27 = *(ptr_u *)v26;
                        v28 = 0;
                        for (;;) {
                            v29 = *(uint32_u *)(v27 + (v28 << 2));
                            if (v29 != 0) break;
                            v28 = v28 + 1;
                            if (v25 == v28) goto L_b37;
                        }
                        v14 = ((uint32_t)(uint16_t)v28 << 5) | ctz32(v29);
                        do {
                            if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v14 << 1)) < 0) goto L_b46;
                            v30 = *(ptr_u *)v26;
                            v31 = (uint32_t)((int32_t)((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 31)) >> 5);
                            v32 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v14 & 0x1f) + 1)) & *(uint32_u *)(v30 + (v31 << 2));
                            if (v32 != 0) {
                                v33 = v32;
                                goto continue_b36;
                            }
                            v34 = (uint32_t)*(uint16_u *)v8 - 1;
                            do {
                                if (v34 == (uint32_t)v31) goto L_b37;
                                v31 = (uint32_t)v31 + 1;
                                v35 = *(uint32_u *)(v30 + (v31 << 2));
                            } while (v35 == 0);
                            v33 = v35;
                        continue_b36:
                            v36 = ((uint32_t)v31 << 5) | ctz32(v33);
                            v14 = (uint32_t)v36;
                        } while (((v36 == -1) | (v36 >= *(uint16_u *)(v7 + 26))) == 0);
                    }
                L_b37:
                    sub_1454bfed0(local_60, *(uint32_u *)v7);
                    v37 = *(uint32_u *)local_60;
                    if (v37 == 0) {
                        v14 = __clobbered_rdx;
                    } else {
                        v38 = (struct s_143e98a50_34 *)sub_144f61f30(v37);
                        if (v38 == NULL || v38->f0x344_8 == 7) {
                            v14 = __clobbered_rdx;
                        } else {
                            v39 = sub_144f61f30(*(uint32_u *)local_60) + 836;
                            if (*(uint8_t *)v39 != 4 && *(uint8_t *)v39 != 5 && *(uint8_t *)v39 != 6) {
                                v40 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
                                sub_1413a52c0(v7, v40);
                                goto continue_143e98d18;
                            }
                            v14 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
    L_b46:
        v41 = (v14 & 0xffffffffffffff00) | 6;
        sub_1413a52c0(v7, v41);
    continue_143e98d18:
        v1 = v1 + 1;
    }
}

uint64_t sub_143e98d80(struct s_141e33a00_2 *a1)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v6;
    struct s_145dc3020_1 *v5;
    uint8_t local_50[17];

    sub_140004b40(&g_1498f77a8);
    v1 = 0;
    v2 = 0;
    for (;;) {
        sub_141e33a00(&g_1498f77c8, local_50, a1);
        v3 = *(ptr_u *)local_50;
        v4 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(v3 + (v4 << 5) + 16) = 0;
        }
        if (v1 >= *(uint32_u *)(v3 + (v4 << 5) + 20)) {
            v5 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77c8, *(uint64_u *)&g_1498f77d0, a1);
            if (v5 != NULL) {
                sub_145dc3020(&g_1498f77c8, v5);
            }
            return sub_144d9dab0(&g_1498f77a8);
        }
        sub_141e33a00(&g_1498f77c8, local_50, a1);
        v6 = *(ptr_u *)local_50;
        v7 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(v6 + (v7 << 5) + 16) = 0;
        }
        sub_145dc3120(*(uint64_u *)(v6 + (v7 << 5) + 24) + v2, a1);
        v1 = v1 + 1;
        v2 = v2 + 32;
    }
}

uint64_t sub_143e98e80(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_143e98e80_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint8_t local_40[12];
    uint8_t local_34[12];

    v1 = (struct s_143e98e80_32 *)sub_140fb4c70(a1);
    if (v1 == NULL) {
        return sub_1420a0340(a4);
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return sub_1420a0340(a4);
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 5;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)(v3 + v5) == a2) break;
        v5 = v5 + 32;
        if (v4 == v5) {
            return sub_1420a0340(a4);
        }
    }
    sub_1427946f0(local_34, a1, a2);
    v6 = *(uint64_u *)local_34;
    *(uint32_u *)&local_40[8] = *(uint32_u *)&local_34[8];
    *(uint64_u *)local_40 = v6;
    return sub_143e987a0(local_40, a3, a4);
}

uint64_t sub_143e98f10(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2, v10;
    struct s_143e98f10_32 *v3;
    struct s_143e98f10_33 *v4;
    uint64_t v5, v6, v9, v11, v13, v14, v16, v18;
    struct s_140dd2cf0_0 *v7;
    struct s_143e98f10_34 *v8;
    void *v12, *v15, *v17;
    struct s_145dc3020_1 *v19;
    uint8_t local_138[17];
    uint8_t local_114[12];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint8_t local_c8[36];
    uint32_t local_a4;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = *(uint128_t *)a1;
    v2 = a5;
    local_e8 = a4;
    if (v1 == 0) {
        return sub_1420a0340(v2);
    }
    *(uint64_u *)local_e0 = v1;
    *(uint64_u *)&local_e0[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return sub_1420a0340(v2);
    }
    v3 = (struct s_143e98f10_32 *)sub_14526e340(local_e0);
    if (v3 == NULL) {
        return sub_1420a0340(v2);
    }
    v4 = (struct s_143e98f10_33 *)v3->f0x20_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_64;
    }
    v6 = sub_142799490(v5);
    if (sub_140065fb0((uint8_t)v6, a2) == 0) {
        return sub_1420a0340(v2);
    }
    if (sub_143e479e0((uint8_t)v6, a2, a3) == 0) {
        return sub_1420a0340(v2);
    }
    sub_141a67930(local_114, a2, (uint8_t)v6, a3);
    if (*(uint32_u *)local_114 == 0) {
        v7 = (struct s_140dd2cf0_0 *)sub_1420a0340(v2);
    } else {
        v8 = (struct s_143e98f10_34 *)sub_1450a16e0(v3->f0x9c_32);
        if (v8 != NULL) {
            sub_143997e50(v8->f0x154_32, v8->f0x300_64, local_114);
        }
        v9 = *(uint64_u *)local_114;
        v10 = *(uint32_u *)&local_114[8];
        *(uint64_u *)local_f8 = v9;
        *(uint64_u *)local_108 = v9;
        *(uint32_u *)&local_f8[8] = v10;
        *(uint32_u *)&local_108[8] = v10;
        sub_145dc2e70(local_e0, &local_e8, v2);
        sub_140004b40(&g_1498f77a8);
        sub_141e33a00(&g_1498f77e8, local_138, local_114);
        if (*(uint8_t *)&local_138[16] == 0) {
            v11 = *(uint32_u *)&local_138[12];
            v12 = *(ptr_u *)local_138;
        } else {
            v11 = *(uint32_u *)&local_138[12];
            v12 = *(ptr_u *)local_138;
            *(uint128_u *)(v12 + (v11 << 5) + 16) = 0;
        }
        sub_1458ed440(v12 + (v11 << 5) + 16, local_c8);
        sub_144d9dab0(&g_1498f77a8);
        *(ptr_u *)local_78 = local_108;
        *(ptr_u *)&local_78[8] = (void *)sub_143e992d0;
        *(ptr_u *)&local_78[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(ptr_u *)local_98 = local_f8;
        *(ptr_u *)&local_98[8] = (void *)sub_143e99600;
        *(ptr_u *)&local_98[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(uint128_t *)local_138 = 0;
        sub_1407a0e80(&local_a4, local_114, 6, local_138, local_98, local_78);
        if (local_a4 == 0) {
            sub_140004b40(&g_1498f77a8);
            v13 = 0;
            v14 = 0;
            for (;;) {
                sub_141e33a00(&g_1498f77e8, local_138, local_114);
                v15 = *(ptr_u *)local_138;
                v16 = *(uint32_u *)&local_138[12];
                if (*(uint8_t *)&local_138[16] == 1) {
                    *(uint128_u *)(v15 + (v16 << 5) + 16) = 0;
                }
                if (v13 >= *(uint32_u *)(v15 + (v16 << 5) + 20)) break;
                sub_141e33a00(&g_1498f77e8, local_138, local_114);
                v17 = *(ptr_u *)local_138;
                v18 = *(uint32_u *)&local_138[12];
                if (*(uint8_t *)&local_138[16] == 1) {
                    *(uint128_u *)(v17 + (v18 << 5) + 16) = 0;
                }
                sub_145dc3120(*(uint64_u *)(v17 + (v18 << 5) + 24) + v14, &g_14aaeb6ec);
                v13 = v13 + 1;
                v14 = v14 + 32;
            }
            v19 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77e8, *(uint64_u *)&g_1498f77f0, local_114);
            if (v19 != NULL) {
                sub_145dc3020(&g_1498f77e8, v19);
            }
            sub_144d9dab0(&g_1498f77a8);
        }
        v7 = *(ptr_u *)&local_e0[16];
        sub_140d95680(local_c8);
        if (*(uint64_u *)local_e0 != 0) {
            sub_145171ef0(*(uint32_u *)&local_e0[8]);
        }
    }
    return (uint64_t)v7;
}

uint64_t sub_143e992d0(struct s_141e33a00_2 *a1)
{
    uint64_t v1, v3, v6, v12, v14, v16, v24, v28, v31, v39, v40, v41;
    void *v2, *v5, *v7, *v8, *v10, *v11, *v15, *v26, *v27, *v30;
    struct s_145dc3020_1 *v4;
    uint16_t v9, v25;
    uint32_t v13, v17, v18, v19, v20, v22, v29, v32, v33, v34, v35, v37;
    int32_t v21, v36;
    struct s_143e992d0_32 *v23;
    struct s_143e992d0_34 *v38;
    uint8_t local_60[17];

    sub_140004b40(&g_1498f77a8);
    v1 = 0;
    for (;;) {
        sub_141e33a00(&g_1498f77e8, local_60, a1);
        v2 = *(ptr_u *)local_60;
        v3 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint128_u *)(v2 + (v3 << 5) + 16) = 0;
        }
        if (v1 >= *(uint32_u *)(v2 + (v3 << 5) + 20)) {
            v4 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77e8, *(uint64_u *)&g_1498f77f0, a1);
            if (v4 != NULL) {
                sub_145dc3020(&g_1498f77e8, v4);
            }
            return sub_144d9dab0(&g_1498f77a8);
        }
        sub_141e33a00(&g_1498f77e8, local_60, a1);
        v5 = *(ptr_u *)local_60;
        v6 = *(uint32_u *)&local_60[12];
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint128_u *)(v5 + (v6 << 5) + 16) = 0;
        }
        v7 = (void *)(*(uint64_u *)(v5 + (v6 << 5) + 24) + (v1 << 5));
        if (*(uint8_t *)(v7 + 8) != 0) goto continue_143e99598;
        v8 = v7 + 24;
        v9 = *(uint16_u *)v8;
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = *(ptr_u *)v10;
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(v11 + (v12 << 2));
                if (v13 != 0) break;
                v12 = v12 + 1;
                if (v9 == v12) goto L_b19;
            }
            v14 = ((uint32_t)(uint16_t)v12 << 5) | ctz32(v13);
            do {
                if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v14 << 1)) < 0) goto L_b46;
                v15 = *(ptr_u *)v10;
                v16 = (uint32_t)((int32_t)((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 31)) >> 5);
                v17 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v14 & 0x1f) + 1)) & *(uint32_u *)(v15 + (v16 << 2));
                if (v17 != 0) {
                    v18 = v17;
                    goto continue_b18;
                }
                v19 = (uint32_t)*(uint16_u *)v8 - 1;
                do {
                    if (v19 == (uint32_t)v16) goto L_b19;
                    v16 = (uint32_t)v16 + 1;
                    v20 = *(uint32_u *)(v15 + (v16 << 2));
                } while (v20 == 0);
                v18 = v20;
            continue_b18:
                v21 = ((uint32_t)v16 << 5) | ctz32(v18);
                v14 = (uint32_t)v21;
            } while (((v21 == -1) | (v21 >= *(uint16_u *)(v7 + 26))) == 0);
        }
    L_b19:
        sub_1454bfed0(local_60, *(uint32_u *)v7);
        v22 = *(uint32_u *)local_60;
        if (v22 == 0) {
            v14 = __clobbered_rdx;
        } else {
            v23 = (struct s_143e992d0_32 *)sub_144f61f30(v22);
            if (v23 == NULL) {
                v14 = __clobbered_rdx;
            } else if (v23->f0x344_8 == 7) {
                v14 = __clobbered_rdx;
            } else {
                v24 = sub_144f61f30(*(uint32_u *)local_60) + 836;
                if (*(uint8_t *)v24 == 4 || *(uint8_t *)v24 == 5) {
                    v14 = __clobbered_rdx;
                } else if (*(uint8_t *)v24 == 6) {
                    v14 = __clobbered_rdx;
                } else {
                    v25 = *(uint16_u *)v8;
                    if (v25 != 0) {
                        v26 = v7 + 16;
                        v27 = *(ptr_u *)v26;
                        v28 = 0;
                        for (;;) {
                            v29 = *(uint32_u *)(v27 + (v28 << 2));
                            if (v29 != 0) break;
                            v28 = v28 + 1;
                            if (v25 == v28) goto L_b37;
                        }
                        v14 = ((uint32_t)(uint16_t)v28 << 5) | ctz32(v29);
                        do {
                            if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v14 << 1)) < 0) goto L_b46;
                            v30 = *(ptr_u *)v26;
                            v31 = (uint32_t)((int32_t)((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 31)) >> 5);
                            v32 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v14 & 0x1f) + 1)) & *(uint32_u *)(v30 + (v31 << 2));
                            if (v32 != 0) {
                                v33 = v32;
                                goto continue_b36;
                            }
                            v34 = (uint32_t)*(uint16_u *)v8 - 1;
                            do {
                                if (v34 == (uint32_t)v31) goto L_b37;
                                v31 = (uint32_t)v31 + 1;
                                v35 = *(uint32_u *)(v30 + (v31 << 2));
                            } while (v35 == 0);
                            v33 = v35;
                        continue_b36:
                            v36 = ((uint32_t)v31 << 5) | ctz32(v33);
                            v14 = (uint32_t)v36;
                        } while (((v36 == -1) | (v36 >= *(uint16_u *)(v7 + 26))) == 0);
                    }
                L_b37:
                    sub_1454bfed0(local_60, *(uint32_u *)v7);
                    v37 = *(uint32_u *)local_60;
                    if (v37 == 0) {
                        v14 = __clobbered_rdx;
                    } else {
                        v38 = (struct s_143e992d0_34 *)sub_144f61f30(v37);
                        if (v38 == NULL || v38->f0x344_8 == 7) {
                            v14 = __clobbered_rdx;
                        } else {
                            v39 = sub_144f61f30(*(uint32_u *)local_60) + 836;
                            if (*(uint8_t *)v39 != 4 && *(uint8_t *)v39 != 5 && *(uint8_t *)v39 != 6) {
                                v40 = (__clobbered_rdx & 0xffffffffffffff00) | 7;
                                sub_1413a52c0(v7, v40);
                                goto continue_143e99598;
                            }
                            v14 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
    L_b46:
        v41 = (v14 & 0xffffffffffffff00) | 6;
        sub_1413a52c0(v7, v41);
    continue_143e99598:
        v1 = v1 + 1;
    }
}

uint64_t sub_143e99600(struct s_141e33a00_2 *a1)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v6;
    struct s_145dc3020_1 *v5;
    uint8_t local_50[17];

    sub_140004b40(&g_1498f77a8);
    v1 = 0;
    v2 = 0;
    for (;;) {
        sub_141e33a00(&g_1498f77e8, local_50, a1);
        v3 = *(ptr_u *)local_50;
        v4 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(v3 + (v4 << 5) + 16) = 0;
        }
        if (v1 >= *(uint32_u *)(v3 + (v4 << 5) + 20)) {
            v5 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77e8, *(uint64_u *)&g_1498f77f0, a1);
            if (v5 != NULL) {
                sub_145dc3020(&g_1498f77e8, v5);
            }
            return sub_144d9dab0(&g_1498f77a8);
        }
        sub_141e33a00(&g_1498f77e8, local_50, a1);
        v6 = *(ptr_u *)local_50;
        v7 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(v6 + (v7 << 5) + 16) = 0;
        }
        sub_145dc3120(*(uint64_u *)(v6 + (v7 << 5) + 24) + v2, a1);
        v1 = v1 + 1;
        v2 = v2 + 32;
    }
}

uint64_t sub_143e99700(uint8_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4;
    struct s_140dd2cf0_0 *v2;
    uint64_t v3, v5, v7, v8, v10, v12;
    void *v6, *v9, *v11;
    struct s_145dc3020_1 *v13;
    uint8_t local_134[12];
    uint8_t local_128[17];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint64_t local_e8;
    uint8_t local_e0[24];
    uint8_t local_c8[36];
    uint32_t local_a4;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a6;
    local_e8 = a5;
    if (a1 > 1) {
        return sub_1420a0340(v1);
    }
    if (sub_140065fb0(a1, a2) == 0) {
        return sub_1420a0340(v1);
    }
    if (sub_143e479e0(a1, a2, a3) == 0) {
        return sub_1420a0340(v1);
    }
    sub_141a67930(local_134, a2, a1, a3);
    if (a4 != 0) {
        *(uint8_t *)&local_134[10] = 15;
    }
    if (*(uint32_u *)local_134 == 0) {
        v2 = (struct s_140dd2cf0_0 *)sub_1420a0340(v1);
    } else {
        v3 = *(uint64_u *)local_134;
        v4 = *(uint32_u *)&local_134[8];
        *(uint64_u *)local_f8 = v3;
        *(uint64_u *)local_108 = v3;
        *(uint32_u *)&local_f8[8] = v4;
        *(uint32_u *)&local_108[8] = v4;
        sub_145dc2e70(local_e0, &local_e8, v1);
        sub_140004b40(&g_1498f77a8);
        sub_141e33a00(&g_1498f77e8, local_128, local_134);
        if (*(uint8_t *)&local_128[16] == 0) {
            v5 = *(uint32_u *)&local_128[12];
            v6 = *(ptr_u *)local_128;
        } else {
            v5 = *(uint32_u *)&local_128[12];
            v6 = *(ptr_u *)local_128;
            *(uint128_u *)(v6 + (v5 << 5) + 16) = 0;
        }
        sub_1458ed440(v6 + (v5 << 5) + 16, local_c8);
        sub_144d9dab0(&g_1498f77a8);
        *(ptr_u *)local_78 = local_108;
        *(ptr_u *)&local_78[8] = (void *)sub_143e992d0;
        *(ptr_u *)&local_78[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(ptr_u *)local_98 = local_f8;
        *(ptr_u *)&local_98[8] = (void *)sub_143e99600;
        *(ptr_u *)&local_98[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(uint128_t *)local_128 = 0;
        sub_1407a0e80(&local_a4, local_134, 6, local_128, local_98, local_78);
        if (local_a4 == 0) {
            sub_140004b40(&g_1498f77a8);
            v7 = 0;
            v8 = 0;
            for (;;) {
                sub_141e33a00(&g_1498f77e8, local_128, local_134);
                v9 = *(ptr_u *)local_128;
                v10 = *(uint32_u *)&local_128[12];
                if (*(uint8_t *)&local_128[16] == 1) {
                    *(uint128_u *)(v9 + (v10 << 5) + 16) = 0;
                }
                if (v7 >= *(uint32_u *)(v9 + (v10 << 5) + 20)) break;
                sub_141e33a00(&g_1498f77e8, local_128, local_134);
                v11 = *(ptr_u *)local_128;
                v12 = *(uint32_u *)&local_128[12];
                if (*(uint8_t *)&local_128[16] == 1) {
                    *(uint128_u *)(v11 + (v12 << 5) + 16) = 0;
                }
                sub_145dc3120(*(uint64_u *)(v11 + (v12 << 5) + 24) + v8, &g_14aaeb6ec);
                v7 = v7 + 1;
                v8 = v8 + 32;
            }
            v13 = (struct s_145dc3020_1 *)sub_145a5f4f0(*(uint32_u *)&g_1498f77e8, *(uint64_u *)&g_1498f77f0, local_134);
            if (v13 != NULL) {
                sub_145dc3020(&g_1498f77e8, v13);
            }
            sub_144d9dab0(&g_1498f77a8);
        }
        v2 = *(ptr_u *)&local_e0[16];
        sub_140d95680(local_c8);
        if (*(uint64_u *)local_e0 != 0) {
            sub_145171ef0(*(uint32_u *)&local_e0[8]);
        }
    }
    return (uint64_t)v2;
}

void sub_143e99a40(void *a1)
{
    uint8_t local_1[1];

    sub_141ad8d40(a1, local_1, 6);
    return;
}

int8_t sub_143e99a60(uint32_t a1)
{
    return sub_1433472f0(sub_1417f9690(), a1);
}

void sub_143e99a80(struct s_143e99a80_0 *a1, uint32_t a2)
{
    struct s_143e99a80_32 *v1;
    void *v2;
    struct s_14117c1a0_0 *v3;
    uint128_t v4;
    struct s_144e40a00_0 *v5;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_58[28];
    uint8_t local_38[16];

    v1 = (struct s_143e99a80_32 *)sub_143e97520(a1, a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 112;
    local_a8 = *(uint128_t *)v2;
    sub_144dc3790(&local_a8, local_38);
    sub_142f47160(v1, 0, a1, local_38, 0);
    v3 = (struct s_14117c1a0_0 *)VCALL(v1, 48)(v1);
    if (v3 != NULL) {
        sub_140c29bf0(local_88);
        v4 = *(uint128_t *)v2;
        local_b8 = v4;
        sub_144dc3790(&local_b8, local_88);
        v5 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
        if (v5 != NULL) {
            sub_144e40a00(v5, &local_98);
            *(uint128_t *)&local_88[16] = local_98;
            v4 = *(uint128_t *)v2;
        }
        local_c8 = v4;
        sub_144dc3790(&local_c8, local_68);
        local_d8 = v4;
        sub_144dc3790(&local_d8, local_58);
        *(uint32_u *)&local_58[16] = (uint32_t)sub_144fd53c0();
        *(uint32_u *)&local_58[20] = (uint32_t)sub_144fd53c0();
        *(uint32_u *)&local_58[24] = a1->f0xa0_32;
        sub_143531310(v3, a1);
    }
    return;
}
