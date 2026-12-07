#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bcfef0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/network/network_1406afb50.h"
#include "americas/src/sub_story/game/task/ai_140ef3bf0.h"
#include "americas/src/sub_story/game/audio/audio_14102c860.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/task/ai_1412a8bb0.h"
#include "americas/src/sub_story/game/audio/audio_1413d3a10.h"
#include "americas/src/sub_story/game/task/ai_143416730.h"
#include "americas/src/sub_story/game/task/ai_14341c010.h"
#include "americas/src/sub_story/game/task/ai_143a95f50.h"
#include "americas/src/sub_story/game/task/ai_143bb9670.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145207de0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc290.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2a0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"

void sub_143bcfef0(uint64_t a1, struct s_143bcfef0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bcfef0_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bcfef0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bd52b0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, v6);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bd5230(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bd51b0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v7 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 4;
            if (v7 >= 17) {
                *(uint32_u *)local_250 = v7;
            }
            memcpy(local_248, local_138, v8);
            *(uint32_u *)&local_250[4] = v7;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bd5130(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bd0070(uint64_t a1, struct s_143bd0070_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bd0070_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bd0070_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bd4100(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, v6);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bd4080(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bd4000(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v7 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 4;
            if (v7 >= 17) {
                *(uint32_u *)local_250 = v7;
            }
            memcpy(local_248, local_138, v8);
            *(uint32_u *)&local_250[4] = v7;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bd3f80(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bd01f0(uint64_t a1, struct s_143bd01f0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bd01f0_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bd01f0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bd2f90(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, v6);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bd2f10(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bd2e90(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v7 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 4;
            if (v7 >= 17) {
                *(uint32_u *)local_250 = v7;
            }
            memcpy(local_248, local_138, v8);
            *(uint32_u *)&local_250[4] = v7;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bd2e10(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bd0370(uint64_t a1, struct s_143bd0370_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bd0370_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bd0370_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bd0670(a1, a2, a3, ((uint64_t)(local_250)), a4);
        } else {
            sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, v6);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bd05f0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bd0570(a1, a2, a3, ((uint64_t)(local_250)), a4);
    } else {
        sub_143bb9670(((struct s_1405a6a00_1 *)(local_140)), 1, ((struct s_140001550_33 *)(v4)));
        v7 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 4;
            if (v7 >= 17) {
                *(uint32_u *)local_250 = v7;
            }
            memcpy(local_248, local_138, v8);
            *(uint32_u *)&local_250[4] = v7;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bd04f0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bd04f0(uint64_t a1, struct s_143bd04f0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd2690(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd25d0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd0570(uint64_t a1, struct s_143bd0570_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd1e50(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd1d90(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd05f0(uint64_t a1, struct s_143bd05f0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd1610(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd1550(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd0670(uint64_t a1, struct s_143bd0670_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd07b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd06f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd06f0(uint64_t a1, uint8_t a2, struct s_143bd06f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd06f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd06f0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd11e0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd07b0(uint64_t a1, uint8_t a2, struct s_143bd07b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd07b0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd07b0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd0870(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd0870(struct s_143bd0870_0 *a1, uint8_t a2, struct s_143bd0870_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd08e0(a1, a3);
        }
        sub_143bd0990(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bd08e0(void *a1, struct s_143bd08e0_1 *a2)
{
    struct s_143bd08e0_33 *v1;
    struct s_143bd08e0_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(((struct s_14034efb0_33 *)(a2->f0x30_64)), ((struct s_1406af460_1 *)(*(uint64_u *)a1)), ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v1 = (struct s_143bd08e0_33 *)a2->f0x30_64;
        v2 = (struct s_143bd08e0_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(((struct s_14034efb0_33 *)(v1->f0xa918_64)), v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_58)), a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, ((uint64_t)(v1)), ((uint64_t)(v2)));
        sub_143bd0c60(a1, local_58, a2);
        sub_143bd0dc0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_58)));
        sub_1406af1c0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
    }
    return;
}

void sub_143bd0990(void *a1, struct s_143bd0990_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v9, *v10, *v13;
    uint64_t v2, v3, v8;
    struct s_143bd0990_32 *v4, *v5, *v6, *v14;
    struct s_143bd0990_34 *v7;
    uint128_t v11, v12;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    *(ptr_u *)&local_b8[24] = a1;
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bd0990_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_d8, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bd0990_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_d8 + 28));
        v6 = (struct s_143bd0990_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_d8)), ((struct s_14030c430_0 *)(local_c8)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_c8));
            for (;;) {
                sub_1452bc290(local_d8, ((struct s_140007b80_0 *)(local_b8)));
                if (*(uint64_u *)local_b8 == (uint64_t)v7) {
                    v6 = (struct s_143bd0990_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bd0990_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_c8[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_c8[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_cc = 0;
                        *(uint64_u *)local_b8 = 0x7f8000007f800000;
                        *(uint64_u *)&local_b8[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_b8, &local_cc);
                        v10 = (void *)a2->f0x10_64;
                        v11 = *(uint128_t *)local_b8;
                        v12 = *(uint128_t *)v10;
                        xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_cc, 4, 1, 2, 3);
                        local_78 = *(uint128_t *)(((char *)(v10)) + 32);
                        local_68 = v12;
                        local_88 = v11;
                        local_98 = xmm6;
                        if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                            v13 = (void *)(v7->f0x8_64 & 0xfffffffffffffff0);
                            sub_143bba8d0(a2, v7, v13);
                            sub_143bba990(a2, v7, ((struct s_140051d40_34 *)(v13)));
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
            a1 = *(ptr_u *)&local_b8[24];
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_d8)));
    continue_b21:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_c8, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v14 = (struct s_143bd0990_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v14->f0xa920_64)), v14->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_c8 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_c8)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bd0c60(void *a1, void *a2, struct s_143bd0c60_2 *a3)
{
    struct s_143bd0c60_32 *v1, *v15;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bd0c60_33 *v5;
    uint64_t v8, v9, v14, v16, v17, v18;
    void *v10, *v11;
    uint128_t v12, v13;
    uint8_t local_c0[28];
    uint8_t local_a0[40];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143bd0c60_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    *(uint64_u *)&local_c0[16] = 0;
    *(uint32_u *)&local_c0[24] = 0;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
        v9 = 0;
        do {
            v10 = (void *)(v5->f0x8_64 + v9);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v10))) == 0) goto continue_b8;
            v11 = *(ptr_u *)a2;
            v12 = *(uint128_u *)(((char *)(a2)) + 24);
            v13 = *(uint128_t *)v11;
            local_68 = *(uint128_t *)(((char *)(v11)) + 32);
            local_58 = v13;
            local_78 = v12;
            if ((uint8_t)sub_1412a9050(&local_58, &local_68, ((uint64_t)(&local_78)), v10) == 0) {
                v14 = *(uint64_u *)a1;
                v15 = (struct s_143bd0c60_32 *)a3->f0x30_64;
                v16 = a3->f0x38_64;
                *(ptr_u *)local_a0 = v10;
                *(uint64_u *)&local_a0[8] = v14;
                *(ptr_u *)&local_a0[16] = local_c0;
                *(uint8_t *)&local_a0[24] = 1;
                *(uint64_u *)&local_a0[32] = v16;
                sub_1406afb50(((struct s_1406afb50_0 *)(v15)), ((struct s_1406afb50_1 *)(local_a0)));
            }
        continue_b8:
            v9 = v9 + 160;
        } while (v8 != v9);
        if (*(uint16_u *)&local_c0[26] != 0) {
            v17 = *(uint64_u *)&local_c0[16];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
    }
    if (*(uint16_u *)&local_c0[10] != 0) {
        v18 = *(uint64_u *)local_c0;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return;
}

void sub_143bd0dc0(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143bd0e10(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_143bbad40_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143bd0e10(struct s_143bd0e10_0 *a1, struct s_143bd0e10_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        v1 = (void *)a2->f0x0_64;
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint128_t *)v1;
        local_1068 = *(uint128_t *)(((char *)(v1)) + 32);
        local_1058 = v3;
        sub_143a992e0(v2, &local_1058, &local_1068, 0, ((uint64_t)(local_830)), ((uint64_t)(local_1040)));
        sub_143bd0ed0(a1, a2, ((struct s_140005a50_0 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbaf00(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143bd0ed0(void *a1, struct s_143bd0ed0_1 *a2, struct s_143bd0ed0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_143bd0ed0_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_143bd0ed0_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = *(uint128_t *)v8;
        local_78 = *(uint128_t *)(((char *)(v8)) + 32);
        local_68 = v10;
        local_88 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if ((uint8_t)sub_145207de0(&local_68, &local_78, &local_88) == 0) {
            sub_143bd1070(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143bbb160(a2, ((struct s_140345810_32 *)(v7)));
        }
        v11 = *(float_u *)(((char *)(v7)) + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)v12;
            local_a8 = *(uint128_t *)(((char *)(v12)) + 32);
            local_98 = v14;
            sub_143a992e0(v13, &local_98, &local_a8, (uint16_t)f32_to_i32_trunc(v11), ((uint64_t)(a3)), a4);
        }
        v15 = *(float_u *)(((char *)(v7)) + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)v16;
            local_c8 = *(uint128_t *)(((char *)(v16)) + 32);
            local_b8 = v18;
            sub_143a992e0(v17, &local_b8, &local_c8, (uint16_t)f32_to_i32_trunc(v15), ((uint64_t)(a3)), a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_143bd1070(struct s_143bd1070_0 *a1, struct s_143bd1070_1 *a2)
{
    float v1;
    uint32_t v2;
    struct s_143bd1070_32 *v3;
    uint16_t v4;
    uint64_t v5, v8, v13, v14;
    uint128_t v6, v7, v10, v11;
    void *v9, *v12;
    uint8_t local_d0[40];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143bd1070_32 *)a1->f0x10_64;
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v1, v2) <= v4) {
        return;
    }
    v5 = (uint64_t)((uint32_t)v4 << 5) * 5;
    v6 = (uint128_t)as_u32(v1);
    v7 = v2;
    v8 = v4;
    for (;;) {
        v9 = (void *)a1->f0x0_64;
        v10 = *(uint128_u *)&a1->f0x18_64;
        v11 = *(uint128_t *)v9;
        v12 = (void *)(*(uint64_u *)a1->f0x18_64 + v5);
        local_98 = *(uint128_t *)(((char *)(v9)) + 32);
        local_88 = v11;
        local_a8 = v10;
        if ((uint8_t)sub_1412a9050(&local_88, &local_98, ((uint64_t)(&local_a8)), v12) == 0) {
            v13 = a1->f0x8_64;
            v14 = a1->f0x30_64;
            *(ptr_u *)local_d0 = v12;
            *(uint64_u *)&local_d0[8] = v13;
            *(uint64_u *)&local_d0[16] = (uint64_t)(v10 >> 64);
            *(uint8_t *)&local_d0[24] = 0;
            *(uint64_u *)&local_d0[32] = v14;
            sub_1406afb50(((struct s_1406afb50_0 *)(v3)), ((struct s_1406afb50_1 *)(local_d0)));
            v3 = (struct s_143bd1070_32 *)a1->f0x10_64;
            v6 = a2->f0xc_32;
            v7 = a2->f0x1c_32;
        }
        v8 = v8 + 1;
        if (v8 < (uint16_t)sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v6, v7)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_143bd11e0(struct s_143bd11e0_0 *a1, uint8_t a2, struct s_143bd11e0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd08e0(a1, a3);
        }
        sub_143bd1250(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bd1250(void *a1, struct s_143bd1250_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v9, *v10, *v15, *v16;
    uint64_t v2, v3, v8, v13, v14;
    struct s_143bd1250_32 *v4, *v5, *v6, *v17;
    struct s_143bd1250_34 *v7;
    uint128_t v11, v12;
    uint64_t local_f0;
    uint32_t local_e4;
    uint8_t local_e0[40];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bd1250_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_f0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bd1250_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_f0 + 28));
        v6 = (struct s_143bd1250_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_f0)), ((struct s_14030c430_0 *)(local_b8)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_b8));
            for (;;) {
                sub_1452bc290(local_f0, ((struct s_140007b80_0 *)(local_e0)));
                if (*(uint64_u *)local_e0 == (uint64_t)v7) {
                    v6 = (struct s_143bd1250_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bd1250_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_b8[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_b8[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_e4 = 0;
                        local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_a8, &local_e4);
                        v10 = (void *)a2->f0x10_64;
                        v11 = local_a8;
                        v12 = *(uint128_t *)v10;
                        xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_e4, 4, 1, 2, 3);
                        local_78 = *(uint128_t *)(((char *)(v10)) + 32);
                        local_68 = v12;
                        local_88 = v11;
                        local_98 = xmm6;
                        if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                            v13 = a2->f0x38_64;
                            v14 = *(uint64_u *)a1;
                            v15 = (void *)a2->f0x28_64;
                            v16 = (void *)(v7->f0x8_64 & 0xfffffffffffffff0);
                            *(ptr_u *)local_e0 = v16;
                            *(ptr_u *)&local_e0[8] = v7;
                            *(uint64_u *)&local_e0[16] = v14;
                            *(uint8_t *)&local_e0[24] = v2;
                            *(uint64_u *)&local_e0[32] = v13;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v15))(local_e0, v14, &local_88, &local_98)   != 0) {
                                sub_143bba8d0(a2, v7, v16);
                                sub_143bba990(a2, v7, ((struct s_140051d40_34 *)(v16)));
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_f0)));
    continue_b22:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_e0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v17 = (struct s_143bd1250_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v17->f0xa920_64)), v17->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_e0 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_e0)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bd1550(uint64_t a1, uint8_t a2, struct s_143bd1550_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd1550_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd1550_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd1a10(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd1610(uint64_t a1, uint8_t a2, struct s_143bd1610_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd1610_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd1610_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd16d0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd16d0(struct s_143bd16d0_0 *a1, uint8_t a2, struct s_143bd16d0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd08e0(a1, a3);
        }
        sub_143bd1740(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bd1740(void *a1, struct s_143bd1740_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v9, *v10;
    uint64_t v2, v3, v8, v13;
    struct s_143bd1740_32 *v4, *v5, *v6, *v14;
    struct s_143bd1740_34 *v7;
    uint128_t v11, v12;
    uint64_t local_c8;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bd1740_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_c8, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bd1740_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_c8 + 28));
        v6 = (struct s_143bd1740_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_c8)), ((struct s_14030c430_0 *)(local_b8)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_b8));
            for (;;) {
                sub_1452bc290(local_c8, ((struct s_140007b80_0 *)(local_a8)));
                if (*(uint64_u *)local_a8 == (uint64_t)v7) {
                    v6 = (struct s_143bd1740_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bd1740_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_b8[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_b8[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_bc = 0;
                        *(uint64_u *)local_a8 = 0x7f8000007f800000;
                        *(uint64_u *)&local_a8[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_a8, &local_bc);
                        v10 = (void *)a2->f0x10_64;
                        v11 = *(uint128_t *)local_a8;
                        v12 = *(uint128_t *)v10;
                        xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_bc, 4, 1, 2, 3);
                        local_78 = *(uint128_t *)(((char *)(v10)) + 32);
                        local_68 = v12;
                        local_88 = v11;
                        local_98 = xmm6;
                        if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                            v13 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_143bbbb90(a1, (uint8_t)v2, a2, v7, v13);
                            sub_143bbbcb0(a1, (uint8_t)v2, a2, v7, v13);
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_c8)));
    continue_b21:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_b8, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v14 = (struct s_143bd1740_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v14->f0xa920_64)), v14->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_b8 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_b8)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

uint64_t sub_143bd1a10(struct s_143bd1a10_0 *a1, uint8_t a2, struct s_143bd1a10_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd08e0(a1, a3);
        }
        sub_143bd1a80(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bd1a80(void *a1, struct s_143bd1a80_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v9, *v10, *v15;
    uint64_t v2, v3, v8, v13, v14, v16;
    struct s_143bd1a80_32 *v4, *v5, *v6, *v17;
    struct s_143bd1a80_34 *v7;
    uint128_t v11, v12;
    uint64_t local_f0;
    uint32_t local_e4;
    uint8_t local_e0[40];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bd1a80_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_f0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bd1a80_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_f0 + 28));
        v6 = (struct s_143bd1a80_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_f0)), ((struct s_14030c430_0 *)(local_b8)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_b8));
            for (;;) {
                sub_1452bc290(local_f0, ((struct s_140007b80_0 *)(local_e0)));
                if (*(uint64_u *)local_e0 == (uint64_t)v7) {
                    v6 = (struct s_143bd1a80_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bd1a80_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_b8[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_b8[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_e4 = 0;
                        local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_a8, &local_e4);
                        v10 = (void *)a2->f0x10_64;
                        v11 = local_a8;
                        v12 = *(uint128_t *)v10;
                        xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_e4, 4, 1, 2, 3);
                        local_78 = *(uint128_t *)(((char *)(v10)) + 32);
                        local_68 = v12;
                        local_88 = v11;
                        local_98 = xmm6;
                        if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                            v13 = a2->f0x38_64;
                            v14 = *(uint64_u *)a1;
                            v15 = (void *)a2->f0x28_64;
                            v16 = v7->f0x8_64 & 0xfffffffffffffff0;
                            *(uint64_u *)local_e0 = v16;
                            *(ptr_u *)&local_e0[8] = v7;
                            *(uint64_u *)&local_e0[16] = v14;
                            *(uint8_t *)&local_e0[24] = v2;
                            *(uint64_u *)&local_e0[32] = v13;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v15))(local_e0, v14, &local_88, &local_98)   != 0) {
                                sub_143bbbb90(a1, (uint8_t)v2, a2, v7, v16);
                                sub_143bbbcb0(a1, (uint8_t)v2, a2, v7, v16);
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_f0)));
    continue_b22:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_e0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v17 = (struct s_143bd1a80_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v17->f0xa920_64)), v17->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_e0 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_e0)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bd1d90(uint64_t a1, uint8_t a2, struct s_143bd1d90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd1d90_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd1d90_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd2250(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd1e50(uint64_t a1, uint8_t a2, struct s_143bd1e50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd1e50_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd1e50_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd1f10(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd1f10(struct s_143bd1f10_0 *a1, uint8_t a2, struct s_143bd1f10_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd08e0(a1, a3);
        }
        sub_143bd1f80(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bd1f80(void *a1, struct s_143bd1f80_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v9, *v10;
    uint64_t v2, v3, v8, v13;
    struct s_143bd1f80_32 *v4, *v5, *v6, *v14;
    struct s_143bd1f80_34 *v7;
    uint128_t v11, v12;
    uint64_t local_c8;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bd1f80_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_c8, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bd1f80_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_c8 + 28));
        v6 = (struct s_143bd1f80_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_c8)), ((struct s_14030c430_0 *)(local_b8)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_b8));
            for (;;) {
                sub_1452bc290(local_c8, ((struct s_140007b80_0 *)(local_a8)));
                if (*(uint64_u *)local_a8 == (uint64_t)v7) {
                    v6 = (struct s_143bd1f80_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bd1f80_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_b8[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_b8[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_bc = 0;
                        *(uint64_u *)local_a8 = 0x7f8000007f800000;
                        *(uint64_u *)&local_a8[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_a8, &local_bc);
                        v10 = (void *)a2->f0x10_64;
                        v11 = *(uint128_t *)local_a8;
                        v12 = *(uint128_t *)v10;
                        xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_bc, 4, 1, 2, 3);
                        local_78 = *(uint128_t *)(((char *)(v10)) + 32);
                        local_68 = v12;
                        local_88 = v11;
                        local_98 = xmm6;
                        if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                            v13 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_140ef3e90(a1, (uint8_t)v2, a2, v7, v13);
                            sub_143bbc820(a1, (uint8_t)v2, a2, v7, v13);
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_c8)));
    continue_b21:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_b8, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v14 = (struct s_143bd1f80_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v14->f0xa920_64)), v14->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_b8 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_b8)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

uint64_t sub_143bd2250(struct s_143bd2250_0 *a1, uint8_t a2, struct s_143bd2250_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd08e0(a1, a3);
        }
        sub_143bd22c0(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bd22c0(void *a1, struct s_143bd22c0_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v9, *v10, *v15;
    uint64_t v2, v3, v8, v13, v14, v16;
    struct s_143bd22c0_32 *v4, *v5, *v6, *v17;
    struct s_143bd22c0_34 *v7;
    uint128_t v11, v12;
    uint64_t local_f0;
    uint32_t local_e4;
    uint8_t local_e0[40];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bd22c0_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_f0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bd22c0_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_f0 + 28));
        v6 = (struct s_143bd22c0_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_f0)), ((struct s_14030c430_0 *)(local_b8)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_b8));
            for (;;) {
                sub_1452bc290(local_f0, ((struct s_140007b80_0 *)(local_e0)));
                if (*(uint64_u *)local_e0 == (uint64_t)v7) {
                    v6 = (struct s_143bd22c0_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bd22c0_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_b8[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_b8[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_e4 = 0;
                        local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_a8, &local_e4);
                        v10 = (void *)a2->f0x10_64;
                        v11 = local_a8;
                        v12 = *(uint128_t *)v10;
                        xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_e4, 4, 1, 2, 3);
                        local_78 = *(uint128_t *)(((char *)(v10)) + 32);
                        local_68 = v12;
                        local_88 = v11;
                        local_98 = xmm6;
                        if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                            v13 = a2->f0x38_64;
                            v14 = *(uint64_u *)a1;
                            v15 = (void *)a2->f0x28_64;
                            v16 = v7->f0x8_64 & 0xfffffffffffffff0;
                            *(uint64_u *)local_e0 = v16;
                            *(ptr_u *)&local_e0[8] = v7;
                            *(uint64_u *)&local_e0[16] = v14;
                            *(uint8_t *)&local_e0[24] = v2;
                            *(uint64_u *)&local_e0[32] = v13;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v15))(local_e0, v14, &local_88, &local_98)   != 0) {
                                sub_140ef3e90(a1, (uint8_t)v2, a2, v7, v16);
                                sub_143bbc820(a1, (uint8_t)v2, a2, v7, v16);
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_f0)));
    continue_b22:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_e0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v17 = (struct s_143bd22c0_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v17->f0xa920_64)), v17->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_e0 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_e0)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bd25d0(uint64_t a1, uint8_t a2, struct s_143bd25d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd25d0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd25d0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd2a90(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd2690(uint64_t a1, uint8_t a2, struct s_143bd2690_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd2690_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd2690_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd2750(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd2750(struct s_143bd2750_0 *a1, uint8_t a2, struct s_143bd2750_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd08e0(a1, a3);
        }
        sub_143bd27c0(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bd27c0(void *a1, struct s_143bd27c0_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v9, *v10;
    uint64_t v2, v3, v8, v13;
    struct s_143bd27c0_32 *v4, *v5, *v6, *v14;
    struct s_143bd27c0_34 *v7;
    uint128_t v11, v12;
    uint64_t local_c8;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bd27c0_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_c8, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bd27c0_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_c8 + 28));
        v6 = (struct s_143bd27c0_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_c8)), ((struct s_14030c430_0 *)(local_b8)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_b8));
            for (;;) {
                sub_1452bc290(local_c8, ((struct s_140007b80_0 *)(local_a8)));
                if (*(uint64_u *)local_a8 == (uint64_t)v7) {
                    v6 = (struct s_143bd27c0_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bd27c0_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_b8[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_b8[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_bc = 0;
                        *(uint64_u *)local_a8 = 0x7f8000007f800000;
                        *(uint64_u *)&local_a8[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_a8, &local_bc);
                        v10 = (void *)a2->f0x10_64;
                        v11 = *(uint128_t *)local_a8;
                        v12 = *(uint128_t *)v10;
                        xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_bc, 4, 1, 2, 3);
                        local_78 = *(uint128_t *)(((char *)(v10)) + 32);
                        local_68 = v12;
                        local_88 = v11;
                        local_98 = xmm6;
                        if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                            v13 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_143bbd2f0(a1, (uint8_t)v2, a2, v7, v13);
                            sub_143bbd420(a1, (uint8_t)v2, a2, v7, v13);
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_c8)));
    continue_b21:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_b8, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v14 = (struct s_143bd27c0_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v14->f0xa920_64)), v14->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_b8 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_b8)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

uint64_t sub_143bd2a90(struct s_143bd2a90_0 *a1, uint8_t a2, struct s_143bd2a90_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd08e0(a1, a3);
        }
        sub_143bd2b00(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bd2b00(void *a1, struct s_143bd2b00_1 *a2)
{
    uint128_t xmm6;
    void *v1, *v9, *v10, *v15;
    uint64_t v2, v3, v8, v13, v14, v16;
    struct s_143bd2b00_32 *v4, *v5, *v6, *v17;
    struct s_143bd2b00_34 *v7;
    uint128_t v11, v12;
    uint64_t local_f0;
    uint32_t local_e4;
    uint8_t local_e0[40];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bd2b00_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_f0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bd2b00_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_f0 + 28));
        v6 = (struct s_143bd2b00_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_f0)), ((struct s_14030c430_0 *)(local_b8)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_b8));
            for (;;) {
                sub_1452bc290(local_f0, ((struct s_140007b80_0 *)(local_e0)));
                if (*(uint64_u *)local_e0 == (uint64_t)v7) {
                    v6 = (struct s_143bd2b00_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bd2b00_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_b8[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_b8[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_e4 = 0;
                        local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_a8, &local_e4);
                        v10 = (void *)a2->f0x10_64;
                        v11 = local_a8;
                        v12 = *(uint128_t *)v10;
                        xmm6 = v_shuffle32x4(xmm6, (uint128_t)local_e4, 4, 1, 2, 3);
                        local_78 = *(uint128_t *)(((char *)(v10)) + 32);
                        local_68 = v12;
                        local_88 = v11;
                        local_98 = xmm6;
                        if ((uint8_t)sub_1404b3180(&local_68, &local_78, &local_88, &local_98) != 0) {
                            v13 = a2->f0x38_64;
                            v14 = *(uint64_u *)a1;
                            v15 = (void *)a2->f0x28_64;
                            v16 = v7->f0x8_64 & 0xfffffffffffffff0;
                            *(uint64_u *)local_e0 = v16;
                            *(ptr_u *)&local_e0[8] = v7;
                            *(uint64_u *)&local_e0[16] = v14;
                            *(uint8_t *)&local_e0[24] = v2;
                            *(uint64_u *)&local_e0[32] = v13;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v15))(local_e0, v14, &local_88, &local_98)   != 0) {
                                sub_143bbd2f0(a1, (uint8_t)v2, a2, v7, v16);
                                sub_143bbd420(a1, (uint8_t)v2, a2, v7, v16);
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_f0)));
    continue_b22:
        if (v2 == 52) {
            return;
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    }
    if (v2 > 52) {
        return;
    }
    do {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1404b3200(local_e0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v17 = (struct s_143bd2b00_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v17->f0xa920_64)), v17->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_e0 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_e0)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bd2e10(uint64_t a1, struct s_143bd2e10_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd3dc0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd3d00(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd2e90(uint64_t a1, struct s_143bd2e90_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd3b40(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd3a80(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd2f10(uint64_t a1, struct s_143bd2f10_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd38c0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd3800(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd2f90(uint64_t a1, struct s_143bd2f90_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd30d0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd3010(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd3010(uint64_t a1, uint8_t a2, struct s_143bd3010_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd3010_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd3010_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd3780(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd30d0(uint64_t a1, uint8_t a2, struct s_143bd30d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd30d0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd30d0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd3190(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd3190(struct s_143bd3190_0 *a1, uint8_t a2, struct s_143bd3190_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd0990(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bd3210(void *a1, struct s_143bd3210_1 *a2)
{
    struct s_143bd3210_33 *v1;
    struct s_143bd3210_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(((struct s_14034efb0_33 *)(a2->f0x30_64)), ((struct s_1406af460_1 *)(*(uint64_u *)a1)), ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v1 = (struct s_143bd3210_33 *)a2->f0x30_64;
        v2 = (struct s_143bd3210_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(((struct s_14034efb0_33 *)(v1->f0xa918_64)), v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_58)), a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, ((uint64_t)(v1)), ((uint64_t)(v2)));
        sub_143bd32c0(a1, ((struct s_14341a050_1 *)(local_58)), a2);
        sub_143bd33f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_58)));
        sub_1406af1c0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
    }
    return;
}

void sub_143bd32c0(void *a1, struct s_143a99a40_0 *a2, struct s_143bd32c0_2 *a3)
{
    struct s_143bd32c0_32 *v1, *v13;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bd32c0_33 *v5;
    uint64_t v8, v9, v12, v14, v15, v16;
    struct s_143bd32c0_2 *v10;
    void *v11;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143bd32c0_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
        v9 = 0;
        v10 = a3;
        do {
            v11 = (void *)(v5->f0x8_64 + v9);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v11))) == 0) goto continue_b8;
            if ((uint8_t)sub_143a99a40(a2, 0xffff, ((uint64_t)v10 & 0xffffffffffffff00) | 1, v11) != 0) {
                v10 = (struct s_143bd32c0_2 *)__clobbered_r8;
            } else {
                v12 = *(uint64_u *)a1;
                v13 = (struct s_143bd32c0_32 *)a3->f0x30_64;
                v14 = a3->f0x38_64;
                *(ptr_u *)local_68 = v11;
                *(uint64_u *)&local_68[8] = v12;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v14;
                sub_1406afb50(((struct s_1406afb50_0 *)(v13)), ((struct s_1406afb50_1 *)(local_68)));
                v10 = (struct s_143bd32c0_2 *)__clobbered_r8;
            }
        continue_b8:
            v9 = v9 + 160;
        } while (v8 != v9);
        if (*(uint16_u *)&local_88[26] != 0) {
            v15 = *(uint64_u *)&local_88[16];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v16 = *(uint64_u *)local_88;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return;
}

void sub_143bd33f0(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143bd3440(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_14341a050_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143bd3440(struct s_143bd3440_0 *a1, struct s_143bd3440_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        v1 = (void *)a2->f0x0_64;
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint128_t *)v1;
        local_1068 = *(uint128_t *)(((char *)(v1)) + 32);
        local_1058 = v3;
        sub_143a992e0(v2, &local_1058, &local_1068, 0, ((uint64_t)(local_830)), ((uint64_t)(local_1040)));
        sub_143bd3500(a1, a2, ((struct s_140005a50_0 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbe2b0(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143bd3500(void *a1, struct s_143bd3500_1 *a2, struct s_143bd3500_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_143bd3500_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_143bd3500_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = *(uint128_t *)v8;
        local_78 = *(uint128_t *)(((char *)(v8)) + 32);
        local_68 = v10;
        local_88 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if ((uint8_t)sub_145207de0(&local_68, &local_78, &local_88) == 0) {
            sub_143bd36a0(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143bbe510(a2, ((struct s_140345810_32 *)(v7)));
        }
        v11 = *(float_u *)(((char *)(v7)) + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)v12;
            local_a8 = *(uint128_t *)(((char *)(v12)) + 32);
            local_98 = v14;
            sub_143a992e0(v13, &local_98, &local_a8, (uint16_t)f32_to_i32_trunc(v11), ((uint64_t)(a3)), a4);
        }
        v15 = *(float_u *)(((char *)(v7)) + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)v16;
            local_c8 = *(uint128_t *)(((char *)(v16)) + 32);
            local_b8 = v18;
            sub_143a992e0(v17, &local_b8, &local_c8, (uint16_t)f32_to_i32_trunc(v15), ((uint64_t)(a3)), a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_143bd36a0(struct s_143bd36a0_0 *a1, struct s_143bd36a0_1 *a2)
{
    float v1;
    struct s_143bd36a0_32 *v2, *v8, *v11;
    uint16_t v3;
    uint64_t v4, v5, v7, v9, v10;
    void *v6;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143bd36a0_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1413d3fc0(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = (void *)(*(uint64_u *)a1->f0x18_64 + v5);
        if ((uint8_t)sub_143a99a40(a1, (uint16_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v8 = (struct s_143bd36a0_32 *)a1->f0x10_64;
            v9 = a1->f0x30_64;
            v10 = a1->f0x20_64;
            *(ptr_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1406afb50(((struct s_1406afb50_0 *)(v8)), ((struct s_1406afb50_1 *)(local_58)));
        }
        v11 = (struct s_143bd36a0_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_1413d3fc0(v11->f0xa928_32, v11->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_143bd3780(struct s_143bd3780_0 *a1, uint8_t a2, struct s_143bd3780_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd1250(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bd3800(uint64_t a1, uint8_t a2, struct s_143bd3800_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd3800_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd3800_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd3a00(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd38c0(uint64_t a1, uint8_t a2, struct s_143bd38c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd38c0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd38c0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd3980(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd3980(struct s_143bd3980_0 *a1, uint8_t a2, struct s_143bd3980_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd1740(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bd3a00(struct s_143bd3a00_0 *a1, uint8_t a2, struct s_143bd3a00_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd1a80(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bd3a80(uint64_t a1, uint8_t a2, struct s_143bd3a80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd3a80_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd3a80_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd3c80(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd3b40(uint64_t a1, uint8_t a2, struct s_143bd3b40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd3b40_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd3b40_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd3c00(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd3c00(struct s_143bd3c00_0 *a1, uint8_t a2, struct s_143bd3c00_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd1f80(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bd3c80(struct s_143bd3c80_0 *a1, uint8_t a2, struct s_143bd3c80_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd22c0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bd3d00(uint64_t a1, uint8_t a2, struct s_143bd3d00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd3d00_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd3d00_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd3f00(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd3dc0(uint64_t a1, uint8_t a2, struct s_143bd3dc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd3dc0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd3dc0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd3e80(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd3e80(struct s_143bd3e80_0 *a1, uint8_t a2, struct s_143bd3e80_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd27c0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bd3f00(struct s_143bd3f00_0 *a1, uint8_t a2, struct s_143bd3f00_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd2b00(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bd3f80(uint64_t a1, struct s_143bd3f80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd4f70(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd4eb0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd4000(uint64_t a1, struct s_143bd4000_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd4cf0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd4c30(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd4080(uint64_t a1, struct s_143bd4080_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd4a70(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd49b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd4100(uint64_t a1, struct s_143bd4100_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd4240(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd4180(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd4180(uint64_t a1, uint8_t a2, struct s_143bd4180_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd4180_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd4180_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd4930(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd4240(uint64_t a1, uint8_t a2, struct s_143bd4240_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd4240_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd4240_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd4300(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd4300(struct s_143bd4300_0 *a1, uint8_t a2, struct s_143bd4300_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd4380(a1, a3);
        }
        sub_143bd0990(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bd4380(void *a1, struct s_143bd4380_1 *a2)
{
    struct s_143bd4380_33 *v1;
    struct s_143bd4380_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(((struct s_14034efb0_33 *)(a2->f0x30_64)), ((struct s_1406af460_1 *)(*(uint64_u *)a1)), ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v1 = (struct s_143bd4380_33 *)a2->f0x30_64;
        v2 = (struct s_143bd4380_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(((struct s_14034efb0_33 *)(v1->f0xa918_64)), v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_58)), a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, ((uint64_t)(v1)), ((uint64_t)(v2)));
        sub_143bd4430(a1, ((struct s_1412a8bb0_1 *)(local_58)), a2);
        sub_143bd4560(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_58)));
        sub_1406af1c0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
    }
    return;
}

void sub_143bd4430(void *a1, struct s_143a9ad60_0 *a2, struct s_143bd4430_2 *a3)
{
    struct s_143bd4430_32 *v1, *v12;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bd4430_33 *v5;
    uint64_t v8, v9, v11, v13, v14, v15;
    void *v10;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143bd4430_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
        v9 = 0;
        do {
            v10 = (void *)(v5->f0x8_64 + v9);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v10))) == 0) goto continue_b8;
            if ((uint8_t)sub_143a9ad60(a2, 0xffff, __noarg, v10) == 0) {
                v11 = *(uint64_u *)a1;
                v12 = (struct s_143bd4430_32 *)a3->f0x30_64;
                v13 = a3->f0x38_64;
                *(ptr_u *)local_68 = v10;
                *(uint64_u *)&local_68[8] = v11;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v13;
                sub_1406afb50(((struct s_1406afb50_0 *)(v12)), ((struct s_1406afb50_1 *)(local_68)));
            }
        continue_b8:
            v9 = v9 + 160;
        } while (v8 != v9);
        if (*(uint16_u *)&local_88[26] != 0) {
            v14 = *(uint64_u *)&local_88[16];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        }
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v15 = *(uint64_u *)local_88;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return;
}

void sub_143bd4560(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143bd45b0(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_1412a8bb0_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143bd45b0(struct s_143bd45b0_0 *a1, struct s_143bd45b0_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        v1 = (void *)a2->f0x0_64;
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint128_t *)v1;
        local_1068 = *(uint128_t *)(((char *)(v1)) + 32);
        local_1058 = v3;
        sub_143a992e0(v2, &local_1058, &local_1068, 0, ((uint64_t)(local_830)), ((uint64_t)(local_1040)));
        sub_143bd4670(a1, a2, ((struct s_140005a50_0 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbf750(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143bd4670(void *a1, struct s_143bd4670_1 *a2, struct s_143bd4670_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_143bd4670_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_143bd4670_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = *(uint128_t *)v8;
        local_78 = *(uint128_t *)(((char *)(v8)) + 32);
        local_68 = v10;
        local_88 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if ((uint8_t)sub_145207de0(&local_68, &local_78, &local_88) == 0) {
            sub_143bd4810(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143bbf9b0(a2, ((struct s_140345810_32 *)(v7)));
        }
        v11 = *(float_u *)(((char *)(v7)) + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)v12;
            local_a8 = *(uint128_t *)(((char *)(v12)) + 32);
            local_98 = v14;
            sub_143a992e0(v13, &local_98, &local_a8, (uint16_t)f32_to_i32_trunc(v11), ((uint64_t)(a3)), a4);
        }
        v15 = *(float_u *)(((char *)(v7)) + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)v16;
            local_c8 = *(uint128_t *)(((char *)(v16)) + 32);
            local_b8 = v18;
            sub_143a992e0(v17, &local_b8, &local_c8, (uint16_t)f32_to_i32_trunc(v15), ((uint64_t)(a3)), a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_143bd4810(struct s_143bd4810_0 *a1, struct s_143bd4810_1 *a2)
{
    float v1;
    uint32_t v2;
    struct s_143bd4810_32 *v3;
    uint16_t v4;
    uint64_t v5, v6, v10, v11, v12;
    uint128_t v7, v8;
    void *v9;
    uint8_t local_90[40];

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143bd4810_32 *)a1->f0x10_64;
    v4 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v1, v2) <= v4) {
        return;
    }
    v5 = v4;
    v6 = (uint64_t)((uint32_t)v4 << 5) * 5;
    v7 = (uint128_t)as_u32(v1);
    v8 = v2;
    for (;;) {
        v9 = (void *)(*(uint64_u *)a1->f0x18_64 + v6);
        if ((uint8_t)sub_143a9ad60(a1, (uint16_t)v5, 0, v9) == 0) {
            v10 = a1->f0x8_64;
            v11 = a1->f0x20_64;
            v12 = a1->f0x30_64;
            *(ptr_u *)local_90 = v9;
            *(uint64_u *)&local_90[8] = v10;
            *(uint64_u *)&local_90[16] = v11;
            *(uint8_t *)&local_90[24] = 0;
            *(uint64_u *)&local_90[32] = v12;
            sub_1406afb50(((struct s_1406afb50_0 *)(v3)), ((struct s_1406afb50_1 *)(local_90)));
            v3 = (struct s_143bd4810_32 *)a1->f0x10_64;
            v7 = a2->f0xc_32;
            v8 = a2->f0x1c_32;
        }
        v5 = v5 + 1;
        if (v5 < (uint16_t)sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v7, v8)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_143bd4930(struct s_143bd4930_0 *a1, uint8_t a2, struct s_143bd4930_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd4380(a1, a3);
        }
        sub_143bd1250(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bd49b0(uint64_t a1, uint8_t a2, struct s_143bd49b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd49b0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd49b0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd4bb0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd4a70(uint64_t a1, uint8_t a2, struct s_143bd4a70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd4a70_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd4a70_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd4b30(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd4b30(struct s_143bd4b30_0 *a1, uint8_t a2, struct s_143bd4b30_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd4380(a1, a3);
        }
        sub_143bd1740(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

uint64_t sub_143bd4bb0(struct s_143bd4bb0_0 *a1, uint8_t a2, struct s_143bd4bb0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd4380(a1, a3);
        }
        sub_143bd1a80(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bd4c30(uint64_t a1, uint8_t a2, struct s_143bd4c30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd4c30_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd4c30_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd4e30(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd4cf0(uint64_t a1, uint8_t a2, struct s_143bd4cf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd4cf0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd4cf0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd4db0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd4db0(struct s_143bd4db0_0 *a1, uint8_t a2, struct s_143bd4db0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd4380(a1, a3);
        }
        sub_143bd1f80(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

uint64_t sub_143bd4e30(struct s_143bd4e30_0 *a1, uint8_t a2, struct s_143bd4e30_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd4380(a1, a3);
        }
        sub_143bd22c0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bd4eb0(uint64_t a1, uint8_t a2, struct s_143bd4eb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd4eb0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd4eb0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd50b0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd4f70(uint64_t a1, uint8_t a2, struct s_143bd4f70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd4f70_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd4f70_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd5030(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd5030(struct s_143bd5030_0 *a1, uint8_t a2, struct s_143bd5030_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd4380(a1, a3);
        }
        sub_143bd27c0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

uint64_t sub_143bd50b0(struct s_143bd50b0_0 *a1, uint8_t a2, struct s_143bd50b0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd4380(a1, a3);
        }
        sub_143bd2b00(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bd5130(uint64_t a1, struct s_143bd5130_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd5b70(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd5ab0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd51b0(uint64_t a1, struct s_143bd51b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd58f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd5830(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd5230(uint64_t a1, struct s_143bd5230_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd5670(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd55b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd52b0(uint64_t a1, struct s_143bd52b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bd53f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bd5330(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bd5330(uint64_t a1, uint8_t a2, struct s_143bd5330_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd5330_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd5330_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd5530(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd53f0(uint64_t a1, uint8_t a2, struct s_143bd53f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd53f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd53f0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd54b0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd54b0(struct s_143bd54b0_0 *a1, uint8_t a2, struct s_143bd54b0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd0990(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bd5530(struct s_143bd5530_0 *a1, uint8_t a2, struct s_143bd5530_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd1250(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bd55b0(uint64_t a1, uint8_t a2, struct s_143bd55b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd55b0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd55b0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd57b0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd5670(uint64_t a1, uint8_t a2, struct s_143bd5670_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd5670_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd5670_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd5730(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd5730(struct s_143bd5730_0 *a1, uint8_t a2, struct s_143bd5730_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd1740(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bd57b0(struct s_143bd57b0_0 *a1, uint8_t a2, struct s_143bd57b0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd1a80(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bd5830(uint64_t a1, uint8_t a2, struct s_143bd5830_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd5830_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd5830_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd5a30(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd58f0(uint64_t a1, uint8_t a2, struct s_143bd58f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd58f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd58f0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd59b0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd59b0(struct s_143bd59b0_0 *a1, uint8_t a2, struct s_143bd59b0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd1f80(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bd5a30(struct s_143bd5a30_0 *a1, uint8_t a2, struct s_143bd5a30_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd22c0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bd5ab0(uint64_t a1, uint8_t a2, struct s_143bd5ab0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd5ab0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd5ab0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd5cb0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bd5b70(uint64_t a1, uint8_t a2, struct s_143bd5b70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bd5b70_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bd5b70_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143bd5c30(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bd5c30(struct s_143bd5c30_0 *a1, uint8_t a2, struct s_143bd5c30_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd27c0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bd5cb0(struct s_143bd5cb0_0 *a1, uint8_t a2, struct s_143bd5cb0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bd3210(a1, a3);
        }
        sub_143bd2b00(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}
