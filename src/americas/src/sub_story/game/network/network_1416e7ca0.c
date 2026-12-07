#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/system/system_140779280.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4bf0.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b290.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5a0.h"

void sub_1416e7ca0(struct s_1416e7ca0_0 *a1, struct s_1416e7ca0_1 *a2)
{
    uint64_t v1;
    uint32_t local_c;

    a1->f0x18_64 = (uint64_t)a2;
    if (a2 == NULL) {
        *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 188) = 0xffffffff;
        sub_14099ca70(a1); return;
    }
    local_c = a2->f0x280_32;
    v1 = sub_1401df0b0(&local_c);
    *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 188) = v1;
    sub_1416e7d00(a1); return;
}

void sub_1416e7d00(struct s_1416e7d00_0 *a1)
{
    struct s_1416e7d00_32 *v1;
    uint64_t v2, v5, v10, v11;
    struct s_1416e7d00_34 *v3;
    uint32_t v4, v9;
    void *v6, *v13;
    struct s_1416e7d00_35 *v7;
    struct s_1416e7d00_36 *v8;
    struct s_1416e7d00_37 *v12;
    uint32_t local_64;
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_30[12];

    v1 = (struct s_1416e7d00_32 *)a1->f0x18_64;
    v2 = sub_140060170(v1->f0x25c_32);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = *(ptr_u *)(v1->f0x220_64 + 32);
    if (v3->f0x10_32 == 1) {
        v4 = v3->f0x18_32;
    } else {
        v4 = v3->f0x14_32;
    }
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_58 = ((uint64_t)v3->f0x0_32 << 32) | v4;
    sub_145335670(&local_58, &local_60);
    *(uint64_u *)(v5 + 168) = local_60;
    sub_1416e7fb0(a1);
    sub_1416e7f10(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = (void *)a1 + 48;
    sub_144e3af50(v6);
    v7 = (struct s_1416e7d00_35 *)sub_1416e83f0();
    v8 = (struct s_1416e7d00_36 *)sub_1416e8400(v7->f0x8_64, v7->f0x10_16, *(uint32_u *)(a1->f0x18_64 + 624));
    if (v8 != NULL) {
        *(uint128_t *)local_48 = 0;
        sub_1416e7e70(v8->f0x50_64, local_48);
        v9 = *(uint32_u *)&local_48[4];
        v10 = *(uint64_u *)&local_48[8];
        if (v9 != 0) {
            *(uint64_u *)local_30 = v10;
            *(uint32_u *)&local_30[8] = v9;
            sub_1402eaeb0(v6, local_30, 0, 0, 0);
        }
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v11 = *(uint64_u *)v2;
    if (v11 != 0) {
        v12 = (struct s_1416e7d00_37 *)sub_1400bf810(v11, 0, 0);
        if (v12 != NULL) {
            v13 = (void *)a1 + 20;
            sub_144f43730(v12->f0x5c_32, &local_64);
            sub_144fefc40(v13, local_64, (__clobbered_r8 & 0xffffffffffff0000) | 2); return;
        }
    }
    return;
}

void sub_1416e7e70(uint64_t a1, struct s_1416e7e70_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 != a2->f0x0_32) {
        v2 = v1;
        v3 = (void *)a2->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, a2->f0x8_64, (uint64_t)v5 << 3);
        }
        v6 = a2->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v4;
        v2 = a2->f0x4_32;
    }
    a2->f0x4_32 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    return;
}

void *sub_1416e7f10(struct s_1416e7f10_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf410 + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return VCALL(v8, 1)(v8, a1, v1, 0);
}

void sub_1416e7fb0(struct s_1416e7fb0_0 *a1)
{
    struct s_1416e7fb0_32 *v1;
    struct s_1416e7fb0_33 *v2;
    struct s_1416e7fb0_34 *v3;
    int32_t v4;
    uint32_t v5, v6, v8, v15, v19, v22, v23, v25, v33, v37, v40, v41, v48, v52, v53, v55, v58;
    void *v7, *v17, *v18, *v21, *v27, *v35, *v36, *v39, *v50, *v51, *v54;
    struct s_1416e7fb0_35 *v9;
    uint64_t v10, v11, v12, v13, v16, v20, v24, v28, v29, v30, v31, v34, v38, v43, v44, v45, v46, v49,
        v56, v57;
    bool v14, v32, v47;
    struct s_1416e7fb0_36 *v26;
    struct s_1416e7fb0_37 *v42;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1416e7fb0_32 *)a1->f0x18_64;
    v2 = (struct s_1416e7fb0_33 *)sub_1416e83f0();
    v3 = (struct s_1416e7fb0_34 *)sub_1416e8400(v2->f0x8_64, v2->f0x10_16, v1->f0x270_32);
    v4 = v1->f0x26c_32;
    local_58 = v4;
    if (v4 == -1) {
        v4 = v1->f0x14_8 - (uint32_t)v1->f0x44_8;
        local_58 = v4;
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        if (v4 < 1) {
            return;
        }
        v5 = 0xffffff;
    } else {
        if (__builtin_expect(!!(v4 < 1), 1)) {
            return;
        }
        v6 = v3->f0x104_32;
        if (v3->f0x0_8 == 1) {
            v7 = (void *)v3 + 16;
            local_48 = (uint64_t)v3;
            local_54 = v6;
            local_50 = (uint64_t)&a1->f0x20_32;
            v8 = 0;
            do {
                v9 = *(ptr_u *)&g_149fd66a8;
                v10 = v9->f0x20_64;
                for (;;) {
                    if ((uint32_t)v10 != 0x1fffe) goto continue_1416e8050;
                    __trap("bp");
                continue_1416e8050:
                    v11 = (uint64_t)(uint32_t)v10 << 2;
                    v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                    v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                    v14 = v10 == v13;
                    if (v10 != v13) {
                        v10 = v14 ? v10 : v13;
                    } else {
                        break;
                    }
                }
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (__builtin_expect(!!(v17 == NULL), 1)) {
                    __trap("bp");
                }
                v18 = v17 + v9->f0x8_32 * (uint32_t)v10;
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v18);
                }
                sub_1453c8060(v18);
                sub_1416e8470(v18, v1, v7, 0);
                *(uint32_u *)(v18 + 156) = v6;
                *(uint32_u *)(v18 + 160) = v8;
                v19 = a1->f0x24_32;
                if (v19 != a1->f0x20_32) {
                    v20 = v19;
                    v21 = (void *)a1->f0x28_64;
                } else {
                    v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                    v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                    v23 = a1->f0x24_32;
                    if (v23 != 0) {
                        memcpy(v21, a1->f0x28_64, (uint64_t)v23 << 3);
                    }
                    v24 = a1->f0x28_64;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    a1->f0x28_64 = (uint64_t)v21;
                    a1->f0x20_32 = v22;
                    v20 = a1->f0x24_32;
                }
                v25 = v8 + 1;
                a1->f0x24_32 = v20 + 1;
                *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v20 << 3)) = v18;
                v8 = v25;
            } while (v8 != (uint32_t)v4);
            if (v3->f0x80_8 == 0) {
                return;
            }
            v26 = *(ptr_u *)&g_149fd66a8;
            v27 = (void *)v3 + 144;
            v28 = v26->f0x20_64;
            for (;;) {
                if ((uint32_t)v28 == 0x1fffe) break;
                v29 = (uint64_t)(uint32_t)v28 << 2;
                v30 = (*(uint32_u *)(v26->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
                v31 = atomic_cas64((uint64_t)&v26->f0x20_64, v28, v30);
                v32 = v28 == v31;
                if (v28 == v31) {
                    v33 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                    v34 = v26->f0x28_64 + v29;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | v26->f0x30_32;
                    v35 = (void *)v26->f0x0_64;
                    if (v35 == NULL) break;
                    v36 = v35 + v26->f0x8_32 * (uint32_t)v28;
                    if (v26->f0x18_64 != 0) {
                        sub_14004c030(v26, v36);
                    }
                    sub_1453c8060(v36);
                    sub_1416e8470(v36, v1, v27, 1);
                    *(uint32_u *)(v36 + 156) = v6;
                    *(uint32_u *)(v36 + 160) = v4;
                    v37 = a1->f0x24_32;
                    if (v37 == a1->f0x20_32) {
                        sub_14166a740((void *)a1 + 32, (v37 > 1 ? v37 >> 1 : 1) + v37);
                        v38 = a1->f0x24_32;
                    } else {
                        v38 = v37;
                    }
                    v39 = (void *)a1->f0x28_64;
                    a1->f0x24_32 = v38 + 1;
                    *(ptr_u *)(v39 + ((uint64_t)(uint32_t)v38 << 3)) = v36;
                    return;
                }
                v28 = v32 ? v28 : v31;
            }
            __trap("bp");
        }
        v5 = v6;
    }
    v40 = v5;
    v41 = 0;
    do {
        v42 = *(ptr_u *)&g_149fd66a8;
        v43 = v42->f0x20_64;
        for (;;) {
            if ((uint32_t)v43 != 0x1fffe) goto continue_1416e82cb;
            __trap("bp");
        continue_1416e82cb:
            v44 = (uint64_t)(uint32_t)v43 << 2;
            v45 = (*(uint32_u *)(v42->f0x28_64 + v44) & 0x1ffff) | (v43 & 0xffffffff00000000);
            v46 = atomic_cas64((uint64_t)&v42->f0x20_64, v43, v45);
            v47 = v43 == v46;
            if (v43 != v46) {
                v43 = v47 ? v43 : v46;
            } else {
                break;
            }
        }
        v48 = atomic_add32((uint64_t)&v42->f0x10_32, 1);
        v49 = v42->f0x28_64 + v44;
        *(uint32_u *)v49 = *(uint32_u *)v49 | v42->f0x30_32;
        v50 = (void *)v42->f0x0_64;
        if (__builtin_expect(!!(v50 == NULL), 1)) {
            __trap("bp");
        }
        v51 = v50 + v42->f0x8_32 * (uint32_t)v43;
        if (v42->f0x18_64 != 0) {
            sub_14004c030(v42, v51);
        }
        sub_1453c8060(v51);
        sub_1416e86e0(v51, v1);
        *(uint32_u *)(v51 + 156) = v40;
        *(uint32_u *)(v51 + 160) = v41;
        v52 = a1->f0x24_32;
        if (__builtin_expect(!!(v52 == a1->f0x20_32), 0)) {
            v53 = (v52 < 2 ? 1 : v52 >> 1) + v52;
            v54 = (void *)sub_144d9c140(8, (uint64_t)v53 << 3);
            v55 = a1->f0x24_32;
            if (__builtin_expect(!!(v55 != 0), 0)) {
                memcpy(v54, a1->f0x28_64, (uint64_t)v55 << 3);
                v40 = v5;
            }
            v56 = a1->f0x28_64;
            if (v56 != 0) {
                sub_144d9c130(v56);
                v40 = v5;
            }
            a1->f0x28_64 = (uint64_t)v54;
            a1->f0x20_32 = v53;
            v57 = a1->f0x24_32;
        } else {
            v57 = v52;
            v54 = (void *)a1->f0x28_64;
        }
        v58 = v41 + 1;
        a1->f0x24_32 = v57 + 1;
        *(ptr_u *)(v54 + ((uint64_t)(uint32_t)v57 << 3)) = v51;
        v41 = v58;
    } while (v41 != (uint32_t)v4);
    return;
}

void *sub_1416e83f0(void)
{
    return *(ptr_u *)&g_147ed0660;
}

void *sub_1416e8400(struct s_1416e8400_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_1416e8400_0 *v2;
    void *v4;
    uint32_t v5;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_1416e8400_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        return (void *)v2->f0x8_64;
    }
    return NULL;
}

void sub_1416e8470(struct s_1416e8470_0 *a1, struct s_1416e8470_1 *a2, struct s_1416e8470_2 *a3, uint8_t a4)
{
    uint128_t v1, v3, v6;
    uint32_t v2, v4, v14;
    void *v5, *v16, *v18;
    struct s_1416e8470_33 *v7, *v17, *v19;
    struct s_1416e8470_34 *v8;
    uint64_t v9, v10, v11, v12, v15, v20;
    bool v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x8_32;
    v2 = a3->f0x28_32;
    v3 = a2->f0x268_32;
    v4 = a2->f0x260_32;
    local_48 = u128(0x80000000bf800000, 0x8000000080000000);
    local_58 = u128(0x80000000bf800000, 0x8000000080000000);
    sub_1415f4bf0(a1, &local_58, &local_48, v1, v2);
    v5 = (void *)a1 + 48;
    *(uint128_t *)v5 = v_shuffle32x4(u128(0x80000000, 0x80000000bf800000), *(uint128_u *)v5, 0, 1, 2, 7);
    a1->f0x2c_32 = a3->f0x0_32;
    a1->f0x98_32 = a3->f0x60_32;
    a1->f0xf0_32 = a3->f0x64_32;
    a1->f0xe8_32 = a3->f0x4_32;
    a1->f0x58_64 = a3->f0x40_64;
    sub_14552b290(a1, (uint8_t)((uint32_t)1 << (a3->f0x10_8 & 0x1f)));
    a1->f0xc0_16 = a3->f0x18_16;
    a1->f0xc2_16 = a3->f0x1a_16;
    a1->f0xc_32 = a3->f0x8_32;
    a1->f0x94_32 = a3->f0x14_32;
    if (a1->f0x11d_8 == 2) {
        *(uint32_u *)(a1->f0x50_64 + 4) = a3->f0x24_32;
        *(uint32_u *)a1->f0x50_64 = a3->f0x28_32;
    }
    a1->f0x11f_8 = a3->f0x11_8;
    a1->f0x119_8 = a3->f0x12_8;
    a1->f0x11a_8 = a3->f0x13_8;
    a1->f0xc8_64 = a3->f0x1c_64;
    a1->f0x3c_32 = v4;
    v6 = a3->f0x2c_64;
    a1->f0x108_64 = v_shuffle32x4(v6, v6, 1, 0, 6, 7);
    if (a4 != 0) {
        return;
    }
    a1->f0xb4_32 = a3->f0x34_32;
    a1->f0xa8_32 = a3->f0x38_32;
    v7 = (struct s_1416e8470_33 *)a1->f0x48_64;
    if (v7 == NULL) {
        v8 = *(ptr_u *)&g_14999f020;
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v7 = v16 + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v7);
                }
                v7->f0x30_32 = 0;
                a1->f0x48_64 = (uint64_t)v7;
                goto L_b10;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
L_b10:
    v7->f0x30_32 = a2->f0x25c_32;
    v17 = (struct s_1416e8470_33 *)a1->f0x48_64;
    v17->f0xc_32 = 0x3f800000;
    v18 = (void *)v17 + 32;
    *(uint128_t *)v18 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v18, 0, 1, 2, 7);
    v19 = (struct s_1416e8470_33 *)a1->f0x48_64;
    v19->f0x2c_32 = 0;
    *(uint128_t *)v19 = v_shuffle32x4(0, *(uint128_u *)v19, 0, 1, 2, 7);
    *(uint128_t *)(a1->f0x48_64 + 16) = u128(0x3f80000000000000, 0x0);
    v20 = a1->f0x48_64 + 52;
    *(uint8_t *)v20 = *(uint8_t *)v20 & 0xfe;
    return;
}

void sub_1416e86e0(struct s_1416e86e0_0 *a1, struct s_1416e86e0_1 *a2)
{
    uint32_t v1, v2, v11;
    void *v3, *v13, *v16;
    struct s_1416e86e0_32 *v4, *v15, *v17;
    struct s_1416e86e0_33 *v5;
    uint64_t v6, v7, v8, v9, v12, v18;
    bool v10;
    uint128_t v14;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_u *)((void *)a2 + 616);
    v2 = a2->f0x260_32;
    local_38 = u128(0x80000000bf800000, 0x8000000080000000);
    local_48 = u128(0x80000000bf800000, 0x8000000080000000);
    sub_1415f4bf0(a1, &local_48, &local_38, 1.0f, 0);
    v3 = (void *)a1 + 48;
    *(uint128_t *)v3 = v_shuffle32x4(u128(0x80000000, 0x80000000bf800000), *(uint128_u *)v3, 0, 1, 2, 7);
    a1->f0x2c_32 = 0x3f800000;
    a1->f0x3c_32 = v2;
    sub_14552b5a0(a1, 1);
    v4 = (struct s_1416e86e0_32 *)a1->f0x48_64;
    if (v4 == NULL) {
        v5 = *(ptr_u *)&g_14999f020;
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v4 = v13 + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v4);
                }
                v4->f0x30_32 = 0;
                a1->f0x48_64 = (uint64_t)v4;
                goto L_b8;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b8:
    v14 = v1;
    v4->f0x30_32 = a2->f0x25c_32;
    v15 = (struct s_1416e86e0_32 *)a1->f0x48_64;
    v15->f0xc_32 = 0x3f800000;
    v16 = (void *)v15 + 32;
    *(uint128_t *)v16 = v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v16, 0, 1, 2, 7);
    v17 = (struct s_1416e86e0_32 *)a1->f0x48_64;
    v17->f0x2c_32 = 0;
    *(uint128_t *)v17 = v_shuffle32x4(0, *(uint128_u *)v17, 0, 1, 2, 7);
    *(uint128_t *)(a1->f0x48_64 + 16) = u128(0x3f80000000000000, 0x0);
    v18 = a1->f0x48_64 + 52;
    *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfe;
    return;
}
