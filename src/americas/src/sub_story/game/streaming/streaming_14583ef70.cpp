#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/streaming/streaming_140555680.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/control/control_142334310.h"
#include "americas/src/sub_story/game/control/control_1423bfba0.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/streaming/streaming_14583eed0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a59c40.h"

void sub_14583ef70(struct s_14583ef70_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14583f0d0_0 *v3;
    uint64_t local_40;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_141b14ff0(&local_30);
    v1 = local_2c;
    if (__builtin_expect(!!(v1 == local_30), 0)) {
        if (*(uint32_u *)(a2 + 8) == a1->f0x14c_32) {
            return;
        }
        v2 = (uint64_t)&g_146316ac0;
    } else {
        sub_141b15000(&local_34);
        if (__builtin_expect(!!(v1 != local_34), 1)) {
            v3 = ((struct s_142a24470_0 *)(((char *)((void *)a1)) + 544));
            sub_14583f0d0(v3, ((struct s_14583f0d0_1 *)(a2)));
            return;
        }
        if (*(uint32_u *)(a2 + 8) == a1->f0x14c_32) {
            return;
        }
        v2 = (uint64_t)&g_146316b10;
    }
    local_40 = v2;
    v3 = ((struct s_142a24470_0 *)(((char *)((void *)a1)) + 544));
    a2 = (uint64_t)&local_40;
    sub_14583f0d0(v3, ((struct s_14583f0d0_1 *)(a2)));
    return;
}

void sub_14583f010(uint64_t a1, struct s_141b15010_1 *a2)
{
    if (a1 == 0) {
        return;
    }
    sub_144ec8b40();
    sub_14583f040(((struct s_14131c200_0 *)(sub_144ec8b50())), a2); return;
}

int32_t sub_14583f040(struct s_141b15010_0 *a1, struct s_141b15010_1 *a2)
{
    return sub_141b15010(a1, a2, 1);
}

void sub_14583f050(struct class_1461a1ac0 *a1)
{
    uint8_t local_10[16];

    *(ptr_u *)&local_10[8] = ((char *)((void *)a1)) + 504;
    *(ptr_u *)local_10 = (void *)&g_1461cbd30;
    sub_14583eed0(a1->f0x80_32, local_10);
    return;
}

void sub_14583f080(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_1c[4];

    sub_141b14fb0(local_1c);
    v1 = VCALL(a2, 0)(a2, local_1c);
    v2 = *(ptr_u *)a1;
    ((fn_t)*(uint64_u *)(((char *)(v2)) + ((uint32_t)((uint8_t)v1 ^ 1) << 6) + 32))(a1, a2, v2);
    return;
}

void sub_14583f0d0(struct s_14583f0d0_0 *a1, struct s_14583f0d0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_141b15100(&local_30);
    v1 = local_2c;
    if (__builtin_expect(!!(v1 == local_30), 0)) {
        sub_14583f260(a1, ((struct s_142a252b0_0 *)(a2->f0x8_64)));
    } else {
        sub_141b15110(&local_34);
        if (__builtin_expect(!!(v1 == local_34), 0)) {
            sub_142a24470(a1, ((struct s_142a252b0_0 *)(a2->f0x8_64)));
        } else {
            sub_141b14f70(&local_38);
            if (__builtin_expect(!!(v1 == local_38), 0)) {
                sub_142a24510(a1);
            } else {
                sub_141b14f80(&local_3c);
                if (__builtin_expect(!!(v1 == local_3c), 0)) {
                    sub_142a24580(a1, __noarg, __noarg);
                } else {
                    sub_141b15120(&local_40);
                    if (__builtin_expect(!!(v1 == local_40), 0)) {
                        a2->f0xc_32 = (uint32_t)sub_142a245f0(((void *)(a1->f0x198_64)), a1->f0x1ac_32, a2->f0x8_32);
                    } else {
                        sub_141b15130(&local_44);
                        if (__builtin_expect(!!(v1 == local_44), 0)) {
                            sub_142a24640(((void *)(a1->f0x198_64)), &local_48, a1->f0x1ac_32);
                            a2->f0x8_32 = local_48;
                        } else {
                            sub_141b15140(&local_4c);
                            if (__builtin_expect(!!(v1 == local_4c), 0)) {
                                sub_142a24650(((void *)(a1->f0x198_64)), a1->f0x1ac_32, a2->f0x8_32);
                            } else {
                                v2 = (void *)sub_14583f240(((void *)(a1->f0x8_64)), a1->f0x10_16);
                                if (v2 != NULL) {
                                    VCALL(v2, 4)(v2, a2);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}

void *sub_14583f240(void *a1, uint16_t a2)
{
    if (a2 == 0) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) - 8);
}

void sub_14583f260(struct s_14583f260_0 *a1, struct s_14583f2c0_0 *a2)
{
    uint16_t v1;
    uint64_t local_20;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_142a252b0(((struct s_142a252b0_0 *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)v1 << 3) - 8))));
    }
    local_20 = (uint64_t)a2;
    sub_14583f690(((struct s_140123730_33 *)(((char *)((void *)a1)) + 8)), &local_20);
    sub_14583f2c0(a2, a1);
    sub_14583f2e0(a2); return;
}

void sub_14583f2c0(struct s_14583f2c0_0 *a1, void *a2)
{
    a1->f0x18_64 = (uint64_t)a2;
    VCALL(a1, 5)(a1, a2); return;
}

void class_14619e180::vf5()
{
    sub_14583f2f0(((struct s_141b151d0_0 *)(this->f0x18_64))); return;
}

void sub_14583f2e0(struct s_14583f2e0_0 *a1)
{
    a1->f0x20_8 = 1;
    VCALL(a1, 8)(a1); return;
}

void sub_14583f2f0(struct s_14583f2f0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_14583f310(((void *)(a1->f0x198_64)), a1->f0x1ac_32); return;
}

uint64_t sub_14583f310(void *a1, uint32_t a2)
{
    return sub_14583f390(a1, a2);
}

void class_14619e180::vf8()
{
    sub_14583f350(this->f0x5c_32, ((void *)(this->f0x60_64)));
    sub_14583f610(((struct class_1461bcce0 *)(this))); return;
}

void sub_14583f350(uint32_t a1, void *a2)
{
    struct s_1422be6c0_0 *v1;

    v1 = (struct s_1422be6c0_0 *)sub_14583f380(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1422be6c0(v1, 0); return;
    }
    return;
}

void *sub_14583f380(uint32_t a1, void *a2)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return *(ptr_u *)(((char *)(a2)) + ((uint64_t)(a1 - 1) << 3));
    }
    return NULL;
}

uint64_t sub_14583f390(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_14583f3e0(((struct s_141b17f50_0 *)(((char *)(a1)) + 8)), a2);
    VCALL(a1, 3)(a1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_14583f3d0(struct s_14583f3d0_0 *a1)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&a1->f0x9c_32, 1);
    v2 = atomic_add32((uint64_t)&a1->f0xa0_32, 1);
    return;
}

void sub_14583f3e0(struct s_141b17f50_0 *a1, uint32_t a2)
{
    struct s_14583f400_0 *v1;

    v1 = (struct s_14583f400_0 *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_14583f400(v1); return;
}

void sub_14583f400(struct s_14583f400_0 *a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 == a1->f0x12_16), 0)) {
        sub_141b18d00(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 8)), (uint64_t)v1 + 16, v1);
        v2 = a1->f0x10_16;
    } else {
        v2 = v1;
    }
    a1->f0x10_16 = v2 + 1;
    return;
}

void sub_14583f440(struct s_14583f440_0 *a1, struct s_14583f440_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a3;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (void *)a1->f0x8_64;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + (v15 << 4) + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (__builtin_expect(!!(v17 != v16), 0)) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b22;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b22:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_14583f830(a1, v2 << 1);
    }
    return;
}

void sub_14583f610(struct s_14583f610_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_28;
    uint8_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    if (a1->f0x6c_8 == 1) {
        if (a1->f0x68_32 == -1) {
            sub_141b151c0(&local_14);
            sub_141b151d0(((struct s_141b151d0_0 *)(a1->f0x18_64)), &local_18, local_14);
            a1->f0x68_32 = local_18;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "IB_EXIT",   &v1);
            ((void * (*)(FD_ANYARGS))sub_1410fbf80)((uint32_t)v1, 1,   &v2);
            v3 = a1->f0x68_32;
            local_20 = 0;
            local_28 = 0;
            ((struct class_1461bcce0 *)((struct class_1461bcce0 *)a1))->vf10((uint64_t)(v3), (uint64_t)(v2), (uint64_t)((__clobbered_r9 & 0xffffffffffffff00) | 1));
        }
    }
    return;
}

void sub_14583f690(struct s_14583f690_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v6;
    uint32_t v4;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
    } else {
        v4 = (uint32_t)v1 + 16;
        v5 = (void *)sub_145a59c40(v4);
        memcpy(v5, v2, (uint64_t)v1 << 3);
        sub_145507240(v2);
        a1->f0xa_16 = v4;
        a1->f0x0_64 = (uint64_t)v5;
        v3 = a1->f0x8_16;
        v2 = v5;
    }
    v6 = *(uint64_u *)a2;
    a1->f0x8_16 = v3 + 1;
    *(uint64_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v3 << 3)) = v6;
    return;
}

uint64_t sub_14583f710(struct class_1461a1ac0 *a1)
{
    struct s_141b18100_0 *v1;
    uint64_t v2, v4, v5;
    struct s_14583f710_32 *v3;

    v1 = (struct s_141b18100_0 *)sub_1419e99a0(((struct s_14050c330_0 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(a1->f0x155_8 != 1), 0)) {
        a1->f0x30b_8 = 1;
        v2 = (uint64_t)v1;
    } else if (a1->f0x30a_8 == 1) {
        v3 = ((struct s_14583f710_32 *)(*(ptr_u *)&g_14999aba0));
        v3->f0x1400_64 = (uint64_t)v1;
        sub_142a81490(((struct s_142a81490_0 *)(v3)), 0);
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_14583f7b0(v1, 0, 1);
    }
    v4 = a1->f0x1f0_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v2 = sub_141b17e10(v1, 1, ((void *)(v4)));
    }
    v5 = a1->f0x1e8_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        return sub_141b17e10(v1, 0, ((void *)(v5)));
    }
    return v2;
}

uint64_t sub_14583f7b0(struct s_14583f7b0_0 *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1;
    int32_t v2;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = sub_142a294a0(a1->f0x6cc_32, a1->f0x6d0_32, (uint32_t)a2);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    sub_1457cd8d0(a1);
    v2 = a1->f0x6cc_32;
    a1->f0x6cc_32 = v2 == -1 ? a2 : (v2 < a2 ? v2 : a2);
    a1->f0x6d0_64 = 0x1ffffffff;
    a1->f0x6c8_32 = 0;
    a1->f0x6b0_64 = 0;
    return 0x1ffffffff;
}

void sub_14583f830(struct s_14583f830_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_145507240(v1);
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = ((char *)(v9)) + (v10 << 4);
            v13 = *(uint32_u *)v12;
            v18 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(((char *)(v20)) + (v23 << 4) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
        if ((uint64_t)v8 == v7) break;
    }
    sub_145507240(v1);
    return;
}
