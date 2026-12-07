#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143416730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/task/ai_14031cac0.h"
#include "americas/src/sub_story/game/peds/peds_14031cbb0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/task/ai_1403d3b30.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/task/ai_140ef3bf0.h"
#include "americas/src/sub_story/game/task/ai_140ef42e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/task/ai_1412a8bb0.h"
#include "americas/src/sub_story/game/task/ai_143bb9670.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d81f0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8210.h"
#include "americas/src/sub_story/game/task/ai_145245cc0.h"
#include "americas/src/sub_story/game/task/ai_145245ce0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc290.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2a0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143416730(uint64_t a1, struct s_143416730_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143416730_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143416730_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_14341ae70(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
            sub_14341adf0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_14341ad70(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
        sub_14341acf0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_1434168b0(uint64_t a1, struct s_1434168b0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1434168b0_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_1434168b0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143419c40(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
            sub_143419bc0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143419b40(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
        sub_143419ac0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143416a30(uint64_t a1, struct s_143416a30_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_143416a30_32 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v5, v7;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_143416a30_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = ((char *)((void *)v1)) + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143416d30(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
            sub_143416cb0(a1, a2, a3, ((uint64_t)(local_250)), a4);
        }
    } else if (v3 == 0) {
        *(uint64_u *)local_250 = v2;
        sub_143416c30(a1, a2, a3, ((uint64_t)(local_250)), a4);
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
        sub_143416bb0(a1, a2, a3, ((uint64_t)(local_250)), a4);
    }
    return;
}

void sub_143416bb0(uint64_t a1, struct s_143416bb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_1434191a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_1434190f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143416c30(uint64_t a1, struct s_143416c30_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143418850(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_1434187a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143416cb0(uint64_t a1, struct s_143416cb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143417f00(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143417e50(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143416d30(uint64_t a1, struct s_143416d30_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143416e60(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143416db0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143416db0(uint64_t a1, uint8_t a2, struct s_143416db0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143416db0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143416db0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143417c50(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143416e60(uint64_t a1, uint8_t a2, struct s_143416e60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143416e60_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143416e60_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143416f10(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143416f10(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143416fc0(a1, a3); return;
}

void sub_143416f50(void *a1, struct s_143416f50_1 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_68;
    uint8_t local_50[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        v1 = a2->f0x10_64;
        v2 = *(uint64_u *)a1;
        v3 = a2->f0x18_64;
        local_68 = *(uint128_u *)(((char *)((void *)a2)) + 48);
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_50)), v1, v3, v2, __unset(stack_28), __unset(stack_30));
        sub_143417360(a1, local_50, a2);
        sub_143417490(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_50)));
    }
    return;
}

void sub_143416fc0(void *a1, struct s_143416fc0_1 *a2)
{
    void *v1, *v9, *v10, *v11;
    uint64_t v2, v4;
    struct s_143416fc0_32 *v3, *v7;
    struct s_143416fc0_33 *v5;
    uint8_t v6;
    uint128_t v8;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143416fc0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_80, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_80)), ((struct s_14030c430_0 *)(local_68)));
        v4 = *(uint64_u *)&local_68[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
        for (;;) {
            v6 = (uint8_t)v4 & (v4 > 1);
            for (;;) {
                sub_1452bc290(local_80, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 != (uint64_t)v5) {
                    v7 = (struct s_143416fc0_32 *)a2->f0x30_64;
                    if (v7->f0x4_32 != v7->f0x0_32) {
                        if (v5 == NULL) goto continue_143417082;
                        if (v5->f0x8_64 >= 16) {
                            local_84 = 0;
                            *(uint64_u *)local_78 = 0x7f8000007f800000;
                            *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_78, &local_84);
                            v8 = local_84;
                            v9 = (void *)a2->f0x10_64;
                            local_58 = *(uint128_t *)local_78;
                            if ((uint8_t)sub_14031cac0(v9, &local_58, v8) != 0) {
                                v10 = (void *)(v5->f0x8_64 & 0xfffffffffffffff0);
                                sub_14031cbb0(a2, v5, v10);
                                sub_143417140(a2, v5, ((struct s_140051d40_34 *)(v10)));
                            }
                        }
                        v11 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_80)));
                goto L_b18;
            continue_143417082:
                if (v6 != 0) {
                    v11 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v11;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v11));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143417140(struct s_143417140_0 *a1, void *a2, struct s_143417140_2 *a3)
{
    struct s_143417140_32 *v1;
    uint16_t v2, v18;
    struct s_143417140_33 *v3, *v16, *v20, *v32;
    uint8_t v4;
    uint32_t v5, v6, v7, v8, v21, v22, v26, v27;
    uint128_t v9, v10, v11, v23, v24;
    uint64_t v12, v13, v14, v25, v28, v29, v30;
    struct s_1451d81f0_0 *v15, *v31;
    struct s_143417140_35 *v17;
    v256_t v19;
    uint8_t local_88[64];

    v1 = (struct s_143417140_32 *)sub_140ef42e0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143417140_33 *)a1->f0x30_64;
            v4 = a3->f0x30_8;
            v5 = v3->f0x0_32;
            v6 = v3->f0x4_32;
            v7 = v5 - v6;
            v8 = v2 < v7 ? (uint32_t)v2 : v7;
            if ((uint8_t)sub_144dd12a0(v4, a3->f0x9c_32, local_88) == 0) {
                v9 = 0;
            } else {
                v9 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (((v5 == v6) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) == 0) {
                v12 = v8 + (v8 == 0);
                v13 = 0;
                v14 = 0;
                do {
                    v15 = (struct s_1451d81f0_0 *)a1->f0x38_64;
                    if ((uint8_t)sub_1451d81f0(v15) == 0) {
                        return;
                    }
                    v16 = (struct s_143417140_33 *)a1->f0x30_64;
                    *(uint64_u *)local_88 = v1->f0x0_64 + v13;
                    *(ptr_u *)&local_88[8] = a3;
                    *(ptr_u *)&local_88[16] = a2;
                    *(uint32_u *)&local_88[24] = v14;
                    *(uint16_u *)&local_88[28] = 0;
                    *(ptr_u *)&local_88[32] = v15;
                    sub_1451d8210(v16, ((struct s_1404b37b0_1 *)(local_88)));
                    v14 = v14 + 1;
                    v13 = v13 + 160;
                } while (v12 != v14);
            }
        }
    }
    v17 = (struct s_143417140_35 *)sub_1408e1630(a2);
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0x8_16;
    if (v18 == 0) {
        return;
    }
    v19 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v20 = (struct s_143417140_33 *)a1->f0x30_64;
    v21 = v20->f0x0_32;
    v22 = v20->f0x4_32;
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)a3)) + 80);
    *(v256_u *)local_88 = v19;
    v23 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
    v25 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v26 = v21 - v22;
    if (((v21 == v22) | ((uint32_t)v25 != 1)) != 0) {
        return;
    }
    v27 = v18 < v26 ? (uint32_t)v18 : v26;
    v28 = v27 + (v27 == 0);
    v29 = 0;
    v30 = 0;
    for (;;) {
        v31 = (struct s_1451d81f0_0 *)a1->f0x38_64;
        if ((uint8_t)sub_1451d81f0(v31) == 0) {
            return;
        }
        v32 = (struct s_143417140_33 *)a1->f0x30_64;
        *(uint64_u *)local_88 = v17->f0x0_64 + v29;
        *(ptr_u *)&local_88[8] = a3;
        *(ptr_u *)&local_88[16] = a2;
        *(uint32_u *)&local_88[24] = v30;
        *(uint16_u *)&local_88[28] = 256;
        *(ptr_u *)&local_88[32] = v31;
        sub_1451d8210(v32, ((struct s_1404b37b0_1 *)(local_88)));
        v30 = v30 + 1;
        if (v28 == v30) {
            return;
        }
        v29 = v29 + 160;
    }
}

void sub_143417360(void *a1, void *a2, struct s_143417360_2 *a3)
{
    struct s_143417360_32 *v1, *v13;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143417360_33 *v5;
    uint64_t v8, v9, v12, v14, v15, v16;
    void *v10, *v11;
    uint8_t local_a0[28];
    uint8_t local_80[40];
    uint128_t local_58;

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143417360_32 *)a3->f0x30_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = ((struct s_140072420_39 *)(*(ptr_u *)a1));
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_a0 = 0;
    *(uint32_u *)&local_a0[8] = 0;
    *(uint64_u *)&local_a0[16] = 0;
    *(uint32_u *)&local_a0[24] = 0;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
        v9 = 0;
        do {
            v10 = (void *)(v5->f0x8_64 + v9);
            if ((uint8_t)sub_1403d3a40(((struct s_1400f8e20_33 *)(v10))) == 0) goto continue_b8;
            v11 = *(ptr_u *)a2;
            local_58 = *(uint128_u *)(((char *)(a2)) + 24);
            if ((uint8_t)sub_143417c30(v11, ((uint64_t)(&local_58)), v10) == 0) {
                v12 = *(uint64_u *)a1;
                v13 = (struct s_143417360_32 *)a3->f0x30_64;
                v14 = a3->f0x38_64;
                *(ptr_u *)local_80 = v10;
                *(uint64_u *)&local_80[8] = v12;
                *(ptr_u *)&local_80[16] = local_a0;
                *(uint8_t *)&local_80[24] = 1;
                *(uint64_u *)&local_80[32] = v14;
                sub_1403d3b30(v13, ((struct s_1406afb50_1 *)(local_80)));
            }
        continue_b8:
            v9 = v9 + 160;
        } while (v8 != v9);
        if (*(uint16_u *)&local_a0[26] != 0) {
            v15 = *(uint64_u *)&local_a0[16];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
    }
    if (*(uint16_u *)&local_a0[10] != 0) {
        v16 = *(uint64_u *)local_a0;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    return;
}

void sub_143417490(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_1434174e0(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_1412a8bb0_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_1434174e0(struct s_1434174e0_0 *a1, struct s_1434174e0_1 *a2)
{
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
        sub_143417580(((void *)(a1->f0x0_64)), ((void *)(a2->f0x0_64)), 0, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_1434176e0(a1, a2, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_1434177f0(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_143417580(void *a1, void *a2, uint16_t a3, struct s_143417580_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint32_t v6, v7, v8, v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)(a1)) + ((uint32_t)a3 << 6);
    v2 = *(uint128_u *)(((char *)(v1)) + 48);
    v3 = v_shuffle32x4(v2, v2, 0, 1, 2, 0);
    v4 = *(uint128_u *)(((char *)(v1)) + 32);
    v5 = v_shuffle32x4(v4, v4, 0, 1, 2, 0);
    local_78 = v3;
    local_68 = v5;
    if ((uint8_t)sub_1403d31c0(a2, &local_68, &local_78) == 0) {
        return;
    }
    local_88 = v5;
    if ((uint8_t)sub_145245ce0(a2, &local_88) != 0) {
        local_98 = v3;
        if ((uint8_t)sub_145245ce0(a2, &local_98) != 0) {
            a4 = (struct s_143417580_3 *)a5;
        }
    }
    v6 = a4->f0x0_32;
    v7 = a4->f0x4_32;
    if (v7 == v6) {
        __trap("bp");
    }
    v8 = a4->f0xc_32;
    *(uint16_u *)(((char *)((void *)a4)) + ((uint64_t)v8 << 1) + 16) = a3;
    v9 = v8 + 1;
    a4->f0xc_32 = v9 - (v9 >= v6 ? v6 : 0);
    a4->f0x4_32 = v7 + 1;
    return;
}

void sub_1434176e0(void *a1, struct s_1434176e0_1 *a2, struct s_1434176e0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_1434176e0_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_1434176e0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_143417b00(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_143417a40(a2, ((struct s_140345810_32 *)(v7)));
        }
        v10 = *(float_u *)(((char *)(v7)) + 44);
        if (v10 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(((char *)(v7)) + 60);
        if (v11 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_1434177f0(void *a1, struct s_1434177f0_1 *a2, struct s_1434177f0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_1434177f0_32 *v3;
    void *v7;
    float v8, v14;
    uint64_t local_78;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_78 = (uint64_t)a3 + 16;
    v2 = v1;
    do {
        v3 = (struct s_1434177f0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_143417a40(a2, ((struct s_140345810_32 *)(v7)));
        v8 = *(float_u *)(((char *)(v7)) + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(((char *)(v7)) + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_143417a40(struct s_143417a40_0 *a1, struct s_143417a40_1 *a2)
{
    float v1;
    struct s_143417a40_32 *v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v7, v8;
    uint8_t local_60[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_143417a40_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32) > v3) {
        v4 = (uint64_t)((uint32_t)v3 << 5) * 5;
        v5 = v3;
        for (;;) {
            v6 = a1->f0x30_64;
            v7 = a1->f0x8_64;
            v8 = a1->f0x20_64;
            *(uint64_u *)local_60 = *(uint64_u *)a1->f0x18_64 + v4;
            *(uint64_u *)&local_60[8] = v7;
            *(uint64_u *)&local_60[16] = v8;
            *(uint8_t *)&local_60[24] = 0;
            *(uint64_u *)&local_60[32] = v6;
            sub_1403d3b30(v2, ((struct s_1406afb50_1 *)(local_60)));
            v2 = (struct s_143417a40_32 *)a1->f0x10_64;
            v5 = v5 + 1;
            if (v5 < (uint16_t)sub_1412a9020(v2->f0x0_32, v2->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
                v4 = v4 + 160;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143417b00(struct s_143417b00_0 *a1, struct s_143417b00_1 *a2)
{
    float v1;
    uint32_t v2, v4, v8;
    struct s_143417b00_32 *v3;
    uint16_t v5;
    void *v6, *v13;
    uint64_t v7, v11, v14, v15;
    uint128_t v9, v10, v12;
    uint8_t local_b0[40];
    uint128_t local_88;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_143417b00_32 *)a1->f0x10_64;
    v4 = v3->f0x0_32;
    v5 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1412a9020(v4, v3->f0x4_32, v1, v2) <= v5) {
        return;
    }
    v6 = (void *)a1->f0x0_64;
    v7 = (uint64_t)((uint32_t)v5 << 5) * 5;
    v8 = v4;
    v9 = (uint128_t)as_u32(v1);
    v10 = v2;
    v11 = v5;
    for (;;) {
        v12 = *(uint128_u *)&a1->f0x18_64;
        v13 = (void *)(*(uint64_u *)a1->f0x18_64 + v7);
        local_88 = v12;
        if ((uint8_t)sub_143417c30(v6, ((uint64_t)(&local_88)), v13) == 0) {
            v14 = a1->f0x8_64;
            v15 = a1->f0x30_64;
            *(ptr_u *)local_b0 = v13;
            *(uint64_u *)&local_b0[8] = v14;
            *(uint64_u *)&local_b0[16] = (uint64_t)(v12 >> 64);
            *(uint8_t *)&local_b0[24] = 0;
            *(uint64_u *)&local_b0[32] = v15;
            sub_1403d3b30(v3, ((struct s_1406afb50_1 *)(local_b0)));
            v3 = (struct s_143417b00_32 *)a1->f0x10_64;
            v8 = v3->f0x0_32;
            v9 = a2->f0xc_32;
            v10 = a2->f0x1c_32;
            v6 = (void *)a1->f0x0_64;
        }
        v11 = v11 + 1;
        if (v11 < (uint16_t)sub_1412a9020(v8, v3->f0x4_32, v9, v10)) {
            v7 = v7 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143417c30(void *a1, uint64_t a2, void *a3)
{
    uint8_t v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)(((char *)(a3)) + 56);
    v1 = (uint8_t)sub_145245cc0(a1, &local_18) ^ 1;
    return v1;
}

void sub_143417c50(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143417c90(a1, a3); return;
}

void sub_143417c90(void *a1, struct s_143417c90_1 *a2)
{
    void *v1, *v9, *v12, *v13, *v14;
    uint64_t v2, v4, v10, v11;
    struct s_143417c90_32 *v3, *v7;
    struct s_143417c90_33 *v5;
    uint8_t v6;
    uint128_t v8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[16];
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143417c90_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_90)));
        v4 = *(uint64_u *)&local_90[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_90));
        for (;;) {
            v6 = (uint8_t)v4 & (v4 > 1);
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_80)));
                if (*(uint64_u *)local_80 != (uint64_t)v5) {
                    v7 = (struct s_143417c90_32 *)a2->f0x30_64;
                    if (v7->f0x4_32 != v7->f0x0_32) {
                        if (v5 == NULL) goto continue_143417d52;
                        if (v5->f0x8_64 >= 16) {
                            local_b4 = 0;
                            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_a8, &local_b4);
                            v8 = local_b4;
                            v9 = (void *)a2->f0x10_64;
                            local_58 = local_a8;
                            if ((uint8_t)sub_14031cac0(v9, &local_58, v8) != 0) {
                                v10 = a2->f0x38_64;
                                v11 = *(uint64_u *)a1;
                                v12 = (void *)a2->f0x28_64;
                                v13 = (void *)(v5->f0x8_64 & 0xfffffffffffffff0);
                                *(ptr_u *)local_80 = v13;
                                *(ptr_u *)&local_80[8] = v5;
                                *(uint64_u *)&local_80[16] = v11;
                                *(uint8_t *)&local_80[24] = v2;
                                *(uint64_u *)&local_80[32] = v10;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v12))(local_80, v11)   != 0) {
                                    sub_14031cbb0(a2, v5, v13);
                                    sub_143417140(a2, v5, ((struct s_140051d40_34 *)(v13)));
                                }
                            }
                        }
                        v14 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
                goto L_b19;
            continue_143417d52:
                if (v6 != 0) {
                    v14 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v14;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v14));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143417e50(uint64_t a1, uint8_t a2, struct s_143417e50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143417e50_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143417e50_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143418590(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143417f00(uint64_t a1, uint8_t a2, struct s_143417f00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143417f00_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143417f00_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143417fb0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143417fb0(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143417ff0(a1, a3); return;
}

void sub_143417ff0(void *a1, struct s_143417ff0_1 *a2)
{
    void *v1, *v9, *v11;
    uint64_t v2, v4, v10;
    struct s_143417ff0_32 *v3, *v7;
    struct s_143417ff0_33 *v5;
    uint8_t v6;
    uint128_t v8;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143417ff0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_80, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_80)), ((struct s_14030c430_0 *)(local_68)));
        v4 = *(uint64_u *)&local_68[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
        for (;;) {
            v6 = (uint8_t)v4 & (v4 > 1);
            for (;;) {
                sub_1452bc290(local_80, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 != (uint64_t)v5) {
                    v7 = (struct s_143417ff0_32 *)a2->f0x30_64;
                    if (v7->f0x4_32 != v7->f0x0_32) {
                        if (v5 == NULL) goto continue_1434180af;
                        if (v5->f0x8_64 >= 16) {
                            local_84 = 0;
                            *(uint64_u *)local_78 = 0x7f8000007f800000;
                            *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_78, &local_84);
                            v8 = local_84;
                            v9 = (void *)a2->f0x10_64;
                            local_58 = *(uint128_t *)local_78;
                            if ((uint8_t)sub_14031cac0(v9, &local_58, v8) != 0) {
                                v10 = v5->f0x8_64 & 0xfffffffffffffff0;
                                sub_143418180(a1, (uint8_t)v2, a2, v5, v10);
                                sub_143418290(a1, (uint8_t)v2, a2, v5, v10);
                            }
                        }
                        v11 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_80)));
                goto L_b18;
            continue_1434180af:
                if (v6 != 0) {
                    v11 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v11;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v11));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143418180(void *a1, uint8_t a2, struct s_143418180_2 *a3, void *a4, uint64_t a5)
{
    struct s_143418180_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143418180_33 *v3, *v15;
    uint64_t v8, v9, v10, v11, v13, v14, v16;
    struct s_143bbbfc0_0 *v12;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_143418180_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143418180_33 *)a3->f0x30_64;
    v4 = v3->f0x0_32;
    v5 = v3->f0x4_32;
    v6 = v4 - v5;
    if (v4 == v5) {
        return;
    }
    v7 = v2 < v6 ? v2 : v6;
    local_88 = v7 + (v7 == 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a3->f0x38_64;
        v11 = *(uint64_u *)a1;
        v12 = (struct s_143bbbfc0_0 *)a3->f0x20_64;
        v13 = v1->f0x8_64 + v8;
        *(uint64_u *)local_80 = v13;
        *(uint64_u *)&local_80[8] = v11;
        *(uint64_u *)&local_80[16] = v10;
        *(uint8_t *)&local_80[24] = *(uint8_t *)&local_80[24] | 1;
        *(uint64_u *)&local_80[32] = a5;
        *(ptr_u *)&local_80[40] = a4;
        *(uint8_t *)&local_80[48] = a2;
        *(uint64_u *)&local_80[56] = 0;
        if ((uint8_t)sub_143bbbfc0(v12, ((struct s_143bbbfc0_1 *)(local_80))) != 0) {
            v14 = a5;
            v15 = (struct s_143418180_33 *)a3->f0x30_64;
            v16 = a3->f0x38_64;
            *(uint64_u *)local_80 = v13;
            *(uint64_u *)&local_80[8] = v14;
            *(ptr_u *)&local_80[16] = a4;
            *(uint32_u *)&local_80[24] = v9;
            *(uint16_u *)&local_80[28] = 1;
            *(uint64_u *)&local_80[32] = v16;
            sub_1451d8210(v15, ((struct s_1404b37b0_1 *)(local_80)));
        }
        v9 = v9 + 1;
        v8 = v8 + 160;
    } while (local_88 != v9);
    return;
}

void sub_143418290(void *a1, uint8_t a2, struct s_143418290_2 *a3, void *a4, uint64_t a5)
{
    struct s_143418290_32 *v1;
    uint16_t v2, v27;
    struct s_143418290_33 *v3, *v24, *v28, *v49;
    uint32_t v4, v5, v6, v7, v29, v30, v36, v37;
    struct s_143418290_34 *v8;
    uint8_t v9, v21, v46;
    uint128_t v10, v11, v12, v33, v34;
    uint64_t v13, v14, v15, v17, v19, v20, v22, v23, v25, v35, v38, v39, v40, v42, v44, v45, v47, v48,
        v50;
    struct s_1451d81f0_0 *v16, *v41;
    struct s_143bbbfc0_0 *v18, *v43;
    struct s_143418290_36 *v26;
    void *v31;
    v256_t v32;
    uint8_t local_89;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_89 = a2;
    v1 = (struct s_143418290_32 *)sub_140ef42e0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143418290_33 *)a3->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143418290_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (((v4 == v5) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
                v13 = v7 + (v7 == 0);
                v14 = 0;
                v15 = 0;
                do {
                    v16 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v17 = v1->f0x0_64 + v14;
                    if ((uint8_t)sub_1451d81f0(v16) == 0) {
                        return;
                    }
                    v18 = (struct s_143bbbfc0_0 *)a3->f0x20_64;
                    v19 = a3->f0x10_64;
                    v20 = a5;
                    v21 = local_89;
                    v22 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v17;
                    *(uint64_u *)&local_88[8] = v22;
                    *(ptr_u *)&local_88[16] = v16;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v20;
                    *(ptr_u *)&local_88[40] = a4;
                    *(uint8_t *)&local_88[48] = v21;
                    *(uint64_u *)&local_88[56] = v19;
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143bbbfc0)(v18, local_88, v21)   != 0) {
                        v23 = a5;
                        v24 = (struct s_143418290_33 *)a3->f0x30_64;
                        v25 = a3->f0x38_64;
                        *(uint64_u *)local_88 = v17;
                        *(uint64_u *)&local_88[8] = v23;
                        *(ptr_u *)&local_88[16] = a4;
                        *(uint32_u *)&local_88[24] = v15;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v25;
                        sub_1451d8210(v24, ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v15 = v15 + 1;
                    v14 = v14 + 160;
                } while (v13 != v15);
            }
        }
    }
    v26 = (struct s_143418290_36 *)sub_1408e1630(a4);
    if (v26 == NULL) {
        return;
    }
    v27 = v26->f0x8_16;
    if (v27 == 0) {
        return;
    }
    v28 = (struct s_143418290_33 *)a3->f0x30_64;
    v29 = v28->f0x0_32;
    v30 = v28->f0x4_32;
    v31 = (void *)a5;
    v32 = *(v256_u *)(((char *)(v31)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v31)) + 80);
    *(v256_u *)local_88 = v32;
    v33 = *(uint128_t *)(((char *)(v31)) + 112);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
    v35 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v36 = v29 - v30;
    if (((v29 == v30) | ((uint32_t)v35 != 1)) != 0) {
        return;
    }
    v37 = v27 < v36 ? (uint32_t)v27 : v36;
    v38 = v37 + (v37 == 0);
    v39 = 0;
    v40 = 0;
    for (;;) {
        v41 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v42 = v26->f0x0_64 + v39;
        if ((uint8_t)sub_1451d81f0(v41) == 0) {
            return;
        }
        v43 = (struct s_143bbbfc0_0 *)a3->f0x20_64;
        v44 = a3->f0x10_64;
        v45 = a5;
        v46 = local_89;
        v47 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v42;
        *(uint64_u *)&local_88[8] = v47;
        *(ptr_u *)&local_88[16] = v41;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v45;
        *(ptr_u *)&local_88[40] = a4;
        *(uint8_t *)&local_88[48] = v46;
        *(uint64_u *)&local_88[56] = v44;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143bbbfc0)(v43, local_88, v46)   != 0) {
            v48 = a5;
            v49 = (struct s_143418290_33 *)a3->f0x30_64;
            v50 = a3->f0x38_64;
            *(uint64_u *)local_88 = v42;
            *(uint64_u *)&local_88[8] = v48;
            *(ptr_u *)&local_88[16] = a4;
            *(uint32_u *)&local_88[24] = v40;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v50;
            sub_1451d8210(v49, ((struct s_1404b37b0_1 *)(local_88)));
        }
        v40 = v40 + 1;
        if (v38 == v40) {
            return;
        }
        v39 = v39 + 160;
    }
}

void sub_143418590(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_1434185d0(a1, a3); return;
}

void sub_1434185d0(void *a1, struct s_1434185d0_1 *a2)
{
    void *v1, *v9, *v12, *v14;
    uint64_t v2, v4, v10, v11, v13;
    struct s_1434185d0_32 *v3, *v7;
    struct s_1434185d0_33 *v5;
    uint8_t v6;
    uint128_t v8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[16];
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1434185d0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_90)));
        v4 = *(uint64_u *)&local_90[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_90));
        for (;;) {
            v6 = (uint8_t)v4 & (v4 > 1);
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_80)));
                if (*(uint64_u *)local_80 != (uint64_t)v5) {
                    v7 = (struct s_1434185d0_32 *)a2->f0x30_64;
                    if (v7->f0x4_32 != v7->f0x0_32) {
                        if (v5 == NULL) goto continue_143418695;
                        if (v5->f0x8_64 >= 16) {
                            local_b4 = 0;
                            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_a8, &local_b4);
                            v8 = local_b4;
                            v9 = (void *)a2->f0x10_64;
                            local_58 = local_a8;
                            if ((uint8_t)sub_14031cac0(v9, &local_58, v8) != 0) {
                                v10 = a2->f0x38_64;
                                v11 = *(uint64_u *)a1;
                                v12 = (void *)a2->f0x28_64;
                                v13 = v5->f0x8_64 & 0xfffffffffffffff0;
                                *(uint64_u *)local_80 = v13;
                                *(ptr_u *)&local_80[8] = v5;
                                *(uint64_u *)&local_80[16] = v11;
                                *(uint8_t *)&local_80[24] = v2;
                                *(uint64_u *)&local_80[32] = v10;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v12))(local_80, v11)   != 0) {
                                    sub_143418180(a1, (uint8_t)v2, a2, v5, v13);
                                    sub_143418290(a1, (uint8_t)v2, a2, v5, v13);
                                }
                            }
                        }
                        v14 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
                goto L_b19;
            continue_143418695:
                if (v6 != 0) {
                    v14 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v14;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v14));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_1434187a0(uint64_t a1, uint8_t a2, struct s_1434187a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_1434187a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_1434187a0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143418ee0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143418850(uint64_t a1, uint8_t a2, struct s_143418850_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143418850_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143418850_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143418900(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143418900(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143418940(a1, a3); return;
}

void sub_143418940(void *a1, struct s_143418940_1 *a2)
{
    void *v1, *v9, *v11;
    uint64_t v2, v4, v10;
    struct s_143418940_32 *v3, *v7;
    struct s_143418940_33 *v5;
    uint8_t v6;
    uint128_t v8;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143418940_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_80, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_80)), ((struct s_14030c430_0 *)(local_68)));
        v4 = *(uint64_u *)&local_68[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
        for (;;) {
            v6 = (uint8_t)v4 & (v4 > 1);
            for (;;) {
                sub_1452bc290(local_80, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 != (uint64_t)v5) {
                    v7 = (struct s_143418940_32 *)a2->f0x30_64;
                    if (v7->f0x4_32 != v7->f0x0_32) {
                        if (v5 == NULL) goto continue_1434189ff;
                        if (v5->f0x8_64 >= 16) {
                            local_84 = 0;
                            *(uint64_u *)local_78 = 0x7f8000007f800000;
                            *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_78, &local_84);
                            v8 = local_84;
                            v9 = (void *)a2->f0x10_64;
                            local_58 = *(uint128_t *)local_78;
                            if ((uint8_t)sub_14031cac0(v9, &local_58, v8) != 0) {
                                v10 = v5->f0x8_64 & 0xfffffffffffffff0;
                                sub_143418ad0(a1, (uint8_t)v2, a2, v5, v10);
                                sub_143418be0(a1, (uint8_t)v2, a2, v5, v10);
                            }
                        }
                        v11 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_80)));
                goto L_b18;
            continue_1434189ff:
                if (v6 != 0) {
                    v11 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v11;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v11));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143418ad0(void *a1, uint8_t a2, struct s_143418ad0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143418ad0_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143418ad0_33 *v3, *v16;
    uint64_t v8, v9, v10, v11, v13, v14, v15, v17;
    void *v12;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_143418ad0_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143418ad0_33 *)a3->f0x30_64;
    v4 = v3->f0x0_32;
    v5 = v3->f0x4_32;
    v6 = v4 - v5;
    if (v4 == v5) {
        return;
    }
    v7 = v2 < v6 ? v2 : v6;
    local_88 = v7 + (v7 == 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a3->f0x38_64;
        v11 = *(uint64_u *)a1;
        v12 = (void *)a3->f0x20_64;
        v13 = v1->f0x8_64 + v8;
        *(uint64_u *)local_80 = v13;
        *(uint64_u *)&local_80[8] = v11;
        *(uint64_u *)&local_80[16] = v10;
        v14 = a5;
        *(uint8_t *)&local_80[24] = *(uint8_t *)&local_80[24] | 1;
        *(uint64_u *)&local_80[32] = v14;
        *(ptr_u *)&local_80[40] = a4;
        *(uint8_t *)&local_80[48] = a2;
        *(uint64_u *)&local_80[56] = 0;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v12))(local_80, v11)   != 0) {
            v15 = a5;
            v16 = (struct s_143418ad0_33 *)a3->f0x30_64;
            v17 = a3->f0x38_64;
            *(uint64_u *)local_80 = v13;
            *(uint64_u *)&local_80[8] = v15;
            *(ptr_u *)&local_80[16] = a4;
            *(uint32_u *)&local_80[24] = v9;
            *(uint16_u *)&local_80[28] = 1;
            *(uint64_u *)&local_80[32] = v17;
            sub_1451d8210(v16, ((struct s_1404b37b0_1 *)(local_80)));
        }
        v9 = v9 + 1;
        v8 = v8 + 160;
    } while (local_88 != v9);
    return;
}

void sub_143418be0(void *a1, uint8_t a2, struct s_143418be0_2 *a3, void *a4, uint64_t a5)
{
    struct s_143418be0_32 *v1;
    uint16_t v2, v27;
    struct s_143418be0_33 *v3, *v24, *v28, *v49;
    uint32_t v4, v5, v6, v7, v29, v30, v36, v37;
    struct s_143418be0_34 *v8;
    uint8_t v9, v20, v45;
    uint128_t v10, v11, v12, v33, v34;
    uint64_t v13, v14, v15, v17, v18, v19, v22, v23, v25, v35, v38, v39, v40, v42, v43, v44, v47, v48,
        v50;
    struct s_1451d81f0_0 *v16, *v41;
    void *v21, *v31, *v46;
    struct s_143418be0_36 *v26;
    v256_t v32;
    uint8_t local_89;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_89 = a2;
    v1 = (struct s_143418be0_32 *)sub_140ef42e0(a4);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (struct s_143418be0_33 *)a3->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143418be0_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (((v4 == v5) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
                v13 = v7 + (v7 == 0);
                v14 = 0;
                v15 = 0;
                do {
                    v16 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v17 = v1->f0x0_64 + v14;
                    if ((uint8_t)sub_1451d81f0(v16) == 0) {
                        return;
                    }
                    v18 = a3->f0x10_64;
                    v19 = a5;
                    v20 = local_89;
                    v21 = (void *)a3->f0x20_64;
                    v22 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v17;
                    *(uint64_u *)&local_88[8] = v22;
                    *(ptr_u *)&local_88[16] = v16;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v19;
                    *(ptr_u *)&local_88[40] = a4;
                    *(uint8_t *)&local_88[48] = v20;
                    *(uint64_u *)&local_88[56] = v18;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v21))(local_88, v22, v20, v19)   != 0) {
                        v23 = a5;
                        v24 = (struct s_143418be0_33 *)a3->f0x30_64;
                        v25 = a3->f0x38_64;
                        *(uint64_u *)local_88 = v17;
                        *(uint64_u *)&local_88[8] = v23;
                        *(ptr_u *)&local_88[16] = a4;
                        *(uint32_u *)&local_88[24] = v15;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v25;
                        sub_1451d8210(v24, ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v15 = v15 + 1;
                    v14 = v14 + 160;
                } while (v13 != v15);
            }
        }
    }
    v26 = (struct s_143418be0_36 *)sub_1408e1630(a4);
    if (v26 == NULL) {
        return;
    }
    v27 = v26->f0x8_16;
    if (v27 == 0) {
        return;
    }
    v28 = (struct s_143418be0_33 *)a3->f0x30_64;
    v29 = v28->f0x0_32;
    v30 = v28->f0x4_32;
    v31 = (void *)a5;
    v32 = *(v256_u *)(((char *)(v31)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v31)) + 80);
    *(v256_u *)local_88 = v32;
    v33 = *(uint128_t *)(((char *)(v31)) + 112);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
    v35 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v36 = v29 - v30;
    if (((v29 == v30) | ((uint32_t)v35 != 1)) != 0) {
        return;
    }
    v37 = v27 < v36 ? (uint32_t)v27 : v36;
    v38 = v37 + (v37 == 0);
    v39 = 0;
    v40 = 0;
    for (;;) {
        v41 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v42 = v26->f0x0_64 + v39;
        if ((uint8_t)sub_1451d81f0(v41) == 0) {
            return;
        }
        v43 = a3->f0x10_64;
        v44 = a5;
        v45 = local_89;
        v46 = (void *)a3->f0x20_64;
        v47 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v42;
        *(uint64_u *)&local_88[8] = v47;
        *(ptr_u *)&local_88[16] = v41;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v44;
        *(ptr_u *)&local_88[40] = a4;
        *(uint8_t *)&local_88[48] = v45;
        *(uint64_u *)&local_88[56] = v43;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v46))(local_88, v47, v45, v44)   != 0) {
            v48 = a5;
            v49 = (struct s_143418be0_33 *)a3->f0x30_64;
            v50 = a3->f0x38_64;
            *(uint64_u *)local_88 = v42;
            *(uint64_u *)&local_88[8] = v48;
            *(ptr_u *)&local_88[16] = a4;
            *(uint32_u *)&local_88[24] = v40;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v50;
            sub_1451d8210(v49, ((struct s_1404b37b0_1 *)(local_88)));
        }
        v40 = v40 + 1;
        if (v38 == v40) {
            return;
        }
        v39 = v39 + 160;
    }
}

void sub_143418ee0(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143418f20(a1, a3); return;
}

void sub_143418f20(void *a1, struct s_143418f20_1 *a2)
{
    void *v1, *v9, *v12, *v14;
    uint64_t v2, v4, v10, v11, v13;
    struct s_143418f20_32 *v3, *v7;
    struct s_143418f20_33 *v5;
    uint8_t v6;
    uint128_t v8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[16];
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143418f20_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_90)));
        v4 = *(uint64_u *)&local_90[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_90));
        for (;;) {
            v6 = (uint8_t)v4 & (v4 > 1);
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_80)));
                if (*(uint64_u *)local_80 != (uint64_t)v5) {
                    v7 = (struct s_143418f20_32 *)a2->f0x30_64;
                    if (v7->f0x4_32 != v7->f0x0_32) {
                        if (v5 == NULL) goto continue_143418fe5;
                        if (v5->f0x8_64 >= 16) {
                            local_b4 = 0;
                            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_a8, &local_b4);
                            v8 = local_b4;
                            v9 = (void *)a2->f0x10_64;
                            local_58 = local_a8;
                            if ((uint8_t)sub_14031cac0(v9, &local_58, v8) != 0) {
                                v10 = a2->f0x38_64;
                                v11 = *(uint64_u *)a1;
                                v12 = (void *)a2->f0x28_64;
                                v13 = v5->f0x8_64 & 0xfffffffffffffff0;
                                *(uint64_u *)local_80 = v13;
                                *(ptr_u *)&local_80[8] = v5;
                                *(uint64_u *)&local_80[16] = v11;
                                *(uint8_t *)&local_80[24] = v2;
                                *(uint64_u *)&local_80[32] = v10;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v12))(local_80, v11)   != 0) {
                                    sub_143418ad0(a1, (uint8_t)v2, a2, v5, v13);
                                    sub_143418be0(a1, (uint8_t)v2, a2, v5, v13);
                                }
                            }
                        }
                        v14 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
                goto L_b19;
            continue_143418fe5:
                if (v6 != 0) {
                    v14 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v14;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v14));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_1434190f0(uint64_t a1, uint8_t a2, struct s_1434190f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_1434190f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_1434190f0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_1434198b0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_1434191a0(uint64_t a1, uint8_t a2, struct s_1434191a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_1434191a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_1434191a0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143419250(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143419250(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_143419290(a1, a3); return;
}

void sub_143419290(void *a1, struct s_143419290_1 *a2)
{
    void *v1, *v9, *v11;
    uint64_t v2, v4, v10;
    struct s_143419290_32 *v3, *v7;
    struct s_143419290_33 *v5;
    uint8_t v6;
    uint128_t v8;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_143419290_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b18;
        sub_1404b3200(&local_80, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_80)), ((struct s_14030c430_0 *)(local_68)));
        v4 = *(uint64_u *)&local_68[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_68));
        for (;;) {
            v6 = (uint8_t)v4 & (v4 > 1);
            for (;;) {
                sub_1452bc290(local_80, ((struct s_140007b80_0 *)(local_78)));
                if (*(uint64_u *)local_78 != (uint64_t)v5) {
                    v7 = (struct s_143419290_32 *)a2->f0x30_64;
                    if (v7->f0x4_32 != v7->f0x0_32) {
                        if (v5 == NULL) goto continue_14341934f;
                        if (v5->f0x8_64 >= 16) {
                            local_84 = 0;
                            *(uint64_u *)local_78 = 0x7f8000007f800000;
                            *(uint64_u *)&local_78[8] = 0x7f8000007f800000;
                            sub_1452bc2b0(v5->f0x8_64, local_78, &local_84);
                            v8 = local_84;
                            v9 = (void *)a2->f0x10_64;
                            local_58 = *(uint128_t *)local_78;
                            if ((uint8_t)sub_14031cac0(v9, &local_58, v8) != 0) {
                                v10 = v5->f0x8_64 & 0xfffffffffffffff0;
                                sub_143419420(a1, (uint8_t)v2, a2, v5, v10);
                                sub_143419550(a1, (uint8_t)v2, a2, v5, v10);
                            }
                        }
                        v11 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_80)));
                goto L_b18;
            continue_14341934f:
                if (v6 != 0) {
                    v11 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v11;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v11));
        }
    L_b18:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143419420(void *a1, uint8_t a2, struct s_143419420_2 *a3, void *a4, uint64_t a5)
{
    struct s_143419420_32 *v1;
    uint32_t v2, v4, v5, v6, v7;
    struct s_143419420_33 *v3, *v15;
    uint64_t v8, v9, v10, v11, v13, v14, v16;
    struct s_143419420_34 *v12;
    uint8_t local_90[80];

    v1 = (struct s_143419420_32 *)sub_140ef3fb0(a4);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143419420_33 *)a3->f0x30_64;
    v4 = v3->f0x0_32;
    v5 = v3->f0x4_32;
    v6 = v4 - v5;
    if (v4 == v5) {
        return;
    }
    *(ptr_u *)&local_90[72] = v1;
    v7 = v2 < v6 ? v2 : v6;
    *(uint64_u *)&local_90[64] = v7 + (v7 == 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a3->f0x38_64;
        v11 = *(uint64_u *)a1;
        v12 = (struct s_143419420_34 *)a3->f0x20_64;
        v13 = v1->f0x8_64 + v8;
        *(uint64_u *)local_90 = v13;
        *(uint64_u *)&local_90[8] = v11;
        *(uint64_u *)&local_90[16] = v10;
        *(uint8_t *)&local_90[24] = *(uint8_t *)&local_90[24] | 1;
        *(uint64_u *)&local_90[32] = a5;
        *(ptr_u *)&local_90[40] = a4;
        *(uint8_t *)&local_90[48] = a2;
        *(uint64_u *)&local_90[56] = 0;
        ((fn_t)v12->f0x108_64)(local_90);
        if ((uint8_t)sub_143bbbfc0(v12, ((struct s_143bbbfc0_1 *)(local_90))) != 0) {
            v14 = a5;
            v15 = (struct s_143419420_33 *)a3->f0x30_64;
            v16 = a3->f0x38_64;
            *(uint64_u *)local_90 = v13;
            *(uint64_u *)&local_90[8] = v14;
            *(ptr_u *)&local_90[16] = a4;
            *(uint32_u *)&local_90[24] = v9;
            *(uint16_u *)&local_90[28] = 1;
            *(uint64_u *)&local_90[32] = v16;
            sub_1451d8210(v15, ((struct s_1404b37b0_1 *)(local_90)));
        }
        v9 = v9 + 1;
        v1 = ((struct s_140072420_39 *)(*(ptr_u *)&local_90[72]));
        v8 = v8 + 160;
    } while (*(uint64_u *)&local_90[64] != v9);
    return;
}

void sub_143419550(void *a1, uint8_t a2, struct s_143419550_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v13, v14, v15, v17, v19, v20, v21, v23, v24, v26, v27, v28, v37, v40, v41, v42, v44,
        v46, v47, v48, v50, v51, v53, v54;
    uint16_t v2, v29;
    struct s_143419550_33 *v3, *v25, *v30, *v52;
    uint32_t v4, v5, v6, v7, v31, v32, v38, v39;
    struct s_143419550_34 *v8;
    uint8_t v9, v22, v49;
    uint128_t v10, v11, v12, v35, v36;
    struct s_1451d81f0_0 *v16, *v43;
    struct s_143419550_36 *v18, *v45;
    void *v33;
    v256_t v34;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    *(ptr_u *)&local_88[64] = a1;
    local_99 = a2;
    local_90 = (uint64_t)a4;
    v1 = sub_140ef42e0(a4);
    local_98 = v1;
    if (v1 != 0) {
        v2 = *(uint16_u *)(local_98 + 8);
        if (v2 != 0) {
            v3 = (struct s_143419550_33 *)a3->f0x30_64;
            v4 = v3->f0x0_32;
            v5 = v3->f0x4_32;
            v6 = v4 - v5;
            v7 = v2 < v6 ? (uint32_t)v2 : v6;
            v8 = (struct s_143419550_34 *)a5;
            v9 = v8->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, local_88) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (((v4 == v5) | !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) == 0) {
                v13 = v7 + (v7 == 0);
                v14 = 0;
                v15 = 0;
                do {
                    v16 = (struct s_1451d81f0_0 *)a3->f0x38_64;
                    v17 = *(uint64_u *)local_98 + v14;
                    if ((uint8_t)sub_1451d81f0(v16) == 0) {
                        return;
                    }
                    v18 = (struct s_143419550_36 *)a3->f0x20_64;
                    v19 = a3->f0x10_64;
                    v20 = a5;
                    v21 = local_90;
                    v22 = local_99;
                    v23 = *(uint64_u *)*(uint64_u *)&local_88[64];
                    *(uint64_u *)local_88 = v17;
                    *(uint64_u *)&local_88[8] = v23;
                    *(ptr_u *)&local_88[16] = v16;
                    *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
                    *(uint64_u *)&local_88[32] = v20;
                    *(uint64_u *)&local_88[40] = v21;
                    *(uint8_t *)&local_88[48] = v22;
                    *(uint64_u *)&local_88[56] = v19;
                    ((fn_t)v18->f0x108_64)(local_88, v22, v21, v20);
                    if ((uint8_t)sub_143bbbfc0(v18, ((struct s_143bbbfc0_1 *)(local_88))) != 0) {
                        v24 = a5;
                        v25 = (struct s_143419550_33 *)a3->f0x30_64;
                        v26 = a3->f0x38_64;
                        v27 = local_90;
                        *(uint64_u *)local_88 = v17;
                        *(uint64_u *)&local_88[8] = v24;
                        *(uint64_u *)&local_88[16] = v27;
                        *(uint32_u *)&local_88[24] = v15;
                        *(uint16_u *)&local_88[28] = 0;
                        *(uint64_u *)&local_88[32] = v26;
                        sub_1451d8210(v25, ((struct s_1404b37b0_1 *)(local_88)));
                    }
                    v15 = v15 + 1;
                    v14 = v14 + 160;
                } while (v13 != v15);
            }
        }
    }
    v28 = sub_1408e1630(((void *)(local_90)));
    local_98 = v28;
    if (v28 == 0) {
        return;
    }
    v29 = *(uint16_u *)(local_98 + 8);
    if (v29 == 0) {
        return;
    }
    v30 = (struct s_143419550_33 *)a3->f0x30_64;
    v31 = v30->f0x0_32;
    v32 = v30->f0x4_32;
    v33 = (void *)a5;
    v34 = *(v256_u *)(((char *)(v33)) + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v33)) + 80);
    *(v256_u *)local_88 = v34;
    v35 = *(uint128_t *)(((char *)(v33)) + 112);
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
    v37 = sub_144edb5f0(((struct s_142adf5c0_3 *)(local_88)), 0.0);
    v38 = v31 - v32;
    if (((v31 == v32) | ((uint32_t)v37 != 1)) != 0) {
        return;
    }
    v39 = v29 < v38 ? (uint32_t)v29 : v38;
    v40 = v39 + (v39 == 0);
    v41 = 0;
    v42 = 0;
    for (;;) {
        v43 = (struct s_1451d81f0_0 *)a3->f0x38_64;
        v44 = *(uint64_u *)local_98 + v41;
        if ((uint8_t)sub_1451d81f0(v43) == 0) {
            return;
        }
        v45 = (struct s_143419550_36 *)a3->f0x20_64;
        v46 = a3->f0x10_64;
        v47 = a5;
        v48 = local_90;
        v49 = local_99;
        v50 = *(uint64_u *)*(uint64_u *)&local_88[64];
        *(uint64_u *)local_88 = v44;
        *(uint64_u *)&local_88[8] = v50;
        *(ptr_u *)&local_88[16] = v43;
        *(uint8_t *)&local_88[24] = *(uint8_t *)&local_88[24] & 0xfe;
        *(uint64_u *)&local_88[32] = v47;
        *(uint64_u *)&local_88[40] = v48;
        *(uint8_t *)&local_88[48] = v49;
        *(uint64_u *)&local_88[56] = v46;
        ((fn_t)v45->f0x108_64)(local_88, v49, v48, v47);
        if ((uint8_t)sub_143bbbfc0(v45, ((struct s_143bbbfc0_1 *)(local_88))) != 0) {
            v51 = a5;
            v52 = (struct s_143419550_33 *)a3->f0x30_64;
            v53 = a3->f0x38_64;
            v54 = local_90;
            *(uint64_u *)local_88 = v44;
            *(uint64_u *)&local_88[8] = v51;
            *(uint64_u *)&local_88[16] = v54;
            *(uint32_u *)&local_88[24] = v42;
            *(uint16_u *)&local_88[28] = 256;
            *(uint64_u *)&local_88[32] = v53;
            sub_1451d8210(v52, ((struct s_1404b37b0_1 *)(local_88)));
        }
        v42 = v42 + 1;
        if (v40 == v42) {
            return;
        }
        v41 = v41 + 160;
    }
}

void sub_1434198b0(void *a1, uint8_t a2, struct s_143416f50_1 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143416f50(a1, a3);
    }
    sub_1434198f0(a1, a3); return;
}

void sub_1434198f0(void *a1, struct s_1434198f0_1 *a2)
{
    void *v1, *v9, *v12, *v14;
    uint64_t v2, v4, v10, v11, v13;
    struct s_1434198f0_32 *v3, *v7;
    struct s_1434198f0_33 *v5;
    uint8_t v6;
    uint128_t v8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[16];
    uint8_t local_80[40];
    uint128_t local_58;

    v1 = (void *)a2->f0x0_64;
    if (*(uint32_u *)(((char *)(v1)) + 4) == 0 && *(uint32_u *)(((char *)(v1)) + 8) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1434198f0_32 *)a2->f0x30_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        if (!((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 4) >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b19;
        sub_1404b3200(&local_b0, ((struct s_140003730_35 *)(*(uint64_u *)a1 + (v2 << 5) + 32)));
        sub_1404b3170(((void *)(local_b0)), ((struct s_14030c430_0 *)(local_90)));
        v4 = *(uint64_u *)&local_90[8];
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)local_90));
        for (;;) {
            v6 = (uint8_t)v4 & (v4 > 1);
            for (;;) {
                sub_1452bc290(local_b0, ((struct s_140007b80_0 *)(local_80)));
                if (*(uint64_u *)local_80 != (uint64_t)v5) {
                    v7 = (struct s_1434198f0_32 *)a2->f0x30_64;
                    if (v7->f0x4_32 != v7->f0x0_32) {
                        if (v5 == NULL) goto continue_1434199b5;
                        if (v5->f0x8_64 >= 16) {
                            local_b4 = 0;
                            local_a8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                            sub_1452bc2b0(v5->f0x8_64, &local_a8, &local_b4);
                            v8 = local_b4;
                            v9 = (void *)a2->f0x10_64;
                            local_58 = local_a8;
                            if ((uint8_t)sub_14031cac0(v9, &local_58, v8) != 0) {
                                v10 = a2->f0x38_64;
                                v11 = *(uint64_u *)a1;
                                v12 = (void *)a2->f0x28_64;
                                v13 = v5->f0x8_64 & 0xfffffffffffffff0;
                                *(uint64_u *)local_80 = v13;
                                *(ptr_u *)&local_80[8] = v5;
                                *(uint64_u *)&local_80[16] = v11;
                                *(uint8_t *)&local_80[24] = v2;
                                *(uint64_u *)&local_80[32] = v10;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v12))(local_80, v11)   != 0) {
                                    sub_143419420(a1, (uint8_t)v2, a2, v5, v13);
                                    sub_143419550(a1, (uint8_t)v2, a2, v5, v13);
                                }
                            }
                        }
                        v14 = ((char *)((void *)v5)) + 16;
                        break;
                    }
                }
                sub_1452bc2a0(((struct s_140003730_35 *)(local_b0)));
                goto L_b19;
            continue_1434199b5:
                if (v6 != 0) {
                    v14 = (void *)(v4 & 0xfffffffffffffffe);
                    v4 = (uint64_t)v14;
                    break;
                }
            }
            v5 = ((struct s_140007210_32 *)(*(ptr_u *)v14));
        }
    L_b19:
        v2 = v2 + 1;
    } while (v2 != 53);
    return;
}

void sub_143419ac0(uint64_t a1, struct s_143419ac0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341aba0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341aaf0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143419b40(uint64_t a1, struct s_143419b40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341a9a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341a8f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143419bc0(uint64_t a1, struct s_143419bc0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341a7a0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341a6f0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143419c40(uint64_t a1, struct s_143419c40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_143419d70(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_143419cc0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_143419cc0(uint64_t a1, uint8_t a2, struct s_143419cc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143419cc0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143419cc0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341a6a0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143419d70(uint64_t a1, uint8_t a2, struct s_143419d70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_143419d70_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_143419d70_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_143419e20(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_143419e20(void *a1, uint8_t a2, struct s_143419e20_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143416fc0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_143419e70(void *a1, struct s_143419e70_1 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_68;
    uint8_t local_50[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        v1 = a2->f0x10_64;
        v2 = *(uint64_u *)a1;
        v3 = a2->f0x18_64;
        local_68 = *(uint128_u *)(((char *)((void *)a2)) + 48);
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_50)), v1, v3, v2, __unset(stack_28), __unset(stack_30));
        sub_143419ee0(a1, ((struct s_14341a050_1 *)(local_50)), a2);
        sub_14341a000(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_50)));
    }
    return;
}

void sub_143419ee0(void *a1, struct s_14341a640_0 *a2, struct s_143419ee0_2 *a3)
{
    struct s_143419ee0_32 *v1, *v13;
    uint32_t v2, v3, v4, v6, v7;
    struct s_143419ee0_33 *v5;
    uint64_t v8, v9, v12, v14, v15, v16;
    struct s_143419ee0_2 *v10;
    void *v11;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_143419ee0_32 *)a3->f0x30_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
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
            if ((uint8_t)sub_14341a640(a2, 0xffff, ((uint64_t)v10 & 0xffffffffffffff00) | 1, v11) != 0) {
                v10 = (struct s_143419ee0_2 *)__clobbered_r8;
            } else {
                v12 = *(uint64_u *)a1;
                v13 = (struct s_143419ee0_32 *)a3->f0x30_64;
                v14 = a3->f0x38_64;
                *(ptr_u *)local_68 = v11;
                *(uint64_u *)&local_68[8] = v12;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v14;
                sub_1403d3b30(v13, ((struct s_1406afb50_1 *)(local_68)));
                v10 = (struct s_143419ee0_2 *)__clobbered_r8;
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

void sub_14341a000(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_14341a050(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_14341a050_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_14341a050(struct s_14341a050_0 *a1, struct s_14341a050_1 *a2)
{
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
        sub_143417580(((void *)(a1->f0x0_64)), ((void *)(a2->f0x0_64)), 0, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_14341a0f0(a1, a2, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_14341a200(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_14341a0f0(void *a1, struct s_14341a0f0_1 *a2, struct s_14341a0f0_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_14341a0f0_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_14341a0f0_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_14341a570(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_14341a450(a2, ((struct s_140345810_32 *)(v7)));
        }
        v10 = *(float_u *)(((char *)(v7)) + 44);
        if (v10 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(((char *)(v7)) + 60);
        if (v11 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_14341a200(void *a1, struct s_14341a200_1 *a2, struct s_14341a200_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_14341a200_32 *v3;
    void *v7;
    float v8, v14;
    uint64_t local_78;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_78 = (uint64_t)a3 + 16;
    v2 = v1;
    do {
        v3 = (struct s_14341a200_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_14341a450(a2, ((struct s_140345810_32 *)(v7)));
        v8 = *(float_u *)(((char *)(v7)) + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(((char *)(v7)) + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_14341a450(struct s_14341a450_0 *a1, struct s_14341a450_1 *a2)
{
    float v1;
    struct s_14341a450_32 *v2, *v8, *v11;
    uint16_t v3;
    uint64_t v4, v5, v6, v7, v9, v10;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_14341a450_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = *(uint64_u *)a1->f0x18_64 + v5;
        if ((uint8_t)sub_14341a520(a1, (uint16_t)v4, 0, ((void *)(v6))) == 0) {
            v7 = a1->f0x8_64;
            v8 = (struct s_14341a450_32 *)a1->f0x10_64;
            v9 = a1->f0x30_64;
            v10 = a1->f0x20_64;
            *(uint64_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1403d3b30(v8, ((struct s_1406afb50_1 *)(local_58)));
        }
        v11 = (struct s_14341a450_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_1412a9020(v11->f0x0_32, v11->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14341a520(struct s_14341a520_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    struct s_143bbe5f0_0 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint8_t local_38[42];

    v1 = (struct s_143bbe5f0_0 *)a1->f0x28_64;
    v2 = a1->f0x30_64;
    v3 = a1->f0x8_64;
    v4 = a1->f0x20_64;
    *(ptr_u *)local_38 = a4;
    *(uint64_u *)&local_38[8] = v3;
    *(uint64_u *)&local_38[16] = v2;
    *(uint8_t *)&local_38[24] = a3;
    *(uint64_u *)&local_38[32] = v4;
    *(uint16_u *)&local_38[40] = a2;
    v5 = (uint8_t)sub_143bbe5f0(v1, ((struct s_14006dc20_33 *)(local_38))) ^ 1;
    return v5;
}

void sub_14341a570(struct s_14341a570_0 *a1, struct s_14341a570_1 *a2)
{
    float v1;
    struct s_14341a570_32 *v2, *v8, *v11;
    uint16_t v3;
    uint64_t v4, v5, v7, v9, v10;
    void *v6;
    uint8_t local_58[40];

    v1 = a2->f0xc_f32;
    v2 = (struct s_14341a570_32 *)a1->f0x10_64;
    v3 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1412a9020(v2->f0x0_32, v2->f0x4_32, v1, a2->f0x1c_32) <= v3) {
        return;
    }
    v4 = v3;
    v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
    for (;;) {
        v6 = (void *)(*(uint64_u *)a1->f0x18_64 + v5);
        if ((uint8_t)sub_14341a640(a1, (uint16_t)v4, 0, v6) == 0) {
            v7 = a1->f0x8_64;
            v8 = (struct s_14341a570_32 *)a1->f0x10_64;
            v9 = a1->f0x30_64;
            v10 = a1->f0x20_64;
            *(ptr_u *)local_58 = v6;
            *(uint64_u *)&local_58[8] = v7;
            *(uint64_u *)&local_58[16] = v10;
            *(uint8_t *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = v9;
            sub_1403d3b30(v8, ((struct s_1406afb50_1 *)(local_58)));
        }
        v11 = (struct s_14341a570_32 *)a1->f0x10_64;
        v4 = v4 + 1;
        if (v4 < (uint16_t)sub_1412a9020(v11->f0x0_32, v11->f0x4_32, a2->f0xc_32, a2->f0x1c_32)) {
            v5 = v5 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14341a640(struct s_14341a640_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    void *v1;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    local_38 = *(uint128_u *)(((char *)(a4)) + 56);
    if ((uint8_t)sub_145245cc0(v1, &local_38) == 0) {
        return 1;
    }
    return sub_14341a520(a1, a2, a3, a4);
}

void sub_14341a6a0(void *a1, uint8_t a2, struct s_14341a6a0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143417c90(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341a6f0(uint64_t a1, uint8_t a2, struct s_14341a6f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341a6f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341a6f0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341a8a0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341a7a0(uint64_t a1, uint8_t a2, struct s_14341a7a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341a7a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341a7a0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341a850(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341a850(void *a1, uint8_t a2, struct s_14341a850_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143417ff0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341a8a0(void *a1, uint8_t a2, struct s_14341a8a0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_1434185d0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341a8f0(uint64_t a1, uint8_t a2, struct s_14341a8f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341a8f0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341a8f0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341aaa0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341a9a0(uint64_t a1, uint8_t a2, struct s_14341a9a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341a9a0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341a9a0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341aa50(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341aa50(void *a1, uint8_t a2, struct s_14341aa50_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143418940(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341aaa0(void *a1, uint8_t a2, struct s_14341aaa0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143418f20(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341aaf0(uint64_t a1, uint8_t a2, struct s_14341aaf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341aaf0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341aaf0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341aca0(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341aba0(uint64_t a1, uint8_t a2, struct s_14341aba0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341aba0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341aba0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341ac50(local_80, a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341ac50(void *a1, uint8_t a2, struct s_14341ac50_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_143419290(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341aca0(void *a1, uint8_t a2, struct s_14341aca0_2 *a3)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        sub_143419e70(a1, a3);
    }
    sub_1434198f0(a1, a3);
    sub_14044a690(((struct s_14000d780_1 *)(a3->f0x18_64))); return;
}

void sub_14341acf0(uint64_t a1, struct s_14341acf0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341bea0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341bdf0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341ad70(uint64_t a1, struct s_14341ad70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341bc80(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341bbd0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341adf0(uint64_t a1, struct s_14341adf0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341ba60(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341b9b0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341ae70(uint64_t a1, struct s_14341ae70_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 == 0) {
        sub_14341afa0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(local_11)), v1, a2->f0x28_64);
    } else {
        local_10 = v2;
        sub_14341aef0(a1, a2->f0x34_8, ((struct s_14045ddf0_32 *)(a2->f0x8_64)), a3, a4, ((uint64_t)(&local_10)), v1, a2->f0x28_64);
    }
    return;
}

void sub_14341aef0(uint64_t a1, uint8_t a2, struct s_14341aef0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341aef0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341aef0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341b950(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341afa0(uint64_t a1, uint8_t a2, struct s_14341afa0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341afa0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341afa0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341b050(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341b050(struct s_14341b050_0 *a1, uint8_t a2, struct s_14341b050_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143416fc0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void class_14639fcd0::sub_14341b0b0(uint32_t a2)
{
    sub_143bbfc30(((struct s_143bbfc30_0 *)(this)), a2); return;
}

void sub_14341b0c0(void *a1, struct s_14341b0c0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_68;
    uint8_t local_50[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        v1 = a2->f0x10_64;
        v2 = *(uint64_u *)a1;
        v3 = a2->f0x18_64;
        local_68 = *(uint128_u *)(((char *)((void *)a2)) + 48);
        sub_1403d2d80(((struct s_1403d2d80_0 *)(local_50)), v1, v3, v2, __unset(stack_28), __unset(stack_30));
        sub_14341b140(a1, ((struct s_1412a8bb0_1 *)(local_50)), a2);
        sub_14341b260(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 1744))), ((struct s_1403d2e00_0 *)(local_50)));
    }
    return;
}

void sub_14341b130(struct class_14639fcd0 *a1)
{
    ((struct class_14639fcd0 *)(a1))->vf2(); return;
}

void sub_14341b140(void *a1, struct s_14341b8f0_0 *a2, struct s_14341b140_2 *a3)
{
    struct s_14341b140_32 *v1, *v12;
    uint32_t v2, v3, v4, v6, v7;
    struct s_14341b140_33 *v5;
    uint64_t v8, v9, v11, v13, v14, v15;
    void *v10;
    uint8_t local_88[28];
    uint8_t local_68[40];

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_14341b140_32 *)a3->f0x30_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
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
            if ((uint8_t)sub_14341b8f0(a2, 0xffff, 1, v10) == 0) {
                v11 = *(uint64_u *)a1;
                v12 = (struct s_14341b140_32 *)a3->f0x30_64;
                v13 = a3->f0x38_64;
                *(ptr_u *)local_68 = v10;
                *(uint64_u *)&local_68[8] = v11;
                *(ptr_u *)&local_68[16] = local_88;
                *(uint8_t *)&local_68[24] = 1;
                *(uint64_u *)&local_68[32] = v13;
                sub_1403d3b30(v12, ((struct s_1406afb50_1 *)(local_68)));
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

void sub_14341b260(void *a1, struct s_1403d2e00_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1403d2e00(a2, ((char *)(a1)) + 152, ((char *)(a1)) + 80);
    sub_14341b2b0(((struct s_140040120_33 *)(((char *)(a1)) + 168)), ((struct s_1412a8bb0_1 *)(a2)));
    sub_1403d2e10(a2); return;
}

void sub_14341b2b0(struct s_14341b2b0_0 *a1, struct s_14341b2b0_1 *a2)
{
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
        sub_143417580(((void *)(a1->f0x0_64)), ((void *)(a2->f0x0_64)), 0, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_14341b350(a1, a2, ((struct s_14007c4d0_32 *)(local_830)), ((uint64_t)(local_1040)));
        sub_14341b460(a1, a2, ((struct s_14007c4d0_32 *)(local_1040)));
    }
    return;
}

void sub_14341b350(void *a1, struct s_14341b350_1 *a2, struct s_14341b350_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12;
    struct s_14341b350_32 *v3;
    void *v7, *v9;
    uint128_t v8;
    float v10, v11;
    uint128_t local_58;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (struct s_14341b350_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) break;
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        v8 = *(uint128_u *)v7;
        v9 = (void *)a2->f0x0_64;
        local_58 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
        if ((uint8_t)sub_145245ce0(v9, &local_58) == 0) {
            sub_14341b7e0(a2, ((struct s_140345810_32 *)(v7)));
        } else {
            sub_14341b6b0(a2, ((struct s_140345810_32 *)(v7)));
        }
        v10 = *(float_u *)(((char *)(v7)) + 44);
        if (v10 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v10), a3, a4);
        }
        v11 = *(float_u *)(((char *)(v7)) + 60);
        if (v11 != -1.0f) {
            sub_143417580(((void *)(*(uint64_u *)a1)), ((void *)(a2->f0x0_64)), (uint16_t)f32_to_i32_trunc(v11), a3, a4);
        }
        v12 = a3->f0x4_32;
        v2 = v12;
    } while (v2 != 0);
    return;
}

void sub_14341b460(void *a1, struct s_14341b460_1 *a2, struct s_14341b460_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    struct s_14341b460_32 *v3;
    void *v7;
    float v8, v14;
    uint64_t local_78;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return;
    }
    local_78 = (uint64_t)a3 + 16;
    v2 = v1;
    do {
        v3 = (struct s_14341b460_32 *)a2->f0x10_64;
        if (v3->f0x4_32 == v3->f0x0_32) {
            return;
        }
        v4 = a3->f0x8_32;
        v5 = a3->f0x0_32;
        v6 = v4 + 1;
        v7 = (void *)(*(uint64_u *)a1 + ((uint32_t)*(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 1) + 16) << 6));
        a3->f0x8_32 = v6 - (v6 < v5 ? 0 : v5);
        a3->f0x4_32 = v2 - 1;
        sub_14341b6b0(a2, ((struct s_140345810_32 *)(v7)));
        v8 = *(float_u *)(((char *)(v7)) + 44);
        v9 = a3->f0x4_32;
        if (v8 != -1.0f) {
            v10 = a3->f0x0_32;
            if (v9 == v10) {
                __trap("bp");
            }
            v11 = a3->f0xc_32;
            *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v11 << 1) + 16) = f32_to_i32_trunc(v8);
            v12 = v11 + 1;
            v13 = v9 + 1;
            a3->f0xc_32 = v12 - (v12 < v10 ? 0 : v10);
            a3->f0x4_32 = v13;
            v2 = v13;
        } else {
            v2 = v9;
        }
        v14 = *(float_u *)(((char *)(v7)) + 60);
        if (v14 == -1.0f) continue;
        v15 = a3->f0x0_32;
        if (v2 == v15) {
            __trap("bp");
        }
        v16 = a3->f0xc_32;
        *(uint16_u *)(((char *)((void *)a3)) + ((uint64_t)v16 << 1) + 16) = f32_to_i32_trunc(v14);
        v17 = v16 + 1;
        v18 = v2 + 1;
        a3->f0xc_32 = v17 - (v17 < v15 ? 0 : v15);
        a3->f0x4_32 = v18;
        v2 = v18;
    } while (v2 != 0);
    return;
}

void sub_14341b6b0(struct s_14341b6b0_0 *a1, struct s_14341b6b0_1 *a2)
{
    float v1;
    uint32_t v2, v4, v8;
    struct s_14341b6b0_32 *v3;
    uint16_t v5;
    uint64_t v6, v7, v11, v12, v13, v14;
    uint128_t v9, v10;
    uint8_t local_90[40];

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_14341b6b0_32 *)a1->f0x10_64;
    v4 = v3->f0x0_32;
    v5 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1412a9020(v4, v3->f0x4_32, v1, v2) <= v5) {
        return;
    }
    v6 = v5;
    v7 = (uint64_t)((uint32_t)v5 << 5) * 5;
    v8 = v4;
    v9 = (uint128_t)as_u32(v1);
    v10 = v2;
    for (;;) {
        v11 = *(uint64_u *)a1->f0x18_64 + v7;
        if ((uint8_t)sub_14341b7c0(((struct s_14341b7c0_0 *)(a1)), (uint16_t)v6, 0, v11) == 0) {
            v12 = a1->f0x8_64;
            v13 = a1->f0x20_64;
            v14 = a1->f0x30_64;
            *(uint64_u *)local_90 = v11;
            *(uint64_u *)&local_90[8] = v12;
            *(uint64_u *)&local_90[16] = v13;
            *(uint8_t *)&local_90[24] = 0;
            *(uint64_u *)&local_90[32] = v14;
            sub_1403d3b30(v3, ((struct s_1406afb50_1 *)(local_90)));
            v3 = (struct s_14341b6b0_32 *)a1->f0x10_64;
            v8 = v3->f0x0_32;
            v9 = a2->f0xc_32;
            v10 = a2->f0x1c_32;
        }
        v6 = v6 + 1;
        if (v6 < (uint16_t)sub_1412a9020(v8, v3->f0x4_32, v9, v10)) {
            v7 = v7 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14341b7c0(struct s_14341b7c0_0 *a1, uint16_t a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;

    v1 = (uint8_t)sub_143bbfad0(((struct s_140004ce0_1 *)(*(uint64_u *)(a1->f0x28_64 + 16))), a2, __noarg, a4) ^ 1;
    return v1;
}

void sub_14341b7e0(struct s_14341b7e0_0 *a1, struct s_14341b7e0_1 *a2)
{
    float v1;
    uint32_t v2, v4, v8;
    struct s_14341b7e0_32 *v3;
    uint16_t v5;
    uint64_t v6, v7, v12, v13, v14;
    uint128_t v9, v10;
    void *v11;
    uint8_t local_90[40];

    v1 = a2->f0xc_f32;
    v2 = a2->f0x1c_32;
    v3 = (struct s_14341b7e0_32 *)a1->f0x10_64;
    v4 = v3->f0x0_32;
    v5 = f32_to_i32_trunc(v1);
    if ((uint16_t)sub_1412a9020(v4, v3->f0x4_32, v1, v2) <= v5) {
        return;
    }
    v6 = v5;
    v7 = (uint64_t)((uint32_t)v5 << 5) * 5;
    v8 = v4;
    v9 = (uint128_t)as_u32(v1);
    v10 = v2;
    for (;;) {
        v11 = (void *)(*(uint64_u *)a1->f0x18_64 + v7);
        if ((uint8_t)sub_14341b8f0(a1, (uint16_t)v6, 0, v11) == 0) {
            v12 = a1->f0x8_64;
            v13 = a1->f0x20_64;
            v14 = a1->f0x30_64;
            *(ptr_u *)local_90 = v11;
            *(uint64_u *)&local_90[8] = v12;
            *(uint64_u *)&local_90[16] = v13;
            *(uint8_t *)&local_90[24] = 0;
            *(uint64_u *)&local_90[32] = v14;
            sub_1403d3b30(v3, ((struct s_1406afb50_1 *)(local_90)));
            v3 = (struct s_14341b7e0_32 *)a1->f0x10_64;
            v8 = v3->f0x0_32;
            v9 = a2->f0xc_32;
            v10 = a2->f0x1c_32;
        }
        v6 = v6 + 1;
        if (v6 < (uint16_t)sub_1412a9020(v8, v3->f0x4_32, v9, v10)) {
            v7 = v7 + 160;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_14341b8f0(struct s_14341b8f0_0 *a1, uint16_t a2, uint64_t a3, void *a4)
{
    void *v1;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    local_38 = *(uint128_u *)(((char *)(a4)) + 56);
    if ((uint8_t)sub_145245cc0(v1, &local_38) == 0) {
        return 1;
    }
    return sub_14341b7c0(((struct s_14341b7c0_0 *)(a1)), a2, (uint8_t)a3, ((uint32_t)(a4)));
}

void sub_14341b950(struct s_14341b950_0 *a1, uint8_t a2, struct s_14341b950_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143417c90(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341b9b0(uint64_t a1, uint8_t a2, struct s_14341b9b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341b9b0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341b9b0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341bb70(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341ba60(uint64_t a1, uint8_t a2, struct s_14341ba60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341ba60_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341ba60_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341bb10(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341bb10(struct s_14341bb10_0 *a1, uint8_t a2, struct s_14341bb10_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143417ff0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341bb70(struct s_14341bb70_0 *a1, uint8_t a2, struct s_14341bb70_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_1434185d0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341bbd0(uint64_t a1, uint8_t a2, struct s_14341bbd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341bbd0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341bbd0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341bd90(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341bc80(uint64_t a1, uint8_t a2, struct s_14341bc80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341bc80_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341bc80_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341bd30(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341bd30(struct s_14341bd30_0 *a1, uint8_t a2, struct s_14341bd30_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143418940(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341bd90(struct s_14341bd90_0 *a1, uint8_t a2, struct s_14341bd90_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143418f20(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341bdf0(uint64_t a1, uint8_t a2, struct s_14341bdf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341bdf0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341bdf0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341bfb0(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341bea0(uint64_t a1, uint8_t a2, struct s_14341bea0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_14341bea0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_14341bea0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(((struct s_14045e3c0_0 *)(&local_70)), a3, a1, a4, __unset(stack_28), __unset(stack_30), ((uint64_t)(v2)), v1);
    if (v4 != 0) {
        v5 = v4;
        do {
            if (v2->f0x4_32 == v2->f0x0_32) break;
            sub_1411a6c10(((struct s_14001b020_1 *)(local_80)), *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_14341bf50(((struct s_14001b020_1 *)(local_80)), a2, ((struct s_14031c8d0_1 *)(&local_70)));
            v3 = ((char *)(v3)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}

void sub_14341bf50(struct s_14341bf50_0 *a1, uint8_t a2, struct s_14341bf50_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_143419290(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}

void sub_14341bfb0(struct s_14341bfb0_0 *a1, uint8_t a2, struct s_14341bfb0_2 *a3)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    ((struct class_14639fcd0 *)(a3->f0x18_64))->sub_14341b0b0(a1->f0x8_32);
    if ((a2 & 1) == 0) {
        sub_14341b0c0(a1, a3);
    }
    sub_1434198f0(a1, a3);
    sub_14341b130(((struct class_14639fcd0 *)(a3->f0x18_64))); return;
}
