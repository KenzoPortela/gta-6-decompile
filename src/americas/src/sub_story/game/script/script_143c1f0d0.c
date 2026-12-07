#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1f0d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186bbc0.h"

int32_t sub_143c1f0d0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    int32_t v2;

    v1 = a4 + 8;
    v2 = *(uint32_u *)(*(uint64_u *)a4 + 24);
    if (__builtin_expect(!!(v2 > -191628996), 0)) {
        if (v2 > 1724962476) {
            if (__builtin_expect(!!(v2 == 1724962477), 1)) {
                return sub_143c1f6f0(a1, a2, a3, v1);
            }
            if (v2 == 1769042441) {
                return sub_143c1f470(a1, a2, a3, v1);
            }
        } else {
            if (v2 == -191628995) {
                return sub_143c1f600(a1, a2, a3, v1);
            }
            if (v2 == 716617537) {
                return sub_143c1f8e0(a1, a2, a3, v1);
            }
        }
    } else if (v2 > -953321098) {
        if (v2 == -953321097) {
            return sub_143c1f150(a1, a2, a3, v1);
        }
        if (v2 == -320032283) {
            return sub_143c1f800(a1, a2, a3, v1);
        }
    } else {
        if (v2 == -1288728398) {
            return sub_143c1f2e0(a1, a2, a3, v1);
        }
        if (v2 == -985774478) {
            return sub_143c1f9e0(a1, a2, a3, v1);
        }
    }
    return 0;
}

int8_t sub_143c1f150(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143c1f150_3 *a4)
{
    struct s_143c1f150_32 *v1;
    uint16_t v2;
    struct s_143c1f150_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v11;
    struct s_143c1f150_34 *v9;
    struct s_143c1f150_35 *v10;

    v1 = (struct s_143c1f150_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1f150_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1f150_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != a2) {
        return 0;
    }
    v9 = (struct s_143c1f150_34 *)v5->f0x8_64;
    if (v9 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 6, v4, v6)   == 0) {
        return 0;
    }
    if (v9->f0x10_16 > a3) {
        v10 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)a3 << 3));
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 7)   != 0) {
                a4->f0x0_32 = v10->f0x8_32;
                *(uint128_t *)((void *)a4 + 16) = *(uint128_t *)((void *)v10 + 16);
                a4->f0x20_32 = v10->f0x20_32;
                *(uint128_t *)((void *)a4 + 48) = *(uint128_t *)((void *)v10 + 48);
                a4->f0x40_64 = v10->f0x40_64;
                *(uint128_t *)((void *)a4 + 80) = *(uint128_t *)((void *)v10 + 80);
                *(uint128_t *)((void *)a4 + 96) = *(uint128_t *)((void *)v10 + 96);
                *(uint128_t *)((void *)a4 + 112) = *(uint128_t *)((void *)v10 + 112);
                *(uint128_t *)((void *)a4 + 128) = *(uint128_t *)((void *)v10 + 128);
                a4->f0x90_32 = v10->f0x90_32;
                *(uint128_t *)((void *)a4 + 160) = *(uint128_t *)((void *)v10 + 160);
                a4->f0xb0_8 = v10->f0xb0_8;
                a4->f0xb1_8 = v10->f0xb1_8;
                a4->f0xb4_32 = v10->f0xd0_32;
                v11 = v10->f0xc0_32;
                a4->f0xb8_32 = v11;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1f2e0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143c1f2e0_3 *a4)
{
    struct s_143c1f2e0_32 *v1;
    uint16_t v2;
    struct s_143c1f2e0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v11;
    struct s_143c1f2e0_34 *v9;
    struct s_143c1f2e0_35 *v10;

    v1 = (struct s_143c1f2e0_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1f2e0_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1f2e0_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != a2) {
        return 0;
    }
    v9 = (struct s_143c1f2e0_34 *)v5->f0x8_64;
    if (v9 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 6, v4, v6)   == 0) {
        return 0;
    }
    if (v9->f0x10_16 > a3) {
        v10 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)a3 << 3));
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 10)   != 0) {
                a4->f0x0_32 = v10->f0x8_32;
                *(uint128_t *)((void *)a4 + 16) = *(uint128_t *)((void *)v10 + 16);
                a4->f0x20_32 = v10->f0x20_32;
                *(uint128_t *)((void *)a4 + 48) = *(uint128_t *)((void *)v10 + 48);
                a4->f0x40_64 = v10->f0x40_64;
                *(uint128_t *)((void *)a4 + 80) = *(uint128_t *)((void *)v10 + 80);
                *(uint128_t *)((void *)a4 + 96) = *(uint128_t *)((void *)v10 + 96);
                *(uint128_t *)((void *)a4 + 112) = *(uint128_t *)((void *)v10 + 112);
                *(uint128_t *)((void *)a4 + 128) = *(uint128_t *)((void *)v10 + 128);
                a4->f0x90_32 = v10->f0x90_32;
                *(uint128_t *)((void *)a4 + 160) = *(uint128_t *)((void *)v10 + 160);
                a4->f0xb0_8 = v10->f0xb0_8;
                a4->f0xb1_8 = v10->f0xb1_8;
                a4->f0xb4_32 = v10->f0xd0_32;
                v11 = v10->f0xc0_32;
                a4->f0xb8_32 = v11;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1f470(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143c1f470_3 *a4)
{
    struct s_143c1f470_32 *v1;
    uint16_t v2;
    struct s_143c1f470_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v11;
    struct s_143c1f470_34 *v9;
    struct s_143c1f470_35 *v10;

    v1 = (struct s_143c1f470_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1f470_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1f470_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != a2) {
        return 0;
    }
    v9 = (struct s_143c1f470_34 *)v5->f0x8_64;
    if (v9 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 6, v4, v6)   == 0) {
        return 0;
    }
    if (v9->f0x10_16 > a3) {
        v10 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)a3 << 3));
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 13)   != 0) {
                a4->f0x0_32 = v10->f0x8_32;
                *(uint128_t *)((void *)a4 + 16) = *(uint128_t *)((void *)v10 + 16);
                a4->f0x20_32 = v10->f0x20_32;
                *(uint128_t *)((void *)a4 + 48) = *(uint128_t *)((void *)v10 + 48);
                a4->f0x40_64 = v10->f0x40_64;
                *(uint128_t *)((void *)a4 + 80) = *(uint128_t *)((void *)v10 + 80);
                *(uint128_t *)((void *)a4 + 96) = *(uint128_t *)((void *)v10 + 96);
                *(uint128_t *)((void *)a4 + 112) = *(uint128_t *)((void *)v10 + 112);
                *(uint128_t *)((void *)a4 + 128) = *(uint128_t *)((void *)v10 + 128);
                a4->f0x90_32 = v10->f0x90_32;
                *(uint128_t *)((void *)a4 + 160) = *(uint128_t *)((void *)v10 + 160);
                a4->f0xb0_8 = v10->f0xb0_8;
                a4->f0xb1_8 = v10->f0xb1_8;
                a4->f0xb4_32 = v10->f0xd0_32;
                v11 = v10->f0xc0_32;
                a4->f0xb8_32 = v11;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1f600(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143c1f600_3 *a4)
{
    struct s_143c1f600_32 *v1;
    uint16_t v2;
    struct s_143c1f600_33 *v3, *v5;
    uint64_t v4, v6, v11;
    void *v7;
    uint32_t v8;
    struct s_143c1f600_34 *v9;
    struct s_143c1f600_35 *v10;

    v1 = (struct s_143c1f600_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1f600_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1f600_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != a2) {
        return 0;
    }
    v9 = (struct s_143c1f600_34 *)v5->f0x8_64;
    if (v9 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 6, v4, v6)   == 0) {
        return 0;
    }
    if (v9->f0x10_16 > a3) {
        v10 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)a3 << 3));
        if (v10 != NULL) {
            v11 = VCALL(v10, 1)(v10, 8);
            if ((uint8_t)v11 != 0) {
                *(uint128_t *)a4 = *(uint128_t *)((void *)v10 + 16);
                *(uint128_t *)((void *)a4 + 16) = *(uint128_t *)((void *)v10 + 32);
                a4->f0x20_32 = v10->f0x30_32;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1f6f0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143c1f6f0_3 *a4)
{
    struct s_143c1f6f0_32 *v1;
    uint16_t v2;
    struct s_143c1f6f0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v11;
    struct s_143c1f6f0_34 *v9;
    struct s_143c1f6f0_35 *v10;

    v1 = (struct s_143c1f6f0_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1f6f0_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1f6f0_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != a2) {
        return 0;
    }
    v9 = (struct s_143c1f6f0_34 *)v5->f0x8_64;
    if (v9 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 6, v4, v6)   == 0) {
        return 0;
    }
    if (v9->f0x10_16 > a3) {
        v10 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)a3 << 3));
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 12)   != 0) {
                a4->f0x0_32 = v10->f0x8_32;
                *(uint128_t *)((void *)a4 + 16) = *(uint128_t *)((void *)v10 + 16);
                a4->f0x20_32 = v10->f0x20_32;
                *(uint128_t *)((void *)a4 + 48) = *(uint128_t *)((void *)v10 + 48);
                a4->f0x40_32 = v10->f0x40_32;
                a4->f0x44_32 = v10->f0x44_32;
                a4->f0x48_32 = v10->f0x48_32;
                v11 = v10->f0x4c_32;
                a4->f0x4c_32 = v11;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1f800(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143c1f800_3 *a4)
{
    struct s_143c1f800_32 *v1;
    uint16_t v2;
    struct s_143c1f800_33 *v3, *v5;
    uint64_t v4, v6, v11;
    void *v7;
    uint32_t v8;
    struct s_143c1f800_34 *v9;
    struct s_143c1f800_35 *v10;

    v1 = (struct s_143c1f800_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1f800_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1f800_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != a2) {
        return 0;
    }
    v9 = (struct s_143c1f800_34 *)v5->f0x8_64;
    if (v9 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 6, v4, v6)   == 0) {
        return 0;
    }
    if (v9->f0x10_16 > a3) {
        v10 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)a3 << 3));
        if (v10 != NULL) {
            v11 = VCALL(v10, 1)(v10, 11);
            if ((uint8_t)v11 != 0) {
                *(uint128_t *)a4 = *(uint128_t *)((void *)v10 + 16);
                a4->f0x10_32 = v10->f0x20_32;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1f8e0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143c1f8e0_3 *a4)
{
    struct s_143c1f8e0_32 *v1;
    uint16_t v2;
    struct s_143c1f8e0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v11;
    struct s_143c1f8e0_34 *v9;
    struct s_143c1f8e0_35 *v10;

    v1 = (struct s_143c1f8e0_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1f8e0_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1f8e0_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != a2) {
        return 0;
    }
    v9 = (struct s_143c1f8e0_34 *)v5->f0x8_64;
    if (v9 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 6, v4, v6)   == 0) {
        return 0;
    }
    if (v9->f0x10_16 > a3) {
        v10 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)a3 << 3));
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 14)   != 0) {
                a4->f0x0_32 = v10->f0x8_32;
                a4->f0x4_32 = v10->f0xc_32;
                a4->f0x8_32 = v10->f0x10_32;
                a4->f0xc_32 = v10->f0x14_32;
                a4->f0x10_64 = v10->f0x18_64;
                *(uint128_t *)((void *)a4 + 32) = *(uint128_t *)((void *)v10 + 32);
                a4->f0x30_32 = v10->f0x30_32;
                v11 = v10->f0x34_32;
                a4->f0x34_32 = v11;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1f9e0(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143c1f9e0_3 *a4)
{
    struct s_143c1f9e0_32 *v1;
    uint16_t v2;
    struct s_143c1f9e0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v11;
    struct s_143c1f9e0_34 *v9;
    struct s_143c1f9e0_35 *v10;

    v1 = (struct s_143c1f9e0_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1f9e0_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1f9e0_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != a2) {
        return 0;
    }
    v9 = (struct s_143c1f9e0_34 *)v5->f0x8_64;
    if (v9 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 6, v4, v6)   == 0) {
        return 0;
    }
    if (v9->f0x10_16 > a3) {
        v10 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)a3 << 3));
        if (v10 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 15)   != 0) {
                a4->f0x0_32 = v10->f0x8_32;
                v11 = v10->f0xc_32;
                a4->f0x4_32 = v11;
                return 1;
            }
        }
    }
    return 0;
}
