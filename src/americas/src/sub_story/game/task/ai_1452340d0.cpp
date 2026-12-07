#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400685d0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7890.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119c8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144efc6d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

void class_146376da0::vf2(void *a2, struct s_1452340d0_2 *a3)
{
    int16_t v1, v23, v32, v33, v35;
    uint64_t v2, v7, v8, v9, v14, v27, v29, v37, v41, v43;
    struct s_1407e7cc0_0 *v3;
    struct s_145234720_2 *v4;
    uint128_t v5;
    int32_t v6;
    uint32_t v10, v11, v13, v15, v16, v18, v19, v22, v25, v28, v40, v45;
    struct s_145234720_1 *v12;
    struct s_1452340d0_32 *v17;
    void *v20, *v21, *v30, *v31, *v34, *v38, *v44;
    struct s_1452340d0_33 *v24, *v26, *v36, *v39, *v42;
    uint8_t local_508[104];
    uint32_t local_4a0;
    uint32_t local_49c;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_460[8];
    uint8_t local_458[512];
    uint8_t local_258[512];

    *(uint64_u *)local_460 = 64;
    *(uint64_u *)&local_508[88] = a3->f0x28_64;
    v2 = a3->f0x30_16;
    v1 = a3->f0x32_16;
    a3->f0x20_8 = 1;
    a3->f0x28_64 = 0;
    a3->f0x30_32 = 0;
    *(uint16_u *)&local_508[78] = v1;
    v3 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    *(uint64_u *)&local_508[96] = v2;
    v4 = ((struct s_14119cb90_34 *)(*(ptr_u *)a2));
    local_49c = 132;
    v5 = this->f0x3c_32;
    local_4a0 = 4;
    local_478 = *(uint128_t *)(((char *)((void *)v4)) + 0x29f50);
    v6 = (uint32_t)sub_1453e2820(v3, &local_478, v5, ((uint64_t)(local_258)), 64, ((uint64_t)(&local_49c)), ((uint64_t)(&local_4a0)), 0);
    if (!(v6 < 1)) {
        v8 = (uint64_t)(uint32_t)v6 - 1;
        v9 = 0;
        v10 = 0;
        v11 = 64;
        for (;;) {
            v12 = (struct s_145234720_1 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_508 + (v9 << 3) + 688) - 1780));
            if (v12 != NULL) {
                sub_1452346a0(this, ((struct s_140005030_32 *)(local_460)), v12, ((struct s_14119cb90_34 *)(*(uint64_u *)a2)));
                v10 = *(uint32_u *)&local_460[4];
                v11 = *(uint32_u *)local_460;
            }
            if (v10 == v11) break;
            if (v8 != v9) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v7 = v10;
    } else {
        v7 = 0;
    }
    sub_145235160(((struct s_145235160_0 *)(local_458)), ((struct s_145235160_0 *)(local_508 + (v7 << 3) + 176)), v7);
    v13 = *(uint32_u *)&local_460[4];
    if (v13 != 0) {
        v14 = 1;
        v15 = v13;
        for (;;) {
            v16 = *(uint32_u *)(local_508 + (v14 << 3) + 168);
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((~v19 & v17->f0x30_32) == 0) {
                    if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
                            v22 = *(uint32_u *)(((char *)(v21)) + 156);
                            a3->f0x20_8 = 0;
                            v23 = a3->f0x30_16;
                            v24 = (struct s_1452340d0_33 *)a3->f0x28_64;
                            if (v23 == a3->f0x32_16) {
                                *(uint32_u *)&local_508[84] = v22;
                                v25 = (uint32_t)v23 + 16;
                                *(uint32_u *)&local_508[80] = v25;
                                v26 = (struct s_1452340d0_33 *)sub_144d9c140(16, v25 << 6);
                                if (v23 != 0) {
                                    memcpy(v26, v24, (uint32_t)v23 << 6);
                                }
                                v27 = ((uint32_t)v23 << 6) + (uint64_t)v26;
                                if (v26 != NULL) {
                                    *(uint128_t *)(v27 + 16) = 0;
                                    *(uint64_u *)(v27 + 32) = 0x412000000001ffff;
                                    *(uint128_u *)(v27 + 40) = 0;
                                    *(uint64_u *)(v27 + 56) = 0;
                                }
                                *(uint128_t *)(v27 + 80) = 0;
                                *(uint64_u *)(v27 + 96) = 0x412000000001ffff;
                                *(uint128_u *)(v27 + 104) = 0;
                                *(uint64_u *)(v27 + 120) = 0;
                                *(uint128_t *)(v27 + 144) = 0;
                                *(uint64_u *)(v27 + 160) = 0x412000000001ffff;
                                *(uint128_u *)(v27 + 168) = 0;
                                *(uint64_u *)(v27 + 184) = 0;
                                *(uint128_t *)(v27 + 208) = 0;
                                *(uint64_u *)(v27 + 224) = 0x412000000001ffff;
                                *(uint128_u *)(v27 + 232) = 0;
                                *(uint64_u *)(v27 + 248) = 0;
                                *(uint128_t *)(v27 + 272) = 0;
                                *(uint64_u *)(v27 + 288) = 0x412000000001ffff;
                                *(uint128_u *)(v27 + 296) = 0;
                                *(uint64_u *)(v27 + 312) = 0;
                                *(uint128_t *)(v27 + 336) = 0;
                                *(uint64_u *)(v27 + 352) = 0x412000000001ffff;
                                *(uint64_u *)(v27 + 376) = 0;
                                *(uint128_u *)(v27 + 360) = 0;
                                *(uint128_t *)(v27 + 400) = 0;
                                *(uint64_u *)(v27 + 416) = 0x412000000001ffff;
                                *(uint128_u *)(v27 + 424) = 0;
                                *(uint64_u *)(v27 + 440) = 0;
                                *(uint128_t *)(v27 + 464) = 0;
                                *(uint64_u *)(v27 + 480) = 0x412000000001ffff;
                                *(uint128_u *)(v27 + 488) = 0;
                                *(uint64_u *)(v27 + 504) = 0;
                                *(uint128_t *)(v27 + 528) = 0;
                                *(uint64_u *)(v27 + 544) = 0x412000000001ffff;
                                *(uint128_u *)(v27 + 552) = 0;
                                *(uint64_u *)(v27 + 568) = 0;
                                *(uint128_t *)(v27 + 592) = 0;
                                *(uint64_u *)(v27 + 608) = 0x412000000001ffff;
                                *(uint128_u *)(v27 + 616) = 0;
                                *(uint64_u *)(v27 + 632) = 0;
                                *(uint128_t *)(v27 + 656) = 0;
                                *(uint64_u *)(v27 + 672) = 0x412000000001ffff;
                                *(uint64_u *)(v27 + 696) = 0;
                                *(uint128_u *)(v27 + 680) = 0;
                                *(uint128_t *)(v27 + 720) = 0;
                                *(uint64_u *)(v27 + 736) = 0x412000000001ffff;
                                *(uint64_u *)(v27 + 760) = 0;
                                *(uint128_u *)(v27 + 744) = 0;
                                *(uint128_t *)(v27 + 784) = 0;
                                *(uint64_u *)(v27 + 800) = 0x412000000001ffff;
                                *(uint64_u *)(v27 + 824) = 0;
                                *(uint128_u *)(v27 + 808) = 0;
                                *(uint128_t *)(v27 + 848) = 0;
                                *(uint64_u *)(v27 + 864) = 0x412000000001ffff;
                                *(uint64_u *)(v27 + 888) = 0;
                                *(uint128_u *)(v27 + 872) = 0;
                                *(uint128_t *)(v27 + 912) = 0;
                                *(uint64_u *)(v27 + 928) = 0x412000000001ffff;
                                *(uint64_u *)(v27 + 952) = 0;
                                *(uint128_u *)(v27 + 936) = 0;
                                *(uint128_t *)(v27 + 976) = 0;
                                *(uint64_u *)(v27 + 992) = 0x412000000001ffff;
                                *(uint64_u *)(v27 + 1016) = 0;
                                *(uint128_u *)(v27 + 1000) = 0;
                                if (v24 != NULL) {
                                    sub_144d9c130(((uint64_t)(v24)));
                                }
                                v28 = *(uint32_u *)&local_508[84];
                                a3->f0x32_16 = *(uint32_u *)&local_508[80];
                                a3->f0x28_64 = (uint64_t)v26;
                                v29 = a3->f0x30_16;
                                v24 = v26;
                            } else {
                                v29 = v23;
                                v28 = v22;
                            }
                            a3->f0x30_16 = v29 + 1;
                            v30 = ((char *)((void *)v24)) + ((uint32_t)(uint16_t)v29 << 6);
                            v31 = ((char *)(v30)) + 40;
                            *(uint32_u *)v30 = v28;
                            local_498 = *(uint128_t *)(((char *)(v21)) + 112);
                            sub_144dc3790(&local_498, &local_488);
                            *(uint128_t *)(((char *)(v30)) + 16) = local_488;
                            sub_145234690(v31);
                            *(uint32_u *)(((char *)(v30)) + 52) = 0;
                            v15 = *(uint32_u *)&local_460[4];
                        }
                    }
                }
            }
            if (v14 - 1 > 30) break;
            if (v14 >= v15) break;
            v14 = v14 + 1;
        }
    }
    v32 = a3->f0x30_16;
    if (__builtin_expect(!!(a3->f0x20_8 != 0), 0)) {
        v33 = v32;
        v35 = *(uint16_u *)&local_508[78];
        v34 = *(ptr_u *)&local_508[88];
    } else {
        v35 = *(uint16_u *)&local_508[78];
        v34 = *(ptr_u *)&local_508[88];
        if (__builtin_expect(!!(v32 == 0), 0)) {
            v33 = 0;
        } else {
            v36 = (struct s_1452340d0_33 *)a3->f0x28_64;
            sub_145234d50(v36, ((char *)((void *)v36)) + ((uint32_t)v32 << 6), v32);
            v33 = a3->f0x30_16;
        }
        a3->f0x20_8 = 1;
    }
    if (__builtin_expect(!!(((v33 == 0) | (*(uint64_u *)&local_508[96] == 0)) == 0), 0)) {
        v37 = ((uint32_t)*(uint64_u *)&local_508[96] << 6) + (uint64_t)v34;
        v38 = v34;
        for (;;) {
            if (v33 != 0) {
                v39 = (struct s_1452340d0_33 *)a3->f0x28_64;
                v40 = *(uint32_u *)v38;
                v41 = v33;
                v42 = v39;
                do {
                    v43 = v41 >> 1;
                    v44 = ((char *)((void *)v42)) + (v43 << 6);
                    v45 = *(uint32_u *)v44;
                    v41 = v45 >= v40 ? v43 : ~v43 + v41;
                    v42 = (struct s_1452340d0_33 *)(v45 < v40 ? (uint64_t)v44 + 64 : (uint64_t)v42);
                } while ((int64_t)v41 > 0);
                if ((uint64_t)v42 != (uint64_t)v39 + ((uint32_t)v33 << 6) && v42->f0x0_32 == v40) {
                    v42->f0x28_32 = *(uint32_u *)(((char *)(v38)) + 40);
                }
            }
            v38 = ((char *)(v38)) + 64;
            if ((uint64_t)v38 == v37) break;
            v33 = a3->f0x30_16;
        }
    }
    if (__builtin_expect(!!(v35 != 0 && v34 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    return;
}

void sub_145234690(void *a1)
{
    *(uint32_u *)a1 = 0x80007fff;
    return;
}

void sub_1452346a0(struct class_146376da0 *a1, struct s_1452346a0_1 *a2, struct s_145234720_1 *a3, struct s_145234720_2 *a4)
{
    uint32_t v1, v3, v4, v5;
    struct s_1452346a0_32 *v2;
    void *v6;
    uint32_t local_14;

    if ((uint32_t)((struct class_146376da0 *)(a1))->sub_145234720(a3, a4, &local_14) == 5) {
        v1 = a2->f0x4_32;
        if (v1 != a2->f0x0_32) {
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = local_14;
            v4 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000;
            a2->f0x4_32 = v1 + 1;
            v6 = ((char *)((void *)a2)) + ((uint64_t)v1 << 3);
            *(uint32_u *)(((char *)(v6)) + 8) = v5 | v4;
            *(uint32_u *)(((char *)(v6)) + 12) = v3;
        }
    }
    return;
}

int32_t class_146376da0::sub_145234720(struct s_1400016d0_33 *a2, struct s_14119cb90_34 *a3, void *a4)
{
    uint32_t v1, v2, v4, v7;
    void *v3;
    float v5;
    struct s_145234720_32 *v6;
    struct s_145234720_33 *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint32_u *)a4 = 0x4cbebc20;
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144efc6d0(v1) == 0), 1)) {
        v2 = 1;
    } else if ((uint8_t)sub_1452348f0(a2->f0x30_8, v1) == 0) {
        v2 = 2;
    } else {
        v3 = ((char *)((void *)a3)) + 0x29ed0;
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        local_68 = local_48;
        v4 = (uint32_t)sub_145234840(((struct s_140068600_0 *)(v3)), &local_68);
        if (v4 == -1) {
            return 4;
        }
        v5 = *(float_u *)(a3->f0x29f18_64 + (uint64_t)v4 * 40 + 24);
        *(float_u *)a4 = v5;
        if (v5 > this->f0x3c_f32) {
            return 4;
        }
        v6 = (struct s_145234720_32 *)sub_145234970(a2, 1, 0);
        if (v6 == NULL) {
            return 5;
        }
        v7 = v6->f0x9c_32;
        if ((uint8_t)sub_144db7b20(v7) == 0) {
            v8 = (struct s_145234720_33 *)sub_144fa1860(v7);
            if (v8 != NULL && (v8->f0xe59_8 & 0x10) == 0) {
                return 3;
            }
        }
        v2 = 5;
    }
    return v2;
}

int32_t sub_145234840(struct s_145234840_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint32_t local_c;

    local_c = 0xffffffff;
    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((a1->f0xa0_32 & 3) != 1), 0)) {
        v2 = 0xffffffff;
    } else {
        sub_145234880(((struct s_145234880_0 *)(a1)), &local_c, v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        v2 = local_c;
    }
    return v2;
}

void sub_145234880(struct s_145234880_0 *a1, void *a2, float a3, float a4)
{
    int32_t v1, v2, v5, v6, v7;
    uint32_t v3, v4, v8;

    v1 = a1->f0xc_32;
    v2 = f32_to_i32_trunc(f32_round_floor(a3 * a1->f0x34_f32));
    v3 = v2 - v1;
    if (v2 < v1) {
        v4 = 0xffffffff;
        *(uint32_u *)a2 = v4;
        return;
    }
    v5 = a1->f0x10_32;
    if (v5 < v2) {
        v4 = 0xffffffff;
    } else {
        v6 = f32_to_i32_trunc(f32_round_floor(a4 * a1->f0x38_f32));
        v7 = a1->f0x14_32;
        v8 = v6 - v7;
        if (v6 < v7 || (int32_t)a1->f0x18_32 < v6) {
            v4 = 0xffffffff;
        } else {
            v4 = v3 + v8 * (v5 - v1 + 1);
        }
    }
    *(uint32_u *)a2 = v4;
    return;
}

int8_t sub_1452348f0(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_144e67180(a2) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144dd12a0(a1, a2, &local_14);
        if ((uint8_t)v2 == 0) {
            v3 = 0;
        } else {
            v2 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)a1 << 3)) + 8);
            v3 = *(uint128_t *)(v2 + ((uint64_t)local_14 << 4));
        }
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v1 = 1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return v1;
}

void *sub_145234970(struct s_145234970_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_145234970_32 *v1;
    uint32_t v2;
    struct s_145234970_0 *v3;
    uint8_t v4;
    struct s_145234970_34 *v5;
    struct s_145234970_35 *v6;
    struct s_145234970_36 *v7;
    struct s_145234970_37 *v8;
    struct s_145234970_33 *v9;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = (struct s_145234970_32 *)sub_145234a80(a1, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145234970_0 *)sub_144eb3750(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = a1->f0x30_8 != 3;
        if (((a2 ^ 1) | v4) == 0) {
            v5 = (struct s_145234970_34 *)sub_144eb3780(v2);
            v6 = (struct s_145234970_35 *)sub_144dd7540(a1->f0x9c_32);
            if (v5 != NULL && v6 != NULL && v6->f0x5fc_32 == (uint32_t)(int8_t)v5->f0x40_8) {
                v3 = a1;
                goto L_b8;
            }
        }
        if (((a3 ^ 1) | v4) != 0) {
            return NULL;
        }
        v7 = (struct s_145234970_36 *)sub_144eb3780(v2);
        v8 = (struct s_145234970_37 *)sub_144dd7540(a1->f0x9c_32);
        if (__builtin_expect(!!(v7 == NULL || v8 == NULL), 0)) {
            return NULL;
        }
        v3 = v8->f0x604_32 != (uint32_t)(int8_t)v7->f0x40_8 ? NULL : a1;
    }
L_b8:
    if (v3 != NULL) {
        if (a3 == 0) {
            v9 = (struct s_145234970_33 *)sub_144dd7540(v3->f0x9c_32);
            if (v9 != NULL) {
                return (v9->f0x12_8 & 0x20) == 0 ? (void *)v3 : NULL;
            }
        }
    }
    return (void *)v3;
}

void *sub_145234a80(struct s_145234a80_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_145234a80_32 *v3;
    bool v4;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 == 2) {
            return (void *)a1;
        }
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_145234a80_32 *)sub_144dd7540(v2);
        if (v3 == NULL) {
            a1 = NULL;
            return (void *)a1;
        }
        if ((v3->f0x10_8 & 0x20) == 0) {
            a1 = NULL;
        } else {
            a1 = (struct s_145234a80_0 *)v3->f0x898_64;
        }
        if (__builtin_expect(!!(((a2 ^ 1) | (a1 != NULL)) == 0), 0)) {
            a1 = (struct s_145234a80_0 *)sub_145234b10(v3);
        }
        v4 = a1 != NULL;
        if (__builtin_expect(!!(((a3 ^ 1) | v4) == 0), 0)) {
            a1 = (struct s_145234a80_0 *)sub_1403a7840(v2, 0);
            if (__builtin_expect(!!(a1 != NULL && a1->f0x30_8 == 2), 1)) {
                return (void *)a1;
            }
        } else if (v4) {
            return (void *)a1;
        }
    }
    a1 = NULL;
    return (void *)a1;
}

void *sub_145234b10(struct s_145234b10_0 *a1)
{
    struct s_145234b10_32 *v1;
    uint32_t v2, v4, v11, v14, v15;
    int32_t v3, v9, v10;
    void *v5, *v6, *v7, *v16, *v17;
    uint64_t v8, v12;
    struct s_145234b10_33 *v13;

    if (__builtin_expect(!!((uint8_t)sub_145234ca0(a1, 1) == 0), 1)) {
        return NULL;
    }
    v1 = (struct s_145234b10_32 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 288)), 157);
    if (v2 == -1) {
        return NULL;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        return NULL;
    }
    v4 = v2 & 0xffff0000;
    v5 = ((char *)((void *)v1)) + 424;
    v6 = ((char *)((void *)v1)) + 428;
    v7 = v6;
    v8 = 0;
    for (;;) {
        if ((*(uint32_u *)(((char *)(v7)) - 4) ^ v4) >= 256) goto continue_145234b8d;
        v9 = *(uint32_u *)v7;
        if (__builtin_expect(!!(((uint32_t)v9 & 0x7fffffff) == 0x4210d548), 1)) {
            if (v9 >= 0) break;
            return NULL;
        }
    continue_145234b8d:
        v8 = v8 + 1;
        if ((uint64_t)v3 == v8) {
            v8 = 0;
            for (;;) {
                if ((*(uint32_u *)(((char *)(v6)) - 4) ^ v4) > 255) goto continue_145234c7a;
                v10 = *(uint32_u *)v6;
                if (((uint32_t)v10 & 0x7fffffff) == 0x6f175677) break;
            continue_145234c7a:
                v8 = v8 + 1;
                if ((uint64_t)v3 == v8) {
                    return NULL;
                }
                v6 = ((char *)(v6)) + 16;
            }
            if (v10 > -1) break;
            return NULL;
        }
        v7 = ((char *)(v7)) + 16;
    }
    v11 = *(uint32_u *)(((char *)(v5)) + (v8 << 4) + 8);
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return NULL;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v13 == NULL) {
        return NULL;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return NULL;
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) == v15) {
        v16 = (void *)v13->f0x0_64;
        if (v16 != NULL) {
            v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
            if (*(uint8_t *)(((char *)(v17)) + 48) == 2) {
                return v17;
            }
        }
    }
    return NULL;
}

int32_t sub_145234ca0(struct s_145234ca0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return 0;
    }
    return sub_145234cf0(a1->f0x38_32, a1->f0x4e4_32, ((struct s_1404e0980_0 *)(v1 + 288)), a2);
}

int32_t sub_145234cf0(uint32_t a1, uint32_t a2, struct s_144e92640_0 *a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1;
    if (__builtin_expect(!!((uint32_t)sub_144e92640(a3, 157) != -1), 0)) {
        if (a4 == 0) {
            return ((int8_t (*)(FD_ANYARGS))sub_144e2e850)(a2, 157);
        }
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else if (a4 == 0) {
        v2 = (a1 >> 8) & 1;
    } else {
        v2 = (v1 & 0xffffffffffffff00) | ((uint8_t)a1 >> 7);
    }
    return v2;
}

uint64_t sub_145234d50(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4, *v11, *v17, *v19, *v22, *v24, *v25, *v27, *v28, *v38, *v40, *v41, *v43, *v46,
        *v48, *v49, *v51, *v54, *v55, *v58;
    uint64_t v5, v7, v8, v10, v15, v16, v36, v44;
    int64_t v6, v9, v13, v14, v21, v31, v32, v33, v34, v35, v37, v45;
    uint32_t v12, v29, v53;
    v256_t v18, v20, v23, v26, v30, v39, v42, v47, v50, v52, v56, v57;
    uint8_t local_88[60];

    v1 = ((char *)(a2)) - (uint64_t)a1;
    if ((int64_t)v1 > 2048) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1403a7890(((struct s_140095400_0 *)(local_88)), a1, a2);
                v3 = *(ptr_u *)local_88;
                v4 = *(ptr_u *)&local_88[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_145234d50(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_145234d50(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = ((char *)(v2)) - (uint64_t)a1;
                if ((int64_t)v1 < 2049) goto L_b1;
            } while (a3 != 0);
        }
        v5 = ((uint64_t)v1 >> 6) - 1;
        v7 = (v5 << 6) + (uint64_t)a1;
        v6 = v5 >> 1;
        v9 = (uint64_t)v1 >> 7;
        v8 = (v6 << 6) + (uint64_t)a1;
        for (;;) {
            v10 = v9 - 1;
            v11 = ((char *)(a1)) + (v10 << 6);
            v12 = *(uint32_u *)v11;
            *(v256_u *)&local_88[28] = *(v256_u *)(((char *)(v11)) + 32);
            *(v256_u *)local_88 = *(v256_u *)(((char *)(v11)) + 4);
            if (v9 > v6) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint32_u *)(((char *)(a1)) + (v16 << 6)) >= *(uint32_u *)(((char *)(a1)) + (v13 << 6))) {
                        v13 = v16;
                    }
                    v17 = ((char *)(a1)) + (v13 << 6);
                    v18 = *(v256_u *)v17;
                    v19 = ((char *)(a1)) + (v14 << 6);
                    *(v256_u *)(((char *)(v19)) + 32) = *(v256_u *)(((char *)(v17)) + 32);
                    *(v256_u *)v19 = v18;
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)(uint64_t)v1 & 0x40) == 0 && v13 == v6) {
                v20 = *(v256_u *)v7;
                *(v256_u *)(v8 + 32) = *(v256_u *)(v7 + 32);
                *(v256_u *)v8 = v20;
                v13 = v5;
            }
            if (__builtin_expect(!!(v13 >= v9), 0)) {
                for (;;) {
                    v21 = (v13 - 1) >> 1;
                    v22 = ((char *)(a1)) + (v21 << 6);
                    if (*(uint32_u *)v22 >= v12) break;
                    v23 = *(v256_u *)v22;
                    v24 = ((char *)(a1)) + (v13 << 6);
                    *(v256_u *)(((char *)(v24)) + 32) = *(v256_u *)(((char *)(v22)) + 32);
                    *(v256_u *)v24 = v23;
                    if (v21 < v9) {
                        v13 = v21;
                        goto continue_b29;
                    }
                    v13 = v21;
                }
            }
        continue_b29:
            v25 = ((char *)(a1)) + (v13 << 6);
            *(uint32_u *)v25 = v12;
            v26 = *(v256_u *)&local_88[28];
            *(v256_u *)(((char *)(v25)) + 4) = *(v256_u *)local_88;
            *(v256_u *)(((char *)(v25)) + 32) = v26;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v1 = ((char *)(a2)) - (uint64_t)a1;
        if ((int64_t)v1 < 65) {
            return (uint64_t)v1;
        }
        do {
            v27 = ((char *)(a2)) - 32;
            v28 = ((char *)(a2)) - 64;
            v29 = *(uint32_u *)v28;
            *(v256_u *)&local_88[28] = *(v256_u *)v27;
            *(v256_u *)local_88 = *(v256_u *)(((char *)(a2)) - 60);
            v30 = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)v28 = *(v256_u *)a1;
            *(v256_u *)v27 = v30;
            v31 = (uint64_t)v28 - (uint64_t)a1;
            v32 = (v31 >> 6) - 1;
            v33 = v32 >> 1;
            if (v33 < 1) {
                v34 = 0;
            } else {
                v35 = 0;
                do {
                    v36 = v35 << 1;
                    v37 = v36 + 2;
                    v34 = v36 + 1;
                    if (*(uint32_u *)(((char *)(a1)) + (v37 << 6)) >= *(uint32_u *)(((char *)(a1)) + (v34 << 6))) {
                        v34 = v37;
                    }
                    v38 = ((char *)(a1)) + (v34 << 6);
                    v39 = *(v256_u *)v38;
                    v40 = ((char *)(a1)) + (v35 << 6);
                    *(v256_u *)(((char *)(v40)) + 32) = *(v256_u *)(((char *)(v38)) + 32);
                    *(v256_u *)v40 = v39;
                    v35 = v34;
                } while (v35 < v33);
            }
            if (((uint8_t)v31 & 0x40) == 0 && v34 == v33) {
                v41 = ((char *)(a1)) + (v32 << 6);
                v42 = *(v256_u *)v41;
                v43 = ((char *)(a1)) + (v33 << 6);
                *(v256_u *)(((char *)(v43)) + 32) = *(v256_u *)(((char *)(v41)) + 32);
                *(v256_u *)v43 = v42;
                v34 = v32;
            }
            if (v34 < 1) goto continue_b46;
            for (;;) {
                v44 = v34 - 1;
                v45 = v44 >> 1;
                v46 = ((char *)(a1)) + (v45 << 6);
                if (*(uint32_u *)v46 >= v29) break;
                v47 = *(v256_u *)v46;
                v48 = ((char *)(a1)) + (v34 << 6);
                *(v256_u *)(((char *)(v48)) + 32) = *(v256_u *)(((char *)(v46)) + 32);
                *(v256_u *)v48 = v47;
                if (v44 <= 1) {
                    v34 = 0;
                    break;
                }
                v34 = v45;
            }
        continue_b46:
            v49 = ((char *)(a1)) + (v34 << 6);
            *(uint32_u *)v49 = v29;
            v50 = *(v256_u *)&local_88[28];
            *(v256_u *)(((char *)(v49)) + 4) = *(v256_u *)local_88;
            *(v256_u *)(((char *)(v49)) + 32) = v50;
            a2 = v28;
        } while (v31 > 64);
        return v29;
    }
L_b1:
    if (a1 == a2) {
        return (uint64_t)v1;
    }
    v1 = ((char *)(a1)) + 64;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    v51 = a1;
    do {
        v52 = *(v256_u *)(((char *)(v1)) + 4);
        v53 = *(uint32_u *)(((char *)(v51)) + 64);
        *(v256_u *)&local_88[28] = *(v256_u *)(((char *)(v1)) + 32);
        *(v256_u *)local_88 = v52;
        if (__builtin_expect(!!(v53 < *(uint32_u *)a1), 0)) {
            sub_140301860(a1, v1, ((char *)(v51)) + 128);
            v54 = a1;
        } else {
            if (v53 >= *(uint32_u *)(((char *)(v1)) - 64)) {
                v54 = v1;
                goto continue_b8;
            }
            v55 = v1;
            for (;;) {
                v54 = ((char *)(v55)) - 64;
                v56 = *(v256_u *)v54;
                *(v256_u *)(((char *)(v55)) + 32) = *(v256_u *)(((char *)(v55)) - 32);
                *(v256_u *)v55 = v56;
                if (v53 < *(uint32_u *)(((char *)(v55)) - 128)) {
                    v55 = v54;
                } else {
                    break;
                }
            }
        }
    continue_b8:
        *(uint32_u *)v54 = v53;
        v57 = *(v256_u *)&local_88[28];
        *(v256_u *)(((char *)(v54)) + 4) = *(v256_u *)local_88;
        *(v256_u *)(((char *)(v54)) + 32) = v57;
        v58 = ((char *)(v1)) + 64;
        v51 = v1;
        v1 = v58;
    } while (v1 != a2);
    return (uint64_t)v58;
}

void sub_145235160(struct s_145235160_0 *a1, struct s_145235160_0 *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v10, v11, v12, v13, v15, v17, v18, v21, v26, v27, v29, v33, v35, v37, v40, v46,
        v51, v52, v53, v55, v56, v57, v58, v61, v75, v81, v88;
    struct s_145235160_0 *v2, *v4, *v8, *v34, *v41, *v42, *v43, *v48, *v50, *v54, *v71, *v85, *v86, *v90,
        *v91;
    void *v3, *v14, *v19, *v20, *v22, *v23, *v24, *v28, *v30, *v62, *v67, *v69, *v70, *v80, *v83, *v84;
    int64_t v5, v59, v60, v65, v66, v68, v74, v76, v77, v78, v79, v82;
    float v9, v16, v25, v31, v32, v36, v38, v39, v44, v45, v47, v49, v64, v73, v87;
    int32_t v63, v72, v89;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 8;
                v4 = ((struct s_145235160_0 *)(((char *)((void *)a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3)));
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (__builtin_expect(!!(v5 > 40), 0)) {
                    v6 = v5 + 1;
                    v7 = v6 & 0xfffffffffffffff8;
                    v8 = ((struct s_145235160_0 *)(((char *)((void *)a1)) + v7));
                    v9 = v8->f0x4_f32;
                    if (__builtin_expect(!!(a1->f0x4_f32 > v9), 0)) {
                        v10 = v8->f0x0_64;
                        v8->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v10;
                        v9 = v8->f0x4_f32;
                    }
                    v11 = v6 >> 3;
                    v12 = v11 << 1;
                    v13 = v11 << 4;
                    v14 = ((char *)((void *)a1)) + v13;
                    if (v9 > *(float_u *)(((char *)(v14)) + 4)) {
                        v15 = *(uint64_u *)v14;
                        *(uint64_u *)v14 = v8->f0x0_64;
                        v8->f0x0_64 = v15;
                        if (a1->f0x4_f32 > as_f32((uint32_t)(v15 >> 32))) {
                            v8->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v15;
                        }
                    }
                    v16 = v4->f0x4_f32;
                    v17 = -v11;
                    if (*(float_u *)(((char *)((void *)v4)) - v7 + 4) > v16) {
                        v18 = v4->f0x0_64;
                        v19 = ((char *)((void *)v4)) + (v17 << 3);
                        v4->f0x0_64 = *(uint64_u *)v19;
                        *(uint64_u *)v19 = v18;
                        v16 = v4->f0x4_f32;
                    }
                    v20 = ((char *)((void *)v4)) + v7;
                    if (v16 > *(float_u *)(((char *)(v20)) + 4)) {
                        *(uint64_u *)v20 = v4->f0x0_64;
                        v21 = *(uint64_u *)v20;
                        v4->f0x0_64 = v21;
                        v22 = ((char *)((void *)v4)) + (v17 << 3);
                        if (*(float_u *)(((char *)(v22)) + 4) > as_f32((uint32_t)(v21 >> 32))) {
                            *(uint64_u *)v22 = v21;
                            v4->f0x0_64 = *(uint64_u *)v22;
                        }
                    }
                    v23 = ((char *)(v3)) + (v17 << 3);
                    v24 = ((char *)(v23)) + 4;
                    v25 = *(float_u *)v24;
                    v26 = -v12;
                    if (*(float_u *)(((char *)(v3)) - v13 + 4) > v25) {
                        v27 = *(uint64_u *)v23;
                        v28 = ((char *)(v3)) + (v26 << 3);
                        *(uint64_u *)v23 = *(uint64_u *)v28;
                        *(uint64_u *)v28 = v27;
                        v25 = *(float_u *)v24;
                    }
                    if (__builtin_expect(!!(v25 > *(float_u *)(((char *)((void *)a2)) - 4)), 0)) {
                        *(uint64_u *)v3 = *(uint64_u *)v23;
                        v29 = *(uint64_u *)v3;
                        *(uint64_u *)v23 = v29;
                        v30 = ((char *)(v3)) + (v26 << 3);
                        if (*(float_u *)(((char *)(v30)) + 4) > as_f32((uint32_t)(v29 >> 32))) {
                            *(uint64_u *)v30 = v29;
                            *(uint64_u *)v23 = *(uint64_u *)v30;
                        }
                    }
                    v31 = v4->f0x4_f32;
                    if (!(v8->f0x4_f32 > v31)) {
                        v32 = v31;
                    } else {
                        v4->f0x0_64 = v8->f0x0_64;
                        v33 = v4->f0x0_64;
                        v8->f0x0_64 = v33;
                        v32 = v4->f0x4_f32;
                    }
                    if (!(v32 > *(float_u *)v24)) {
                        v34 = v4;
                        goto L_b22;
                    }
                    v35 = *(uint64_u *)v23;
                    *(uint64_u *)v23 = v4->f0x0_64;
                    v4->f0x0_64 = v35;
                    v36 = v8->f0x4_f32;
                    v37 = v35;
                } else {
                    v38 = v4->f0x4_f32;
                    if (!(a1->f0x4_f32 > v38)) {
                        v39 = v38;
                    } else {
                        v40 = v4->f0x0_64;
                        v4->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v40;
                        v39 = v4->f0x4_f32;
                    }
                    if (!(v39 > *(float_u *)(((char *)((void *)a2)) - 4))) {
                        v34 = v4;
                        goto L_b22;
                    }
                    v35 = *(uint64_u *)v3;
                    *(uint64_u *)v3 = v4->f0x0_64;
                    v4->f0x0_64 = v35;
                    v36 = a1->f0x4_f32;
                    v8 = a1;
                    v37 = v35;
                }
                if (!(v36 > as_f32((uint32_t)(v35 >> 32)))) {
                    v34 = v4;
                } else {
                    v4->f0x0_64 = v8->f0x0_64;
                    v8->f0x0_64 = v37;
                    v34 = v4;
                }
            L_b22:
                while ((uint64_t)v34 > (uint64_t)a1) {
                    if (f32_lessgreater(*(float_u *)(((char *)((void *)v34)) - 4), v34->f0x4_f32)) break;
                    v34 = ((struct s_145235160_0 *)(((char *)((void *)v34)) - 8));
                }
                v41 = ((struct s_145235160_0 *)(((char *)((void *)v4)) + 8));
                while ((uint64_t)v41 < (uint64_t)a2) {
                    if (f32_lessgreater(v41->f0x4_f32, v34->f0x4_f32)) break;
                    v41 = ((struct s_145235160_0 *)(((char *)((void *)v41)) + 8));
                }
                v42 = v41;
                v43 = v34;
                for (;;) {
                    if ((uint64_t)v41 < (uint64_t)a2) {
                        v44 = v34->f0x4_f32;
                        v45 = v41->f0x4_f32;
                        if (!(v45 > v44)) {
                            if (v44 > v45) goto L_b31;
                            if (__builtin_expect(!!(v41 != v42), 0)) {
                                v46 = v42->f0x0_64;
                                v42->f0x0_64 = v41->f0x0_64;
                                v41->f0x0_64 = v46;
                            }
                            v42 = ((struct s_145235160_0 *)(((char *)((void *)v42)) + 8));
                        }
                        v41 = ((struct s_145235160_0 *)(((char *)((void *)v41)) + 8));
                        continue;
                    }
                L_b31:
                    if ((uint64_t)v43 > (uint64_t)a1) {
                        for (;;) {
                            v47 = v34->f0x4_f32;
                            v48 = ((struct s_145235160_0 *)(((char *)((void *)v43)) - 8));
                            v49 = *(float_u *)(((char *)((void *)v43)) - 4);
                            if (!(v47 > v49)) {
                                if (v49 > v47) break;
                                v50 = ((struct s_145235160_0 *)(((char *)((void *)v34)) - 8));
                                if (__builtin_expect(!!(v43 == v34), 1)) {
                                    v34 = v50;
                                } else {
                                    v51 = v50->f0x0_64;
                                    v50->f0x0_64 = v48->f0x0_64;
                                    v48->f0x0_64 = v51;
                                    v34 = v50;
                                }
                            }
                            if ((uint64_t)v48 <= (uint64_t)a1) goto L_b40;
                            v43 = v48;
                        }
                    }
                    v48 = v43;
                L_b40:
                    if (v41 == a2 && v48 == a1) break;
                    if (v48 == a1) {
                        if (v42 != v41) {
                            v52 = v34->f0x0_64;
                            v34->f0x0_64 = v42->f0x0_64;
                            v42->f0x0_64 = v52;
                        }
                        v53 = v34->f0x0_64;
                        v34->f0x0_64 = v41->f0x0_64;
                        v41->f0x0_64 = v53;
                        v41 = ((struct s_145235160_0 *)(((char *)((void *)v41)) + 8));
                        v34 = ((struct s_145235160_0 *)(((char *)((void *)v34)) + 8));
                        v42 = ((struct s_145235160_0 *)(((char *)((void *)v42)) + 8));
                        v43 = a1;
                    } else {
                        v43 = ((struct s_145235160_0 *)(((char *)((void *)v48)) - 8));
                        if (v41 == a2) {
                            v54 = ((struct s_145235160_0 *)(((char *)((void *)v34)) - 8));
                            v55 = v54->f0x0_64;
                            if (v48 != v34) {
                                v56 = v43->f0x0_64;
                                v43->f0x0_64 = v55;
                                v54->f0x0_64 = v56;
                                v55 = v56;
                            }
                            v42 = ((struct s_145235160_0 *)(((char *)((void *)v42)) - 8));
                            v54->f0x0_64 = v42->f0x0_64;
                            v42->f0x0_64 = v55;
                            v34 = v54;
                        } else {
                            v57 = v41->f0x0_64;
                            v41->f0x0_64 = v43->f0x0_64;
                            v43->f0x0_64 = v57;
                            v41 = ((struct s_145235160_0 *)(((char *)((void *)v41)) + 8));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v34 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v42)) {
                    sub_145235160(a1, v34, a3);
                    v2 = a2;
                    a1 = v42;
                } else {
                    sub_145235160(v42, a2, a3);
                    v2 = v34;
                    a2 = v34;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v58 = (v1 >> 3) - 1;
        v59 = v58 >> 1;
        v60 = v1 >> 4;
        for (;;) {
            v61 = v60 - 1;
            v62 = ((char *)((void *)a1)) + (v60 << 3);
            v63 = *(uint32_u *)(((char *)(v62)) - 8);
            v64 = *(float_u *)(((char *)(v62)) - 4);
            if (v60 > v59) {
                v65 = v61;
            } else {
                v66 = v61;
                do {
                    v67 = ((char *)((void *)a1)) + (v66 << 4);
                    if (*(float_u *)(((char *)(v67)) + 12) > *(float_u *)(((char *)(v67)) + 20)) {
                        v65 = (v66 << 1) + 1;
                    } else {
                        v65 = (v66 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v66 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v65 << 3));
                    v66 = v65;
                } while (v66 < v59);
            }
            if (((uint8_t)v1 & 8) == 0 && v65 == v59) {
                *(uint64_u *)(((char *)((void *)a1)) + (v59 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v65 = v58;
            }
            if (__builtin_expect(!!(v65 >= v60), 0)) {
                for (;;) {
                    v68 = (v65 - 1) >> 1;
                    v69 = ((char *)((void *)a1)) + (v68 << 3);
                    if (!(v64 > *(float_u *)(((char *)(v69)) + 4))) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v65 << 3)) = *(uint64_u *)v69;
                    if (v68 < v60) {
                        v65 = v68;
                        goto continue_b89;
                    }
                    v65 = v68;
                }
            }
        continue_b89:
            v70 = ((char *)((void *)a1)) + (v65 << 3);
            *(uint32_u *)v70 = v63;
            *(float_u *)(((char *)(v70)) + 4) = v64;
            if (v60 > 1) {
                v60 = v61;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            v71 = ((struct s_145235160_0 *)(((char *)((void *)a2)) - 8));
            v72 = v71->f0x0_32;
            v73 = *(float_u *)(((char *)((void *)a2)) - 4);
            v71->f0x0_64 = a1->f0x0_64;
            v74 = (uint64_t)v71 - (uint64_t)a1;
            v75 = v74 >> 3;
            v76 = v75 - 1;
            v77 = v76 >> 1;
            if (v77 < 1) {
                v78 = 0;
            } else {
                v79 = 0;
                do {
                    v80 = ((char *)((void *)a1)) + (v79 << 4);
                    if (*(float_u *)(((char *)(v80)) + 12) > *(float_u *)(((char *)(v80)) + 20)) {
                        v78 = (v79 << 1) + 1;
                    } else {
                        v78 = (v79 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v79 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v78 << 3));
                    v79 = v78;
                } while (v79 < v77);
            }
            if (((uint8_t)v74 & 8) == 0 && v78 == v77) {
                *(uint64_u *)(((char *)((void *)a1)) + (v77 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v75 << 3) - 8);
                v78 = v76;
            }
            if (v78 < 1) goto continue_b109;
            for (;;) {
                v81 = v78 - 1;
                v82 = v81 >> 1;
                v83 = ((char *)((void *)a1)) + (v82 << 3);
                if (!(v73 > *(float_u *)(((char *)(v83)) + 4))) break;
                *(uint64_u *)(((char *)((void *)a1)) + (v78 << 3)) = *(uint64_u *)v83;
                if (__builtin_expect(!!(v81 <= 1), 1)) {
                    v78 = 0;
                    break;
                }
                v78 = v82;
            }
        continue_b109:
            v84 = ((char *)((void *)a1)) + (v78 << 3);
            *(uint32_u *)v84 = v72;
            *(float_u *)(((char *)(v84)) + 4) = v73;
            a2 = v71;
        } while (v74 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v85 = ((struct s_145235160_0 *)(((char *)((void *)a1)) + 8));
    v86 = a1;
    for (;;) {
        v87 = v85->f0x4_f32;
        v89 = v86->f0x8_32;
        v88 = v86->f0x8_64;
        if (__builtin_expect(!!(a1->f0x4_f32 > as_f32((uint32_t)(v88 >> 32))), 0)) {
            sub_140301860(a1, v85, ((char *)((void *)v86)) + 16);
            a1->f0x0_32 = v89;
            a1->f0x4_f32 = v87;
        } else {
            if (!(*(float_u *)(((char *)((void *)v85)) - 4) > as_f32((uint32_t)(v88 >> 32)))) {
                v90 = v85;
            } else {
                v91 = v85;
                for (;;) {
                    v90 = ((struct s_145235160_0 *)(((char *)((void *)v91)) - 8));
                    v91->f0x0_64 = v90->f0x0_64;
                    if (*(float_u *)(((char *)((void *)v91)) - 12) > v87) {
                        v91 = v90;
                    } else {
                        break;
                    }
                }
                v88 = ((uint64_t)as_u32(v87) << 32) | v89;
            }
            v90->f0x0_64 = v88;
        }
        if ((void *)&v85->f0x8_32 != a2) {
            v86 = v85;
            v85 = ((struct s_145235160_0 *)(((char *)((void *)v85)) + 8));
        } else {
            break;
        }
    }
    return;
}
