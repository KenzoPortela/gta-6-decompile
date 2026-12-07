#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/task/ai_1403d5e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6040.h"
#include "americas/src/sub_story/game/task/ai_1403d6340.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_140d39500.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/system/system_140f222c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143ea0.h"
#include "americas/src/sub_story/game/audio/audio_1411c2cc0.h"
#include "americas/src/sub_story/game/audio/audio_1411cedb0.h"
#include "americas/src/sub_story/game/stats/stats_1413ca580.h"
#include "americas/src/sub_story/game/renderer/renderer_141426fe0.h"
#include "americas/src/sub_story/game/physics/physics_141427680.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b500.h"
#include "americas/src/sub_story/game/task/ai_1419d00d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae6600.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f820.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/scene/scene_142056680.h"
#include "americas/src/sub_story/game/system/system_142091200.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7d70.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/stats/stats_1432d16d0.h"
#include "americas/src/sub_story/game/peds/peds_1432e2d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e56f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14337d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14375eba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a4d0.h"
#include "americas/src/sub_story/game/audio/audio_14376cd60.h"
#include "americas/src/sub_story/game/peds/peds_14380f180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/physics/physics_1455184d0.h"
#include "americas/src/sub_story/game/animation/animation_14583c460.h"
#include "americas/src/sub_story/game/camera/camera_145eef350.h"
#include "americas/src/sub_story/game/camera/camera_145eef360.h"
#include "americas/src/sub_story/game/camera/camera_145eef380.h"

void sub_1437706a0(struct s_1437706a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    a1->f0x8c4_32 = 0;
    v1 = a1->f0x8c8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8c0_32 = 0;
    a1->f0x8c8_64 = 0;
    if (a1->f0x8ba_16 != 0) {
        v2 = a1->f0x8b0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x8aa_16 != 0) {
        v3 = a1->f0x8a0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 2136)));
    v4 = a1->f0x860_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x860_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 2120)));
    v5 = a1->f0x850_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x850_64 = 0;
    return;
}

void sub_143770770(uint32_t a1)
{
    if (a1 == 4) {
        sub_143770780(); return;
    }
    return;
}

void sub_143770780(void)
{
    struct s_1421b9400_0 *v1;

    sub_1424f7d70();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0848));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_148fe0848 = 0;
    sub_1437707d0();
    *(uint16_u *)&g_148fe0828 = 0;
    return;
}

void sub_1437707d0(void)
{
    void *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;

    sub_14337d550();
    if (*(uint32_u *)&g_148fe083c == 0) {
        v1 = *(ptr_u *)&g_148fe0840;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            sub_144fefc30(((void *)(*(uint64_u *)&g_148fe0840 + v2)));
            v4 = *(uint32_u *)&g_148fe083c;
            v3 = v3 + 1;
            v2 = v2 + 4;
        } while (v3 < v4);
        v1 = *(ptr_u *)&g_148fe0840;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            do {
                sub_144fefc30(v1);
                v1 = ((char *)(v1)) + 4;
                v5 = v5 - 4;
            } while (v5 != 0);
            v1 = *(ptr_u *)&g_148fe0840;
        }
    }
    *(uint32_u *)&g_148fe083c = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_148fe0840 = 0;
    *(uint32_u *)&g_148fe0838 = 0;
    return;
}

int32_t sub_143770870(struct s_143770870_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1404e8550(*(uint16_u *)(a1->f0x10_64 + 32));
}

int8_t sub_143770890(struct s_143770890_0 *a1)
{
    uint32_t local_14;

    sub_1400497c0(a1, &local_14);
    if (local_14 != 0) {
        if (a1->f0x250_32 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1437708c0(struct s_1437708c0_0 *a1, struct s_1437708c0_1 *a2)
{
    bool v1;
    uint32_t v2, v9, v17, v21, v26, v35, v43, v48;
    void *v3, *v6, *v7, *v10, *v11, *v14, *v15, *v16, *v18, *v20, *v22, *v27, *v30, *v31, *v33, *v36,
        *v37, *v40, *v41, *v42, *v44, *v46, *v47, *v49, *v51;
    uint64_t v4, v5, v8, v12, v13, v19, v23, v24, v25, v28, v29, v32, v34, v38, v39, v45, v50;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)&a1->f0x2b8_32 == a2;
    if (!v1) {
        v2 = a1->f0x2bc_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x2c0_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            v5 = 0;
            do {
                v6 = ((char *)(v3)) + v5;
                *(uint32_u *)(((char *)(v6)) + 12) = 0;
                v7 = ((char *)(v6)) + 16;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(((char *)(v6)) + 8) = 0;
                *(uint64_u *)v7 = 0;
                v5 = v5 + 24;
            } while (v4 != v5);
        }
        a1->f0x2bc_32 = 0;
        v9 = a2->f0x4_32;
        if (v9 != 0) {
            v10 = (void *)a2->f0x8_64;
            v11 = (void *)a1->f0x2c0_64;
            local_70 = (uint64_t)a2;
            local_60 = (uint64_t)&a1->f0x2b8_32;
            if (a1->f0x2b8_32 < v9) {
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                a1->f0x2c0_64 = 0;
                a1->f0x2b8_32 = 0;
                v11 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
                a1->f0x2c0_64 = (uint64_t)v11;
                if (v11 == NULL) {
                    __trap("bp");
                }
                a1->f0x2b8_32 = v9;
            }
            local_68 = v9;
            v12 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
            v13 = 0;
            do {
                v14 = ((char *)(v11)) + v13;
                if (v14 == NULL) goto continue_b17;
                v15 = ((char *)(v10)) + v13;
                *(uint64_u *)v14 = *(uint64_u *)v15;
                v16 = ((char *)(v14)) + 8;
                *(uint128_u *)v16 = 0;
                v17 = *(uint32_u *)(((char *)(v15)) + 12);
                if (v17 == 0) goto continue_b17;
                v18 = *(ptr_u *)(((char *)(v15)) + 16);
                v19 = (uint64_t)v17 << 2;
                v20 = (void *)sub_144d9c140(4, v19);
                *(ptr_u *)(((char *)(v14)) + 16) = v20;
                if (v20 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v16 = v17;
                memcpy(v20, v18, v19);
                *(uint32_u *)(((char *)(v14)) + 12) = v17;
            continue_b17:
                v13 = v13 + 24;
            } while (v12 != v13);
            a1->f0x2bc_32 = v9;
        }
        if (!v1) {
            a1->f0x2cc_32 = 0;
            v21 = a2->f0x14_32;
            if (v21 != 0) {
                v22 = (void *)a2->f0x18_64;
                v23 = (uint64_t)v21 << 1;
                if (a1->f0x2c8_32 < v21) {
                    v24 = a1->f0x2d0_64;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    a1->f0x2d0_64 = 0;
                    a1->f0x2c8_32 = 0;
                    v25 = sub_144d9c140(2, v23);
                    a1->f0x2d0_64 = v25;
                    if (__builtin_expect(!!(v25 == 0), 1)) {
                        __trap("bp");
                    }
                    a1->f0x2c8_32 = v21;
                }
                memcpy(((void *)(a1->f0x2d0_64)), v22, v23);
                a1->f0x2cc_32 = v21;
            }
        }
    }
    if ((uint64_t)a2 + 32 == (uint64_t)&a1->f0x2d8_32) {
        return;
    }
    v26 = a1->f0x2dc_32;
    if (v26 != 0) {
        v27 = (void *)a1->f0x2e0_64;
        v28 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 5);
        v29 = 0;
        do {
            v30 = ((char *)(v27)) + v29;
            *(uint32_u *)(((char *)(v30)) + 28) = 0;
            v31 = ((char *)(v30)) + 32;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)(((char *)(v30)) + 24) = 0;
            *(uint64_u *)v31 = 0;
            *(uint32_u *)(((char *)(v30)) + 12) = 0;
            v33 = ((char *)(v30)) + 16;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(((char *)(v30)) + 8) = 0;
            *(uint64_u *)v33 = 0;
            v29 = v29 + 40;
        } while (v28 != v29);
    }
    a1->f0x2dc_32 = 0;
    v35 = a2->f0x24_32;
    if (v35 == 0) {
        return;
    }
    v36 = (void *)a2->f0x28_64;
    v37 = (void *)a1->f0x2e0_64;
    if (a1->f0x2d8_32 < v35) {
        if (v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
        a1->f0x2e0_64 = 0;
        a1->f0x2d8_32 = 0;
        v37 = (void *)sub_144d9c140(8, ((uint64_t)v35 << 3) + ((uint64_t)v35 << 5));
        a1->f0x2e0_64 = (uint64_t)v37;
        if (v37 == NULL) {
            __trap("bp");
        }
        a1->f0x2d8_32 = v35;
    }
    v38 = ((uint64_t)v35 << 3) + ((uint64_t)v35 << 5);
    v39 = 0;
    do {
        v40 = ((char *)(v37)) + v39;
        if (v40 == NULL) goto continue_b49;
        v41 = ((char *)(v36)) + v39;
        *(uint32_u *)v40 = *(uint32_u *)v41;
        v42 = ((char *)(v40)) + 8;
        *(uint128_u *)v42 = 0;
        v43 = *(uint32_u *)(((char *)(v41)) + 12);
        if (v43 != 0) {
            v44 = *(ptr_u *)(((char *)(v41)) + 16);
            v45 = (uint64_t)v43 << 1;
            v46 = (void *)sub_144d9c140(2, v45);
            *(ptr_u *)(((char *)(v40)) + 16) = v46;
            if (v46 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v42 = v43;
            memcpy(v46, v44, v45);
            *(uint32_u *)(((char *)(v40)) + 12) = v43;
        }
        v47 = ((char *)(v40)) + 24;
        *(uint128_u *)v47 = 0;
        v48 = *(uint32_u *)(((char *)(v41)) + 28);
        if (v48 == 0) goto continue_b49;
        v49 = *(ptr_u *)(((char *)(v41)) + 32);
        v50 = (uint64_t)v48 << 1;
        v51 = (void *)sub_144d9c140(2, v50);
        *(ptr_u *)(((char *)(v40)) + 32) = v51;
        if (v51 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v47 = v48;
        memcpy(v51, v49, v50);
        *(uint32_u *)(((char *)(v40)) + 28) = v48;
    continue_b49:
        v39 = v39 + 40;
    } while (v38 != v39);
    a1->f0x2dc_32 = v35;
    return;
}

void *sub_143770d20(void *a1)
{
    return ((char *)(a1)) + 696;
}

void *sub_143770d30(void *a1)
{
    return ((char *)(a1)) + 760;
}

void *sub_143770d40(struct class_1463b60c0 *a1)
{
    return ((char *)((void *)a1)) + 776;
}

void *sub_143770d50(void *a1)
{
    return ((char *)(a1)) + 792;
}

void *sub_143770d60(struct s_143770d60_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint128_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x36_16;
    v2 = insert128(u128(0x10000000c0, 0x10000000c0), a2, 64, 64);
    if (v1 != 0) {
        v3 = (void *)a1->f0x28_64;
        v4 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v5 = 0;
        do {
            v2 = v2 | *(uint128_u *)(((char *)(v3)) + v5 + 56);
            v5 = v5 + 80;
        } while (v4 != v5);
    }
    v6 = (void *)a1->f0x10_64;
    *(uint128_u *)(((char *)(v6)) + 40) = v2;
    return v6;
}

void sub_143770db0(struct s_143770db0_0 *a1, uint32_t a2, struct s_143770db0_2 *a3, void *a4)
{
    struct s_140047dc0_0 *v1;
    float v2, v3, v7, v11, v13, v15, v18, v22;
    uint32_t v4;
    void *v5, *v8;
    int16_t v6;
    bool v9;
    uint128_t v10, v12, v14, v16, v17, v19, v23;
    uint8_t v20;
    uint64_t v21;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = ((struct s_14002cb00_35 *)(*(ptr_u *)(a1->f0x18_64 + 24)));
    local_3c = 0xffffffff;
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_140047dc0(v1, a2, &local_3c) == 0) {
        return;
    }
    v2 = a3->f0x0_f32;
    if (v2 >= 0.0f) {
        v3 = a3->f0x4_f32;
        if (v3 >= 0.0f) {
            v4 = local_3c;
            local_38 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
            sub_141143ea0(a1, v4, v2, &local_38, ((uint64_t)(a4)), 0);
        } else {
            sub_140f222c0(a1, local_3c, v2, a4, 0);
        }
    }
    v5 = (void *)a1->f0x20_64;
    v6 = (uint16_t)sub_14006bb80(v5, a1->f0x34_16, a2);
    if (v6 == -1) {
        return;
    }
    v7 = a3->f0x8_f32;
    v8 = ((char *)(v5)) + (int64_t)v6 * 112;
    if (!(v7 >= 0.0f)) {
        v9 = f32_unordered(v7, -1.0f);
        if (f32_lessgreater(v7, -1.0f) || v9) goto L_143770eb2;
    }
    __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v7)), 0, 32)),   &v10);
    *(uint16_u *)(((char *)(v8)) + 40) = v10;
L_143770eb2:
    v11 = a3->f0xc_f32;
    if (v11 >= 0.0f) {
        __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v11)), 0, 32),   &v12);
        *(uint16_u *)(((char *)(v8)) + 46) = v12;
    }
    v13 = a3->f0x10_f32;
    if (v13 >= 0.0f) {
        __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v13)), 0, 32),   &v14);
        *(uint16_u *)(((char *)(v8)) + 42) = v14;
    }
    v15 = a3->f0x14_f32;
    if (v15 >= 0.0f) {
        __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v15)), 0, 32),   &v16);
        *(uint16_u *)(((char *)(v8)) + 44) = v16;
    }
    if (a3->f0x18_8 == 0) {
        __unknown("unlifted vcvtps2ph",   0.0,   &v17);
        *(uint16_u *)(((char *)(v8)) + 48) = v17;
        *(uint16_u *)(((char *)(v8)) + 50) = v17;
        *(uint16_u *)(((char *)(v8)) + 52) = v17;
    } else {
        v18 = a3->f0x1c_f32;
        if (v18 > 0.0f) {
            __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v18)), 0, 32),   &v19);
            *(uint16_u *)(((char *)(v8)) + 50) = v19;
        }
    }
    v20 = a3->f0x20_8;
    v21 = *(uint64_u *)v8;
    if (v20 != (uint8_t)((v21 >> 21) & 1)) {
        *(uint64_u *)v8 = ((uint32_t)v20 << 21) | (v21 & 0xffffffffffdfffff);
    }
    v22 = a3->f0x24_f32;
    if (v22 != 1.0f) {
        __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v22)), 0, 32)),   &v23);
        *(uint16_u *)(((char *)(v8)) + 80) = v23;
    }
    return;
}

int8_t sub_143770fe0(struct s_143770fe0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct s_143770fe0_33 *v1;
    int32_t v2;
    void *v3, *v7, *v17;
    uint16_t v4;
    uint128_t v5, v8, v11, v12, v14;
    uint64_t v6, v9, v10;
    float v13, v15, v16;
    uint32_t local_34;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_14002cb00_35 *)(*(ptr_u *)(a1->f0x18_64 + 24)));
    local_34 = 0xffffffff;
    if ((uint8_t)sub_140047dc0(v1, a2, &local_34) == 0) {
        return 0;
    }
    v2 = local_34;
    if ((*(uint8_t *)(v1->f0x28_64 + (int64_t)v2 * 80 + 64) & 0x88) == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = (uint16_t)sub_14006bb80(v3, a1->f0x34_16, a2);
    if (v4 == -1) {
        return 0;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   &v5);
    v6 = ((uint32_t)(uint8_t)~(uint8_t)a3 & 1) << 22;
    v7 = ((char *)(v3)) + (int64_t)v4 * 112;
    v8 = (uint16_t)v5;
    *(uint32_u *)(((char *)(v7)) + 42) = v_shuffle16x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = *(uint64_u *)v7;
    v10 = v9 | 0x200;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v11);
    *(uint64_u *)v7 = (v9 >> 18) & 1 ? v10 : v6 | (v10 & 0xffffffffffbbffff);
    *(uint16_u *)(((char *)(v7)) + 64) = v11;
    __unknown("unlifted vcvtps2ph",   0.5f,   &v12);
    *(uint16_u *)(((char *)(v7)) + 80) = v12;
    if (((uint8_t)a3 & 1) == 0) {
        v13 = as_f32(a7);
        __unknown("unlifted vcvtps2ph",   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < -65504.0f), 0xc77fe000, insert128(0x477fe000, as_u32(f32_min_x86(65504.0f, v13)), 0, 32)),   &v14);
        *(uint16_u *)(((char *)(v7)) + 40) = v14;
    }
    v15 = as_f32(a6);
    v16 = as_f32(a5);
    v17 = (void *)a8;
    if (((uint8_t)a4 & 1) == 0) {
        *(uint16_u *)(((char *)(v7)) + 40) = v11;
    }
    sub_140f222c0(a1, (uint32_t)v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v15 <= v16 + v16), (uint128_t)as_u32(v16), (uint128_t)as_u32(v15 * 0.25f)), v17, 1);
    return 1;
}

void class_1463e5de0::vf18(struct class_146622850 *a2)
{
    sub_140e44d50(((struct class_146501de0 *)(this)), a2);
    sub_141427680(this, ((struct s_14002ca80_1 *)(sub_144e4c850(this->f0x58_32, this->f0x84_8)))); return;
}

void sub_1437711b0(struct class_146501de0 *a1, struct s_1437711b0_1 *a2)
{
    uint64_t v1, v2, v7, v8, v14, v15, v18, v19, v24, v25, v31, v34, v35, v42, v43, v48, v49, v52, v53,
        v63, v67, v68, v69, v71, v72, v82, v83, v88, v92, v93, v94, v96, v97, v107, v108, v113, v117,
        v118, v119, v121, v122, v132, v133, v149, v150, v151, v152, v155, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v180, v181, v182,
        v183, v186, v189, v190, v193, v194, v195, v196, v199, v210, v211, v212, v213, v216, v223, v224,
        v226, v227, v231, v232, v233, v234, v237, v247, v248, v253, v254, v261, v268, v269, v275, v276,
        v283, v290, v291, v297, v298, v305, v312, v316, v317, v318, v320, v321, v331, v332, v334, v339,
        v343, v344, v345, v347, v348, v358, v359, v364, v365, v367, v368, v372, v376, v377;
    struct s_1437711b0_32 *v3;
    uint32_t v4, v9, v16, v17, v21, v26, v32, v33, v39, v44, v50, v51, v56, v57, v58, v134, v139, v140,
        v144, v154, v185, v198, v203, v215, v236, v240, v241, v244, v249, v255, v256, v257, v260, v262,
        v263, v265, v270, v277, v278, v279, v280, v282, v284, v285, v287, v292, v299, v300, v301, v302,
        v304, v306;
    void *v5, *v6, *v12, *v13, *v22, *v23, *v29, *v30, *v40, *v41, *v46, *v47, *v54, *v55, *v64, *v73,
        *v81, *v89, *v98, *v106, *v114, *v123, *v131, *v146, *v156, *v157, *v177, *v187, *v188, *v191,
        *v200, *v201, *v204, *v207, *v217, *v218, *v225, *v228, *v238, *v239, *v245, *v246, *v251, *v252,
        *v259, *v266, *v267, *v273, *v274, *v288, *v289, *v295, *v296, *v307, *v313, *v322, *v330, *v340,
        *v349, *v357, *v366, *v371, *v374;
    struct s_1437711b0_33 *v10;
    int32_t v11, v28, v45, v250, v272, v294, v375;
    struct s_1437711b0_34 *v20;
    struct s_1437711b0_35 *v27;
    struct s_1437711b0_37 *v36;
    uint8_t v37, v136, v142, v143, v333, v369;
    struct s_1437711b0_38 *v38;
    uint16_t v59, v60, v61, v62, v84, v85, v86, v87, v109, v110, v111, v112, v219, v220, v221, v222, v308,
        v309, v310, v311, v335, v336, v337, v338, v360, v361, v362, v363;
    v256_t v65, v66, v70, v74, v75, v76, v77, v78, v80, v90, v91, v95, v99, v100, v101, v102, v103, v105,
        v115, v116, v120, v124, v125, v126, v127, v128, v130, v314, v315, v319, v323, v324, v325, v326,
        v327, v329, v341, v342, v346, v350, v351, v352, v353, v354, v356;
    uint128_t v79, v104, v129, v135, v137, v138, v141, v328, v355;
    float v145, v205, v370, v373;
    struct s_1437731c0_0 *v147;
    struct s_1437711b0_39 *v148;
    bool v153, v158, v184, v197, v206, v214, v235;
    struct s_141ae6600_0 *v178;
    struct s_1437711b0_57 *v179;
    struct s_1437711b0_40 *v192;
    struct s_1437711b0_41 *v202;
    struct s_1437711b0_42 *v208;
    struct s_1437711b0_58 *v209;
    struct s_1437711b0_43 *v229;
    struct s_1437711b0_44 *v230;
    struct s_1437711b0_46 *v242;
    struct s_1437711b0_45 *v243;
    struct s_1437711b0_47 *v258;
    struct s_1437711b0_49 *v264;
    struct s_1437711b0_50 *v271;
    struct s_1437711b0_52 *v281;
    struct s_1437711b0_53 *v286;
    struct s_1437711b0_54 *v293;
    struct s_1437711b0_56 *v303;
    uint8_t local_d8[24];
    uint8_t local_b8[32];

    a1->vt->vf1(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, a2->f0x0_64,   &v1);
    a1->f0x60_64 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2->f0x0_64,   &v2);
    a1->f0x68_32 = v2;
    if (*(uint8_t *)&g_148fe0878 == 0) {
        v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
        if (v3 != NULL) {
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v4 = v3->f0x14_32;
                if (v4 == 0) goto L_b21;
                v5 = (void *)v3->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = (uint64_t)v4 << 2;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v5)) + v8);
                    v10 = ((struct s_1404a22b0_33 *)(((char *)(v6)) + v9));
                    if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == 0x81c17fd1616d25f4) break;
                    v8 = v8 + 4;
                    if (v7 == v8) goto L_b21;
                }
            } else {
                v11 = v3->f0x14_32 - 1;
                if (v11 < 0) goto L_b21;
                v12 = (void *)v3->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_1404a22b0_33 *)(((char *)(v13)) + v17));
                    v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == 0x81c17fd1616d25f4) break;
                    if (v18 > 0x81c17fd1616d25f4) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) goto L_b21;
                }
            }
            if (v10 != NULL && v10->f0x19_8 == 1) {
                sub_1432e5be0(((struct s_1432e5be0_0 *)(v10)), local_d8);
                if (*(uint64_u *)local_d8 == 0x81c17fd1616d25f4) {
                    *(uint8_t *)&g_1492e32e0 = 1;
                }
            }
        }
    L_b21:
        *(uint8_t *)&g_148fe0878 = 1;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, a2->f0x0_64,   &v19);
    v20 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35d0));
    if (((v19 == 0) | (v20 == NULL)) == 0) {
        if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
            v21 = v20->f0x14_32;
            if (v21 == 0) goto L_b42;
            v22 = (void *)v20->f0x18_64;
            v23 = *(ptr_u *)&g_14ab83ec0;
            v24 = (uint64_t)v21 << 2;
            v25 = 0;
            for (;;) {
                v26 = *(uint32_u *)(((char *)(v22)) + v25);
                v27 = ((struct s_1437711b0_35 *)(((char *)(v23)) + v26));
                if (*(uint64_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == v19) break;
                v25 = v25 + 4;
                if (v24 == v25) goto L_b42;
            }
        } else {
            v28 = v20->f0x14_32 - 1;
            if (v28 < 0) goto L_b42;
            v29 = (void *)v20->f0x18_64;
            v30 = *(ptr_u *)&g_14ab83ec0;
            v31 = 0;
            v24 = (uint32_t)v28;
            for (;;) {
                v32 = (uint32_t)(v31 + v24) >> 1;
                v33 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v32 << 2));
                v27 = ((struct s_1437711b0_35 *)(((char *)(v30)) + v33));
                v34 = *(uint64_u *)((v33 != 0 ? (uint64_t)v27 : (uint64_t)v33) + 32);
                if (v34 == v19) break;
                if (v34 > v19) {
                    v24 = v32 - 1;
                } else {
                    v31 = v32 + 1;
                }
                if ((int32_t)v31 > (int32_t)v24) goto L_b42;
            }
        }
        if (v27 != NULL && v27->f0x19_8 == 1) {
            if ((uint8_t)sub_140005970((v24 & 0xffffffffffffff00) | *(uint8_t *)(v27->f0x10_64 + 48)) != 0) {
                a1->f0x51_8 = a1->f0x51_8 | 4;
            }
        }
    }
L_b42:
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, a2->f0x0_64,   &v35);
    v36 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
    v37 = 1;
    if (((v35 == 0) | (v36 == NULL)) != 0) {
        v38 = NULL;
    } else {
        if (v36->f0x20_8 != 1 || v36->f0x21_8 == 1) {
            v39 = v36->f0x14_32;
            if (v39 == 0) {
                v38 = NULL;
                goto L_b62;
            }
            v40 = (void *)v36->f0x18_64;
            v41 = *(ptr_u *)&g_14ab83ec0;
            v42 = (uint64_t)v39 << 2;
            v43 = 0;
            for (;;) {
                v44 = *(uint32_u *)(((char *)(v40)) + v43);
                v38 = ((struct s_1432e5be0_0 *)(((char *)(v41)) + v44));
                if (*(uint64_u *)((v44 != 0 ? (uint64_t)v38 : (uint64_t)v44) + 32) == v35) break;
                v43 = v43 + 4;
                if (__builtin_expect(!!(v42 == v43), 1)) {
                    v38 = NULL;
                    goto L_b62;
                }
            }
        } else {
            v45 = v36->f0x14_32 - 1;
            if (v45 < 0) {
                v38 = NULL;
                goto L_b62;
            }
            v46 = (void *)v36->f0x18_64;
            v47 = *(ptr_u *)&g_14ab83ec0;
            v48 = 0;
            v49 = (uint32_t)v45;
            for (;;) {
                v50 = (uint32_t)(v48 + v49) >> 1;
                v51 = *(uint32_u *)(((char *)(v46)) + ((uint64_t)v50 << 2));
                v38 = ((struct s_1432e5be0_0 *)(((char *)(v47)) + v51));
                v52 = *(uint64_u *)((v51 != 0 ? (uint64_t)v38 : (uint64_t)v51) + 32);
                if (v52 == v35) break;
                if (v52 > v35) {
                    v49 = v50 - 1;
                } else {
                    v48 = v50 + 1;
                }
                if ((int32_t)v48 > (int32_t)v49) {
                    v38 = NULL;
                    goto L_b62;
                }
            }
        }
        if (v38 != NULL) {
            if (v38->f0x19_8 != 1) {
                v38 = NULL;
            } else {
                v53 = ((uint64_t)(sub_144e9e090(((void *)(v38->f0x10_64)))));
                v54 = ((char *)((void *)a1)) + 48;
                *(uint128_t *)v54 = v_shuffle32x4(*(uint128_t *)v53, *(uint128_u *)v54, 0, 1, 2, 7);
                v55 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v55 = v_shuffle32x4(*(uint128_t *)(v53 + 16), *(uint128_u *)v55, 0, 1, 2, 7);
                v37 = 0;
            }
        }
    }
L_b62:
    a1->f0x328_8 = a2->f0x14_8;
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    sub_144f66800(7, ((void *)(a2->f0x0_64)));
    sub_144fc2180(0, ((void *)(a2->f0x0_64)));
    if (a1->f0x328_8 == 1 && *(uint8_t *)&g_1492e32e0 == 1) {
        if (v37 == 0) {
            sub_1432e5be0(v38, local_d8);
        } else {
            sub_145373ee0(local_b8, ((void *)("%s_lo")), a2->f0x0_64);
            sub_144f66800(7, local_b8);
        }
    }
    sub_140d396d0(a1, a2->f0x3c_32);
    v56 = a2->f0x30_32;
    if (v56 != 0) {
        if (v56 != 0x3adb3357) {
            sub_14376a4d0(a1, v56);
            v57 = a2->f0x34_32;
            if (v57 != 0 && v57 != 0x3adb3357) {
                a1->f0x250_32 = v57;
            }
        }
    }
    a1->f0x248_8 = a2->f0x28_8;
    a1->f0x24c_32 = a2->f0x2c_32;
    v58 = a2->f0x38_32;
    if (v58 != 0 && v58 != 0x3adb3357) {
        sub_1403d6040(a1, v58);
    }
    a1->f0x280_32 = a2->f0x4c_32;
    if ((void *)&a1->f0x160_64 != &a2->f0x68_64) {
        v59 = a1->f0x168_16;
        v60 = a2->f0x70_16;
        if (__builtin_expect(!!(v59 == v60 || a1->f0x16a_16 == 0), 0)) {
            v61 = v59;
            v62 = v60;
        } else {
            v63 = a1->f0x160_64;
            if (v63 == 0) {
                v61 = v59;
                v62 = v60;
            } else {
                sub_144d9c130(v63);
                v61 = a1->f0x168_16;
                v62 = a2->f0x70_16;
            }
        }
        if (v61 != v62) {
            a1->f0x168_16 = v62;
            a1->f0x16a_16 = v62;
            if (v62 == 0) {
                a1->f0x160_64 = 0;
                goto L_b91;
            }
            v64 = (void *)sub_144d9c140(4, (uint32_t)v62 << 2);
            v65 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v66 = v_eq32x8(v65, v65);
            v67 = (uint64_t)v62 + 0x3fffffffffffffff;
            v68 = v67 & 0x3fffffffffffffff;
            v69 = v68 - ((uint32_t)v67 & 7) + 8;
            v70 = or256(v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v71 = 0;
            v72 = 0;
            do {
                v73 = ((char *)(v64)) + v71;
                v71 = v71 + 32;
                v74 = v_shuffle64x4(zext256_64(v72), zext256_64(v72), 0, 0, 0, 0);
                v75 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v73 + 24), (uint128_t)((uint64_t)v73 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v73 + 16), (uint128_t)((uint64_t)v73 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v73 + 8), (uint128_t)((uint64_t)v73 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v73, (uint128_t)((uint64_t)v73 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v76 = xor256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), v66);
                v77 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v74, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v70)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v74, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v70)));
                v78 = xor256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), v66);
                v79 = (((uint128_t)v_truncsats32to16x4(extract128_256(v78, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v78))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v76, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v76)));
                v80 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v79, v79, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v64,   v72,   0,   trunc128_256(v80),   0,   extract128_256(v80, 128));
                v72 = v72 + 8;
            } while (v69 != v72);
            a1->f0x160_64 = (uint64_t)v64;
            v62 = a1->f0x168_16;
        } else {
            v64 = (void *)a1->f0x160_64;
        }
        if (v62 != 0) {
            v81 = (void *)a2->f0x68_64;
            v82 = (uint32_t)v62 << 2;
            v83 = 0;
            do {
                *(uint32_u *)(((char *)(v64)) + v83) = *(uint32_u *)(((char *)(v81)) + v83);
                v83 = v83 + 4;
            } while (v82 != v83);
        }
    }
L_b91:
    if (__builtin_expect(!!((void *)&a1->f0x170_64 != &a2->f0x78_64), 1)) {
        v84 = a1->f0x178_16;
        v85 = a2->f0x80_16;
        if (__builtin_expect(!!(v84 == v85 || a1->f0x17a_16 == 0), 0)) {
            v86 = v84;
            v87 = v85;
        } else {
            v88 = a1->f0x170_64;
            if (v88 == 0) {
                v86 = v84;
                v87 = v85;
            } else {
                sub_144d9c130(v88);
                v86 = a1->f0x178_16;
                v87 = a2->f0x80_16;
            }
        }
        if (__builtin_expect(!!(v86 != v87), 1)) {
            a1->f0x178_16 = v87;
            a1->f0x17a_16 = v87;
            if (v87 == 0) {
                a1->f0x170_64 = 0;
                goto L_b107;
            }
            v89 = (void *)sub_144d9c140(4, (uint32_t)v87 << 2);
            v90 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v91 = v_eq32x8(v90, v90);
            v92 = (uint64_t)v87 + 0x3fffffffffffffff;
            v93 = v92 & 0x3fffffffffffffff;
            v94 = v93 - ((uint32_t)v92 & 7) + 8;
            v95 = or256(v_shuffle64x4(zext256_64(v93), zext256_64(v93), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v96 = 0;
            v97 = 0;
            do {
                v98 = ((char *)(v89)) + v96;
                v96 = v96 + 32;
                v99 = v_shuffle64x4(zext256_64(v97), zext256_64(v97), 0, 0, 0, 0);
                v100 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v98 + 24), (uint128_t)((uint64_t)v98 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v98 + 16), (uint128_t)((uint64_t)v98 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v98 + 8), (uint128_t)((uint64_t)v98 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v98, (uint128_t)((uint64_t)v98 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v101 = xor256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), v91);
                v102 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v99, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v95)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v99, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v95)));
                v103 = xor256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), v91);
                v104 = (((uint128_t)v_truncsats32to16x4(extract128_256(v103, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v103))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v101, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v101)));
                v105 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v104, v104, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v89,   v97,   0,   trunc128_256(v105),   0,   extract128_256(v105, 128));
                v97 = v97 + 8;
            } while (v94 != v97);
            a1->f0x170_64 = (uint64_t)v89;
            v87 = a1->f0x178_16;
        } else {
            v89 = (void *)a1->f0x170_64;
        }
        if (v87 != 0) {
            v106 = (void *)a2->f0x78_64;
            v107 = (uint32_t)v87 << 2;
            v108 = 0;
            do {
                *(uint32_u *)(((char *)(v89)) + v108) = *(uint32_u *)(((char *)(v106)) + v108);
                v108 = v108 + 4;
            } while (v107 != v108);
        }
    }
L_b107:
    if ((void *)&a1->f0x180_64 != &a2->f0x88_64) {
        v109 = a1->f0x188_16;
        v110 = a2->f0x90_16;
        if (__builtin_expect(!!(v109 == v110 || a1->f0x18a_16 == 0), 0)) {
            v111 = v109;
            v112 = v110;
        } else {
            v113 = a1->f0x180_64;
            if (v113 == 0) {
                v111 = v109;
                v112 = v110;
            } else {
                sub_144d9c130(v113);
                v111 = a1->f0x188_16;
                v112 = a2->f0x90_16;
            }
        }
        if (v111 != v112) {
            a1->f0x188_16 = v112;
            a1->f0x18a_16 = v112;
            if (v112 == 0) {
                a1->f0x180_64 = 0;
                goto L_b123;
            }
            v114 = (void *)sub_144d9c140(4, (uint32_t)v112 << 2);
            v115 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v116 = v_eq32x8(v115, v115);
            v117 = (uint64_t)v112 + 0x3fffffffffffffff;
            v118 = v117 & 0x3fffffffffffffff;
            v119 = v118 - ((uint32_t)v117 & 7) + 8;
            v120 = or256(v_shuffle64x4(zext256_64(v118), zext256_64(v118), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v121 = 0;
            v122 = 0;
            do {
                v123 = ((char *)(v114)) + v121;
                v121 = v121 + 32;
                v124 = v_shuffle64x4(zext256_64(v122), zext256_64(v122), 0, 0, 0, 0);
                v125 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v123 + 24), (uint128_t)((uint64_t)v123 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v123 + 16), (uint128_t)((uint64_t)v123 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v123 + 8), (uint128_t)((uint64_t)v123 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v123, (uint128_t)((uint64_t)v123 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v126 = xor256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), v116);
                v127 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v124, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v120)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v124, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v120)));
                v128 = xor256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), v116);
                v129 = (((uint128_t)v_truncsats32to16x4(extract128_256(v128, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v128))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v126, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v126)));
                v130 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v129, v129, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v114,   v122,   0,   trunc128_256(v130),   0,   extract128_256(v130, 128));
                v122 = v122 + 8;
            } while (v119 != v122);
            a1->f0x180_64 = (uint64_t)v114;
            v112 = a1->f0x188_16;
        } else {
            v114 = (void *)a1->f0x180_64;
        }
        if (v112 != 0) {
            v131 = (void *)a2->f0x88_64;
            v132 = (uint32_t)v112 << 2;
            v133 = 0;
            do {
                *(uint32_u *)(((char *)(v114)) + v133) = *(uint32_u *)(((char *)(v131)) + v133);
                v133 = v133 + 4;
            } while (v132 != v133);
        }
    }
L_b123:
    a1->f0x190_32 = a2->f0x98_32;
    a1->f0x284_32 = a2->f0x50_32;
    a1->f0x118_32 = a2->f0x1c_32;
    a1->f0x11c_32 = a2->f0x20_32;
    a1->f0x120_32 = a2->f0x24_32;
    a1->f0x244_32 = a2->f0x48_32;
    a1->f0x1dc_32 = a2->f0x140_32;
    a1->f0x254_32 = a2->f0xac_32;
    a1->f0x258_32 = a2->f0x270_32;
    a1->f0x218_32 = a2->f0xf8_32;
    v134 = a2->f0xd0_32;
    v135 = a2->f0xc8_64;
    *(uint128_u *)(((char *)((void *)a1)) + 492) = v_shuffle64x2(v135, v135, 0, 0);
    a1->f0x1fc_32 = v134;
    a1->f0x3c8_16 = (uint16_t)sub_14380f180(a2->f0x18_32);
    v136 = (uint8_t)f32_to_i64_trunc(15.0f * a2->f0xd8_f32) & 0xf;
    a1->f0x3d2_8 = (uint8_t)f32_to_i64_trunc(15.0f * a2->f0xd4_f32) & 0xf;
    a1->f0x3d3_8 = v136;
    v137 = v_fmul32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)(((char *)((void *)a2)) + 220));
    v138 = v_ftosi_rtz32x4(v137);
    a1->f0x3ce_32 = pshufb(v_umin32x4(v138 | (v_ftosi_rtz32x4(v_fsub32x4(v137, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v138, 31)), u128(0xff000000ff, 0xff000000ff)), 0xc080400);
    v139 = f32_to_i64_trunc(255.0f * a2->f0xec_f32);
    a1->f0x3d4_8 = v139 > 254 ? 255 : v139;
    v140 = f32_to_i64_trunc(255.0f * a2->f0xf0_f32);
    a1->f0x3d5_8 = v140 < 255 ? v140 : 255;
    a1->f0x234_32 = a2->f0x118_16;
    a1->f0x3c4_16 = a2->f0x120_16;
    a1->f0x1e0_32 = a2->f0x11c_32;
    a1->f0x3d7_8 = a2->f0x1c9_8;
    a1->f0x200_32 = a2->f0x1cc_32;
    v141 = *(uint128_u *)(((char *)((void *)a2)) + 292);
    *(uint128_u *)(((char *)((void *)a1)) + 1040) = *(uint128_u *)(((char *)((void *)a2)) + 304);
    *(uint128_u *)(((char *)((void *)a1)) + 1028) = v141;
    a1->f0x400_32 = a2->f0xf4_32;
    a1->f0x3b8_64 = a2->f0x288_64;
    v142 = (a1->f0x3db_8 & 0xf7) | (a2->f0xb4_8 << 3);
    a1->f0x3db_8 = v142;
    v143 = (v142 & 0xef) | (a2->f0xb5_8 << 4);
    a1->f0x3db_8 = v143;
    a1->f0x3db_8 = (v143 & 0xdf) | (a2->f0xb6_8 << 5);
    a1->f0x224_64 = a2->f0x1d0_64;
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x104_32 = a2->f0x104_32;
    a1->f0x108_32 = a2->f0x108_32;
    a1->f0x10c_32 = a2->f0x10c_32;
    v144 = a2->f0x110_32;
    a1->f0x110_32 = v144;
    v145 = a2->f0x114_f32;
    a1->f0x114_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v145 == 0.0f), (uint128_t)v144, (uint128_t)as_u32(v145));
    a1->f0x3c_32 = (uint32_t)sub_145518790(a1, 5);
    a1->f0x3d6_8 = a2->f0x1c8_8;
    a1->f0x204_32 = a2->f0x218_32;
    a1->f0x208_8 = a2->f0x21c_8;
    a1->f0x209_8 = a2->f0x21d_8;
    a1->f0x20c_64 = a2->f0x220_64;
    a1->f0x22c_32 = a2->f0x230_32;
    sub_143773170(a1, a2->f0x158_32);
    if (a2->f0x190_16 != 0 || a2->f0x1a0_16 != 0 || a2->f0x140_32 == 3) {
        v146 = ((char *)((void *)a1)) + 16;
        v147 = (struct s_1437731c0_0 *)sub_144e8f430(v146, *(uint32_u *)&g_148fe707c);
        if (__builtin_expect(!!(v147 == NULL), 0)) {
            v148 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b68));
            v149 = v148->f0x20_64;
            for (;;) {
                if ((uint32_t)v149 == 0xfffffe) {
                    __trap("bp");
                }
                v150 = (uint64_t)(uint32_t)v149 << 2;
                v151 = (*(uint32_u *)(v148->f0x28_64 + v150) & 0xffffff) | (v149 & 0xffffffff00000000);
                v152 = atomic_cas64((uint64_t)&v148->f0x20_64, v149, v151);
                v153 = v149 == v152;
                if (v149 != v152) {
                    v149 = v153 ? v149 : v152;
                } else {
                    break;
                }
            }
            v154 = atomic_add32((uint64_t)&v148->f0x10_32, 1);
            v155 = v148->f0x28_64 + v150;
            *(uint32_u *)v155 = *(uint32_u *)v155 | v148->f0x30_32;
            v156 = (void *)v148->f0x0_64;
            if (v156 == NULL) {
                __trap("bp");
            }
            v157 = ((char *)(v156)) + v148->f0x8_32 * (uint32_t)v149;
            if (v148->f0x18_64 != 0) {
                sub_14004c030(v148, v157);
            }
            ((struct class_146503ba0 *)((struct class_146503ba0 *)v157))->ctor();
            sub_145290d80(sub_144e3bfa0(a1), v157);
            v147 = (struct s_1437731c0_0 *)sub_144e8f430(v146, *(uint32_u *)&g_148fe707c);
        }
        v158 = a2->f0x190_16 == 0;
        if ((v158 & (a2->f0x140_32 == 3)) != 1) {
            if (!v158) {
                v159 = 0;
                do {
                    v160 = sub_1437731a0(*(uint32_u *)(a2->f0x188_64 + (v159 << 2)));
                    sub_1437731c0(v147, (uint32_t)v160);
                    v159 = v159 + 1;
                } while (v159 < a2->f0x190_16);
            }
        } else {
            v161 = sub_1437731a0(0);
            sub_1437731c0(v147, (uint32_t)v161);
            v162 = sub_1437731a0(1);
            sub_1437731c0(v147, (uint32_t)v162);
            v163 = sub_1437731a0(2);
            sub_1437731c0(v147, (uint32_t)v163);
            v164 = sub_1437731a0(3);
            sub_1437731c0(v147, (uint32_t)v164);
            v165 = sub_1437731a0(4);
            sub_1437731c0(v147, (uint32_t)v165);
            v166 = sub_1437731a0(5);
            sub_1437731c0(v147, (uint32_t)v166);
            v167 = sub_1437731a0(6);
            sub_1437731c0(v147, (uint32_t)v167);
            v168 = sub_1437731a0(7);
            sub_1437731c0(v147, (uint32_t)v168);
            v169 = sub_1437731a0(8);
            sub_1437731c0(v147, (uint32_t)v169);
            v170 = sub_1437731a0(9);
            sub_1437731c0(v147, (uint32_t)v170);
            v171 = sub_1437731a0(10);
            sub_1437731c0(v147, (uint32_t)v171);
            v172 = sub_1437731a0(11);
            sub_1437731c0(v147, (uint32_t)v172);
        }
        if (a2->f0x1a0_16 != 0) {
            v173 = 0;
            do {
                v174 = sub_1437731a0(*(uint32_u *)(a2->f0x198_64 + (v173 << 2)));
                sub_145eef350(((struct s_14021f2c0_36 *)(v147)), (uint32_t)v174);
                v173 = v173 + 1;
            } while (v173 < a2->f0x1a0_16);
        }
        if (a2->f0x1c0_16 != 0) {
            v175 = 0;
            v176 = 0;
            do {
                sub_1437731d0(((struct s_142091200_35 *)(v147)), ((struct s_140001830_35 *)(a2->f0x1b8_64 + v175)));
                v176 = v176 + 1;
                v175 = v175 + 24;
            } while (v176 < a2->f0x1c0_16);
        }
    }
    if (__builtin_expect(!!(a2->f0x1b0_16 != 0), 0)) {
        v177 = ((char *)((void *)a1)) + 16;
        v178 = (struct s_141ae6600_0 *)sub_144e8f430(v177, *(uint32_u *)&g_14a02cecc);
        if (__builtin_expect(!!(v178 == NULL), 1)) {
            v179 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb0));
            v180 = v179->f0x20_64;
            for (;;) {
                if ((uint32_t)v180 == 0xfffffe) {
                    __trap("bp");
                }
                v181 = (uint64_t)(uint32_t)v180 << 2;
                v182 = (*(uint32_u *)(v179->f0x28_64 + v181) & 0xffffff) | (v180 & 0xffffffff00000000);
                v183 = atomic_cas64((uint64_t)&v179->f0x20_64, v180, v182);
                v184 = v180 == v183;
                if (v180 != v183) {
                    v180 = v184 ? v180 : v183;
                } else {
                    break;
                }
            }
            v185 = atomic_add32((uint64_t)&v179->f0x10_32, 1);
            v186 = v179->f0x28_64 + v181;
            *(uint32_u *)v186 = *(uint32_u *)v186 | v179->f0x30_32;
            v187 = (void *)v179->f0x0_64;
            if (v187 == NULL) {
                __trap("bp");
            }
            v188 = ((char *)(v187)) + v179->f0x8_32 * (uint32_t)v180;
            if (v179->f0x18_64 != 0) {
                sub_14004c030(v179, v188);
            }
            ((struct class_146503be0 *)((struct class_146503be0 *)v188))->ctor();
            sub_145290d80(sub_144e3bfa0(a1), v188);
            v178 = (struct s_141ae6600_0 *)sub_144e8f430(v177, *(uint32_u *)&g_14a02cecc);
        }
        if (a2->f0x1b0_16 != 0) {
            v189 = 0;
            do {
                v190 = sub_143773200(*(uint32_u *)(a2->f0x1a8_64 + (v189 << 2)));
                sub_141ae6600(v178, (uint32_t)v190);
                v189 = v189 + 1;
            } while (v189 < a2->f0x1b0_16);
        }
    }
    if (a2->f0x238_64 != 0) {
        v191 = ((char *)((void *)a1)) + 16;
        if (sub_144e8f430(v191, *(uint32_u *)&g_148fe0c0c) == 0) {
            v192 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bf8));
            v193 = v192->f0x20_64;
            for (;;) {
                if ((uint32_t)v193 == 0xfffffe) {
                    __trap("bp");
                }
                v194 = (uint64_t)(uint32_t)v193 << 2;
                v195 = (*(uint32_u *)(v192->f0x28_64 + v194) & 0xffffff) | (v193 & 0xffffffff00000000);
                v196 = atomic_cas64((uint64_t)&v192->f0x20_64, v193, v195);
                v197 = v193 == v196;
                if (__builtin_expect(!!(v193 != v196), 1)) {
                    v193 = v197 ? v193 : v196;
                } else {
                    break;
                }
            }
            v198 = atomic_add32((uint64_t)&v192->f0x10_32, 1);
            v199 = v192->f0x28_64 + v194;
            *(uint32_u *)v199 = *(uint32_u *)v199 | v192->f0x30_32;
            v200 = (void *)v192->f0x0_64;
            if (v200 == NULL) {
                __trap("bp");
            }
            v201 = ((char *)(v200)) + v192->f0x8_32 * (uint32_t)v193;
            if (v192->f0x18_64 != 0) {
                sub_14004c030(v192, v201);
            }
            v202 = (struct s_1437711b0_41 *)a2->f0x238_64;
            v203 = v202->f0x8_32;
            *(ptr_u *)v201 = (void *)&g_146505490;
            *(uint64_u *)(((char *)(v201)) + 8) = v202->f0x0_64;
            *(uint32_u *)(((char *)(v201)) + 16) = v203;
            sub_145290d80(sub_144e3bfa0(a1), v201);
            sub_144e8f430(v191, *(uint32_u *)&g_148fe0c0c);
        }
    }
    v204 = ((char *)((void *)a2)) + 496;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v204)) & 7) == 0) {
        v205 = a2->f0x200_f32;
        v206 = f32_unordered(v205, 1.0f);
        if (!f32_lessgreater(v205, 1.0f) && !v206 && a2->f0x210_16 == 0) goto L_b171;
    }
    v207 = ((char *)((void *)a1)) + 16;
    v208 = (struct s_1437711b0_42 *)sub_144e8f430(v207, *(uint32_u *)&g_148fe0b84);
    if (__builtin_expect(!!(v208 == NULL), 0)) {
        v209 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b70));
        v210 = v209->f0x20_64;
        for (;;) {
            if ((uint32_t)v210 == 0xfffffe) {
                __trap("bp");
            }
            v211 = (uint64_t)(uint32_t)v210 << 2;
            v212 = (*(uint32_u *)(v209->f0x28_64 + v211) & 0xffffff) | (v210 & 0xffffffff00000000);
            v213 = atomic_cas64((uint64_t)&v209->f0x20_64, v210, v212);
            v214 = v210 == v213;
            if (v210 != v213) {
                v210 = v214 ? v210 : v213;
            } else {
                break;
            }
        }
        v215 = atomic_add32((uint64_t)&v209->f0x10_32, 1);
        v216 = v209->f0x28_64 + v211;
        *(uint32_u *)v216 = *(uint32_u *)v216 | v209->f0x30_32;
        v217 = (void *)v209->f0x0_64;
        if (v217 == NULL) {
            __trap("bp");
        }
        v218 = ((char *)(v217)) + v209->f0x8_32 * (uint32_t)v210;
        if (v209->f0x18_64 != 0) {
            sub_14004c030(v209, v218);
        }
        ((struct class_146503bc0 *)((struct class_146503bc0 *)v218))->ctor();
        sub_145290d80(sub_144e3bfa0(a1), v218);
        v208 = (struct s_1437711b0_42 *)sub_144e8f430(v207, *(uint32_u *)&g_148fe0b84);
    }
    *(uint128_t *)(((char *)((void *)v208)) + 16) = *(uint128_t *)v204;
    v208->f0x20_32 = a2->f0x200_32;
    if (__builtin_expect(!!((void *)&v208->f0x28_64 != &a2->f0x208_64), 0)) {
        v219 = v208->f0x30_16;
        v220 = a2->f0x210_16;
        if (__builtin_expect(!!(v219 == v220 || v208->f0x32_16 == 0), 0)) {
            v221 = v219;
            v222 = v220;
        } else {
            v223 = v208->f0x28_64;
            if (v223 == 0) {
                v221 = v219;
                v222 = v220;
            } else {
                sub_144d9c130(v223);
                v221 = v208->f0x30_16;
                v222 = a2->f0x210_16;
            }
        }
        if (v221 != v222) {
            v208->f0x30_16 = v222;
            v208->f0x32_16 = v222;
            if (v222 == 0) {
                v208->f0x28_64 = 0;
                goto L_b171;
            }
            v224 = sub_144d9c140(16, (uint32_t)v222 << 5);
            v208->f0x28_64 = v224;
            v222 = v208->f0x30_16;
        } else {
            v224 = v208->f0x28_64;
        }
        if (v222 != 0) {
            v225 = (void *)a2->f0x208_64;
            v226 = (uint32_t)v222 << 5;
            v227 = 0;
            for (;;) {
                *(v256_u *)(v224 + v227) = *(v256_u *)(((char *)(v225)) + v227);
                v227 = v227 + 32;
                if (v226 == v227) break;
            }
        }
    }
L_b171:
    if (a2->f0x234_8 == 1) {
        v228 = ((char *)((void *)a1)) + 16;
        v229 = (struct s_1437711b0_43 *)sub_144e8f430(v228, *(uint32_u *)&g_148fe0bcc);
        if (v229 == NULL) {
            v230 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb8));
            v231 = v230->f0x20_64;
            for (;;) {
                if ((uint32_t)v231 == 0xfffffe) {
                    __trap("bp");
                }
                v232 = (uint64_t)(uint32_t)v231 << 2;
                v233 = (*(uint32_u *)(v230->f0x28_64 + v232) & 0xffffff) | (v231 & 0xffffffff00000000);
                v234 = atomic_cas64((uint64_t)&v230->f0x20_64, v231, v233);
                v235 = v231 == v234;
                if (v231 != v234) {
                    v231 = v235 ? v231 : v234;
                } else {
                    break;
                }
            }
            v236 = atomic_add32((uint64_t)&v230->f0x10_32, 1);
            v237 = v230->f0x28_64 + v232;
            *(uint32_u *)v237 = *(uint32_u *)v237 | v230->f0x30_32;
            v238 = (void *)v230->f0x0_64;
            if (v238 == NULL) {
                __trap("bp");
            }
            v239 = ((char *)(v238)) + v230->f0x8_32 * (uint32_t)v231;
            if (v230->f0x18_64 != 0) {
                sub_14004c030(v230, v239);
            }
            *(ptr_u *)v239 = (void *)&g_1465054b0;
            sub_145290d80(sub_144e3bfa0(a1), v239);
            v229 = (struct s_1437711b0_43 *)sub_144e8f430(v228, *(uint32_u *)&g_148fe0bcc);
        }
        v229->f0x8_8 = a2->f0x234_8;
    }
    a1->f0x1e4_32 = a2->f0x180_32;
    v240 = a2->f0xa0_32;
    if (__builtin_expect(!!(v240 == 0), 0)) {
        v241 = 0;
        v242 = NULL;
    } else {
        v243 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1118));
        if (v243 == NULL) {
            v241 = 0;
            v242 = NULL;
        } else {
            if (v243->f0x20_8 != 1 || v243->f0x21_8 == 1) {
                v244 = v243->f0x14_32;
                if (v244 == 0) {
                    v241 = 0;
                    v242 = NULL;
                    goto L_b201;
                }
                v245 = (void *)v243->f0x18_64;
                v246 = *(ptr_u *)&g_14ab83ec0;
                v247 = (uint64_t)v244 << 2;
                v248 = 0;
                for (;;) {
                    v249 = *(uint32_u *)(((char *)(v245)) + v248);
                    v242 = ((struct s_1437711b0_46 *)(((char *)(v246)) + v249));
                    if (*(uint32_u *)((v249 != 0 ? (uint64_t)v242 : (uint64_t)v249) + 32) == v240) break;
                    v248 = v248 + 4;
                    if (v247 == v248) {
                        v241 = 0;
                        v242 = NULL;
                        goto L_b201;
                    }
                }
            } else {
                v250 = v243->f0x14_32 - 1;
                if (v250 < 0) {
                    v241 = 0;
                    v242 = NULL;
                    goto L_b201;
                }
                v251 = (void *)v243->f0x18_64;
                v252 = *(ptr_u *)&g_14ab83ec0;
                v253 = 0;
                v254 = (uint32_t)v250;
                for (;;) {
                    v255 = (uint32_t)(v253 + v254) >> 1;
                    v256 = *(uint32_u *)(((char *)(v251)) + ((uint64_t)v255 << 2));
                    v242 = ((struct s_1437711b0_46 *)(((char *)(v252)) + v256));
                    v257 = *(uint32_u *)((v256 != 0 ? (uint64_t)v242 : (uint64_t)v256) + 32);
                    if (v257 == v240) break;
                    if (v257 > v240) {
                        v254 = v255 - 1;
                    } else {
                        v253 = v255 + 1;
                    }
                    if ((int32_t)v253 > (int32_t)v254) {
                        v241 = 0;
                        v242 = NULL;
                        goto L_b201;
                    }
                }
            }
            if (v242 == NULL) {
                v241 = 0;
                v242 = NULL;
            } else if (v242->f0x19_8 == 1) {
                v241 = (uint32_t)sub_14583c460(*(uint16_u *)(v242->f0x10_64 + 24));
                a1->f0x288_32 = v242->f0x20_32;
            } else {
                v241 = 0;
                v242 = NULL;
            }
        }
    }
L_b201:
    if (a2->f0x40_64 != 0) {
        v258 = (struct s_1437711b0_47 *)sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999acfc);
        if (v258 == NULL) {
            v258 = (struct s_1437711b0_47 *)sub_1403d65c0(a1);
        }
        v258->f0x8_64 = a2->f0x40_64;
    }
    if (v241 == 0) {
        if (a2->f0x9c_8 == 1) {
            sub_1411cede0(a1);
            a1->f0x9a_8 = (a1->f0x9a_8 & 0x80) | 2;
        }
    } else {
        v259 = (void *)sub_1411cede0(a1);
        if (v259 != NULL) {
            v260 = 0;
            do {
                v261 = ((uint64_t)(sub_141b0f9c0(((void *)(*(uint64_u *)(v242->f0x10_64 + 16))), v260)));
                VCALL(v259, 3)(v259, v261, a1);
                v262 = v260 + 1;
                v260 = v262;
            } while (v241 != v260);
            a1->f0x52_8 = a1->f0x52_8 & 0xbf;
        }
    }
    v263 = a2->f0xa4_32;
    if (v263 != 0) {
        v264 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1120));
        if (v264 != NULL) {
            if (v264->f0x20_8 != 1 || v264->f0x21_8 == 1) {
                v265 = v264->f0x14_32;
                if (v265 == 0) goto L_b236;
                v266 = (void *)v264->f0x18_64;
                v267 = *(ptr_u *)&g_14ab83ec0;
                v268 = (uint64_t)v265 << 2;
                v269 = 0;
                for (;;) {
                    v270 = *(uint32_u *)(((char *)(v266)) + v269);
                    v271 = ((struct s_1437711b0_50 *)(((char *)(v267)) + v270));
                    if (*(uint32_u *)((v270 != 0 ? (uint64_t)v271 : (uint64_t)v270) + 32) == v263) break;
                    v269 = v269 + 4;
                    if (v268 == v269) goto L_b236;
                }
            } else {
                v272 = v264->f0x14_32 - 1;
                if (v272 < 0) goto L_b236;
                v273 = (void *)v264->f0x18_64;
                v274 = *(ptr_u *)&g_14ab83ec0;
                v275 = 0;
                v276 = (uint32_t)v272;
                for (;;) {
                    v277 = (uint32_t)(v275 + v276) >> 1;
                    v278 = *(uint32_u *)(((char *)(v273)) + ((uint64_t)v277 << 2));
                    v271 = ((struct s_1437711b0_50 *)(((char *)(v274)) + v278));
                    v279 = *(uint32_u *)((v278 != 0 ? (uint64_t)v271 : (uint64_t)v278) + 32);
                    if (v279 == v263) break;
                    if (v279 > v263) {
                        v276 = v277 - 1;
                    } else {
                        v275 = v277 + 1;
                    }
                    if ((int32_t)v275 > (int32_t)v276) goto L_b236;
                }
            }
            if (v271 != NULL && v271->f0x19_8 == 1) {
                v280 = (uint32_t)sub_1404e8550(*(uint16_u *)(v271->f0x10_64 + 24));
                if (v280 != 0) {
                    v281 = (struct s_1437711b0_52 *)sub_1403d63e0(a1);
                    if (v281 != NULL) {
                        v282 = 0;
                        do {
                            v283 = sub_1432e8e50(*(uint64_u *)(v271->f0x10_64 + 16), v282);
                            VCALL(v281, 3)(v281, v283, a1);
                            v284 = v282 + 1;
                            v282 = v284;
                        } while (v280 != v282);
                        sub_1403d5e00(((struct s_1403d5e00_0 *)(v281)));
                    }
                }
            }
        }
    L_b236:
        v285 = a2->f0xa8_32;
        if (v285 != 0) {
            v286 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1128));
            if (v286 != NULL) {
                if (v286->f0x20_8 != 1 || v286->f0x21_8 == 1) {
                    v287 = v286->f0x14_32;
                    if (v287 == 0) goto L_b260;
                    v288 = (void *)v286->f0x18_64;
                    v289 = *(ptr_u *)&g_14ab83ec0;
                    v290 = (uint64_t)v287 << 2;
                    v291 = 0;
                    for (;;) {
                        v292 = *(uint32_u *)(((char *)(v288)) + v291);
                        v293 = ((struct s_1437711b0_54 *)(((char *)(v289)) + v292));
                        if (*(uint32_u *)((v292 != 0 ? (uint64_t)v293 : (uint64_t)v292) + 32) == v285) break;
                        v291 = v291 + 4;
                        if (v290 == v291) goto L_b260;
                    }
                } else {
                    v294 = v286->f0x14_32 - 1;
                    if (v294 < 0) goto L_b260;
                    v295 = (void *)v286->f0x18_64;
                    v296 = *(ptr_u *)&g_14ab83ec0;
                    v297 = 0;
                    v298 = (uint32_t)v294;
                    for (;;) {
                        v299 = (uint32_t)(v297 + v298) >> 1;
                        v300 = *(uint32_u *)(((char *)(v295)) + ((uint64_t)v299 << 2));
                        v293 = ((struct s_1437711b0_54 *)(((char *)(v296)) + v300));
                        v301 = *(uint32_u *)((v300 != 0 ? (uint64_t)v293 : (uint64_t)v300) + 32);
                        if (v301 == v285) break;
                        if (v301 > v285) {
                            v298 = v299 - 1;
                        } else {
                            v297 = v299 + 1;
                        }
                        if ((int32_t)v297 > (int32_t)v298) goto L_b260;
                    }
                }
                if (v293 != NULL && v293->f0x19_8 == 1) {
                    v302 = (uint32_t)sub_1404e8550(*(uint16_u *)(v293->f0x10_64 + 24));
                    if (v302 != 0) {
                        v303 = (struct s_1437711b0_56 *)sub_1413ca5b0(a1);
                        if (v303 != NULL) {
                            v304 = 0;
                            do {
                                v305 = ((uint64_t)(sub_1432e8e40(((void *)(*(uint64_u *)(v293->f0x10_64 + 16))), v304)));
                                VCALL(v303, 3)(v303, v305, a1);
                                v306 = v304 + 1;
                                v304 = v306;
                            } while (v302 != v304);
                            sub_1403d6a30(((struct s_1403d6f60_0 *)(v303)));
                        }
                    }
                }
            }
        }
    }
L_b260:
    sub_1452490e0(((struct s_140001830_35 *)(local_d8)), ((struct s_1437711b0_0 *)(a1)));
    if ((((uint128_t)*(uint64_u *)&local_d8[16] ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)local_d8 ^ *(uint128_u *)&g_14aad4060)) != 0) {
        v307 = (void *)sub_1403d64a0(a1);
        if (v307 != NULL) {
            VCALL(v307, 3)(v307, 0, a1);
        }
    }
    a1->f0x29c_32 = a2->f0x5c_32;
    a1->f0x28c_32 = a2->f0x60_32;
    if ((void *)&a1->f0x128_64 != &a2->f0x1d8_64) {
        v308 = a1->f0x130_16;
        v309 = a2->f0x1e0_16;
        if (__builtin_expect(!!(v308 == v309 || a1->f0x132_16 == 0), 0)) {
            v310 = v308;
            v311 = v309;
        } else {
            v312 = a1->f0x128_64;
            if (v312 == 0) {
                v310 = v308;
                v311 = v309;
            } else {
                sub_144d9c130(v312);
                v310 = a1->f0x130_16;
                v311 = a2->f0x1e0_16;
            }
        }
        if (v310 != v311) {
            a1->f0x130_16 = v311;
            a1->f0x132_16 = v311;
            if (v311 == 0) {
                a1->f0x128_64 = 0;
                goto L_b279;
            }
            v313 = (void *)sub_144d9c140(4, (uint32_t)v311 << 2);
            v314 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v315 = v_eq32x8(v314, v314);
            v316 = (uint64_t)v311 + 0x3fffffffffffffff;
            v317 = v316 & 0x3fffffffffffffff;
            v318 = v317 - ((uint32_t)v316 & 7) + 8;
            v319 = or256(v_shuffle64x4(zext256_64(v317), zext256_64(v317), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v320 = 0;
            v321 = 0;
            do {
                v322 = ((char *)(v313)) + v320;
                v320 = v320 + 32;
                v323 = v_shuffle64x4(zext256_64(v321), zext256_64(v321), 0, 0, 0, 0);
                v324 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v322 + 24), (uint128_t)((uint64_t)v322 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v322 + 16), (uint128_t)((uint64_t)v322 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v322 + 8), (uint128_t)((uint64_t)v322 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v322, (uint128_t)((uint64_t)v322 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v325 = xor256(v_shuffle64x4(v324, v324, 0, 2, 1, 3), v315);
                v326 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v323, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v319)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v323, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v319)));
                v327 = xor256(v_shuffle64x4(v326, v326, 0, 2, 1, 3), v315);
                v328 = (((uint128_t)v_truncsats32to16x4(extract128_256(v327, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v327))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v325, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v325)));
                v329 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v328, v328, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v313,   v321,   0,   trunc128_256(v329),   0,   extract128_256(v329, 128));
                v321 = v321 + 8;
            } while (v318 != v321);
            a1->f0x128_64 = (uint64_t)v313;
            v311 = a1->f0x130_16;
        } else {
            v313 = (void *)a1->f0x128_64;
        }
        if (v311 != 0) {
            v330 = (void *)a2->f0x1d8_64;
            v331 = (uint32_t)v311 << 2;
            v332 = 0;
            do {
                *(uint32_u *)(((char *)(v313)) + v332) = *(uint32_u *)(((char *)(v330)) + v332);
                v332 = v332 + 4;
            } while (v331 != v332);
        }
    }
L_b279:
    a1->f0x138_32 = a2->f0x1e8_32;
    a1->f0x1e8_32 = a2->f0x1ec_32;
    v333 = (a1->f0x3da_8 & 0x9f) | ((a2->f0x144_8 << 5) & 0x60);
    a1->f0x3da_8 = v333;
    a1->f0x3da_8 = (v333 & 0xe0) | (a2->f0x14c_8 & 0x1f);
    v334 = a2->f0x150_64;
    if (__builtin_expect(!!(v334 == 0), 0)) {
        v334 = 0x425b59d62df72611;
    }
    a1->f0x2a0_64 = v334;
    a1->f0x3b0_32 = a2->f0x148_32;
    a1->f0x3e0_32 = a2->f0x240_32;
    *(uint128_t *)(((char *)((void *)a1)) + 1008) = *(uint128_t *)(((char *)((void *)a2)) + 592);
    if ((void *)&a1->f0x260_64 != &a2->f0x278_64) {
        v335 = a1->f0x268_16;
        v336 = a2->f0x280_16;
        if (__builtin_expect(!!(v335 == v336 || a1->f0x26a_16 == 0), 0)) {
            v337 = v335;
            v338 = v336;
        } else {
            v339 = a1->f0x260_64;
            if (v339 == 0) {
                v337 = v335;
                v338 = v336;
            } else {
                sub_144d9c130(v339);
                v337 = a1->f0x268_16;
                v338 = a2->f0x280_16;
            }
        }
        if (v337 != v338) {
            a1->f0x268_16 = v338;
            a1->f0x26a_16 = v338;
            if (v338 == 0) {
                a1->f0x260_64 = 0;
                goto L_b296;
            }
            v340 = (void *)sub_144d9c140(4, (uint32_t)v338 << 2);
            v341 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v342 = v_eq32x8(v341, v341);
            v343 = (uint64_t)v338 + 0x3fffffffffffffff;
            v344 = v343 & 0x3fffffffffffffff;
            v345 = v344 - ((uint32_t)v343 & 7) + 8;
            v346 = or256(v_shuffle64x4(zext256_64(v344), zext256_64(v344), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v347 = 0;
            v348 = 0;
            do {
                v349 = ((char *)(v340)) + v347;
                v347 = v347 + 32;
                v350 = v_shuffle64x4(zext256_64(v348), zext256_64(v348), 0, 0, 0, 0);
                v351 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v349 + 24), (uint128_t)((uint64_t)v349 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v349 + 16), (uint128_t)((uint64_t)v349 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v349 + 8), (uint128_t)((uint64_t)v349 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v349, (uint128_t)((uint64_t)v349 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v352 = xor256(v_shuffle64x4(v351, v351, 0, 2, 1, 3), v342);
                v353 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v350, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v346)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v350, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v346)));
                v354 = xor256(v_shuffle64x4(v353, v353, 0, 2, 1, 3), v342);
                v355 = (((uint128_t)v_truncsats32to16x4(extract128_256(v354, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v354))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v352, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v352)));
                v356 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v355, v355, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v340,   v348,   0,   trunc128_256(v356),   0,   extract128_256(v356, 128));
                v348 = v348 + 8;
            } while (v345 != v348);
            a1->f0x260_64 = (uint64_t)v340;
            v338 = a1->f0x268_16;
        } else {
            v340 = (void *)a1->f0x260_64;
        }
        if (v338 != 0) {
            v357 = (void *)a2->f0x278_64;
            v358 = (uint32_t)v338 << 2;
            v359 = 0;
            do {
                *(uint32_u *)(((char *)(v340)) + v359) = *(uint32_u *)(((char *)(v357)) + v359);
                v359 = v359 + 4;
            } while (v358 != v359);
        }
    }
L_b296:
    a1->f0x3d8_16 = 0;
    a1->f0x3db_8 = a1->f0x3db_8 & 0xfb;
    if ((void *)&a1->f0x2a8_64 != &a2->f0x290_64) {
        v360 = a1->f0x2b0_16;
        v361 = a2->f0x298_16;
        if (__builtin_expect(!!(v360 == v361 || a1->f0x2b2_16 == 0), 1)) {
            v362 = v360;
            v363 = v361;
        } else {
            v364 = a1->f0x2a8_64;
            if (v364 == 0) {
                v362 = v360;
                v363 = v361;
            } else {
                sub_144d9c130(v364);
                v362 = a1->f0x2b0_16;
                v363 = a2->f0x298_16;
            }
        }
        if (v362 != v363) {
            a1->f0x2b0_16 = v363;
            a1->f0x2b2_16 = v363;
            if (v363 == 0) {
                a1->f0x2a8_64 = 0;
                goto L_143772d71;
            }
            v365 = sub_144d9c140(16, (uint32_t)v363 << 4);
            a1->f0x2a8_64 = v365;
            v363 = a1->f0x2b0_16;
        } else {
            v365 = a1->f0x2a8_64;
        }
        if (v363 != 0) {
            v366 = (void *)a2->f0x290_64;
            v367 = (uint32_t)v363 << 4;
            v368 = 0;
            do {
                *(uint128_t *)(v365 + v368) = *(uint128_t *)(((char *)(v366)) + v368);
                v368 = v368 + 16;
            } while (v367 != v368);
        }
    }
L_143772d71:
    v369 = a2->f0x2a0_8;
    a1->f0x329_8 = v369;
    v370 = a2->f0x2a4_f32;
    a1->f0x32c_f32 = v370;
    if (v369 == 1) {
        a1->f0x100_f32 = f32_fma(v370, 1.7320508f, a1->f0x100_f32);
    }
    v371 = ((char *)((void *)a1)) + 896;
    a1->f0x330_32 = a2->f0x2a8_32;
    v372 = a2->f0x2ac_64;
    a1->f0x334_64 = v372;
    v373 = a2->f0x2b4_f32;
    a1->f0x33c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v373 < 0.0f), insert128((uint128_t)v372, as_u32(as_f32((uint32_t)v372) + as_f32((uint32_t)v372)), 0, 32), (uint128_t)as_u32(v373));
    a1->f0x340_32 = a2->f0x2b8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = *(uint128_t *)(((char *)((void *)a2)) + 704);
    a1->f0x360_64 = a2->f0x2d0_64;
    a1->f0x368_32 = a2->f0x2d8_32;
    a1->f0x36c_32 = a2->f0x2dc_32;
    a1->f0x370_64 = a2->f0x2e0_64;
    a1->f0x294_32 = a2->f0x54_32;
    a1->f0x298_32 = a2->f0x58_32;
    v374 = ((char *)((void *)a2)) + 752;
    if (v371 != v374) {
        v375 = a2->f0x310_32;
        a1->f0x3a0_32 = v375;
        if (v375 != 0) {
            v376 = (int64_t)v375 << 4;
            v377 = 0;
            do {
                *(uint128_t *)(((char *)(v371)) + v377) = *(uint128_t *)(((char *)(v374)) + v377);
                v377 = v377 + 16;
            } while (v376 != v377);
        }
    }
    a1->f0x3db_8 = (a1->f0x3db_8 & 0xfc) | (a2->f0x320_8 & 3);
    return;
}

void sub_143773170(struct class_146501de0 *a1, uint32_t a2)
{
    a1->f0x13c_32 = a2;
    return;
}

struct class_146503ba0 *class_146503ba0::ctor()
{
    this->vt = ((struct class_146503ba0_vtbl *)((void *)&g_146503ba0));
    this->f0x40_8 = 0;
    this->f0x7c_8 = 0;
    this->f0x1d0_8 = 0;
    return this;
}

int32_t sub_1437731a0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 11) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_146505788 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1437731c0(struct s_1437731c0_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0x40_8;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 8) = a2;
    a1->f0x40_8 = (uint32_t)v1 + 1;
    return;
}

void sub_1437731d0(struct s_1437731d0_0 *a1, struct s_1437731d0_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + (uint64_t)a1->f0x1d0_8 * 24;
    *(uint64_u *)(((char *)(v1)) + 144) = a2->f0x10_64;
    *(uint128_u *)(((char *)(v1)) + 128) = *(uint128_u *)a2;
    a1->f0x1d0_8 = a1->f0x1d0_8 + 1;
    return;
}

int32_t sub_143773200(uint64_t a1)
{
    return (uint32_t)a1 < 12 ? (uint32_t)(a1 + 81) : 0xffffffff;
}

int32_t class_14659d460__vf1(void)
{
    return *(uint32_u *)&g_149e43fa4;
}

struct class_14659d7e0 *class_14659d7e0::vf0(uint32_t a2)
{
    struct s_143773220_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ace8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1465054b0 *class_1465054b0::vf0(uint32_t a2)
{
    struct s_1437732f0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1465054b0__vf1(void)
{
    return *(uint32_u *)&g_148fe0bcc;
}

struct class_146503bc0 *class_146503bc0::vf0(uint32_t a2)
{
    uint64_t v1, v4, v8, v10;
    struct s_1437733d0_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    bool v11;

    this->vt = ((struct class_146503bc0_vtbl *)((void *)&g_146503bc0));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b70));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int32_t class_146503bc0__vf1(void)
{
    return *(uint32_u *)&g_148fe0b84;
}

struct class_146505490 *class_146505490::vf0(uint32_t a2)
{
    struct s_1437734d0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bf8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_146505490__vf1(void)
{
    return *(uint32_u *)&g_148fe0c0c;
}

struct class_146503be0 *class_146503be0::vf0(uint32_t a2)
{
    uint64_t v1, v4, v8, v10;
    struct s_1437735b0_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    bool v11;

    this->vt = ((struct class_146503be0_vtbl *)((void *)&g_146503be0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb0));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int32_t class_146503be0__vf1(void)
{
    return *(uint32_u *)&g_14a02cecc;
}

struct class_146503ba0 *class_146503ba0::vf0(uint32_t a2)
{
    struct s_1437736b0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b68));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_146503ba0__vf1(void)
{
    return *(uint32_u *)&g_148fe707c;
}

void sub_143773790(struct s_143773790_0 *a1, struct s_143773790_1 *a2)
{
    uint32_t v1, v6, v7;
    uint128_t v2, v4, v5, v8, v31, v57;
    uint8_t v3, v9, v10, v36;
    uint16_t v11, v12, v13, v14, v37, v38, v39, v40, v62, v63, v64, v65;
    uint64_t v15, v19, v20, v21, v23, v24, v34, v35, v41, v45, v46, v47, v49, v50, v60, v61, v66, v67,
        v69, v70, v72, v76, v77;
    void *v16, *v25, *v33, *v42, *v51, *v59, *v68, *v71, *v74;
    v256_t v17, v18, v22, v26, v27, v28, v29, v30, v32, v43, v44, v48, v52, v53, v54, v55, v56, v58;
    float v73;
    int32_t v75;

    a1->f0x100_32 = a2->f0x100_32;
    a1->f0x104_32 = a2->f0x104_32;
    a1->f0x108_32 = a2->f0x108_32;
    a1->f0x10c_32 = a2->f0x10c_32;
    a1->f0x110_32 = a2->f0x110_32;
    a1->f0x114_32 = a2->f0x114_32;
    a1->f0x3c_32 = (uint32_t)sub_145518790(a1, 5);
    a1->f0x3d6_8 = a2->f0x1c8_8;
    a1->f0x280_32 = a2->f0x4c_32;
    a1->f0x11c_32 = a2->f0x20_32;
    a1->f0x120_32 = a2->f0x24_32;
    a1->f0x244_32 = a2->f0x48_32;
    a1->f0x1dc_32 = a2->f0x140_32;
    a1->f0x254_32 = a2->f0xac_32;
    a1->f0x258_32 = a2->f0x270_32;
    a1->f0x218_32 = a2->f0xf8_32;
    v1 = a2->f0xd0_32;
    v2 = a2->f0xc8_64;
    *(uint128_u *)(((char *)((void *)a1)) + 492) = v_shuffle64x2(v2, v2, 0, 0);
    a1->f0x1fc_32 = v1;
    a1->f0x3c8_16 = (uint16_t)sub_14380f180(a2->f0x18_32);
    sub_143774170(((struct s_143774170_0 *)(a1)));
    v3 = (uint8_t)f32_to_i64_trunc(15.0f * a2->f0xd8_f32) & 0xf;
    a1->f0x3d2_8 = (uint8_t)f32_to_i64_trunc(15.0f * a2->f0xd4_f32) & 0xf;
    a1->f0x3d3_8 = v3;
    v4 = v_fmul32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), *(uint128_u *)(((char *)((void *)a2)) + 220));
    v5 = v_ftosi_rtz32x4(v4);
    a1->f0x3ce_32 = pshufb(v_umin32x4(v5 | (v_ftosi_rtz32x4(v_fsub32x4(v4, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v5, 31)), u128(0xff000000ff, 0xff000000ff)), 0xc080400);
    v6 = f32_to_i64_trunc(255.0f * a2->f0xec_f32);
    a1->f0x3d4_8 = v6 > 254 ? 255 : v6;
    v7 = f32_to_i64_trunc(255.0f * a2->f0xf0_f32);
    a1->f0x3d5_8 = v7 < 255 ? v7 : 255;
    a1->f0x400_32 = a2->f0xf4_32;
    a1->f0x234_32 = a2->f0x118_16;
    a1->f0x3c4_16 = a2->f0x120_16;
    a1->f0x1e0_32 = a2->f0x11c_32;
    a1->f0x3d7_8 = a2->f0x1c9_8;
    a1->f0x200_32 = a2->f0x1cc_32;
    v8 = *(uint128_u *)(((char *)((void *)a2)) + 304);
    *(uint128_u *)(((char *)((void *)a1)) + 1028) = *(uint128_u *)(((char *)((void *)a2)) + 292);
    *(uint128_u *)(((char *)((void *)a1)) + 1040) = v8;
    a1->f0x3b8_64 = a2->f0x288_64;
    v9 = (a1->f0x3db_8 & 0xf7) | (a2->f0xb4_8 << 3);
    a1->f0x3db_8 = v9;
    v10 = (v9 & 0xef) | (a2->f0xb5_8 << 4);
    a1->f0x3db_8 = v10;
    a1->f0x3db_8 = (v10 & 0xdf) | (a2->f0xb6_8 << 5);
    a1->f0x224_64 = a2->f0x1d0_64;
    a1->f0x3d6_8 = a2->f0x1c8_8;
    a1->f0x204_32 = a2->f0x218_32;
    a1->f0x208_8 = a2->f0x21c_8;
    a1->f0x209_8 = a2->f0x21d_8;
    a1->f0x22c_32 = a2->f0x230_32;
    a1->f0x1e4_32 = a2->f0x180_32;
    a1->f0x29c_32 = a2->f0x5c_32;
    if ((void *)&a1->f0x128_64 != &a2->f0x1d8_64) {
        v11 = a1->f0x130_16;
        v12 = a2->f0x1e0_16;
        if (__builtin_expect(!!(v11 == v12 || a1->f0x132_16 == 0), 0)) {
            v13 = v11;
            v14 = v12;
        } else {
            v15 = a1->f0x128_64;
            if (v15 == 0) {
                v13 = v11;
                v14 = v12;
            } else {
                sub_144d9c130(v15);
                v13 = a1->f0x130_16;
                v14 = a2->f0x1e0_16;
            }
        }
        if (v13 != v14) {
            a1->f0x130_16 = v14;
            a1->f0x132_16 = v14;
            if (v14 == 0) {
                a1->f0x128_64 = 0;
                goto L_b16;
            }
            v16 = (void *)sub_144d9c140(4, (uint32_t)v14 << 2);
            v17 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v18 = v_eq32x8(v17, v17);
            v19 = (uint64_t)v14 + 0x3fffffffffffffff;
            v20 = v19 & 0x3fffffffffffffff;
            v21 = v20 - ((uint32_t)v19 & 7) + 8;
            v22 = or256(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v23 = 0;
            v24 = 0;
            do {
                v25 = ((char *)(v16)) + v23;
                v23 = v23 + 32;
                v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)((uint64_t)v25 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v18);
                v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v18);
                v31 = (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)));
                v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   v24,   0,   trunc128_256(v32),   0,   extract128_256(v32, 128));
                v24 = v24 + 8;
            } while (v21 != v24);
            a1->f0x128_64 = (uint64_t)v16;
            v14 = a1->f0x130_16;
        } else {
            v16 = (void *)a1->f0x128_64;
        }
        if (v14 != 0) {
            v33 = (void *)a2->f0x1d8_64;
            v34 = (uint32_t)v14 << 2;
            v35 = 0;
            do {
                *(uint32_u *)(((char *)(v16)) + v35) = *(uint32_u *)(((char *)(v33)) + v35);
                v35 = v35 + 4;
            } while (v34 != v35);
        }
    }
L_b16:
    a1->f0x138_32 = a2->f0x1e8_32;
    a1->f0x1e8_32 = a2->f0x1ec_32;
    v36 = (a1->f0x3da_8 & 0x9f) | ((a2->f0x144_8 << 5) & 0x60);
    a1->f0x3da_8 = v36;
    a1->f0x3da_8 = (v36 & 0xe0) | (a2->f0x14c_8 & 0x1f);
    a1->f0x3b0_32 = a2->f0x148_32;
    a1->f0x3e0_32 = a2->f0x240_32;
    *(uint128_t *)(((char *)((void *)a1)) + 1008) = *(uint128_t *)(((char *)((void *)a2)) + 592);
    if ((void *)&a1->f0x260_64 != &a2->f0x278_64) {
        v37 = a1->f0x268_16;
        v38 = a2->f0x280_16;
        if (__builtin_expect(!!(v37 == v38 || a1->f0x26a_16 == 0), 0)) {
            v39 = v37;
            v40 = v38;
        } else {
            v41 = a1->f0x260_64;
            if (v41 == 0) {
                v39 = v37;
                v40 = v38;
            } else {
                sub_144d9c130(v41);
                v39 = a1->f0x268_16;
                v40 = a2->f0x280_16;
            }
        }
        if (v39 != v40) {
            a1->f0x268_16 = v40;
            a1->f0x26a_16 = v40;
            if (v40 == 0) {
                a1->f0x260_64 = 0;
                goto L_b32;
            }
            v42 = (void *)sub_144d9c140(4, (uint32_t)v40 << 2);
            v43 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v44 = v_eq32x8(v43, v43);
            v45 = (uint64_t)v40 + 0x3fffffffffffffff;
            v46 = v45 & 0x3fffffffffffffff;
            v47 = v46 - ((uint32_t)v45 & 7) + 8;
            v48 = or256(v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v49 = 0;
            v50 = 0;
            do {
                v51 = ((char *)(v42)) + v49;
                v49 = v49 + 32;
                v52 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
                v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v51 + 24), (uint128_t)((uint64_t)v51 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v51 + 16), (uint128_t)((uint64_t)v51 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v51 + 8), (uint128_t)((uint64_t)v51 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)((uint64_t)v51 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v44);
                v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)));
                v56 = xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v44);
                v57 = (((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54)));
                v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v42,   v50,   0,   trunc128_256(v58),   0,   extract128_256(v58, 128));
                v50 = v50 + 8;
            } while (v47 != v50);
            a1->f0x260_64 = (uint64_t)v42;
            v40 = a1->f0x268_16;
        } else {
            v42 = (void *)a1->f0x260_64;
        }
        if (v40 != 0) {
            v59 = (void *)a2->f0x278_64;
            v60 = (uint32_t)v40 << 2;
            v61 = 0;
            do {
                *(uint32_u *)(((char *)(v42)) + v61) = *(uint32_u *)(((char *)(v59)) + v61);
                v61 = v61 + 4;
            } while (v60 != v61);
        }
    }
L_b32:
    if ((void *)&a1->f0x2a8_64 != &a2->f0x290_64) {
        v63 = a2->f0x298_16;
        v62 = a1->f0x2b0_16;
        if (__builtin_expect(!!(v62 == v63 || a1->f0x2b2_16 == 0), 1)) {
            v64 = v62;
            v65 = v63;
        } else {
            v66 = a1->f0x2a8_64;
            if (v66 == 0) {
                v64 = v62;
                v65 = v63;
            } else {
                sub_144d9c130(v66);
                v64 = a1->f0x2b0_16;
                v65 = a2->f0x298_16;
            }
        }
        if (__builtin_expect(!!(v64 != v65), 0)) {
            a1->f0x2b0_16 = v65;
            a1->f0x2b2_16 = v65;
            if (v65 == 0) {
                a1->f0x2a8_64 = 0;
                goto L_143773fa9;
            }
            v67 = sub_144d9c140(16, (uint32_t)v65 << 4);
            a1->f0x2a8_64 = v67;
            v65 = a1->f0x2b0_16;
        } else {
            v67 = a1->f0x2a8_64;
        }
        if (v65 != 0) {
            v68 = (void *)a2->f0x290_64;
            v69 = (uint32_t)v65 << 4;
            v70 = 0;
            do {
                *(uint128_t *)(v67 + v70) = *(uint128_t *)(((char *)(v68)) + v70);
                v70 = v70 + 16;
            } while (v69 != v70);
        }
    }
L_143773fa9:
    v71 = ((char *)((void *)a1)) + 896;
    a1->f0x329_8 = a2->f0x2a0_8;
    a1->f0x32c_32 = a2->f0x2a4_32;
    a1->f0x330_32 = a2->f0x2a8_32;
    v72 = a2->f0x2ac_64;
    a1->f0x334_64 = v72;
    v73 = a2->f0x2b4_f32;
    a1->f0x33c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v73 < 0.0f), insert128((uint128_t)v72, as_u32(as_f32((uint32_t)v72) + as_f32((uint32_t)v72)), 0, 32), (uint128_t)as_u32(v73));
    a1->f0x340_32 = a2->f0x2b8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = *(uint128_t *)(((char *)((void *)a2)) + 704);
    a1->f0x360_64 = a2->f0x2d0_64;
    a1->f0x368_32 = a2->f0x2d8_32;
    a1->f0x36c_32 = a2->f0x2dc_32;
    a1->f0x370_64 = a2->f0x2e0_64;
    a1->f0x294_32 = a2->f0x54_32;
    v74 = ((char *)((void *)a2)) + 752;
    if (v71 != v74) {
        v75 = a2->f0x310_32;
        a1->f0x3a0_32 = v75;
        if (v75 != 0) {
            v76 = (int64_t)v75 << 4;
            v77 = 0;
            do {
                *(uint128_t *)(((char *)(v71)) + v77) = *(uint128_t *)(((char *)(v74)) + v77);
                v77 = v77 + 16;
            } while (v76 != v77);
        }
    }
    a1->f0x3db_8 = (a1->f0x3db_8 & 0xfc) | (a2->f0x320_8 & 3);
    return;
}

void sub_143774170(struct s_143774170_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_143774170_32 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_148fe0880;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148fe0880, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = (struct s_143774170_32 *)a1->f0xf8_64;
                v4->f0x8df_8 = 0;
                v4->f0x8d0_16 = 0;
                v4->f0x8d2_8 = v4->f0x8d2_8 & 0x80;
                sub_140465670(((struct s_14002cd70_36 *)(&g_148fe0880))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_148fe0880, v1, v1 + 0x10000);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_148fe0890 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_148fe0890;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_148fe0890;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_148fe0890, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_148fe0890;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(&g_148fe0890, 1, &local_38) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&g_148fe0890, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void class_1463e5de0::vf11()
{
    struct s_1437742b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1437742b0_32 *)this->f0xf8_64;
    if (__builtin_expect(!!(v1->f0x8b8_16 != 0), 1)) {
        __trap("bp");
    }
    sub_1437706a0(((struct s_14181b630_0 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    this->f0xf8_64 = 0;
    v2 = this->f0x420_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        this->f0x420_64 = 0;
    }
    class_146501de0__vf11((struct class_146501de0 *)this); return;
}
