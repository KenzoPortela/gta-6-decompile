#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1fab0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/renderer/renderer_14186bbc0.h"
#include "americas/src/sub_story/game/script/script_143c1f0d0.h"

int32_t sub_143c1fab0(uint32_t a1, uint32_t a2, void *a3)
{
    void *v1;
    int32_t v2;

    v1 = a3 + 8;
    v2 = *(uint32_u *)(*(uint64_u *)a3 + 24);
    if (__builtin_expect(!!(v2 > -191628996), 0)) {
        if (v2 > 1724962476) {
            if (__builtin_expect(!!(v2 == 1724962477), 1)) {
                return sub_143c1ffe0(a1, a2, v1);
            }
            if (v2 == 1769042441) {
                return sub_143c1fdd0(a1, a2, v1);
            }
        } else {
            if (v2 == -191628995) {
                return sub_143c1ff20(a1, a2, v1);
            }
            if (v2 == 716617537) {
                return sub_143c20170(a1, a2, v1);
            }
        }
    } else if (v2 > -953321098) {
        if (v2 == -953321097) {
            return sub_143c1fb30(a1, a2, v1);
        }
        if (v2 == -320032283) {
            return sub_143c200c0(a1, a2, v1);
        }
    } else {
        if (v2 == -1288728398) {
            return sub_143c1fc80(a1, a2, v1);
        }
        if (v2 == -985774478) {
            return sub_143c20240(a1, a2, v1);
        }
    }
    return 0;
}

int8_t sub_143c1fb30(uint32_t a1, uint32_t a2, struct s_143c1fb30_2 *a3)
{
    struct s_143c1fb30_32 *v1;
    uint16_t v2;
    struct s_143c1fb30_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v10;
    struct s_143c1fb30_34 *v9;

    v1 = (struct s_143c1fb30_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1fb30_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1fb30_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
        v9 = (struct s_143c1fb30_34 *)v5->f0x8_64;
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 7, v4, v6)   != 0) {
                a3->f0x0_32 = v9->f0x8_32;
                *(uint128_t *)((void *)a3 + 16) = *(uint128_t *)((void *)v9 + 16);
                a3->f0x20_32 = v9->f0x20_32;
                *(uint128_t *)((void *)a3 + 48) = *(uint128_t *)((void *)v9 + 48);
                a3->f0x40_64 = v9->f0x40_64;
                *(uint128_t *)((void *)a3 + 80) = *(uint128_t *)((void *)v9 + 80);
                *(uint128_t *)((void *)a3 + 96) = *(uint128_t *)((void *)v9 + 96);
                *(uint128_t *)((void *)a3 + 112) = *(uint128_t *)((void *)v9 + 112);
                *(uint128_t *)((void *)a3 + 128) = *(uint128_t *)((void *)v9 + 128);
                a3->f0x90_32 = v9->f0x90_32;
                *(uint128_t *)((void *)a3 + 160) = *(uint128_t *)((void *)v9 + 160);
                a3->f0xb0_8 = v9->f0xb0_8;
                a3->f0xb1_8 = v9->f0xb1_8;
                a3->f0xb4_32 = v9->f0xd0_32;
                v10 = v9->f0xc0_32;
                a3->f0xb8_32 = v10;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1fc80(uint32_t a1, uint32_t a2, struct s_143c1fc80_2 *a3)
{
    struct s_143c1fc80_32 *v1;
    uint16_t v2;
    struct s_143c1fc80_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v10;
    struct s_143c1fc80_34 *v9;

    v1 = (struct s_143c1fc80_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1fc80_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1fc80_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
        v9 = (struct s_143c1fc80_34 *)v5->f0x8_64;
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 10, v4, v6)   != 0) {
                a3->f0x0_32 = v9->f0x8_32;
                *(uint128_t *)((void *)a3 + 16) = *(uint128_t *)((void *)v9 + 16);
                a3->f0x20_32 = v9->f0x20_32;
                *(uint128_t *)((void *)a3 + 48) = *(uint128_t *)((void *)v9 + 48);
                a3->f0x40_64 = v9->f0x40_64;
                *(uint128_t *)((void *)a3 + 80) = *(uint128_t *)((void *)v9 + 80);
                *(uint128_t *)((void *)a3 + 96) = *(uint128_t *)((void *)v9 + 96);
                *(uint128_t *)((void *)a3 + 112) = *(uint128_t *)((void *)v9 + 112);
                *(uint128_t *)((void *)a3 + 128) = *(uint128_t *)((void *)v9 + 128);
                a3->f0x90_32 = v9->f0x90_32;
                *(uint128_t *)((void *)a3 + 160) = *(uint128_t *)((void *)v9 + 160);
                a3->f0xb0_8 = v9->f0xb0_8;
                a3->f0xb1_8 = v9->f0xb1_8;
                a3->f0xb4_32 = v9->f0xd0_32;
                v10 = v9->f0xc0_32;
                a3->f0xb8_32 = v10;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1fdd0(uint32_t a1, uint32_t a2, struct s_143c1fdd0_2 *a3)
{
    struct s_143c1fdd0_32 *v1;
    uint16_t v2;
    struct s_143c1fdd0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v10;
    struct s_143c1fdd0_34 *v9;

    v1 = (struct s_143c1fdd0_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1fdd0_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1fdd0_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
        v9 = (struct s_143c1fdd0_34 *)v5->f0x8_64;
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 13, v4, v6)   != 0) {
                a3->f0x0_32 = v9->f0x8_32;
                *(uint128_t *)((void *)a3 + 16) = *(uint128_t *)((void *)v9 + 16);
                a3->f0x20_32 = v9->f0x20_32;
                *(uint128_t *)((void *)a3 + 48) = *(uint128_t *)((void *)v9 + 48);
                a3->f0x40_64 = v9->f0x40_64;
                *(uint128_t *)((void *)a3 + 80) = *(uint128_t *)((void *)v9 + 80);
                *(uint128_t *)((void *)a3 + 96) = *(uint128_t *)((void *)v9 + 96);
                *(uint128_t *)((void *)a3 + 112) = *(uint128_t *)((void *)v9 + 112);
                *(uint128_t *)((void *)a3 + 128) = *(uint128_t *)((void *)v9 + 128);
                a3->f0x90_32 = v9->f0x90_32;
                *(uint128_t *)((void *)a3 + 160) = *(uint128_t *)((void *)v9 + 160);
                a3->f0xb0_8 = v9->f0xb0_8;
                a3->f0xb1_8 = v9->f0xb1_8;
                a3->f0xb4_32 = v9->f0xd0_32;
                v10 = v9->f0xc0_32;
                a3->f0xb8_32 = v10;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1ff20(uint32_t a1, uint32_t a2, struct s_143c1ff20_2 *a3)
{
    struct s_143c1ff20_32 *v1;
    uint16_t v2;
    struct s_143c1ff20_33 *v3, *v5;
    uint64_t v4, v6, v10;
    void *v7;
    uint32_t v8;
    struct s_143c1ff20_34 *v9;

    v1 = (struct s_143c1ff20_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1ff20_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1ff20_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
        v9 = (struct s_143c1ff20_34 *)v5->f0x8_64;
        if (v9 != NULL) {
            v10 = VCALL(v9, 1)(v9, 8, v4, v6);
            if ((uint8_t)v10 != 0) {
                *(uint128_t *)a3 = *(uint128_t *)((void *)v9 + 16);
                *(uint128_t *)((void *)a3 + 16) = *(uint128_t *)((void *)v9 + 32);
                a3->f0x20_32 = v9->f0x30_32;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c1ffe0(uint32_t a1, uint32_t a2, struct s_143c1ffe0_2 *a3)
{
    struct s_143c1ffe0_32 *v1;
    uint16_t v2;
    struct s_143c1ffe0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v10;
    struct s_143c1ffe0_34 *v9;

    v1 = (struct s_143c1ffe0_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1ffe0_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1ffe0_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
        v9 = (struct s_143c1ffe0_34 *)v5->f0x8_64;
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 12, v4, v6)   != 0) {
                a3->f0x0_32 = v9->f0x8_32;
                *(uint128_t *)((void *)a3 + 16) = *(uint128_t *)((void *)v9 + 16);
                a3->f0x20_32 = v9->f0x20_32;
                *(uint128_t *)((void *)a3 + 48) = *(uint128_t *)((void *)v9 + 48);
                a3->f0x40_32 = v9->f0x40_32;
                a3->f0x44_32 = v9->f0x44_32;
                a3->f0x48_32 = v9->f0x48_32;
                v10 = v9->f0x4c_32;
                a3->f0x4c_32 = v10;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c200c0(uint32_t a1, uint32_t a2, struct s_143c200c0_2 *a3)
{
    struct s_143c200c0_32 *v1;
    uint16_t v2;
    struct s_143c200c0_33 *v3, *v5;
    uint64_t v4, v6, v10;
    void *v7;
    uint32_t v8;
    struct s_143c200c0_34 *v9;

    v1 = (struct s_143c200c0_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c200c0_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c200c0_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
        v9 = (struct s_143c200c0_34 *)v5->f0x8_64;
        if (v9 != NULL) {
            v10 = VCALL(v9, 1)(v9, 11, v4, v6);
            if ((uint8_t)v10 != 0) {
                *(uint128_t *)a3 = *(uint128_t *)((void *)v9 + 16);
                a3->f0x10_32 = v9->f0x20_32;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c20170(uint32_t a1, uint32_t a2, struct s_143c20170_2 *a3)
{
    struct s_143c20170_32 *v1;
    uint16_t v2;
    struct s_143c20170_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v10;
    struct s_143c20170_34 *v9;

    v1 = (struct s_143c20170_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c20170_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c20170_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
        v9 = (struct s_143c20170_34 *)v5->f0x8_64;
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 14, v4, v6)   != 0) {
                a3->f0x0_32 = v9->f0x8_32;
                a3->f0x4_32 = v9->f0xc_32;
                a3->f0x8_32 = v9->f0x10_32;
                a3->f0xc_32 = v9->f0x14_32;
                a3->f0x10_64 = v9->f0x18_64;
                *(uint128_t *)((void *)a3 + 32) = *(uint128_t *)((void *)v9 + 32);
                a3->f0x30_32 = v9->f0x30_32;
                v10 = v9->f0x34_32;
                a3->f0x34_32 = v10;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_143c20240(uint32_t a1, uint32_t a2, struct s_143c20240_2 *a3)
{
    struct s_143c20240_32 *v1;
    uint16_t v2;
    struct s_143c20240_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v10;
    struct s_143c20240_34 *v9;

    v1 = (struct s_143c20240_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c20240_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c20240_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
        v9 = (struct s_143c20240_34 *)v5->f0x8_64;
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 15, v4, v6)   != 0) {
                a3->f0x0_32 = v9->f0x8_32;
                v10 = v9->f0xc_32;
                a3->f0x4_32 = v10;
                return 1;
            }
        }
    }
    return 0;
}
