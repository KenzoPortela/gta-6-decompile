#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/camera/camera_14253c2d0.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/peds/peds_14479e820.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/task/ai_14524fc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

void sub_1418cd720(struct s_1418cd720_0 *a1, struct s_1418cd720_1 *a2)
{
    struct s_1418cd720_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v12, v13, v14;
    struct s_1418cda10_1 *v5, *v10, *v15;
    float v6, v11;
    struct s_1418cd720_33 *v16;
    uint8_t v17;
    uint8_t local_68[48];

    v1 = (struct s_1418cd720_32 *)sub_145105480(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = a1->f0x28_64;
    v5 = (struct s_1418cda10_1 *)a1->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v3, v5, v4, v2);
    v6 = *(float_u *)sub_144fb42c0(&g_149e48310, local_68);
    if (v6 > 0.0f) {
        if (v1->f0x10_f32 >= v6) {
            return;
        }
    }
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    v9 = a1->f0x28_64;
    v10 = (struct s_1418cda10_1 *)a1->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v7, v10, v9, v8);
    v11 = *(float_u *)sub_144fb42c0(&g_149e48950, local_68);
    if (v11 >= v1->f0x10_f32) {
        return;
    }
    v12 = a1->f0x0_64;
    v13 = a1->f0x8_64;
    v14 = a1->f0x28_64;
    v15 = (struct s_1418cda10_1 *)a1->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(local_68, v12, v15, v14, v13);
    if (*(uint8_t *)sub_14502f880(&g_149e48938, local_68) != 0) {
        return;
    }
    if (a2->f0x4_f32 > v11) {
        if (10.0f > a2->f0xc_f32) {
            return;
        }
    }
    *(uint8_t *)local_68 = 1;
    sub_1412cc170(&g_149e48938, a1, local_68);
    v16 = (struct s_1418cd720_33 *)a1->f0x18_64;
    sub_1418cd920(v16, a2, 1, 0);
    if (*(uint8_t *)(a1->f0x18_64 + 48) != 2) {
        return;
    }
    if ((uint8_t)sub_1418cda10(v16, a1->f0x20_64, a2) != 0) {
        return;
    }
    v17 = v16->f0xfa_8;
    if (v17 == 9 || v17 == 0) {
        if (sub_144db7b80(v16->f0x9c_32) != 0) {
            *(uint32_u *)local_68 = 0x3e4ccccd;
            sub_14524fc10(&g_149e48988, a1, local_68);
        }
    }
    return;
}

void sub_1418cd920(struct s_1418cd920_0 *a1, struct s_1418cd920_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v4;
    void *v2, *v3;
    struct s_1418cd920_32 *v5;
    struct s_1418cd920_33 *v6;
    uint64_t v7;

    if ((uint8_t)sub_1418cd9f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2 + 24;
    v3 = (void *)a2 + 144;
    v4 = v1;
    for (;;) {
        v5 = (struct s_1418cd920_32 *)sub_144de7c70(*(uint32_u *)(v3 - 96));
        if (v5 == NULL) goto continue_b7;
        v6 = *(ptr_u *)(v3 - 56);
        if ((uint8_t)sub_14253c2d0(a1->f0x9c_32, v5->f0x9c_32, *(uint32_u *)((v6 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)v3 & 1) != 0 ? (uint64_t)v6 : (uint64_t)&g_14a9b1b90)) + 6156), a3, a4) != 0) {
            return;
        }
        v4 = a2->f0x1c_32;
    continue_b7:
        v7 = v4 == 0 ? 0 : (uint64_t)v2;
        if ((uint64_t)v3 != (uint64_t)*(uint32_u *)(v7 + 4) * 120 + v7) {
            v3 = v3 + 120;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_1418cd9f0(uint32_t a1)
{
    struct s_1418cd9f0_32 *v1;

    v1 = (struct s_1418cd9f0_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        if ((v1->f0x1c_8 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1418cda10(struct s_1418cda10_0 *a1, struct s_1418cda10_1 *a2, struct s_1418cda10_2 *a3)
{
    uint8_t v1, v23;
    struct s_1418cda10_32 *v2;
    uint64_t v3, v5, v9, v10, v12, v16;
    uint32_t v4, v7, v13, v14, v15, v18, v19, v20, v25, v27, v28;
    struct s_1418cda10_33 *v6;
    void *v8, *v21, *v22;
    struct s_1418cda10_34 *v11;
    struct s_1418cda10_36 *v17;
    struct s_1418cda10_37 *v24;
    struct s_1418cda10_35 *v26;
    uint8_t local_5c[12];
    uint8_t local_50[32];

    v1 = a1->f0xfa_8;
    if (v1 > 14) {
        return 0;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_14506c670(a1->f0x20_64, a1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_1418cda10_32 *)a2->f0x20_64;
    if ((uint8_t)sub_1404e36f0(v2->f0x10_32, 512) != 0) {
        return 0;
    }
    v3 = a3->f0x1c_32 != 0 ? (uint64_t)a3 + 24 : 0;
    v4 = *(uint32_u *)(v3 + 4);
    if (v4 == 0) {
        return 0;
    }
    v5 = v3 + (uint64_t)v4 * 120 + 8;
    v6 = (struct s_1418cda10_33 *)(v3 + 8);
    do {
        v7 = v6->f0x4c_32;
        if (v7 == 0) goto continue_1418cdad3;
        v8 = (void *)v6->f0x50_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v8 + v10);
            if (v11 == NULL || v11->f0x180c_32 != 7) goto continue_1418cdaca;
            sub_140019da0(v6->f0x1c_32, local_5c);
            if (*(uint32_u *)local_5c == 0) {
                v12 = (uint64_t)&g_1466e273c;
            } else {
                sub_140019da0(v6->f0x1c_32, local_50);
                v12 = (uint64_t)local_50;
            }
            v13 = *(uint32_u *)v12;
            v14 = (v12 & 0xffffffffffffff00) | 1;
            sub_1437fd3d0(v2, 512, 1);
            v15 = v6->f0x10_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 != 0x1ffff) {
                v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                if (v17 == NULL) {
                    v18 = 0x1ffff;
                } else {
                    v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if (((v19 >> 17) & 0x3ff) != v15 >> 22) {
                        v18 = 0x1ffff;
                    } else {
                        v20 = v17->f0x30_32;
                        if ((v19 & v20) != v20) {
                            v18 = 0x1ffff;
                        } else {
                            v21 = (void *)v17->f0x0_64;
                            if (v21 == NULL) {
                                v18 = 0x1ffff;
                            } else {
                                v22 = v21 + (uint32_t)v16 * v17->f0x8_32;
                                v23 = *(uint8_t *)(v22 + 48);
                                v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
                                v25 = (uint32_t)(((uint64_t)v22 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                                v18 = (((uint32_t)v23 & 0x1f) << 17) | v25 | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            } else {
                v18 = 0x1ffff;
            }
            v26 = *(ptr_u *)&g_14abbe8c8;
            v27 = (uint32_t)(((uint64_t)a1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000;
            *(ptr_u *)local_50 = local_5c;
            *(uint32_u *)local_5c = v28 | v27;
            *(uint32_u *)&local_5c[4] = v18;
            *(uint32_u *)&local_5c[8] = v13;
            *(ptr_u *)&local_50[8] = (void *)sub_14479e820;
            *(ptr_u *)&local_50[16] = (void *)sub_14236bed0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_50);
            return v14;
        continue_1418cdaca:
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_1418cdad3:
        v6 = (void *)v6 + 120;
    } while ((uint64_t)v6 != v5);
    return 0;
}
