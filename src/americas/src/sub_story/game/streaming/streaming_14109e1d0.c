#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109e1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc850.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_14109e1d0(struct s_14109e260_0 *a1, struct s_14109e1d0_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_14109e220(a1, a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_14109e260(a1, a2) == 0) {
            sub_14109e4a0(a1, a2, (uint8_t)a3); return;
        }
    }
    return;
}

int32_t sub_14109e220(struct s_14109e3c0_1 *a1, uint32_t a2)
{
    struct s_14109e220_32 *v1;
    struct s_14109e3c0_0 *v2;

    v1 = (struct s_14109e220_32 *)sub_144da6540(a2);
    if (v1 != NULL) {
        v2 = (struct s_14109e3c0_0 *)v1->f0x1070_64;
        if (v2 != NULL) {
            return sub_14109e3c0(v2, a1);
        }
    }
    return 0;
}

int8_t sub_14109e260(struct s_14109e260_0 *a1, struct s_14109e320_0 *a2)
{
    struct s_14109e260_32 *v1;
    bool v2;
    struct s_144f02e30_0 *v3;
    uint64_t v4, v5, v6, v7;
    uint32_t v8;

    v1 = (struct s_14109e260_32 *)sub_14109e320(a2);
    v2 = v1 != NULL;
    if (!v2) {
        return v2;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = sub_144f02e30(v3, 0);
    if (v4 == 0) {
        return v2;
    }
    v5 = 64;
    v6 = a1->f0x2000_32;
    do {
        v7 = sub_144f3a220(*(uint32_u *)(v4 + v5));
        if (((v7 == (uint64_t)a2) | (v7 == 0)) == 0) {
            v8 = v6 + 1;
            a1->f0x2000_32 = v8;
            *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v6 << 3)) = v7;
            v6 = v8;
        }
        v5 = v5 + 192;
    } while (v5 != 3904);
    return v2;
}

void *sub_14109e320(struct s_14109e320_0 *a1)
{
    uint32_t v1, v7, v9;
    struct s_140189280_0 *v2;
    struct s_14109e320_32 *v3, *v8;
    struct s_14109e320_33 *v4;
    int32_t v5;
    void *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140189280_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14109e320_32 *)sub_140189280(v2);
        if (((v3 != NULL) & ((void *)v3 != a1)) != 0) {
            return (void *)v3 != a1 ? (void *)v3 : NULL;
        }
    }
    v4 = (struct s_14109e320_33 *)sub_144da6540(v1);
    if (v4 == NULL) {
        return (void *)v3 != a1 ? (void *)v3 : NULL;
    }
    v5 = v4->f0xa20_32;
    if (v5 <= 0) {
        return (void *)v3 != a1 ? (void *)v3 : NULL;
    }
    v6 = (void *)v4 + 1568;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(sub_1432e8e40(v6, v7) + 104);
        if (v8 != NULL && v8->f0x30_8 == 3) {
            v3 = v8;
            return (void *)v3 != a1 ? (void *)v3 : NULL;
        }
        v9 = v7 + 1;
        if ((uint32_t)v5 == v9) break;
        v7 = v9;
    }
    return (void *)v3 != a1 ? (void *)v3 : NULL;
}

int32_t sub_14109e3c0(struct s_14109e3c0_0 *a1, struct s_14109e3c0_1 *a2)
{
    uint64_t rbx;
    int32_t v1, v3;
    uint16_t v2;
    uint32_t v4, v7, v8, v9, v10, v13;
    struct s_14109e3c0_32 *v5;
    uint64_t v6, v11, v12, v14;

    sub_140004b40(&g_1499aa8e8);
    v1 = a2->f0x2000_32;
    v2 = a1->f0x148_16;
    if (v2 == 0) {
        v3 = v1;
        v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 > v1);
        sub_144d9dab0(&g_1499aa8e8);
        return v4;
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v3 = v1;
    v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    for (;;) {
        if (v3 > 1023) break;
        v7 = *(uint32_u *)(a1->f0x140_64 + ((uint64_t)(uint8_t)(v6 - 1) << 2));
        if (v7 != 0x1ffff) {
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v5->f0x30_32) != 0) {
                rbx = v9;
            } else {
                v10 = v9 & 0x7fe0000;
                if (v10 == (v7 & 0xfffe0000)) {
                    v11 = v5->f0x0_64;
                    if (v11 == 0) {
                        rbx = v10;
                    } else {
                        v12 = v11 + v8 * v5->f0x8_32;
                        v13 = v3 + 1;
                        a2->f0x2000_32 = v13;
                        *(uint64_u *)((void *)a2 + ((int64_t)v3 << 3)) = v12;
                        v3 = v13;
                        rbx = v10;
                    }
                } else {
                    rbx = v10;
                }
            }
        }
        v14 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 + 1);
        if (v2 <= (uint16_t)(uint8_t)v6) break;
        v6 = v14;
    }
    v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 > v1);
    sub_144d9dab0(&g_1499aa8e8);
    return v4;
}

void sub_14109e4a0(void *a1, struct s_14109e4a0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v8, v9, v19, v22, v23, v26, v27, v28;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v10, *v29;
    uint64_t v6, v20, v24;
    struct s_14109e4a0_32 *v7;
    struct s_14109e730_0 *v11;
    float v12;
    uint128_t v13, v14, v15, v16;
    struct s_14109e4a0_35 *v17;
    int32_t v18;
    struct s_14109e4a0_33 *v21;
    struct s_14109e4a0_34 *v25;
    uint8_t local_c1;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[24];

    local_c0 = (uint64_t)a1;
    v1 = a2->f0x9c_32;
    local_c1 = a3;
    v2 = (struct s_145454950_0 *)sub_144f20050(v1);
    if (v2 == NULL) {
        return;
    }
    sub_145454950(v2, local_70);
    v3 = *(ptr_u *)&local_70[8];
    v4 = *(ptr_u *)&local_70[16];
    if (v3 == v4) {
        return;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_14109e700;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_14109e700;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_14109e700;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_14109e700;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_14109e700;
        *(ptr_u *)local_70 = v3;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        do {
            local_a8 = *(uint128_t *)((void *)v11 + 112);
            sub_144dc3790(&local_a8, &local_88);
            local_b8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_b8, &local_98);
            v12 = *(float_u *)&g_14a94b59c;
            v13 = v_fsub32x4(local_98, local_88);
            v14 = (uint128_t)as_u32(v12 * v12);
            v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
            if ((uint8_t)sub_14109e730(v11, a2, local_c1, v7) != 0) {
                v17 = (struct s_14109e4a0_35 *)local_c0;
                v18 = v17->f0x2000_32;
                v17->f0x2000_32 = v18 + 1;
                *(ptr_u *)((void *)v17 + ((int64_t)v18 << 3)) = v11;
            }
            v3 = v3 + 4;
            for (;;) {
                if (v3 == v4) {
                    return;
                }
                v19 = *(uint32_u *)v3;
                v20 = (uint64_t)v19 & 0x1ffff;
                if (v20 != 0x1ffff) {
                    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                    if (v21 != NULL) {
                        v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                        if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                            v23 = v21->f0x30_32;
                            if ((v22 & v23) != v23) {
                                v24 = 0;
                                goto continue_b18;
                            }
                            v24 = v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64;
                            goto continue_b18;
                        }
                    }
                }
                v24 = 0;
            continue_b18:
                if (v24 == 0) {
                    v3 = v3 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v20 == 0x1ffff) {
                return;
            }
            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
            if (v25 == NULL) {
                return;
            }
            v26 = *(uint32_u *)(v25->f0x28_64 + (v20 << 2));
            v27 = (v26 >> 17) & 0x3ff;
            if (v27 != v19 >> 22) {
                return;
            }
            v28 = v25->f0x30_32;
            if ((v26 & v28) != v28) {
                return;
            }
            v29 = (void *)v25->f0x0_64;
            v11 = v29 + v25->f0x8_32 * (uint32_t)v20;
            v7 = (struct s_14109e4a0_32 *)(uint64_t)v27;
        } while (v29 != NULL);
        break;
    continue_14109e700:
        v3 = v3 + 4;
    } while (v3 != v4);
    return;
}

int8_t sub_14109e730(struct s_14109e730_0 *a1, struct s_140080650_2 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
        return 0;
    }
    v1 = sub_144fe0120(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if ((a3 & 1) != 0) {
        v2 = sub_144f20050(a1->f0x9c_32);
        if (v2 == 0) {
            return 0;
        }
        v1 = sub_14060de00(v2 + 24, a2, 2);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}
