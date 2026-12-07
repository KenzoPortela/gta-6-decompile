#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/audio/audio_140fdc830.h"
#include "americas/src/sub_story/game/task/ai_140fdc9d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141265d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1454087b0.h"
#include "americas/src/sub_story/game/peds/peds_145408970.h"
#include "americas/src/sub_story/game/peds/peds_145408b90.h"
#include "americas/src/sub_story/game/peds/peds_145408c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de440.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_1408a7b80(struct s_1408a7b80_0 *a1)
{
    void *v1, *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0xa9f1_8 == 1), 0)) {
        VCALL(a1, 2)(a1); return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    v2 = ((char *)((void *)a1)) + 48;
    sub_1408a7c40(((struct s_1408a84d0_0 *)(v1)), ((struct s_140001550_33 *)(v2)));
    if ((a1->f0xa9f4_8 & 2) != 0) {
        sub_1408a8020(((struct s_1404b3940_0 *)(v2)));
        *(uint8_t *)(a1->f0xa978_64 + 24) = 1;
        a1->f0xa9f0_8 = 1;
    } else {
        sub_1408a7cf0(a1);
        sub_145408970(((struct s_1408a84d0_0 *)(v1)));
        v3 = 2;
        if (a1->f0xa9f1_8 == 0) {
            if (__builtin_expect(!!(((a1->f0xa9f4_32 & 1) | a1->f0x24_32) == 0), 0)) {
                sub_140fdc9c0(a1);
            } else {
                sub_1408a8020(((struct s_1404b3940_0 *)(v2)));
                *(uint8_t *)(a1->f0xa978_64 + 24) = 1;
                v3 = 1;
            }
        }
        a1->f0xa9f0_8 = v3;
    }
    return;
}

void sub_1408a7c40(struct s_1454087b0_1 *a1, struct s_1408a7c50_0 *a2)
{
    sub_1408a7c50(a2, a1); return;
}

void sub_1408a7c50(struct s_1408a7c50_0 *a1, struct s_1454087b0_1 *a2)
{
    struct s_1454087b0_0 *v1;
    uint64_t v2;

    if (a1->f0x4_32 != 0) {
        v1 = ((struct s_1454087b0_0 *)(((char *)((void *)a1)) + 8));
        v2 = 0;
        do {
            sub_1454087b0(v1, a2);
            v2 = v2 + 1;
            v1 = ((struct s_1454087b0_0 *)(((char *)((void *)v1)) + 1352));
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_1408a7ca0(struct s_1408a7ca0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v6;
    uint8_t v5;

    *(uint64_u *)a2 = 0;
    if ((a1->f0x0_8 & 2) == 0) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v3 = 0;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v4)) + 35) & 1) != 0), 0)) {
            v5 = *(uint8_t *)(((char *)(v4)) + 34);
            v6 = ((char *)(a2)) + ((uint64_t)((uint32_t)v5 >> 5) << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << (v5 & 0x1f));
        }
        v3 = v3 + 24;
    } while (v2 != v3);
    return;
}

void sub_1408a7cf0(struct s_1408a7cf0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if ((uint8_t)sub_1408a7d30(a1->f0x14_32, v1) == 0) {
        VCALL(a1, 3)(a1, v1); return;
    }
    sub_1408a84d0(((struct s_1408a84d0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_140001550_33 *)(((char *)((void *)a1)) + 48))); return;
}

int8_t sub_1408a7d30(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    bool v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = v1 * 160 - 160;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)(a2)) + v3 + 20) != 0;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return v1;
            }
            if (v2 == v3) {
                return v1;
            }
            v3 = v3 + 160;
        }
    }
    return 0;
}

void class_146535130::vf3()
{
    sub_1408a8900(((struct s_1408a84d0_0 *)(((char *)((void *)this)) + 16)));
    sub_1408a7da0(((struct s_1408a7dc0_0 *)(((char *)((void *)this)) + 48))); return;
}

void sub_1408a7da0(struct s_1408a7dc0_0 *a1)
{
    sub_1408a7dc0(a1);
    sub_140fdc9d0(a1); return;
}

void sub_1408a7dc0(struct s_1408a7dc0_0 *a1)
{
    uint32_t v1;
    struct s_1408a9380_0 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_1408a9380_0 *)(((char *)((void *)a1)) + 8));
        v3 = (uint64_t)v1 * 1352;
        for (;;) {
            sub_1408a9380(v2);
            v2 = ((struct s_1408a9380_0 *)(((char *)((void *)v2)) + 1352));
            v4 = v3 - 1352;
            if (v3 == 1352) break;
            v3 = v4;
        }
    }
    a1->f0x4_32 = 0;
    a1->f0xa928_32 = 0;
    return;
}

void sub_1408a7e10(struct s_1408a7e10_0 *a1, struct s_1408a7e10_1 *a2)
{
    uint32_t v1, v2, v3, v5, v10;
    void *v4, *v7, *v12;
    uint64_t v6, v8, v9, v11, v13;

    v1 = a2->f0x4_32;
    v2 = a1->f0x14_32 + v1;
    if (a1->f0x10_32 >= v2) {
        v3 = v1;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = a1->f0x14_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v5 << 3);
        }
        v6 = a1->f0x18_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x10_32 = v2;
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        return;
    }
    v7 = (void *)a2->f0x8_64;
    v8 = (uint64_t)v3 << 3;
    v9 = 0;
    do {
        v10 = a1->f0x14_32;
        if (__builtin_expect(!!(v10 == a1->f0x10_32), 0)) {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 16)), (v10 > 1 ? v10 >> 1 : 1) + v10);
            v11 = a1->f0x14_32;
        } else {
            v11 = v10;
        }
        v12 = (void *)a1->f0x18_64;
        a1->f0x14_32 = v11 + 1;
        v13 = v9 + 8;
        *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = *(uint64_u *)(((char *)(v7)) + v9);
        v9 = v13;
    } while (v8 != v9);
    return;
}

void sub_1408a7ef0(struct s_1408a7ef0_0 *a1, struct s_1408a7ef0_1 *a2)
{
    void *v1, *v5, *v11, *v12;
    uint64_t v2, v3, v6, v7, v8, v13;
    uint32_t v4;
    v256_t v9, v10;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = (v2 << 7) + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        a2->f0x14_32 = 0;
        v4 = *(uint32_u *)(v3 + 20);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = *(ptr_u *)(v3 + 24);
            v6 = (uint64_t)v4 << 3;
            if (a2->f0x10_32 < v4) {
                v7 = a2->f0x18_64;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    sub_144d9c130(v7);
                }
                a2->f0x18_64 = 0;
                a2->f0x10_32 = 0;
                v8 = sub_144d9c140(8, v6);
                a2->f0x18_64 = v8;
                if (v8 == 0) {
                    __trap("bp");
                }
                a2->f0x10_32 = v4;
            }
            memcpy(((void *)(a2->f0x18_64)), v5, v6);
            a2->f0x14_32 = v4;
        }
        v9 = *(v256_u *)(v3 + 32);
        v10 = *(v256_u *)(v3 + 64);
        *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)(v3 + 96);
        *(v256_u *)(((char *)((void *)a2)) + 64) = v10;
        *(v256_u *)(((char *)((void *)a2)) + 32) = v9;
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v11 = ((char *)(v1)) + (v2 << 7);
    *(ptr_u *)v11 = (void *)&g_146535150;
    *(uint32_u *)(((char *)(v11)) + 20) = 0;
    v12 = ((char *)(v11)) + 24;
    v13 = *(uint64_u *)v12;
    if (v13 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 80);
    }
    *(uint32_u *)(((char *)(v11)) + 16) = 0;
    *(uint64_u *)v12 = 0;
    return;
}

void sub_1408a8020(struct s_1408a8020_0 *a1)
{
    struct s_1408a8020_32 *v1;
    uint32_t v2, v3, v9, v12, v15, v17, v18, v21, v22, v23, v24, v28, v29, v30, v31, v32, v33, v35, v36,
        v37;
    void *v4, *v6, *v7, *v11, *v19, *v25, *v34;
    uint64_t v5, v8, v10, v13, v14, v26, v27, v38;
    uint8_t v16;
    uint128_t v20;
    struct s_1408a8020_34 *v39;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[32];
    uint8_t local_68[16];

    sub_1408a8410(a1, ((struct s_1408a8340_0 *)(local_90)));
    sub_1408a8300(a1, ((struct s_1408a8340_0 *)(local_68)));
    v1 = ((struct s_140233cc0_33 *)(*(ptr_u *)&local_90[8]));
    if ((uint64_t)v1 == *(uint64_u *)&local_68[8]) {
        return;
    }
    local_98 = (uint64_t)&a1->f0xa930_32;
    do {
        v2 = a1->f0xa930_32;
        if (a1->f0xa934_32 == v2 * 1520 / 100) {
            return;
        }
        v3 = *(uint32_u *)&local_90[28];
        v4 = *(ptr_u *)(*(uint64_u *)&local_90[16] + 8);
        v5 = sub_1408a8320(((struct s_1408a8320_0 *)(local_90)));
        v6 = ((char *)(v4)) + (uint64_t)v3 * 56;
        v7 = ((char *)(v6)) + 24;
        v8 = v2;
        v9 = v1->f0x510_32;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v8 != 0), 1)) {
                v10 = *(uint64_u *)v7;
                v11 = (void *)a1->f0xa938_64;
                v12 = v8 - 1;
                v13 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                v15 = (v14 >> 33) ^ v14;
                v17 = v15 >> 7;
                v16 = (uint8_t)v15 & 0x7f;
                for (;;) {
                    v18 = v17 & v12;
                    v19 = ((char *)(v11)) + (uint64_t)v18 * 528;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v21 != 0), 1)) {
                        v22 = *(uint32_u *)(((char *)(v6)) + 32);
                        local_a8 = v9;
                        local_a0 = (uint64_t)v19 + 16;
                        local_a4 = v22;
                        v23 = (uint16_t)v21;
                        for (;;) {
                            v24 = local_a4;
                            v25 = (void *)local_a0;
                            v26 = ctz32(v23) << 5;
                            local_b0 = v26;
                            if (*(uint32_u *)(((char *)(v25)) + v26 + 8) == v24) {
                                v27 = local_b0 + local_a0;
                                local_b0 = v27;
                                if (*(uint32_u *)(v27 + 12) == *(uint32_u *)(((char *)(v6)) + 36) && *(uint64_u *)local_b0 == v10) goto break_b12;
                            }
                            v28 = (v23 - 1) & v23;
                            if (v28 == 0) {
                                v9 = local_a8;
                                break;
                            }
                            v23 = v28;
                        }
                    }
                    v29 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v29 != 0) break;
                    v17 = v18 + 1;
                }
                v30 = a1->f0xa934_32;
                if (v30 == (uint32_t)v8 * 1520 / 100) {
                    v31 = v30;
                    goto continue_b21;
                }
                v32 = ctz32(v29);
                *(uint8_t *)(((char *)(v19)) + v32) = v16;
                a1->f0xa934_32 = a1->f0xa934_32 + 1;
                v33 = (v18 << 4) | v32;
                v34 = (void *)a1->f0xa938_64;
                v35 = a1->f0xa930_32 << 4;
                if (v33 == v35) {
                    v36 = v33;
                } else {
                    v36 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v36 >> 4) * 528 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                }
                v38 = ((v36 & 0xf) << 5) + ((uint64_t)v34 + (uint64_t)(v36 >> 4) * 528);
                *(uint128_u *)(v38 + 16) = *(uint128_u *)v7;
                *(uint32_u *)(v38 + 32) = v3;
                *(uint32_u *)(v38 + 36) = v9;
                *(uint8_t *)(v38 + 40) = v5;
                break;
            }
            v31 = 0;
        continue_b21:
            v39 = (struct s_1408a8020_34 *)local_98;
            sub_141265d40(v39, v31 << 1);
            v8 = v39->f0x0_32;
            v5 = (uint32_t)v5;
        }
    break_b12:
        sub_1408a8370(((struct s_1408a8370_0 *)(local_90)));
        sub_1408a8300(a1, ((struct s_1408a8340_0 *)(local_68)));
        v1 = ((struct s_140233cc0_33 *)(*(ptr_u *)&local_90[8]));
    } while ((uint64_t)v1 != *(uint64_u *)&local_68[8]);
    return;
}

void sub_1408a8300(void *a1, struct s_1408a8340_0 *a2)
{
    sub_1408a8310(a2, a1); return;
}

void sub_1408a8310(struct s_1408a8340_0 *a1, void *a2)
{
    sub_1408a8340(a1, ((uint64_t)(a2))); return;
}

int8_t sub_1408a8320(struct s_1408a8320_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x24_8 & 1) == 0), 0)) {
        return 255;
    }
    return *(uint8_t *)(a1->f0x8_64 + (uint64_t)(a1->f0x20_32 - 1) * 24 + 34);
}

struct s_1408a8340_0 *sub_1408a8340(struct s_1408a8340_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_64 = 0xffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = a1->f0x24_8 & 0xfe;
    return a1;
}

struct s_1408a8370_0 *sub_1408a8370(struct s_1408a8370_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1c_32 + 1;
    a1->f0x1c_32 = v1;
    if (__builtin_expect(!!(v1 >= *(uint32_u *)(a1->f0x10_64 + 4)), 0)) {
        if ((uint8_t)sub_1408a83b0(a1) == 0) {
            sub_1408a8440(a1);
        }
    }
    return a1;
}

int8_t sub_1408a83b0(struct s_1408a83b0_0 *a1)
{
    uint8_t v1;
    struct s_1408a83b0_32 *v2;
    uint32_t v3, v4, v7;
    void *v5;
    uint64_t v6;

    a1->f0x10_64 = 0;
    v1 = a1->f0x24_8;
    a1->f0x24_8 = v1 & 0xfe;
    v2 = (struct s_1408a83b0_32 *)a1->f0x8_64;
    v3 = a1->f0x20_32;
    v4 = v2->f0xc_32;
    if (__builtin_expect(!!(v4 <= v3), 1)) {
        return 0;
    }
    v5 = ((char *)((void *)v2)) + (uint64_t)v3 * 24 + 16;
    v6 = v3;
    v7 = v4 - v3;
    for (;;) {
        if (*(uint32_u *)(((char *)(v5)) + 4) != 0) break;
        if (v7 == 1) {
            return 0;
        }
        v5 = ((char *)(v5)) + 24;
        v6 = v6 + 1;
        v7 = v7 - 1;
    }
    a1->f0x20_32 = (uint32_t)v6 + 1;
    a1->f0x1c_32 = 0;
    a1->f0x10_64 = (uint64_t)v5;
    a1->f0x24_8 = v1 | 1;
    return 1;
}

void sub_1408a8410(void *a1, struct s_1408a8340_0 *a2)
{
    sub_1408a8310(a2, a1);
    sub_1408a8440(((struct s_1408a8370_0 *)(a2))); return;
}

void sub_1408a8440(struct s_1408a8440_0 *a1)
{
    struct s_1408a8440_32 *v1;
    int32_t v2, v3;
    uint32_t v4, v6;
    void *v5;

    a1->f0x1c_64 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x24_8 = a1->f0x24_8 & 0xfe;
    v1 = (struct s_1408a8440_32 *)a1->f0x0_64;
    v3 = a1->f0x18_32 + 1;
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v3 < v2), 1)) {
        v4 = v3;
        do {
            v5 = ((char *)((void *)v1)) + (uint64_t)v4 * 1352;
            if (*(uint64_u *)(((char *)(v5)) + 1296) == 0) goto continue_b5;
            a1->f0x8_64 = (uint64_t)v5 + 8;
            a1->f0x18_32 = v4;
            if (*(uint32_u *)(((char *)(v5)) + 1316) != 0) {
                a1->f0x10_64 = (uint64_t)v5 + 1312;
                return;
            }
            if ((uint8_t)sub_1408a83b0(a1) != 0) {
                return;
            }
            v1 = (struct s_1408a8440_32 *)a1->f0x0_64;
        continue_b5:
            v6 = v4 + 1;
            v4 = v6;
        } while ((uint32_t)v2 != v4);
    }
    a1->f0x8_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    return;
}

void sub_1408a84d0(struct s_1408a84d0_0 *a1, struct s_1408a8790_0 *a2)
{
    int32_t v1;
    uint64_t v2, v10, v13, v16, v17, v23, v26, v27, v30, v32;
    uint64_t v3, v6, v7;
    void *v4, *v5, *v8, *v9, *v12, *v14, *v15, *v20, *v22, *v24, *v25, *v28, *v29, *v31;
    uint32_t v11, v21;
    v256_t v18, v19;

    v1 = a1->f0x4_32 - 1;
    if (v1 < 0) {
        sub_1408a8c90(a2, a1); return;
    }
    v2 = ((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 7);
    v3 = (uint32_t)v1;
    for (;;) {
        v4 = (void *)(a1->f0x8_64 + v2);
        if (*(uint32_u *)(((char *)(v4)) + 20) != 0) goto continue_b3;
        sub_1408a8790(a2, ((struct s_1408a8790_1 *)(v4)));
        v5 = (void *)a1->f0x8_64;
        v6 = a1->f0x4_32 - 1;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v7 = v3;
        } else {
            v8 = ((char *)(v5)) + v2;
            v9 = ((char *)(v8)) + 20;
            *(uint32_u *)v9 = 0;
            v10 = v6 * 160 + (uint64_t)v5;
            v11 = *(uint32_u *)(v10 + 20);
            if (v11 != 0) {
                v12 = *(ptr_u *)(v10 + 24);
                v13 = (uint64_t)v11 << 3;
                v14 = ((char *)(v8)) + 16;
                if (__builtin_expect(!!(*(uint32_u *)v14 < v11), 0)) {
                    v15 = ((char *)(v8)) + 24;
                    v16 = *(uint64_u *)v15;
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        sub_144d9c130(v16);
                    }
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)v14 = 0;
                    v17 = sub_144d9c140(8, v13);
                    *(uint64_u *)v15 = v17;
                    if (v17 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v14 = v11;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v8)) + 24))), v12, v13);
                *(uint32_u *)v9 = v11;
            }
            v18 = *(v256_u *)(v10 + 32);
            v19 = *(v256_u *)(v10 + 64);
            *(v256_u *)(((char *)(v8)) + 96) = *(v256_u *)(v10 + 96);
            *(v256_u *)(((char *)(v8)) + 64) = v19;
            *(v256_u *)(((char *)(v8)) + 32) = v18;
            v20 = ((char *)(v8)) + 132;
            *(uint32_u *)v20 = 0;
            v21 = *(uint32_u *)(v10 + 132);
            if (__builtin_expect(!!(v21 != 0), 1)) {
                v22 = *(ptr_u *)(v10 + 136);
                v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
                v24 = ((char *)(v8)) + 128;
                if (__builtin_expect(!!(*(uint32_u *)v24 < v21), 1)) {
                    v25 = ((char *)(v8)) + 136;
                    v26 = *(uint64_u *)v25;
                    if (__builtin_expect(!!(v26 != 0), 0)) {
                        sub_144d9c130(v26);
                    }
                    *(uint64_u *)v25 = 0;
                    *(uint32_u *)v24 = 0;
                    v27 = sub_144d9c140(8, v23);
                    *(uint64_u *)v25 = v27;
                    if (v27 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v21;
                }
                memcpy(((void *)(*(uint64_u *)(((char *)(v8)) + 136))), v22, v23);
                *(uint32_u *)v20 = v21;
            }
            *(uint16_u *)(((char *)(v8)) + 144) = *(uint16_u *)(v10 + 144);
            *(uint64_u *)(((char *)(v8)) + 148) = *(uint64_u *)(v10 + 148);
            v7 = a1->f0x4_32 - 1;
            v6 = v7;
            v5 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = v6;
        v28 = ((char *)(v5)) + v7 * 160;
        *(uint32_u *)(((char *)(v28)) + 132) = 0;
        v29 = ((char *)(v28)) + 136;
        v30 = *(uint64_u *)v29;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        *(uint32_u *)(((char *)(v28)) + 128) = 0;
        *(uint64_u *)v29 = 0;
        *(ptr_u *)v28 = (void *)&g_146535150;
        *(uint32_u *)(((char *)(v28)) + 20) = 0;
        v31 = ((char *)(v28)) + 24;
        v32 = *(uint64_u *)v31;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(uint32_u *)(((char *)(v28)) + 16) = 0;
        *(uint64_u *)v31 = 0;
    continue_b3:
        if (v3 > 0) {
            v2 = v2 - 160;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_1408a8c90(a2, a1); return;
}

void sub_1408a8790(struct s_1408a8790_0 *a1, struct s_1408a8790_1 *a2)
{
    uint32_t v1, v6, v8;
    struct s_1408a8790_32 *v2;
    void *v3, *v4, *v5, *v11, *v13;
    uint64_t v7, v9, v14;
    int8_t v10;
    int32_t v12;

    v1 = a2->f0x84_32;
    if (v1 != 0) {
        v2 = (struct s_1408a8790_32 *)a2->f0x88_64;
        v3 = ((char *)((void *)a1)) + 8;
        v4 = ((char *)((void *)a1)) + 0xa928;
        v5 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
        do {
            v6 = a1->f0x4_32;
            if (v6 == 0) goto continue_b9;
            v8 = v2->f0x10_32;
            v7 = (uint64_t)v6 * 1352;
            v9 = 0;
            while (*(uint32_u *)(((char *)((void *)a1)) + v9 + 1304) != v8) {
                v9 = v9 + 1352;
                if (v7 == v9) goto continue_b9;
            }
            v10 = v2->f0x14_8;
            v11 = ((char *)(v3)) + v9;
            if (v10 == 255) {
                sub_1408a8890(v11, ((struct s_1400f8e20_33 *)(v2)), v4);
            } else {
                sub_1408a8870(v11, ((struct s_1400f8e20_33 *)(v2)), v10, v4);
            }
        continue_b9:
            v2 = ((struct s_1403c72a0_45 *)(((char *)((void *)v2)) + 24));
        } while (v2 != v5);
    }
    v12 = a1->f0x4_32 - 1;
    if (v12 >= 0) {
        v13 = ((char *)((void *)a1)) + 8;
        v14 = (uint64_t)(uint32_t)v12 * 1352;
        do {
            sub_1408a88b0(((struct s_1408a88b0_0 *)(((char *)(v13)) + v14)), a2->f0x90_16);
            v14 = v14 - 1352;
        } while (v14 != -1352);
    }
    return;
}

void sub_1408a8870(void *a1, struct s_145408b90_0 *a2, uint8_t a3, void *a4)
{
    sub_145408b90(a2, ((struct s_145408b90_1 *)(((char *)(a1)) + (uint64_t)a3 * 24 + 16)), a4); return;
}

void sub_1408a8890(void *a1, struct s_145408b90_0 *a2, void *a3)
{
    sub_145408b90(a2, ((struct s_145408b90_1 *)(((char *)(a1)) + 1304)), a3); return;
}

void sub_1408a88b0(struct s_1408a88b0_0 *a1, uint16_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x52c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x530_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 1;
    while (*(uint16_u *)v3 != a2) {
        if (v4 == 2) {
            return;
        }
        v3 = ((char *)(v3)) + 2;
        v4 = v4 - 2;
    }
    v5 = v1 - 1;
    v6 = ((char *)(v2)) + (v5 << 1);
    if (v6 != v3) {
        *(uint16_u *)v3 = *(uint16_u *)v6;
        v5 = a1->f0x52c_32 - 1;
    }
    a1->f0x52c_32 = v5;
    return;
}

void sub_1408a8900(struct s_1408a8900_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v4, v7, v9;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7);
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        *(uint32_u *)(((char *)(v5)) + 132) = 0;
        v6 = ((char *)(v5)) + 136;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(((char *)(v5)) + 128) = 0;
        *(uint64_u *)v6 = 0;
        *(ptr_u *)v5 = (void *)&g_146535150;
        *(uint32_u *)(((char *)(v5)) + 20) = 0;
        v8 = ((char *)(v5)) + 24;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(((char *)(v5)) + 16) = 0;
        *(uint64_u *)v8 = 0;
        v4 = v4 + 160;
        if (v3 == v4) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_1408a89c0(struct s_1408a89c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v9, v15, v22, v24, v27, v29, v30;
    uint32_t v3, v13, v20;
    void *v4, *v6, *v8, *v10, *v11, *v12, *v14, *v16, *v19, *v21, *v23, *v25, *v26, *v28;
    struct s_1408a89c0_33 *v7;
    v256_t v17, v18;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 5) + (v1 << 7));
    v3 = a1->f0x4_32;
    local_70 = (uint64_t)a1;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        local_74 = a2;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        v6 = (void *)a1->f0x8_64;
        v7 = ((struct s_140003fc0_33 *)(*(ptr_u *)v4));
        local_60 = v5;
        v8 = ((char *)(v6)) + 148;
        local_68 = (uint64_t)&v7->f0x1448_64;
        v9 = 0;
        do {
            v10 = (void *)(v2 + v9);
            if (v10 == NULL) goto continue_b18;
            *(ptr_u *)v10 = (void *)&g_146535150;
            v11 = ((char *)(v10)) + 16;
            *(uint128_u *)v11 = 0;
            v12 = ((char *)(v8)) + v9;
            v13 = *(uint32_u *)(((char *)(v12)) - 128);
            if (v13 != 0) {
                v14 = *(ptr_u *)(((char *)(v12)) - 124);
                v15 = (uint64_t)v13 << 3;
                v16 = (void *)sub_144d9c140(8, v15);
                *(ptr_u *)(((char *)(v10)) + 24) = v16;
                if (v16 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v11 = v13;
                if (v13 != 1) {
                    memcpy(v16, v14, v15);
                } else {
                    *(uint64_u *)v16 = *(uint64_u *)v14;
                }
                *(uint32_u *)(((char *)(v10)) + 20) = v13;
            }
            v17 = *(v256_u *)(((char *)(v12)) - 116);
            v18 = *(v256_u *)(((char *)(v12)) - 84);
            *(v256_u *)(((char *)(v10)) + 96) = *(v256_u *)(((char *)(v12)) - 52);
            *(v256_u *)(((char *)(v10)) + 64) = v18;
            *(v256_u *)(((char *)(v10)) + 32) = v17;
            *(ptr_u *)v10 = (void *)&g_146535160;
            v19 = ((char *)(v10)) + 128;
            *(uint128_u *)v19 = 0;
            v20 = *(uint32_u *)(((char *)(v12)) - 16);
            if (v20 != 0) {
                v21 = *(ptr_u *)(((char *)(v12)) - 12);
                v22 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
                v23 = (void *)sub_144d9c140(8, v22);
                *(ptr_u *)(((char *)(v10)) + 136) = v23;
                if (v23 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v19 = v20;
                memcpy(v23, v21, v22);
                *(uint32_u *)(((char *)(v10)) + 132) = v20;
            }
            *(uint16_u *)(((char *)(v10)) + 144) = *(uint16_u *)(((char *)(v12)) - 4);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v7->f0x1448_64 == 0) {
                *(uint64_u *)(((char *)(v10)) + 148) = 0;
            }
            *(uint64_u *)(((char *)(v10)) + 148) = *(uint64_u *)v12;
        continue_b18:
            v9 = v9 + 160;
        } while (v5 != v9);
        v24 = 0;
        do {
            v25 = ((char *)(v6)) + v24;
            *(uint32_u *)(((char *)(v25)) + 132) = 0;
            v26 = ((char *)(v25)) + 136;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(((char *)(v25)) + 128) = 0;
            *(uint64_u *)v26 = 0;
            *(ptr_u *)v25 = (void *)&g_146535150;
            *(uint32_u *)(((char *)(v25)) + 20) = 0;
            v28 = ((char *)(v25)) + 24;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(((char *)(v25)) + 16) = 0;
            *(uint64_u *)v28 = 0;
            v24 = v24 + 160;
        } while (v5 != v24);
    }
    v30 = a1->f0x8_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1408a8c90(struct s_1408a8c90_0 *a1, struct s_1408a8c90_1 *a2)
{
    int32_t v1;
    void *v2, *v3, *v5, *v6, *v10, *v13, *v15, *v19, *v20, *v21, *v22, *v28;
    int64_t v4;
    uint32_t v7, v11, v14, v17, v24;
    uint64_t v8, v9, v12, v16, v18, v23, v25, v26, v27, v29;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = ((char *)((void *)a1)) + 32;
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = ((char *)(v2)) + v4 * 1352;
        v6 = ((char *)(v5)) + 1324;
        if (__builtin_expect(!!(*(uint32_u *)v6 == 0), 0)) {
            v7 = a1->f0x4_32;
            local_50 = (uint64_t)v3;
            v8 = v7 - 1;
            if (__builtin_expect(!!((uint64_t)v4 != v8), 0)) {
                v9 = v8 * 1352 + (uint64_t)v2;
                *(uint32_u *)v5 = *(uint32_u *)v9;
                sub_1408a9460(((struct s_140005030_32 *)(((char *)(v5)) + 8)), ((struct s_140001550_33 *)(v9 + 8)));
                *(uint128_u *)(((char *)(v5)) + 1288) = *(uint128_u *)(v9 + 1288);
                v10 = ((char *)(v5)) + 1308;
                *(uint32_u *)v10 = 0;
                v11 = *(uint32_u *)(v9 + 1308);
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v12 = (uint64_t)v11 * 56;
                    v13 = *(ptr_u *)(v9 + 1312);
                    local_48 = v12;
                    sub_1456de440(((struct s_140057970_32 *)(((char *)(v5)) + 1304)), v11);
                    memcpy(((void *)(*(uint64_u *)(((char *)(v5)) + 1312))), v13, v12);
                    *(uint32_u *)v10 = v11;
                }
                *(uint32_u *)v6 = 0;
                v14 = *(uint32_u *)(v9 + 1324);
                if (v14 != 0) {
                    v15 = *(ptr_u *)(v9 + 1328);
                    v16 = (uint64_t)v14 << 1;
                    sub_1456de3d0(((struct s_1400262f0_0 *)(((char *)(v5)) + 1320)), v14);
                    memcpy(((void *)(*(uint64_u *)(((char *)(v5)) + 1328))), v15, v16);
                    *(uint32_u *)v6 = v14;
                }
            }
            v17 = a1->f0x4_32 - 1;
            v18 = (uint64_t)v17 * 1352;
            a1->f0x4_32 = v17;
            v19 = ((char *)(v2)) + v18;
            *(uint32_u *)(((char *)(v19)) + 1324) = 0;
            v20 = ((char *)(v19)) + 1328;
            v21 = *(ptr_u *)v20;
            if (((v21 == NULL) | ((uint64_t)v19 + 1336 == (uint64_t)v21)) == 0) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            *(uint32_u *)(((char *)(v19)) + 1320) = 8;
            *(uint64_u *)v20 = 0;
            *(uint32_u *)(((char *)(v19)) + 1308) = 0;
            v22 = ((char *)(v19)) + 1312;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(((char *)(v19)) + 1304) = 0;
            *(uint64_u *)v22 = 0;
            v24 = *(uint32_u *)(((char *)(v19)) + 12);
            if (v24 != 0) {
                v25 = v18 + (uint64_t)v3;
                v26 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
                v27 = 0;
                do {
                    v28 = (void *)(v25 + v27);
                    *(uint32_u *)(((char *)(v28)) - 4) = 0;
                    v29 = *(uint64_u *)v28;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        sub_144d9c130(v29);
                    }
                    *(uint32_u *)(((char *)(v28)) - 8) = 0;
                    *(uint64_u *)v28 = 0;
                    v27 = v27 + 24;
                } while (v26 != v27);
            }
            *(uint64_u *)(((char *)(v19)) + 8) = 53;
        } else {
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 0, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 1, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 2, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 3, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 4, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 5, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 6, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 7, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 8, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 9, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 10, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 11, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 12, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 13, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 14, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 15, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 16, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 17, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 18, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 19, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 20, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 21, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 22, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 23, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 24, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 25, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 26, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 27, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 28, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 29, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 30, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 31, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 32, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 33, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 34, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 35, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 36, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 37, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 38, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 39, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 40, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 41, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 42, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 43, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 44, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 45, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 46, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 47, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 48, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 49, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 50, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 51, a2->f0x4_32, a2->f0x8_64);
            sub_1408a9310(((struct s_1408a88b0_0 *)(v5)), 52, a2->f0x4_32, a2->f0x8_64);
        }
        if (v4 > 0) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1408a9310(struct s_1408a9310_0 *a1, uint16_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a3;
    v2 = ((char *)((void *)a1)) + (uint64_t)(uint8_t)a2 * 24;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v2)) + 35) & 2) != 0), 0)) {
        v3 = ((char *)(v2)) + 16;
        if (*(uint32_u *)(((char *)(v2)) + 20) == 0) {
            v1 = sub_145408c10(a1->f0x52c_32, ((void *)(a1->f0x530_64)), a2, a3, a4);
            if ((uint8_t)v1 == 0) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1408a9370)(((struct s_1408a9370_0 *)(v3)))));
            }
        }
    }
    return   v1;
}

void sub_1408a9370(struct s_1408a9370_0 *a1)
{
    a1->f0x13_8 = a1->f0x13_8 & 0xfd;
    a1->f0x10_16 = 0;
    return;
}

void sub_1408a9380(struct s_1408a9380_0 *a1)
{
    void *v1, *v6, *v7;
    uint64_t v2, v4, v5, v8;
    uint32_t v3;

    a1->f0x52c_32 = 0;
    v1 = (void *)a1->f0x530_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 1336 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x528_32 = 8;
    a1->f0x530_64 = 0;
    a1->f0x51c_32 = 0;
    v2 = a1->f0x520_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x518_32 = 0;
    a1->f0x520_64 = 0;
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        a1->f0x8_64 = 53;
        return;
    }
    v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v5 = 0;
    do {
        v6 = ((char *)((void *)a1)) + v5;
        *(uint32_u *)(((char *)(v6)) + 20) = 0;
        v7 = ((char *)(v6)) + 24;
        v8 = *(uint64_u *)v7;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(((char *)(v6)) + 16) = 0;
        *(uint64_u *)v7 = 0;
        v5 = v5 + 24;
    } while (v4 != v5);
    a1->f0x8_64 = 53;
    return;
}

struct s_1408a9460_0 *sub_1408a9460(struct s_1408a9460_0 *a1, struct s_1408a9460_1 *a2)
{
    uint32_t v1, v7, v14;
    uint64_t v2, v3, v6, v8, v10, v11, v15;
    void *v4, *v5, *v9, *v12, *v13, *v16;
    uint64_t local_60;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 12) = 0;
            v5 = ((char *)(v4)) + 16;
            v6 = *(uint64_u *)v5;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)(v4)) + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (v2 != v3);
    }
    a1->f0x4_32 = 0;
    v7 = a2->f0x4_32;
    if (v7 == 0) {
        return a1;
    }
    v8 = (uint64_t)v7 << 3;
    if (__builtin_expect(!!(a1->f0x0_32 < v7), 0)) {
        a1->f0x0_32 = v7;
    }
    v9 = ((char *)((void *)a1)) + 8;
    v10 = v8 + ((uint64_t)v7 << 4);
    v11 = 0;
    do {
        v12 = ((char *)(v9)) + v11;
        *(uint128_u *)v12 = 0;
        v13 = ((char *)((void *)a2)) + v11;
        v14 = *(uint32_u *)(((char *)(v13)) + 12);
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = (uint64_t)v14 * 56;
            v16 = *(ptr_u *)(((char *)(v13)) + 16);
            local_60 = v15;
            sub_1456de440(((struct s_140057970_32 *)(v12)), v14);
            memcpy(((void *)(*(uint64_u *)(((char *)(v12)) + 8))), v16, v15);
            *(uint32_u *)(((char *)(v12)) + 4) = v14;
        }
        *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v13)) + 24);
        v11 = v11 + 24;
    } while (v10 != v11);
    a1->f0x4_32 = v7;
    return a1;
}
