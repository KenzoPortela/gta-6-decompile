#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bc5da0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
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
#include "americas/src/sub_story/game/task/ai_143bb9670.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452bc290.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2a0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"

void sub_143bc5da0(uint64_t a1, struct s_143bc5da0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bc5da0_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bc5da0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bcaff0(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
            sub_143bcaf70(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bcaef0(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
        sub_143bcae70(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bc5f20(uint64_t a1, struct s_143bc5f20_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bc5f20_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bc5f20_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bc9e40(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
            sub_143bc9dc0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bc9d40(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
        sub_143bc9cc0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bc60a0(uint64_t a1, struct s_143bc60a0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bc60a0_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bc60a0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bc8cd0(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
            sub_143bc8c50(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bc8bd0(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
        sub_143bc8b50(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bc6220(uint64_t a1, struct s_143bc6220_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143bc6220_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143bc6220_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bc6520(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
            sub_143bc64a0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143bc6420(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
        sub_143bc63a0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143bc63a0(uint64_t a1, struct s_143bc63a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc8470(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc83b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc6420(uint64_t a1, struct s_143bc6420_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc7cd0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc7c10(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc64a0(uint64_t a1, struct s_143bc64a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc7530(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc7470(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc6520(uint64_t a1, struct s_143bc6520_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc6660(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc65a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc65a0(uint64_t a1, uint8_t a2, struct s_143bc65a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc65a0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc65a0_32 *)a7;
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
            sub_143bc7150(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc6660(uint64_t a1, uint8_t a2, struct s_143bc6660_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc6660_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc6660_32 *)a7;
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
            sub_143bc6720(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bc6720(struct s_143bc6720_0 *a1, uint8_t a2, struct s_143bc6720_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc6790(a1, a3);
        }
        sub_143bc6840(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bc6790(void *a1, struct s_143bc6790_1 *a2)
{
    struct s_143bc6790_33 *v1;
    struct s_143bc6790_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(((struct s_14034efb0_33 *)(a2->f0x30_64)), ((struct s_1406af460_1 *)(*(uint64_u *)a1)), ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v1 = (struct s_143bc6790_33 *)a2->f0x30_64;
        v2 = (struct s_143bc6790_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(((struct s_14034efb0_33 *)(v1->f0xa918_64)), v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_58)), a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, ((uint64_t)(v1)), ((uint64_t)(v2)));
        sub_143bc6ac0(a1, local_58, a2);
        sub_143bc6c20(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_58)));
        sub_1406af1c0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
    }
    return;
}

void sub_143bc6840(void *a1, struct s_143bc6840_1 *a2)
{
    void *v1, *v9, *v10, *v12;
    uint64_t v2, v3, v8;
    struct s_143bc6840_32 *v4, *v5, *v6, *v13;
    struct s_143bc6840_34 *v7;
    uint128_t v11;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    *(ptr_u *)&local_58[16] = a1;
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bc6840_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_78, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bc6840_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_78 + 28));
        v6 = (struct s_143bc6840_32 *)a2->f0x30_64;
        if (v6->f0xa940_8 == 0) {
            sub_1404b3170(((void *)(local_78)), ((struct s_14030c430_0 *)(local_68)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
            for (;;) {
                sub_1452bc290(local_78, ((struct s_140007b80_0 *)(local_58)));
                if (*(uint64_u *)local_58 == (uint64_t)v7) {
                    v6 = (struct s_143bc6840_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bc6840_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_68[8];
                    if (__builtin_expect(!!(((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0), 0)) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_68[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_6c = 0;
                        *(uint64_u *)local_58 = 0x7f8000007f800000;
                        *(uint64_u *)&local_58[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_58, &local_6c);
                        v10 = (void *)a2->f0x10_64;
                        v11 = *(uint128_t *)local_58;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, *(uint128_u *)(((char *)(v10)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v10)) + 32), v11)) & 7) == 0) {
                            v12 = (void *)(v7->f0x8_64 & 0xfffffffffffffff0);
                            sub_143bba8d0(a2, v7, v12);
                            sub_143bba990(a2, v7, ((struct s_140051d40_34 *)(v12)));
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
            a1 = *(ptr_u *)&local_58[16];
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_78)));
    continue_b21:
        if (__builtin_expect(!!(v2 == 52), 0)) {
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
            sub_1404b3200(local_68, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v13 = (struct s_143bc6840_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v13->f0xa920_64)), v13->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_68 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_68)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bc6ac0(void *a1, void *a2, struct s_143bc6ac0_2 *a3)
{
    struct s_143bc6ac0_32 *v1, *v15;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bc6ac0_33 *v5;
    uint64_t v8, v9, v14, v16, v17, v18;
    void *v10, *v11;
    uint128_t v12, v13;
    uint8_t local_c0[28];
    uint8_t local_a0[40];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint32_t)sub_1403d3a30() == 0), 1)) {
        return;
    }
    v1 = (struct s_143bc6ac0_32 *)a3->f0x30_64;
    v2 = v1->f0xa92c_32;
    v3 = v1->f0xa928_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)a1));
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
            v12 = *(uint128_u *)(((char *)(v10)) + 56);
            v13 = *(uint128_t *)(((char *)(v11)) + 32);
            local_68 = *(uint128_t *)(((char *)(v11)) + 48);
            local_58 = v13;
            local_78 = v12;
            if ((uint8_t)sub_143bc7120(&local_58, &local_68, &local_78) == 0) {
                v14 = *(uint64_u *)a1;
                v15 = (struct s_143bc6ac0_32 *)a3->f0x30_64;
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

void sub_143bc6c20(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143bc6c70(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_143bbad40_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143bc6c70(struct s_143bc6c70_0 *a1, struct s_143bc6c70_1 *a2)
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
        v3 = *(uint128_t *)(((char *)(v1)) + 32);
        local_1068 = *(uint128_t *)(((char *)(v1)) + 48);
        local_1058 = v3;
        sub_143bc6d30(v2, &local_1058, &local_1068, 0, ((uint64_t)(local_830)), ((uint64_t)(local_1040)));
        sub_143bc6e60(a1, a2, ((struct s_140005a50_0 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbaf00(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143bc6d30(void *a1, void *a2, void *a3, uint16_t a4, uint64_t a5, uint64_t a6)
{
    struct s_143bc6d30_32 *v1, *v2;
    uint128_t v3, v4, v6, v7, v8, v9;
    void *v5;
    uint32_t v10, v11, v12, v13;

    v1 = (struct s_143bc6d30_32 *)a5;
    v2 = (struct s_143bc6d30_32 *)a6;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = ((char *)(a1)) + ((uint32_t)a4 << 6);
    v6 = *(uint128_u *)(((char *)(v5)) + 48);
    v7 = v_shuffle32x4(v6, v6, 0, 1, 2, 0);
    v8 = *(uint128_u *)(((char *)(v5)) + 32);
    v9 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v9, v3) & v_fcmp_ole32x4(v4, v7)) & 7) != 0) {
        return;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, v3) & v_fcmp_ole32x4(v4, v9)) & 7) != 0), 0)) {
        v2 = v1;
    }
    v10 = v2->f0x0_32;
    v11 = v2->f0x4_32;
    if (v11 == v10) {
        __trap("bp");
    }
    v12 = v2->f0xc_32;
    *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)v12 << 1) + 16) = a4;
    v13 = v12 + 1;
    v2->f0xc_32 = v13 - (v13 >= v10 ? v10 : 0);
    v2->f0x4_32 = v11 + 1;
    return;
}

void sub_143bc6e60(void *a1, struct s_143bc6e60_1 *a2, struct s_143bc6e60_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_143bc6e60_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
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
        v3 = (struct s_143bc6e60_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)(((char *)(v8)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v8)) + 32), v10)) & 7) != 0) {
            sub_143bc6fd0(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143bbb160(a2, ((struct s_140345810_32 *)(v7)));
        }
        v11 = *(float_u *)(((char *)(v7)) + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)(((char *)(v12)) + 32);
            local_78 = *(uint128_t *)(((char *)(v12)) + 48);
            local_68 = v14;
            sub_143bc6d30(v13, &local_68, &local_78, (uint16_t)f32_to_i32_trunc(v11), ((uint64_t)(a3)), a4);
        }
        v15 = *(float_u *)(((char *)(v7)) + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)(((char *)(v16)) + 32);
            local_98 = *(uint128_t *)(((char *)(v16)) + 48);
            local_88 = v18;
            sub_143bc6d30(v17, &local_88, &local_98, (uint16_t)f32_to_i32_trunc(v15), ((uint64_t)(a3)), a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_143bc6fd0(struct s_143bc6fd0_0 *a1, struct s_143bc6fd0_1 *a2)
{
    float v1;
    int32_t v2;
    struct s_143bc6fd0_32 *v3;
    int16_t v4;
    uint64_t v5, v8, v11, v13, v14, v15;
    uint128_t v6, v7, v10, v12;
    void *v9;
    uint8_t local_c0[40];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143bc6fd0_32 *)a1->f0x10_64;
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
        v10 = *(uint128_t *)(((char *)(v9)) + 32);
        v11 = *(uint64_u *)a1->f0x18_64 + v5;
        v12 = *(uint128_u *)(v11 + 56);
        local_88 = *(uint128_t *)(((char *)(v9)) + 48);
        local_78 = v10;
        local_98 = v12;
        if (__builtin_expect(!!((uint8_t)sub_143bc7120(&local_78, &local_88, &local_98) == 0), 1)) {
            v13 = a1->f0x8_64;
            v15 = a1->f0x30_64;
            v14 = a1->f0x20_64;
            *(uint64_u *)local_c0 = v11;
            *(uint64_u *)&local_c0[8] = v13;
            *(uint64_u *)&local_c0[16] = v14;
            *(uint8_t *)&local_c0[24] = 0;
            *(uint64_u *)&local_c0[32] = v15;
            sub_1406afb50(((struct s_1406afb50_0 *)(v3)), ((struct s_1406afb50_1 *)(local_c0)));
            v3 = (struct s_143bc6fd0_32 *)a1->f0x10_64;
            v6 = a2->f0xc_32;
            v7 = a2->f0x1c_32;
        }
        v8 = v8 + 1;
        if (__builtin_expect(!!(v8 < (uint16_t)sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v6, v7)), 0)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_143bc7120(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)a3;
    v2 = movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)a2) & v_fcmp_ole32x4(*(uint128_t *)a1, v1));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
}

uint64_t sub_143bc7150(struct s_143bc7150_0 *a1, uint8_t a2, struct s_143bc7150_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc6790(a1, a3);
        }
        sub_143bc71c0(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bc71c0(void *a1, struct s_143bc71c0_1 *a2)
{
    void *v1, *v9, *v10, *v14, *v15;
    uint64_t v2, v3, v8, v12, v13;
    struct s_143bc71c0_32 *v4, *v5, *v6, *v16;
    struct s_143bc71c0_34 *v7;
    uint128_t v11;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[40];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bc71c0_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_a0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bc71c0_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_a0 + 28));
        v6 = (struct s_143bc71c0_32 *)a2->f0x30_64;
        if (__builtin_expect(!!(v6->f0xa940_8 == 0), 1)) {
            sub_1404b3170(((void *)(local_a0)), ((struct s_14030c430_0 *)(local_68)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
            for (;;) {
                sub_1452bc290(local_a0, ((struct s_140007b80_0 *)(local_90)));
                if (__builtin_expect(!!(*(uint64_u *)local_90 == (uint64_t)v7), 0)) {
                    v6 = (struct s_143bc71c0_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bc71c0_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_68[8];
                    if (__builtin_expect(!!(((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0), 0)) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_68[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_94 = 0;
                        local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_58, &local_94);
                        v10 = (void *)a2->f0x10_64;
                        v11 = local_58;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, *(uint128_u *)(((char *)(v10)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v10)) + 32), v11)) & 7) == 0) {
                            v12 = a2->f0x38_64;
                            v13 = *(uint64_u *)a1;
                            v14 = (void *)a2->f0x28_64;
                            v15 = (void *)(v7->f0x8_64 & 0xfffffffffffffff0);
                            *(ptr_u *)local_90 = v15;
                            *(ptr_u *)&local_90[8] = v7;
                            *(uint64_u *)&local_90[16] = v13;
                            *(uint8_t *)&local_90[24] = v2;
                            *(uint64_u *)&local_90[32] = v12;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v14))(local_90, v13)   != 0) {
                                sub_143bba8d0(a2, v7, v15);
                                sub_143bba990(a2, v7, ((struct s_140051d40_34 *)(v15)));
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_a0)));
    continue_b22:
        if (__builtin_expect(!!(v2 == 52), 0)) {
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
            sub_1404b3200(local_90, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v16 = (struct s_143bc71c0_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v16->f0xa920_64)), v16->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_90 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_90)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bc7470(uint64_t a1, uint8_t a2, struct s_143bc7470_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc7470_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc7470_32 *)a7;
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
            sub_143bc78e0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc7530(uint64_t a1, uint8_t a2, struct s_143bc7530_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc7530_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc7530_32 *)a7;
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
            sub_143bc75f0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bc75f0(struct s_143bc75f0_0 *a1, uint8_t a2, struct s_143bc75f0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc6790(a1, a3);
        }
        sub_143bc7660(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bc7660(void *a1, struct s_143bc7660_1 *a2)
{
    void *v1, *v9, *v10;
    uint64_t v2, v3, v8, v12;
    struct s_143bc7660_32 *v4, *v5, *v6, *v13;
    struct s_143bc7660_34 *v7;
    uint128_t v11;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bc7660_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_78, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bc7660_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_78 + 28));
        v6 = (struct s_143bc7660_32 *)a2->f0x30_64;
        if (__builtin_expect(!!(v6->f0xa940_8 == 0), 0)) {
            sub_1404b3170(((void *)(local_78)), ((struct s_14030c430_0 *)(local_68)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
            for (;;) {
                sub_1452bc290(local_78, ((struct s_140007b80_0 *)(local_58)));
                if (*(uint64_u *)local_58 == (uint64_t)v7) {
                    v6 = (struct s_143bc7660_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bc7660_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_68[8];
                    if (__builtin_expect(!!(((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0), 0)) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_68[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_6c = 0;
                        *(uint64_u *)local_58 = 0x7f8000007f800000;
                        *(uint64_u *)&local_58[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_58, &local_6c);
                        v10 = (void *)a2->f0x10_64;
                        v11 = *(uint128_t *)local_58;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, *(uint128_u *)(((char *)(v10)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v10)) + 32), v11)) & 7) == 0) {
                            v12 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_143bbbb90(a1, (uint8_t)v2, a2, v7, v12);
                            sub_143bbbcb0(a1, (uint8_t)v2, a2, v7, v12);
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_78)));
    continue_b21:
        if (__builtin_expect(!!(v2 == 52), 0)) {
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
            sub_1404b3200(local_68, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v13 = (struct s_143bc7660_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v13->f0xa920_64)), v13->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_68 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_68)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

uint64_t sub_143bc78e0(struct s_143bc78e0_0 *a1, uint8_t a2, struct s_143bc78e0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc6790(a1, a3);
        }
        sub_143bc7950(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bc7950(void *a1, struct s_143bc7950_1 *a2)
{
    void *v1, *v9, *v10, *v14;
    uint64_t v2, v3, v8, v12, v13, v15;
    struct s_143bc7950_32 *v4, *v5, *v6, *v16;
    struct s_143bc7950_34 *v7;
    uint128_t v11;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[40];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bc7950_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_a0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bc7950_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_a0 + 28));
        v6 = (struct s_143bc7950_32 *)a2->f0x30_64;
        if (__builtin_expect(!!(v6->f0xa940_8 == 0), 1)) {
            sub_1404b3170(((void *)(local_a0)), ((struct s_14030c430_0 *)(local_68)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
            for (;;) {
                sub_1452bc290(local_a0, ((struct s_140007b80_0 *)(local_90)));
                if (*(uint64_u *)local_90 == (uint64_t)v7) {
                    v6 = (struct s_143bc7950_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bc7950_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v8 = *(uint64_u *)&local_68[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_68[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_94 = 0;
                        local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_58, &local_94);
                        v10 = (void *)a2->f0x10_64;
                        v11 = local_58;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, *(uint128_u *)(((char *)(v10)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v10)) + 32), v11)) & 7) == 0) {
                            v12 = a2->f0x38_64;
                            v13 = *(uint64_u *)a1;
                            v14 = (void *)a2->f0x28_64;
                            v15 = v7->f0x8_64 & 0xfffffffffffffff0;
                            *(uint64_u *)local_90 = v15;
                            *(ptr_u *)&local_90[8] = v7;
                            *(uint64_u *)&local_90[16] = v13;
                            *(uint8_t *)&local_90[24] = v2;
                            *(uint64_u *)&local_90[32] = v12;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v14))(local_90, v13)   != 0) {
                                sub_143bbbb90(a1, (uint8_t)v2, a2, v7, v15);
                                sub_143bbbcb0(a1, (uint8_t)v2, a2, v7, v15);
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_a0)));
    continue_b22:
        if (__builtin_expect(!!(v2 == 52), 0)) {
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
            sub_1404b3200(local_90, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v16 = (struct s_143bc7950_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v16->f0xa920_64)), v16->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_90 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_90)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bc7c10(uint64_t a1, uint8_t a2, struct s_143bc7c10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc7c10_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc7c10_32 *)a7;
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
            sub_143bc8080(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc7cd0(uint64_t a1, uint8_t a2, struct s_143bc7cd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc7cd0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc7cd0_32 *)a7;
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
            sub_143bc7d90(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bc7d90(struct s_143bc7d90_0 *a1, uint8_t a2, struct s_143bc7d90_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc6790(a1, a3);
        }
        sub_143bc7e00(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bc7e00(void *a1, struct s_143bc7e00_1 *a2)
{
    void *v1, *v9, *v10;
    uint64_t v2, v3, v8, v12;
    struct s_143bc7e00_32 *v4, *v5, *v6, *v13;
    struct s_143bc7e00_34 *v7;
    uint128_t v11;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bc7e00_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_78, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bc7e00_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_78 + 28));
        v6 = (struct s_143bc7e00_32 *)a2->f0x30_64;
        if (__builtin_expect(!!(v6->f0xa940_8 == 0), 0)) {
            sub_1404b3170(((void *)(local_78)), ((struct s_14030c430_0 *)(local_68)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
            for (;;) {
                sub_1452bc290(local_78, ((struct s_140007b80_0 *)(local_58)));
                if (*(uint64_u *)local_58 == (uint64_t)v7) {
                    v6 = (struct s_143bc7e00_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bc7e00_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_68[8];
                    if (__builtin_expect(!!(((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0), 0)) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_68[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_6c = 0;
                        *(uint64_u *)local_58 = 0x7f8000007f800000;
                        *(uint64_u *)&local_58[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_58, &local_6c);
                        v10 = (void *)a2->f0x10_64;
                        v11 = *(uint128_t *)local_58;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, *(uint128_u *)(((char *)(v10)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v10)) + 32), v11)) & 7) == 0) {
                            v12 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_140ef3e90(a1, (uint8_t)v2, a2, v7, v12);
                            sub_143bbc820(a1, (uint8_t)v2, a2, v7, v12);
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_78)));
    continue_b21:
        if (__builtin_expect(!!(v2 == 52), 0)) {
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
            sub_1404b3200(local_68, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v13 = (struct s_143bc7e00_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v13->f0xa920_64)), v13->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_68 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_68)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

uint64_t sub_143bc8080(struct s_143bc8080_0 *a1, uint8_t a2, struct s_143bc8080_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc6790(a1, a3);
        }
        sub_143bc80f0(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bc80f0(void *a1, struct s_143bc80f0_1 *a2)
{
    void *v1, *v9, *v10, *v14;
    uint64_t v2, v3, v8, v12, v13, v15;
    struct s_143bc80f0_32 *v4, *v5, *v6, *v16;
    struct s_143bc80f0_34 *v7;
    uint128_t v11;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[40];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bc80f0_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_a0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bc80f0_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_a0 + 28));
        v6 = (struct s_143bc80f0_32 *)a2->f0x30_64;
        if (__builtin_expect(!!(v6->f0xa940_8 == 0), 1)) {
            sub_1404b3170(((void *)(local_a0)), ((struct s_14030c430_0 *)(local_68)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
            for (;;) {
                sub_1452bc290(local_a0, ((struct s_140007b80_0 *)(local_90)));
                if (*(uint64_u *)local_90 == (uint64_t)v7) {
                    v6 = (struct s_143bc80f0_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bc80f0_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v8 = *(uint64_u *)&local_68[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_68[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_94 = 0;
                        local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_58, &local_94);
                        v10 = (void *)a2->f0x10_64;
                        v11 = local_58;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, *(uint128_u *)(((char *)(v10)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v10)) + 32), v11)) & 7) == 0) {
                            v12 = a2->f0x38_64;
                            v13 = *(uint64_u *)a1;
                            v14 = (void *)a2->f0x28_64;
                            v15 = v7->f0x8_64 & 0xfffffffffffffff0;
                            *(uint64_u *)local_90 = v15;
                            *(ptr_u *)&local_90[8] = v7;
                            *(uint64_u *)&local_90[16] = v13;
                            *(uint8_t *)&local_90[24] = v2;
                            *(uint64_u *)&local_90[32] = v12;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v14))(local_90, v13)   != 0) {
                                sub_140ef3e90(a1, (uint8_t)v2, a2, v7, v15);
                                sub_143bbc820(a1, (uint8_t)v2, a2, v7, v15);
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_a0)));
    continue_b22:
        if (__builtin_expect(!!(v2 == 52), 0)) {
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
            sub_1404b3200(local_90, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v16 = (struct s_143bc80f0_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v16->f0xa920_64)), v16->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_90 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_90)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bc83b0(uint64_t a1, uint8_t a2, struct s_143bc83b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc83b0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc83b0_32 *)a7;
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
            sub_143bc8820(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc8470(uint64_t a1, uint8_t a2, struct s_143bc8470_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc8470_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc8470_32 *)a7;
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
            sub_143bc8530(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bc8530(struct s_143bc8530_0 *a1, uint8_t a2, struct s_143bc8530_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc6790(a1, a3);
        }
        sub_143bc85a0(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bc85a0(void *a1, struct s_143bc85a0_1 *a2)
{
    void *v1, *v9, *v10;
    uint64_t v2, v3, v8, v12;
    struct s_143bc85a0_32 *v4, *v5, *v6, *v13;
    struct s_143bc85a0_34 *v7;
    uint128_t v11;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bc85a0_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b21;
        sub_1404b3200(&local_78, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bc85a0_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_78 + 28));
        v6 = (struct s_143bc85a0_32 *)a2->f0x30_64;
        if (__builtin_expect(!!(v6->f0xa940_8 == 0), 0)) {
            sub_1404b3170(((void *)(local_78)), ((struct s_14030c430_0 *)(local_68)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
            for (;;) {
                sub_1452bc290(local_78, ((struct s_140007b80_0 *)(local_58)));
                if (*(uint64_u *)local_58 == (uint64_t)v7) {
                    v6 = (struct s_143bc85a0_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bc85a0_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_68[8];
                    if (__builtin_expect(!!(((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0), 0)) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_68[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_6c = 0;
                        *(uint64_u *)local_58 = 0x7f8000007f800000;
                        *(uint64_u *)&local_58[8] = 0x7f8000007f800000;
                        sub_1452bc2b0(v7->f0x8_64, local_58, &local_6c);
                        v10 = (void *)a2->f0x10_64;
                        v11 = *(uint128_t *)local_58;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, *(uint128_u *)(((char *)(v10)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v10)) + 32), v11)) & 7) == 0) {
                            v12 = v7->f0x8_64 & 0xfffffffffffffff0;
                            sub_143bbd2f0(a1, (uint8_t)v2, a2, v7, v12);
                            sub_143bbd420(a1, (uint8_t)v2, a2, v7, v12);
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_78)));
    continue_b21:
        if (__builtin_expect(!!(v2 == 52), 0)) {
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
            sub_1404b3200(local_68, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v13 = (struct s_143bc85a0_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v13->f0xa920_64)), v13->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_68 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_68)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

uint64_t sub_143bc8820(struct s_143bc8820_0 *a1, uint8_t a2, struct s_143bc8820_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc6790(a1, a3);
        }
        sub_143bc8890(a1, a3);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(((struct s_14034efb0_33 *)(a3->f0x30_64)))));
}

void sub_143bc8890(void *a1, struct s_143bc8890_1 *a2)
{
    void *v1, *v9, *v10, *v14;
    uint64_t v2, v3, v8, v12, v13, v15;
    struct s_143bc8890_32 *v4, *v5, *v6, *v16;
    struct s_143bc8890_34 *v7;
    uint128_t v11;
    uint64_t local_a0;
    uint32_t local_94;
    uint8_t local_90[40];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    v3 = 32;
    for (;;) {
        v4 = (struct s_143bc8890_32 *)a2->f0x30_64;
        if (v4->f0xa928_32 == v4->f0xa92c_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b22;
        sub_1404b3200(&local_a0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v5 = (struct s_143bc8890_32 *)a2->f0x30_64;
        sub_1404b31c0(((struct s_1404b31d0_0 *)(v5->f0xa920_64)), v5->f0xa940_8, *(uint16_u *)(local_a0 + 28));
        v6 = (struct s_143bc8890_32 *)a2->f0x30_64;
        if (__builtin_expect(!!(v6->f0xa940_8 == 0), 1)) {
            sub_1404b3170(((void *)(local_a0)), ((struct s_14030c430_0 *)(local_68)));
            v7 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
            for (;;) {
                sub_1452bc290(local_a0, ((struct s_140007b80_0 *)(local_90)));
                if (*(uint64_u *)local_90 == (uint64_t)v7) {
                    v6 = (struct s_143bc8890_32 *)a2->f0x30_64;
                    break;
                }
                v6 = (struct s_143bc8890_32 *)a2->f0x30_64;
                if (v6->f0xa928_32 == v6->f0xa92c_32) break;
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v8 = *(uint64_u *)&local_68[8];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v7 = NULL;
                        continue;
                    }
                    v9 = (void *)(v8 & 0xfffffffffffffffe);
                    *(ptr_u *)&local_68[8] = v9;
                } else {
                    if (v7->f0x8_64 >= 16) {
                        local_94 = 0;
                        local_58 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                        sub_1452bc2b0(v7->f0x8_64, &local_58, &local_94);
                        v10 = (void *)a2->f0x10_64;
                        v11 = local_58;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, *(uint128_u *)(((char *)(v10)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v10)) + 32), v11)) & 7) == 0) {
                            v12 = a2->f0x38_64;
                            v13 = *(uint64_u *)a1;
                            v14 = (void *)a2->f0x28_64;
                            v15 = v7->f0x8_64 & 0xfffffffffffffff0;
                            *(uint64_u *)local_90 = v15;
                            *(ptr_u *)&local_90[8] = v7;
                            *(uint64_u *)&local_90[16] = v13;
                            *(uint8_t *)&local_90[24] = v2;
                            *(uint64_u *)&local_90[32] = v12;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v14))(local_90, v13)   != 0) {
                                sub_143bbd2f0(a1, (uint8_t)v2, a2, v7, v15);
                                sub_143bbd420(a1, (uint8_t)v2, a2, v7, v15);
                            }
                        }
                    }
                    v9 = ((char *)((void *)v7)) + 16;
                }
                v7 = ((struct s_140007210_32 *)(*(ptr_u *)v9));
            }
        }
        sub_1404b31e0(v6);
        sub_1452bc2a0(((struct s_140003730_35 *)(local_a0)));
    continue_b22:
        if (__builtin_expect(!!(v2 == 52), 0)) {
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
            sub_1404b3200(local_90, ((struct s_140003730_35 *)(*(uint64_u *)a1 + v3)));
            sub_1404b3320(((struct s_14034efb0_33 *)(a2->f0x30_64)), (uint8_t)v2, ((struct s_14034efb0_34 *)(a2->f0x38_64)));
            v16 = (struct s_143bc8890_32 *)a2->f0x30_64;
            sub_1404b31c0(((struct s_1404b31d0_0 *)(v16->f0xa920_64)), v16->f0xa940_8, *(uint16_u *)(*(uint64_u *)local_90 + 28));
            sub_1404b31e0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
            sub_1452bc2a0(((struct s_140003730_35 *)(*(uint64_u *)local_90)));
        }
        v2 = v2 + 1;
        v3 = v3 + 32;
    } while (v3 != 1728);
    return;
}

void sub_143bc8b50(uint64_t a1, struct s_143bc8b50_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc9b00(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc9a40(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc8bd0(uint64_t a1, struct s_143bc8bd0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc9880(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc97c0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc8c50(uint64_t a1, struct s_143bc8c50_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc9600(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc9540(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc8cd0(uint64_t a1, struct s_143bc8cd0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc8e10(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc8d50(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc8d50(uint64_t a1, uint8_t a2, struct s_143bc8d50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc8d50_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc8d50_32 *)a7;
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
            sub_143bc94c0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc8e10(uint64_t a1, uint8_t a2, struct s_143bc8e10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc8e10_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc8e10_32 *)a7;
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
            sub_143bc8ed0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bc8ed0(struct s_143bc8ed0_0 *a1, uint8_t a2, struct s_143bc8ed0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc6840(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bc8f50(void *a1, struct s_143bc8f50_1 *a2)
{
    struct s_143bc8f50_33 *v1;
    struct s_143bc8f50_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(((struct s_14034efb0_33 *)(a2->f0x30_64)), ((struct s_1406af460_1 *)(*(uint64_u *)a1)), ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v1 = (struct s_143bc8f50_33 *)a2->f0x30_64;
        v2 = (struct s_143bc8f50_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(((struct s_14034efb0_33 *)(v1->f0xa918_64)), v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_58)), a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, ((uint64_t)(v1)), ((uint64_t)(v2)));
        sub_143bc9000(a1, ((struct s_14341a050_1 *)(local_58)), a2);
        sub_143bc9130(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_58)));
        sub_1406af1c0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
    }
    return;
}

void sub_143bc9000(void *a1, struct s_143bc9490_0 *a2, struct s_143bc9000_2 *a3)
{
    struct s_143bc9000_32 *v1, *v12;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bc9000_33 *v5;
    uint64_t v8, v9, v11, v13, v14, v15;
    void *v10;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if (__builtin_expect(!!((uint32_t)sub_1403d3a30() == 0), 1)) {
        return;
    }
    v1 = (struct s_143bc9000_32 *)a3->f0x30_64;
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
            if ((uint8_t)sub_143bc9490(a2, 0xffff, 1, v10) == 0) {
                v11 = *(uint64_u *)a1;
                v12 = (struct s_143bc9000_32 *)a3->f0x30_64;
                *(ptr_u *)local_68 = v10;
                v13 = a3->f0x38_64;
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

void sub_143bc9130(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143bc9180(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_14341a050_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143bc9180(struct s_143bc9180_0 *a1, struct s_143bc9180_1 *a2)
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
        v3 = *(uint128_t *)(((char *)(v1)) + 32);
        local_1068 = *(uint128_t *)(((char *)(v1)) + 48);
        local_1058 = v3;
        sub_143bc6d30(v2, &local_1058, &local_1068, 0, ((uint64_t)(local_830)), ((uint64_t)(local_1040)));
        sub_143bc9240(a1, a2, ((struct s_140005a50_0 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbe2b0(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143bc9240(void *a1, struct s_143bc9240_1 *a2, struct s_143bc9240_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_143bc9240_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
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
        v3 = (struct s_143bc9240_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)(((char *)(v8)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v8)) + 32), v10)) & 7) != 0) {
            sub_143bc93b0(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143bbe510(a2, ((struct s_140345810_32 *)(v7)));
        }
        v11 = *(float_u *)(((char *)(v7)) + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)(((char *)(v12)) + 32);
            local_78 = *(uint128_t *)(((char *)(v12)) + 48);
            local_68 = v14;
            sub_143bc6d30(v13, &local_68, &local_78, (uint16_t)f32_to_i32_trunc(v11), ((uint64_t)(a3)), a4);
        }
        v15 = *(float_u *)(((char *)(v7)) + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)(((char *)(v16)) + 32);
            local_98 = *(uint128_t *)(((char *)(v16)) + 48);
            local_88 = v18;
            sub_143bc6d30(v17, &local_88, &local_98, (uint16_t)f32_to_i32_trunc(v15), ((uint64_t)(a3)), a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_143bc93b0(struct s_143bc93b0_0 *a1, struct s_143bc93b0_1 *a2)
{
    float v1;
    struct s_143bc93b0_32 *v2, *v8, *v11;
    int16_t v3;
    uint64_t v4, v5, v7, v9, v10;
    void *v6;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143bc93b0_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1413d3fc0(v2->f0xa928_32, v2->f0xa92c_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = (void *)(*(uint64_u *)a1->f0x18_64 + v5);
        if ((uint8_t)sub_143bc9490(a1, (uint16_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v9 = a1->f0x30_64;
            v8 = (struct s_143bc93b0_32 *)a1->f0x10_64;
            v10 = a1->f0x20_64;
            *(ptr_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1406afb50(((struct s_1406afb50_0 *)(v8)), ((struct s_1406afb50_1 *)(local_58)));
        }
        v11 = (struct s_143bc93b0_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_1413d3fc0(v11->f0xa928_32, v11->f0xa92c_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143bc9490(struct s_143bc9490_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)(((char *)(a4)) + 56);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)(v1)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v1)) + 32), v2)) & 7) == 0) {
        return sub_14341a520(a1, a2, a3, a4);
    }
    return 1;
}

uint64_t sub_143bc94c0(struct s_143bc94c0_0 *a1, uint8_t a2, struct s_143bc94c0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc71c0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bc9540(uint64_t a1, uint8_t a2, struct s_143bc9540_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc9540_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc9540_32 *)a7;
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
            sub_143bc9740(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc9600(uint64_t a1, uint8_t a2, struct s_143bc9600_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc9600_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc9600_32 *)a7;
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
            sub_143bc96c0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bc96c0(struct s_143bc96c0_0 *a1, uint8_t a2, struct s_143bc96c0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc7660(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bc9740(struct s_143bc9740_0 *a1, uint8_t a2, struct s_143bc9740_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc7950(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bc97c0(uint64_t a1, uint8_t a2, struct s_143bc97c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc97c0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc97c0_32 *)a7;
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
            sub_143bc99c0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc9880(uint64_t a1, uint8_t a2, struct s_143bc9880_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc9880_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc9880_32 *)a7;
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
            sub_143bc9940(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bc9940(struct s_143bc9940_0 *a1, uint8_t a2, struct s_143bc9940_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc7e00(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bc99c0(struct s_143bc99c0_0 *a1, uint8_t a2, struct s_143bc99c0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc80f0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bc9a40(uint64_t a1, uint8_t a2, struct s_143bc9a40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc9a40_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc9a40_32 *)a7;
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
            sub_143bc9c40(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc9b00(uint64_t a1, uint8_t a2, struct s_143bc9b00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc9b00_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc9b00_32 *)a7;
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
            sub_143bc9bc0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bc9bc0(struct s_143bc9bc0_0 *a1, uint8_t a2, struct s_143bc9bc0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc85a0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bc9c40(struct s_143bc9c40_0 *a1, uint8_t a2, struct s_143bc9c40_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, v1, ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc8890(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14044a690)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bc9cc0(uint64_t a1, struct s_143bc9cc0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bcacb0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bcabf0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc9d40(uint64_t a1, struct s_143bc9d40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bcaa30(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bca970(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc9dc0(uint64_t a1, struct s_143bc9dc0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bca7b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bca6f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc9e40(uint64_t a1, struct s_143bc9e40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bc9f80(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bc9ec0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bc9ec0(uint64_t a1, uint8_t a2, struct s_143bc9ec0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc9ec0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc9ec0_32 *)a7;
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
            sub_143bca670(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bc9f80(uint64_t a1, uint8_t a2, struct s_143bc9f80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bc9f80_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bc9f80_32 *)a7;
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
            sub_143bca040(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bca040(struct s_143bca040_0 *a1, uint8_t a2, struct s_143bca040_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bca0c0(a1, a3);
        }
        sub_143bc6840(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bca0c0(void *a1, struct s_143bca0c0_1 *a2)
{
    struct s_143bca0c0_33 *v1;
    struct s_143bca0c0_34 *v2;
    uint8_t local_58[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        sub_1406af310(((struct s_14034efb0_33 *)(a2->f0x30_64)), ((struct s_1406af460_1 *)(*(uint64_u *)a1)), ((struct s_14034efb0_34 *)(a2->f0x38_64)));
        v1 = (struct s_143bca0c0_33 *)a2->f0x30_64;
        v2 = (struct s_143bca0c0_34 *)a2->f0x38_64;
        if ((uint8_t)sub_1406af410(((struct s_14034efb0_33 *)(v1->f0xa918_64)), v2->f0x0_64) != 0) {
            sub_1406af1c0(v1); return;
        }
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_58)), a2->f0x10_64, a2->f0x18_64, *(uint64_u *)a1, ((uint64_t)(v1)), ((uint64_t)(v2)));
        sub_143bca170(a1, ((struct s_1412a8bb0_1 *)(local_58)), a2);
        sub_143bca2a0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_58)));
        sub_1406af1c0(((struct s_14034efb0_33 *)(a2->f0x30_64)));
    }
    return;
}

void sub_143bca170(void *a1, struct s_143bca640_0 *a2, struct s_143bca170_2 *a3)
{
    struct s_143bca170_32 *v1, *v12;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143bca170_33 *v5;
    uint64_t v8, v9, v11, v13, v14, v15;
    void *v10;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if (__builtin_expect(!!((uint32_t)sub_1403d3a30() == 0), 1)) {
        return;
    }
    v1 = (struct s_143bca170_32 *)a3->f0x30_64;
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
            if ((uint8_t)sub_143bca640(a2, 0xffff, __noarg, v10) == 0) {
                v11 = *(uint64_u *)a1;
                v12 = (struct s_143bca170_32 *)a3->f0x30_64;
                *(ptr_u *)local_68 = v10;
                v13 = a3->f0x38_64;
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
            if (__builtin_expect(!!(v14 != 0), 0)) {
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

void sub_143bca2a0(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_143bca2f0(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_1412a8bb0_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_143bca2f0(struct s_143bca2f0_0 *a1, struct s_143bca2f0_1 *a2)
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
        v3 = *(uint128_t *)(((char *)(v1)) + 32);
        local_1068 = *(uint128_t *)(((char *)(v1)) + 48);
        local_1058 = v3;
        sub_143bc6d30(v2, &local_1058, &local_1068, 0, ((uint64_t)(local_830)), ((uint64_t)(local_1040)));
        sub_143bca3b0(a1, a2, ((struct s_140005a50_0 *)(local_830)), ((uint64_t)(local_1040)));
        sub_143bbf750(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143bca3b0(void *a1, struct s_143bca3b0_1 *a2, struct s_143bca3b0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v19;
    struct s_143bca3b0_32 *v3;
    void *v7, *v8, *v12, *v13, *v16, *v17;
    uint128_t v9, v10, v14, v18;
    float v11, v15;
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
        v3 = (struct s_143bca3b0_32 *)a2->f0x10_64;
        if (v3->f0xa928_32 == v3->f0xa92c_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = (void *)a2->f0x0_64;
        v9 = *(uint128_u *)v7;
        v10 = v_shuffle32x4(v9, v9, 0, 1, 2, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)(((char *)(v8)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v8)) + 32), v10)) & 7) != 0) {
            sub_143bca520(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143bbf9b0(a2, ((struct s_140345810_32 *)(v7)));
        }
        v11 = *(float_u *)(((char *)(v7)) + 44);
        if (v11 != -1.0f) {
            v12 = (void *)a2->f0x0_64;
            v13 = *(ptr_u *)a1;
            v14 = *(uint128_t *)(((char *)(v12)) + 32);
            local_78 = *(uint128_t *)(((char *)(v12)) + 48);
            local_68 = v14;
            sub_143bc6d30(v13, &local_68, &local_78, (uint16_t)f32_to_i32_trunc(v11), ((uint64_t)(a3)), a4);
        }
        v15 = *(float_u *)(((char *)(v7)) + 60);
        if (v15 != -1.0f) {
            v16 = (void *)a2->f0x0_64;
            v17 = *(ptr_u *)a1;
            v18 = *(uint128_t *)(((char *)(v16)) + 32);
            local_98 = *(uint128_t *)(((char *)(v16)) + 48);
            local_88 = v18;
            sub_143bc6d30(v17, &local_88, &local_98, (uint16_t)f32_to_i32_trunc(v15), ((uint64_t)(a3)), a4);
        }
        v19 = a3->f0x4_32;
        v2 = v19;
    } while (v2 != 0);
    return;
}

void sub_143bca520(struct s_143bca520_0 *a1, struct s_143bca520_1 *a2)
{
    float v1;
    int32_t v2;
    struct s_143bca520_32 *v3;
    int16_t v4;
    int64_t v5, v6, v10, v11, v12;
    uint128_t v7, v8;
    void *v9;
    uint8_t local_90[40];

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143bca520_32 *)a1->f0x10_64;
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
        if (__builtin_expect(!!((uint8_t)sub_143bca640(a1, (uint16_t)v5, 0, v9) == 0), 1)) {
            v10 = a1->f0x8_64;
            v12 = a1->f0x30_64;
            v11 = a1->f0x20_64;
            *(ptr_u *)local_90 = v9;
            *(uint64_u *)&local_90[8] = v10;
            *(uint64_u *)&local_90[16] = v11;
            *(uint8_t *)&local_90[24] = 0;
            *(uint64_u *)&local_90[32] = v12;
            sub_1406afb50(((struct s_1406afb50_0 *)(v3)), ((struct s_1406afb50_1 *)(local_90)));
            v3 = (struct s_143bca520_32 *)a1->f0x10_64;
            v7 = a2->f0xc_32;
            v8 = a2->f0x1c_32;
        }
        v5 = v5 + 1;
        if (__builtin_expect(!!(v5 < (uint16_t)sub_1413d3fc0(v3->f0xa928_32, v3->f0xa92c_32, v7, v8)), 0)) {
            v6 = v6 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143bca640(struct s_143bca640_0 *a1, uint16_t a2, uint64_t a3, void *a4)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)(((char *)(a4)) + 56);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)(v1)) + 48)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v1)) + 32), v2)) & 7) == 0) {
        return sub_14341b7c0(((struct s_14341b7c0_0 *)(a1)), a2, __noarg, ((uint32_t)(a4)));
    }
    return 1;
}

uint64_t sub_143bca670(struct s_143bca670_0 *a1, uint8_t a2, struct s_143bca670_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bca0c0(a1, a3);
        }
        sub_143bc71c0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bca6f0(uint64_t a1, uint8_t a2, struct s_143bca6f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bca6f0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bca6f0_32 *)a7;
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
            sub_143bca8f0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bca7b0(uint64_t a1, uint8_t a2, struct s_143bca7b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bca7b0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bca7b0_32 *)a7;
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
            sub_143bca870(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bca870(struct s_143bca870_0 *a1, uint8_t a2, struct s_143bca870_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bca0c0(a1, a3);
        }
        sub_143bc7660(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

uint64_t sub_143bca8f0(struct s_143bca8f0_0 *a1, uint8_t a2, struct s_143bca8f0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bca0c0(a1, a3);
        }
        sub_143bc7950(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bca970(uint64_t a1, uint8_t a2, struct s_143bca970_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bca970_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bca970_32 *)a7;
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
            sub_143bcab70(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bcaa30(uint64_t a1, uint8_t a2, struct s_143bcaa30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcaa30_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcaa30_32 *)a7;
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
            sub_143bcaaf0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bcaaf0(struct s_143bcaaf0_0 *a1, uint8_t a2, struct s_143bcaaf0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bca0c0(a1, a3);
        }
        sub_143bc7e00(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

uint64_t sub_143bcab70(struct s_143bcab70_0 *a1, uint8_t a2, struct s_143bcab70_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bca0c0(a1, a3);
        }
        sub_143bc80f0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bcabf0(uint64_t a1, uint8_t a2, struct s_143bcabf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcabf0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcabf0_32 *)a7;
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
            sub_143bcadf0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bcacb0(uint64_t a1, uint8_t a2, struct s_143bcacb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcacb0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcacb0_32 *)a7;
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
            sub_143bcad70(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bcad70(struct s_143bcad70_0 *a1, uint8_t a2, struct s_143bcad70_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bca0c0(a1, a3);
        }
        sub_143bc85a0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

uint64_t sub_143bcadf0(struct s_143bcadf0_0 *a1, uint8_t a2, struct s_143bcadf0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bca0c0(a1, a3);
        }
        sub_143bc8890(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341b130)(((struct class_14639fcd0 *)(a3->f0x18_64)))));
}

void sub_143bcae70(uint64_t a1, struct s_143bcae70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bcb8b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bcb7f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bcaef0(uint64_t a1, struct s_143bcaef0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bcb630(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bcb570(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bcaf70(uint64_t a1, struct s_143bcaf70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bcb3b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bcb2f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bcaff0(uint64_t a1, struct s_143bcaff0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143bcb130(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143bcb070(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143bcb070(uint64_t a1, uint8_t a2, struct s_143bcb070_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcb070_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcb070_32 *)a7;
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
            sub_143bcb270(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bcb130(uint64_t a1, uint8_t a2, struct s_143bcb130_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcb130_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcb130_32 *)a7;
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
            sub_143bcb1f0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bcb1f0(struct s_143bcb1f0_0 *a1, uint8_t a2, struct s_143bcb1f0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc6840(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bcb270(struct s_143bcb270_0 *a1, uint8_t a2, struct s_143bcb270_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc71c0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bcb2f0(uint64_t a1, uint8_t a2, struct s_143bcb2f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcb2f0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcb2f0_32 *)a7;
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
            sub_143bcb4f0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bcb3b0(uint64_t a1, uint8_t a2, struct s_143bcb3b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcb3b0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcb3b0_32 *)a7;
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
            sub_143bcb470(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bcb470(struct s_143bcb470_0 *a1, uint8_t a2, struct s_143bcb470_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc7660(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bcb4f0(struct s_143bcb4f0_0 *a1, uint8_t a2, struct s_143bcb4f0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc7950(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bcb570(uint64_t a1, uint8_t a2, struct s_143bcb570_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcb570_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcb570_32 *)a7;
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
            sub_143bcb770(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bcb630(uint64_t a1, uint8_t a2, struct s_143bcb630_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcb630_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcb630_32 *)a7;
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
            sub_143bcb6f0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bcb6f0(struct s_143bcb6f0_0 *a1, uint8_t a2, struct s_143bcb6f0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc7e00(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bcb770(struct s_143bcb770_0 *a1, uint8_t a2, struct s_143bcb770_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc80f0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

void sub_143bcb7f0(uint64_t a1, uint8_t a2, struct s_143bcb7f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcb7f0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcb7f0_32 *)a7;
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
            sub_143bcb9f0(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

void sub_143bcb8b0(uint64_t a1, uint8_t a2, struct s_143bcb8b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143bcb8b0_32 *v2;
    void *v3;
    int32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143bcb8b0_32 *)a7;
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
            sub_143bcb970(((struct s_14102c860_0 *)(local_80)), a2, ((struct s_14034efb0_1 *)(&local_70)));
            if (v5 == 1) break;
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(((struct s_1411a64f0_0 *)(v2)));
    return;
}

uint64_t sub_143bcb970(struct s_143bcb970_0 *a1, uint8_t a2, struct s_143bcb970_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc85a0(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}

uint64_t sub_143bcb9f0(struct s_143bcb9f0_0 *a1, uint8_t a2, struct s_143bcb9f0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return sub_143bba550(a1, a3);
    }
    sub_14341c3d0(((void *)(a3->f0x18_64)), a1->f0x8_32);
    if ((uint8_t)sub_14102c8d0(((struct s_14034efb0_33 *)(a3->f0x30_64)), a1->f0x8_32, ((struct s_1406af460_1 *)(a1->f0x0_64)), ((void *)(a3->f0x38_64))) != 0) {
        if ((a2 & 1) == 0) {
            sub_143bc8f50(a1, a3);
        }
        sub_143bc8890(a1, a3);
    }
    sub_14102c8c0(((struct s_14034efb0_33 *)(a3->f0x30_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14341c3e0)(((struct s_14000d780_1 *)(a3->f0x18_64)))));
}
