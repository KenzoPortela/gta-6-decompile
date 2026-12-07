#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/UNDERWATER.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/physics/physics_140c57130.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/renderer/renderer_141e69080.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d630.h"
#include "americas/src/sub_story/game/renderer/renderer_14202df20.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbf20.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"

void *sub_14359aac0(void)
{
    return *(ptr_u *)&g_14876f808;
}

int8_t sub_14359aad0(void)
{
    return *(uint8_t *)&g_14876f840;
}

void sub_14359aae0(void)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;
    struct s_141b78860_0 *v7;
    struct s_141b78860_0 *v8;
    struct s_141b78860_0 *v9;
    struct class_146197d60 *v10;
    struct class_146197d60 *v11;
    struct class_146197d60 *v12;
    struct class_146197d60 *v13;
    struct class_146197d60 *v14;
    struct class_146197d60 *v15;
    struct s_141b78860_0 *v16;
    struct class_146197d60 *v17;
    struct s_141b78860_0 *v18;
    struct class_146197d60 *v19;
    struct s_141b78860_0 *v20;
    struct class_146197d60 *v21;
    struct s_141b78860_0 *v22;
    struct class_146197d60 *v23;
    struct s_141b78860_0 *v24;
    struct class_146197d60 *v25;
    struct s_141b78860_0 *v26;
    struct class_146197d60 *v27;
    struct s_141b78860_0 *v28;
    struct s_144faf600_0 *v29;
    struct s_141b78860_0 *v30;
    struct s_144faf600_0 *v31;

    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_14876f2a0))->ctor_4();
    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f258));
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_14876f258 = 0;
    }
    v2 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f268));
    if (v2 != NULL) {
        sub_141b78860(v2);
        *(uint64_u *)&g_14876f268 = 0;
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f278));
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_14876f278 = 0;
    }
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f250));
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_14876f250 = 0;
    }
    v5 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f260));
    if (v5 != NULL) {
        sub_14529c130(v5);
        *(uint64_u *)&g_14876f260 = 0;
    }
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f270));
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_14876f270 = 0;
    }
    v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f258));
    if (v7 != NULL) {
        sub_141b78860(v7);
        *(uint64_u *)&g_14876f258 = 0;
    }
    v8 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f268));
    if (v8 != NULL) {
        sub_141b78860(v8);
        *(uint64_u *)&g_14876f268 = 0;
    }
    v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f278));
    if (v9 != NULL) {
        sub_141b78860(v9);
        *(uint64_u *)&g_14876f278 = 0;
    }
    v10 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f250));
    if (v10 != NULL) {
        sub_14529c130(v10);
        *(uint64_u *)&g_14876f250 = 0;
    }
    v11 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f260));
    if (v11 != NULL) {
        sub_14529c130(v11);
        *(uint64_u *)&g_14876f260 = 0;
    }
    v12 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f270));
    if (v12 != NULL) {
        sub_14529c130(v12);
        *(uint64_u *)&g_14876f270 = 0;
    }
    v13 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f248));
    if (v13 != NULL) {
        sub_14529c130(v13);
        *(uint64_u *)&g_14876f248 = 0;
    }
    v14 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f848));
    if (v14 != NULL) {
        sub_14529c130(v14);
        *(uint64_u *)&g_14876f848 = 0;
    }
    v15 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f858));
    if (v15 != NULL) {
        sub_14529c130(v15);
        *(uint64_u *)&g_14876f858 = 0;
    }
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f288));
    v17 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f280));
    if (v16 != NULL) {
        sub_141b78860(v16);
    }
    if (v17 != NULL) {
        sub_14529c130(v17);
    }
    v18 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f298));
    v19 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f290));
    *(uint64_u *)&g_14876f288 = 0;
    *(uint64_u *)&g_14876f280 = 0;
    if (v18 != NULL) {
        sub_141b78860(v18);
    }
    if (v19 != NULL) {
        sub_14529c130(v19);
    }
    v20 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f810));
    v21 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f808));
    *(uint64_u *)&g_14876f298 = 0;
    *(uint64_u *)&g_14876f290 = 0;
    if (v20 != NULL) {
        sub_141b78860(v20);
    }
    if (v21 != NULL) {
        sub_14529c130(v21);
    }
    v22 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f830));
    v23 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f828));
    *(uint64_u *)&g_14876f810 = 0;
    *(uint64_u *)&g_14876f808 = 0;
    if (v22 != NULL) {
        sub_141b78860(v22);
    }
    if (v23 != NULL) {
        sub_14529c130(v23);
    }
    v24 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f820));
    v25 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f818));
    *(uint64_u *)&g_14876f830 = 0;
    *(uint64_u *)&g_14876f828 = 0;
    if (v24 != NULL) {
        sub_141b78860(v24);
    }
    if (v25 != NULL) {
        sub_14529c130(v25);
    }
    v26 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f728));
    v27 = ((struct class_146197d60 *)(*(ptr_u *)&g_14876f720));
    *(uint64_u *)&g_14876f820 = 0;
    *(uint64_u *)&g_14876f818 = 0;
    if (v26 != NULL) {
        sub_141b78860(v26);
    }
    if (v27 != NULL) {
        sub_14529c130(v27);
    }
    v28 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f740));
    *(uint64_u *)&g_14876f728 = 0;
    *(uint64_u *)&g_14876f720 = 0;
    if (v28 != NULL) {
        sub_141b78860(v28);
        *(uint64_u *)&g_14876f740 = 0;
    }
    v29 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14876f738));
    if (v29 != NULL) {
        sub_144faf600(v29);
        *(uint64_u *)&g_14876f738 = 0;
    }
    v30 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14876f758));
    if (v30 != NULL) {
        sub_141b78860(v30);
        *(uint64_u *)&g_14876f758 = 0;
    }
    v31 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14876f750));
    if (v31 != NULL) {
        sub_144faf600(v31);
        *(uint64_u *)&g_14876f750 = 0;
    }
    return;
}

void sub_14359ae50(void)
{
    struct s_14359ae50_35 *v1;
    struct s_14359ae50_36 *v2;
    uint32_t v3;
    uint64_t v4, v5, v8, v10, v17;
    struct s_14359ae50_37 *v6, *v7;
    void *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v19;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_14202df20();
    v2 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14876f238));
    v3 = *(uint32_u *)&g_14876f764;
    v4 = *(uint32_u *)&g_14876f768;
    v5 = v2->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876f240 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v5 + 72;
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)(v2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v5 + 77) << 3))));
    v7 = (struct s_14359ae50_37 *)v1->f0x10_64;
    if (v7 != v6) {
        if (v6 == NULL || v7 == NULL) {
            v8 = 0x700002f0ff;
        } else {
            v9 = (void *)v7->f0xe8_64;
            if (v9 == NULL) {
                v10 = 4113;
            } else {
                v11 = (void *)v6->f0xe8_64;
                if (v11 == NULL) {
                    v10 = 4113;
                } else if (*(uint64_u *)v9 != *(uint64_u *)v11) {
                    v10 = 4113;
                } else if (v6->f0x108_8 != v7->f0x108_8) {
                    v10 = 4113;
                } else {
                    v10 = 0;
                }
            }
            v12 = (void *)v7->f0xf0_64;
            if (v12 == NULL) {
                v10 = v10 | 0x2022;
            } else {
                v13 = (void *)v6->f0xf0_64;
                if (v13 == NULL) {
                    v10 = v10 | 0x2022;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v10 = v10 | 0x2022;
                } else if (v6->f0x109_8 != v7->f0x109_8) {
                    v10 = v10 | 0x2022;
                }
            }
            v14 = (void *)v7->f0xf8_64;
            if (v14 == NULL) {
                v10 = v10 | 0x4044;
            } else {
                v15 = (void *)v6->f0xf8_64;
                if (v15 == NULL) {
                    v10 = v10 | 0x4044;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v10 = v10 | 0x4044;
                } else if (v6->f0x10a_8 != v7->f0x10a_8) {
                    v10 = v10 | 0x4044;
                }
            }
            v16 = (void *)v7->f0x100_64;
            if (v16 == NULL) {
                v17 = v10 | 0x8088;
                v8 = v17 | 0x20000;
            } else {
                v18 = (void *)v6->f0x100_64;
                if (v18 == NULL) {
                    v10 = v10 | 0x8088;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v10 = v10 | 0x8088;
                } else if (v6->f0x10b_8 != v7->f0x10b_8) {
                    v10 = v10 | 0x8088;
                }
                v8 = v10 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v6;
        v1->f0x20_64 = v1->f0x20_64 | v8;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, v3, v4, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v19 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
        sub_140037a50(v19, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

void sub_14359b070(void)
{
    struct s_14359b070_36 *v1;
    struct s_14359b070_38 *v2;
    struct s_14359b070_39 *v3;
    uint64_t v4, v12, v13, v14, v16, v17, v19, v20, v22, v25, v27, v34;
    struct s_14359b070_40 *v5;
    struct s_14359b070_41 *v6;
    uint16_t v7, v10, v11, v15, v18;
    struct s_14359b070_42 *v8;
    struct s_14359b070_43 *v9;
    struct s_14359b070_46 *v21;
    struct s_14359b070_47 *v23, *v24;
    void *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v35, *v38;
    uint32_t v36, v37;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14876f720 + 8) + 40)));
    v3 = (struct s_14359b070_39 *)v2->f0x8_64;
    if ((v3->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        v4 = (uint64_t)local_20;
    } else {
        if ((uint16_t)(v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        *(uint16_u *)&local_20[4] = v2->f0x16_16;
        *(uint32_u *)local_20 = v2->f0x12_32;
        v1->f0x121a4_8 = 1;
        v4 = (uint64_t)local_20;
    }
    sub_144dbce00(v1, 0, v3, ((struct s_140037f30_1 *)(v4)), 259);
L_b8:
    v5 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f740));
    local_24 = v5->f0x16_16;
    local_28 = v5->f0x12_32;
    v6 = (struct s_14359b070_41 *)v5->f0x8_64;
    if (v6 != NULL && (uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v7 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v7;
        sub_144dbce00(v1, 1, v6, ((struct s_140037f30_1 *)(local_20)), 261);
    }
    v8 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f758));
    local_24 = v8->f0x16_16;
    local_28 = v8->f0x12_32;
    v9 = (struct s_14359b070_43 *)v8->f0x8_64;
    if (v9 != NULL && (uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v10 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v10;
        sub_144dbce00(v1, 1, v9, ((struct s_140037f30_1 *)(local_20)), 261);
    }
    v11 = *(uint16_u *)&g_14876f732;
    if (v11 != 0) {
        v12 = (uint32_t)v11 >> 2;
        v13 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14876f720 + 8) + 40);
        v14 = (uint64_t)v1 + (v12 << 3) + 64;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v1, v11, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v12 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(uint16_u *)&g_14876f748;
    if (v15 != 0) {
        v16 = *(uint64_u *)&g_14876f740;
        v17 = (uint64_t)v1 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
        }
    }
    v18 = *(uint16_u *)&g_14876f760;
    if (v18 != 0) {
        v19 = *(uint64_u *)&g_14876f758;
        v20 = (uint64_t)v1 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
        }
    }
    v21 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14876f238));
    v22 = v21->f0xc70_64 + (uint64_t)((*(uint32_u *)(v21->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876f240 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v22 + 96;
    v23 = ((struct s_140004430_0 *)(*(ptr_u *)(v21->f0xc60_64 + ((uint64_t)*(uint8_t *)(v22 + 101) << 3))));
    v24 = (struct s_14359b070_47 *)v1->f0x10_64;
    if (v24 != v23) {
        if (v23 == NULL || v24 == NULL) {
            v25 = 0x700002f0ff;
        } else {
            v26 = (void *)v24->f0xe8_64;
            if (v26 == NULL) {
                v27 = 4113;
            } else {
                v28 = (void *)v23->f0xe8_64;
                if (v28 == NULL) {
                    v27 = 4113;
                } else if (*(uint64_u *)v26 != *(uint64_u *)v28) {
                    v27 = 4113;
                } else if (v23->f0x108_8 != v24->f0x108_8) {
                    v27 = 4113;
                } else {
                    v27 = 0;
                }
            }
            v29 = (void *)v24->f0xf0_64;
            if (v29 == NULL) {
                v27 = v27 | 0x2022;
            } else {
                v30 = (void *)v23->f0xf0_64;
                if (v30 == NULL) {
                    v27 = v27 | 0x2022;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                    v27 = v27 | 0x2022;
                } else if (v23->f0x109_8 != v24->f0x109_8) {
                    v27 = v27 | 0x2022;
                }
            }
            v31 = (void *)v24->f0xf8_64;
            if (v31 == NULL) {
                v27 = v27 | 0x4044;
            } else {
                v32 = (void *)v23->f0xf8_64;
                if (v32 == NULL) {
                    v27 = v27 | 0x4044;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v32) {
                    v27 = v27 | 0x4044;
                } else if (v23->f0x10a_8 != v24->f0x10a_8) {
                    v27 = v27 | 0x4044;
                }
            }
            v33 = (void *)v24->f0x100_64;
            if (v33 == NULL) {
                v34 = v27 | 0x8088;
                v25 = v34 | 0x20000;
            } else {
                v35 = (void *)v23->f0x100_64;
                if (v35 == NULL) {
                    v27 = v27 | 0x8088;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v35) {
                    v27 = v27 | 0x8088;
                } else if (v23->f0x10b_8 != v24->f0x10b_8) {
                    v27 = v27 | 0x8088;
                }
                v25 = v27 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v23;
        v1->f0x20_64 = v1->f0x20_64 | v25;
    }
    v36 = *(uint32_u *)&g_14876f764;
    v37 = *(uint32_u *)&g_14876f768;
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, (v36 + 7) >> 3, (v37 + 7) >> 3, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v38 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v38 & 0xe000000) != 0x2000000) {
        sub_140037a50(v38, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

void sub_14359b4a0(void)
{
    uint16_t v1, v10, v14, v19, v25, v29, v33, v37, v41;
    struct s_14359b4a0_35 *v2;
    uint64_t v3, v4, v11, v12, v13, v15, v16, v17, v20, v21, v22, v26, v30, v34, v38, v42, v44, v47, v49,
        v56;
    struct s_14359b4a0_36 *v5, *v6, *v7, *v8, *v9;
    struct s_14359b4a0_37 *v18;
    struct s_14359b4a0_38 *v23;
    struct s_14359b4a0_39 *v24;
    struct s_14359b4a0_40 *v27;
    struct s_14359b4a0_41 *v28;
    struct s_14359b4a0_42 *v31;
    struct s_14359b4a0_43 *v32;
    struct s_14359b4a0_44 *v35;
    struct s_14359b4a0_45 *v36;
    struct s_14359b4a0_46 *v39;
    struct s_14359b4a0_47 *v40;
    struct s_14359b4a0_48 *v43;
    struct s_14359b4a0_49 *v45, *v46;
    void *v48, *v50, *v51, *v52, *v53, *v54, *v55, *v57, *v66;
    struct s_14359b4a0_50 *v58;
    struct s_14359b4a0_51 *v59;
    uint32_t v60, v62, v64, v65;
    uint8_t v61, v63;
    struct s_14359b4a0_52 *v67;
    struct s_14359b4a0_53 *v68;
    struct s_14359b4a0_54 *v69;
    struct s_14359b4a0_55 *v70;
    uint8_t local_20[6];

    if (*(uint8_t *)&g_14876f8c8 != 1) {
        *(uint8_t *)&g_14876f940 = 0;
        return;
    }
    if (*(uint64_u *)&g_14876f250 == 0 || *(uint8_t *)&g_14876f94c == 1) {
        *(uint8_t *)&g_14876f940 = 0;
        return;
    }
    *(uint8_t *)&g_14876f940 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14876f2e0;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        v4 = (uint64_t)v2 + (v3 << 3) + 0x5540;
        if (*(uint64_u *)v4 != (uint64_t)&g_14876f2a0) {
            *(ptr_u *)v4 = (void *)&g_14876f2a0;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v1 & 3));
            sub_144da8e20(v2, v1, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v3 << 1) + 0x70c0) = 0;
        }
    }
    v5 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f770));
    v6 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14a958670));
    v7 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f778));
    v8 = v5 == NULL ? v6 : v5;
    v9 = v7 == NULL ? v6 : v7;
    if (v8 != NULL) {
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v2, 0, v8, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    v10 = *(uint16_u *)&g_14876f2ec;
    if (v10 != 0) {
        v11 = v8->f0x28_64;
        v12 = (uint32_t)v10 >> 2;
        v13 = (uint64_t)v2 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v11) {
            *(uint64_u *)v13 = v11;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v2, v10, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v12 << 1) + 0x6200) = 0;
        }
    }
    if (v9 != NULL) {
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            sub_144dbce00(v2, 0, v9, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    v14 = *(uint16_u *)&g_14876f2ee;
    if (v14 != 0) {
        v15 = v9->f0x28_64;
        v16 = (uint32_t)v14 >> 2;
        v17 = (uint64_t)v2 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v15) {
            *(uint64_u *)v17 = v15;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v2, v14, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v16 << 1) + 0x6200) = 0;
        }
    }
    v18 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f780));
    if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        sub_144dbce00(v2, 0, v18, ((struct s_140037f30_1 *)(local_20)), 259);
        v18 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f780));
    }
    v19 = *(uint16_u *)&g_14876f2f0;
    if (v19 != 0) {
        v20 = v18->f0x28_64;
        v21 = (uint32_t)v19 >> 2;
        v22 = (uint64_t)v2 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != v20) {
            *(uint64_u *)v22 = v20;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(v2, v19, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v21 << 1) + 0x6200) = 0;
        }
    }
    v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f258));
    if (v23 != NULL) {
        v24 = (struct s_14359b4a0_39 *)v23->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v23->f0x16_16;
            *(uint32_u *)local_20 = v23->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v24, ((struct s_140037f30_1 *)(local_20)), 261);
            v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f258));
        }
    }
    v25 = *(uint16_u *)&g_14876f30a;
    if (v25 != 0) {
        v26 = (uint64_t)v2 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != (uint64_t)v23) {
            *(ptr_u *)v26 = v23;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f268));
    if (v27 != NULL) {
        v28 = (struct s_14359b4a0_41 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v27->f0x16_16;
            *(uint32_u *)local_20 = v27->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v28, ((struct s_140037f30_1 *)(local_20)), 261);
            v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f268));
        }
    }
    v29 = *(uint16_u *)&g_14876f30c;
    if (v29 != 0) {
        v30 = (uint64_t)v2 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != (uint64_t)v27) {
            *(ptr_u *)v30 = v27;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
        }
    }
    v31 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f278));
    if (v31 != NULL) {
        v32 = (struct s_14359b4a0_43 *)v31->f0x8_64;
        if ((uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v31->f0x16_16;
            *(uint32_u *)local_20 = v31->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v32, ((struct s_140037f30_1 *)(local_20)), 261);
            v31 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f278));
        }
    }
    v33 = *(uint16_u *)&g_14876f30e;
    if (v33 != 0) {
        v34 = (uint64_t)v2 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v34 != (uint64_t)v31) {
            *(ptr_u *)v34 = v31;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    v35 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f288));
    if (v35 != NULL) {
        v36 = (struct s_14359b4a0_45 *)v35->f0x8_64;
        if ((uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v35->f0x16_16;
            *(uint32_u *)local_20 = v35->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v36, ((struct s_140037f30_1 *)(local_20)), 261);
            v35 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f288));
        }
    }
    v37 = *(uint16_u *)&g_14876f310;
    if (v37 != 0) {
        v38 = (uint64_t)v2 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != (uint64_t)v35) {
            *(ptr_u *)v38 = v35;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    v39 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f298));
    if (v39 != NULL) {
        v40 = (struct s_14359b4a0_47 *)v39->f0x8_64;
        if ((uint16_t)(v40->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v39->f0x16_16;
            *(uint32_u *)local_20 = v39->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v40, ((struct s_140037f30_1 *)(local_20)), 261);
            v39 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f298));
        }
    }
    v41 = *(uint16_u *)&g_14876f312;
    if (v41 != 0) {
        v42 = (uint64_t)v2 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v42 != (uint64_t)v39) {
            *(ptr_u *)v42 = v39;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
        }
    }
    v43 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14876f238));
    v44 = v43->f0xc70_64 + (uint64_t)((*(uint32_u *)(v43->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14876f240 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v44;
    v45 = ((struct s_140004430_0 *)(*(ptr_u *)(v43->f0xc60_64 + ((uint64_t)*(uint8_t *)(v44 + 5) << 3))));
    v46 = (struct s_14359b4a0_49 *)v2->f0x10_64;
    if (v46 != v45) {
        if (v45 == NULL || v46 == NULL) {
            v47 = 0x700002f0ff;
        } else {
            v48 = (void *)v46->f0xe8_64;
            if (v48 == NULL) {
                v49 = 4113;
            } else {
                v50 = (void *)v45->f0xe8_64;
                if (v50 == NULL) {
                    v49 = 4113;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v50) {
                    v49 = 4113;
                } else if (v45->f0x108_8 != v46->f0x108_8) {
                    v49 = 4113;
                } else {
                    v49 = 0;
                }
            }
            v51 = (void *)v46->f0xf0_64;
            if (v51 == NULL) {
                v49 = v49 | 0x2022;
            } else {
                v52 = (void *)v45->f0xf0_64;
                if (v52 == NULL) {
                    v49 = v49 | 0x2022;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v52) {
                    v49 = v49 | 0x2022;
                } else if (v45->f0x109_8 != v46->f0x109_8) {
                    v49 = v49 | 0x2022;
                }
            }
            v53 = (void *)v46->f0xf8_64;
            if (v53 == NULL) {
                v49 = v49 | 0x4044;
            } else {
                v54 = (void *)v45->f0xf8_64;
                if (v54 == NULL) {
                    v49 = v49 | 0x4044;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v54) {
                    v49 = v49 | 0x4044;
                } else if (v45->f0x10a_8 != v46->f0x10a_8) {
                    v49 = v49 | 0x4044;
                }
            }
            v55 = (void *)v46->f0x100_64;
            if (v55 == NULL) {
                v56 = v49 | 0x8088;
                v47 = v56 | 0x20000;
            } else {
                v57 = (void *)v45->f0x100_64;
                if (v57 == NULL) {
                    v49 = v49 | 0x8088;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v57) {
                    v49 = v49 | 0x8088;
                } else if (v45->f0x10b_8 != v46->f0x10b_8) {
                    v49 = v49 | 0x8088;
                }
                v47 = v49 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v45;
        v2->f0x20_64 = v2->f0x20_64 | v47;
    }
    v58 = ((struct s_14359b4a0_50 *)(*(ptr_u *)&g_14876f250));
    v59 = (struct s_14359b4a0_51 *)v58->f0x8_64;
    v60 = v59->f0x38_16;
    v61 = v58->f0x12_8 >> 1;
    v62 = v59->f0x3a_16;
    v2->f0x121a4_8 = 1;
    v63 = v61 & 0xf;
    v64 = lshr32(v60, v63);
    v65 = lshr32(v62, v63);
    sub_140056a20(v2, (v64 + 7 + (v64 == 0)) >> 3, (v65 + 7 + (v65 == 0)) >> 3, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v66 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v66 & 0xe000000) != 0x2000000) {
                sub_140037a50(v66, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v67 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14876f260));
    if (v67 != NULL) {
        v68 = (struct s_14359b4a0_53 *)v67->f0x8_64;
        if ((uint16_t)(v68->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v67->f0x1c_16;
            *(uint32_u *)local_20 = v67->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v68, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    v69 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14876f270));
    if (v69 == NULL) {
        return;
    }
    v70 = (struct s_14359b4a0_55 *)v69->f0x8_64;
    if ((uint16_t)(v70->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    *(uint16_u *)&local_20[4] = v69->f0x1c_16;
    *(uint32_u *)local_20 = v69->f0x18_32;
    v2->f0x121a4_8 = 1;
    sub_144dbce00(v2, 0, v70, ((struct s_140037f30_1 *)(local_20)), 259);
    return;
}

uint64_t sub_14359bc80(void)
{
    struct s_14359bc80_35 *v1;
    uint64_t v2, v20;
    struct s_14359bc80_36 *v3;
    struct s_14359bc80_37 *v4;
    struct s_14359bc80_38 *v5;
    struct s_14359bc80_39 *v6;
    struct s_14359bc80_40 *v7;
    struct s_14359bc80_41 *v8;
    bool v9, v11, v13, v16, v18;
    struct s_14359bc80_42 *v10, *v25;
    struct s_14359bc80_43 *v12, *v26;
    struct s_14359bc80_44 *v14, *v27;
    struct s_14359bc80_45 *v15;
    struct s_14359bc80_46 *v17, *v29;
    struct s_14359bc80_47 *v19, *v30;
    struct s_14359bc80_50 *v21;
    struct s_14359bc80_51 *v22;
    struct s_14359bc80_53 *v23;
    struct s_14359bc80_54 *v24;
    struct s_14359bc80_55 *v28;
    uint8_t local_60[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_14249d0f0(1, ((struct s_14249d0f0_1 *)(v1)), 0xd4b09cdf);
    v2 = *(uint64_u *)&g_1491aca08;
    v3 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148769d60));
    v4 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148769d68));
    v5 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148769d70));
    v6 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148769d78));
    v7 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148769d88));
    v8 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_149188c20));
    *(uint64_u *)&local_60[16] = *(uint64_u *)&g_149188b78;
    *(uint64_u *)&local_60[8] = v2;
    v9 = v3 == NULL;
    if (!v9) {
        v10 = (struct s_14359bc80_42 *)v3->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v3->f0x16_16;
            *(uint32_u *)local_60 = v3->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v10, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    v11 = v4 == NULL;
    if (!v11) {
        v12 = (struct s_14359bc80_43 *)v4->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v4->f0x16_16;
            *(uint32_u *)local_60 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v12, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    v13 = v5 == NULL;
    if (!v13) {
        v14 = (struct s_14359bc80_44 *)v5->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v5->f0x16_16;
            *(uint32_u *)local_60 = v5->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v14, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    if (v6 != NULL) {
        v15 = (struct s_14359bc80_45 *)v6->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v6->f0x16_16;
            *(uint32_u *)local_60 = v6->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v15, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    v16 = v7 == NULL;
    if (!v16) {
        v17 = (struct s_14359bc80_46 *)v7->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v7->f0x16_16;
            *(uint32_u *)local_60 = v7->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v17, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    *(ptr_u *)&local_60[24] = v6;
    v18 = v8 == NULL;
    if (!v18) {
        v19 = (struct s_14359bc80_47 *)v8->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v8->f0x16_16;
            *(uint32_u *)local_60 = v8->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v19, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    v20 = *(uint64_u *)&g_1491886a8 + 8;
    v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)v20 + 40)));
    if (v21 != NULL) {
        v22 = (struct s_14359bc80_51 *)v21->f0x8_64;
        if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v21->f0x16_16;
            *(uint32_u *)local_60 = v21->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v22, ((struct s_140037f30_1 *)(local_60)), 259);
            v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)v20 + 40)));
        }
    }
    v23 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)(sub_143293020())) + 8)));
    if (v23 != NULL) {
        if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_60 = 0xffffffff;
            *(uint16_u *)&local_60[4] = 0xffff;
            sub_144dbce00(v1, 0, v23, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    v24 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_60[24]));
    sub_14359c170(((struct s_140032520_50 *)(*(uint64_u *)&local_60[16])), *(uint64_u *)&local_60[8], v3, v4, ((uint64_t)(v5)), ((uint64_t)(v24)), ((uint64_t)(v7)), ((uint64_t)(v8)), ((uint64_t)(v21)), 0);
    if (!v9) {
        v25 = (struct s_14359bc80_42 *)v3->f0x8_64;
        if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v3->f0x16_16;
            *(uint32_u *)local_60 = v3->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v25, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (!v11) {
        v26 = (struct s_14359bc80_43 *)v4->f0x8_64;
        if ((uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v4->f0x16_16;
            *(uint32_u *)local_60 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v26, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (!v13) {
        v27 = (struct s_14359bc80_44 *)v5->f0x8_64;
        if ((uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v5->f0x16_16;
            *(uint32_u *)local_60 = v5->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v27, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (v24 != NULL) {
        v28 = (struct s_14359bc80_55 *)v24->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v24->f0x16_16;
            *(uint32_u *)local_60 = v24->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v28, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (!v16) {
        v29 = (struct s_14359bc80_46 *)v7->f0x8_64;
        if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v7->f0x16_16;
            *(uint32_u *)local_60 = v7->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v29, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    if (!v18) {
        v30 = (struct s_14359bc80_47 *)v8->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v8->f0x16_16;
            *(uint32_u *)local_60 = v8->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v30, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(((struct s_14249d0f0_1 *)(v1)), 0xd4b09cdf)));
}

void sub_14359c170(struct s_14359c170_0 *a1, uint64_t a2, struct s_14359c170_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10)
{
    uint8_t v1, v116, v121, v126, v127;
    uint16_t v2, v8, v12, v16, v22, v28, v34, v39, v41, v43, v46, v50, v61, v66, v71, v75, v82, v84, v96,
        v98, v100, v104, v111, v117, v122, v123, v130, v136;
    uint64_t v3, v5, v6, v9, v10, v11, v13, v14, v15, v17, v18, v23, v24, v25, v30, v31, v32, v36, v37,
        v38, v40, v42, v44, v45, v47, v48, v51, v56, v59, v62, v63, v64, v67, v68, v69, v72, v73, v74,
        v76, v77, v78, v97, v99, v101, v102, v105, v106, v107, v112, v113, v114, v118, v119, v120, v128,
        v129, v131, v132, v134, v135, v137;
    struct s_14359c170_35 *v4, *v91;
    bool v7, v19;
    struct s_14359c170_38 *v20;
    struct s_14359c170_37 *v21;
    struct s_14359c170_39 *v26, *v27, *v29, *v33, *v35;
    struct s_14359c170_40 *v49;
    struct s_14359c170_42 *v52;
    struct s_14359c170_46 *v53;
    struct s_14359c170_47 *v54;
    struct s_14359c170_48 *v55;
    struct s_14359c170_49 *v57;
    struct s_14359c170_50 *v58;
    struct s_14359c170_51 *v60;
    struct s_14359c170_52 *v65;
    struct s_14359c170_53 *v70;
    struct s_14359c170_55 *v79;
    struct s_14359c170_57 *v80;
    struct s_14359c170_58 *v81;
    struct s_14359c170_59 *v83;
    struct s_14359c170_60 *v85;
    struct s_14359c170_61 *v86;
    struct s_14359c170_62 *v87;
    struct s_14359c170_63 *v88;
    struct s_14359c170_64 *v89;
    struct s_14359c170_36 *v90;
    struct s_14359c170_66 *v92;
    struct s_14359c170_67 *v93, *v94, *v95;
    struct s_14359c170_71 *v103;
    struct s_14359c170_72 *v108;
    struct s_14359c170_74 *v109;
    struct s_14359c170_75 *v110;
    uint32_t v115, v133;
    void *v124;
    struct s_14359c170_69 *v125;
    uint8_t local_60[16];
    uint8_t local_49[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a10;
    v2 = *(uint16_u *)&g_14876f2e0;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    if (v2 != 0) {
        v5 = (uint32_t)v2 >> 2;
        v6 = (uint64_t)v4 + (v5 << 3) + 0x5540;
        if (*(uint64_u *)v6 != (uint64_t)&g_14876f2a0) {
            *(ptr_u *)v6 = (void *)&g_14876f2a0;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v2 & 3));
            sub_144da8e20(v4, v2, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v5 << 1) + 0x70c0) = 0;
        }
    }
    sub_140cfaf50();
    v7 = v1 != 0;
    if (!v7) {
        sub_140cfb0c0();
    }
    v8 = *(uint16_u *)&g_14876f2f4;
    if (v8 != 0) {
        v9 = a9;
        v10 = (uint32_t)v8 >> 2;
        v11 = (uint64_t)v4 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v4, v8, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = *(uint16_u *)&g_14876f2f6;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = *(uint64_u *)(a1->f0x8_64 + 40);
        v15 = (uint64_t)v4 + (v13 << 3) + 64;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v4, v12, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    v16 = *(uint16_u *)&g_14876f2f8;
    if (v16 != 0) {
        v17 = (uint32_t)v16 >> 2;
        v18 = (uint64_t)v4 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != a2) {
            *(uint64_u *)v18 = a2;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v4, v16, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v17 << 1) + 0x6200) = 0;
        }
    }
    v19 = v1 == 0;
    if (v19) {
        v20 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14876f248));
        v21 = (struct s_14359c170_37 *)v20->f0x8_64;
        if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v20->f0x1c_16;
            *(uint32_u *)local_60 = v20->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v21, ((struct s_140037f30_1 *)(local_60)), 259);
        }
    } else {
        v21 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14a958670));
    }
    v22 = *(uint16_u *)&g_14876f2fa;
    if (v22 != 0) {
        v23 = v21->f0x28_64;
        v24 = (uint32_t)v22 >> 2;
        v25 = (uint64_t)v4 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != v23) {
            *(uint64_u *)v25 = v23;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v4, v22, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v24 << 1) + 0x6200) = 0;
        }
    }
    v26 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14876f770));
    v27 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14876f960));
    v28 = *(uint16_u *)&g_14876f2ec;
    v29 = v26 == NULL ? v27 : v26;
    if (v28 != 0) {
        v30 = v29->f0x28_64;
        v31 = (uint32_t)v28 >> 2;
        v32 = (uint64_t)v4 + (v31 << 3) + 64;
        if (*(uint64_u *)v32 != v30) {
            *(uint64_u *)v32 = v30;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
            sub_144d9dcb0(v4, v28, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v31 << 1) + 0x6200) = 0;
            v27 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14876f960));
        }
    }
    v33 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14876f778));
    v34 = *(uint16_u *)&g_14876f2ee;
    v35 = v33 != NULL ? v33 : v27;
    if (v34 != 0) {
        v36 = v35->f0x28_64;
        v37 = (uint32_t)v34 >> 2;
        v38 = (uint64_t)v4 + (v37 << 3) + 64;
        if (*(uint64_u *)v38 != v36) {
            *(uint64_u *)v38 = v36;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
            sub_144d9dcb0(v4, v34, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v37 << 1) + 0x6200) = 0;
        }
    }
    v39 = *(uint16_u *)&g_14876f314;
    if (v39 != 0) {
        v40 = (uint64_t)v4 + ((uint64_t)((uint32_t)v39 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v40 != (uint64_t)a3) {
            *(ptr_u *)v40 = a3;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v39 & 3));
        }
    }
    v41 = *(uint16_u *)&g_14876f316;
    if (v41 != 0) {
        v42 = (uint64_t)v4 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v42 != (uint64_t)a4) {
            *(ptr_u *)v42 = a4;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
        }
    }
    v43 = *(uint16_u *)&g_14876f318;
    if (v43 != 0) {
        v44 = a5;
        v45 = (uint64_t)v4 + ((uint64_t)((uint32_t)v43 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v45 != v44) {
            *(uint64_u *)v45 = v44;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v43 & 3));
        }
    }
    v46 = *(uint16_u *)&g_14876f31c;
    if (v46 != 0) {
        v47 = a7;
        v48 = (uint64_t)v4 + ((uint64_t)((uint32_t)v46 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v48 != v47) {
            *(uint64_u *)v48 = v47;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v46 & 3));
        }
    }
    v49 = (struct s_14359c170_40 *)a8;
    v50 = *(uint16_u *)&g_14876f31e;
    if (v50 != 0) {
        v51 = (uint64_t)v4 + ((uint64_t)((uint32_t)v50 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v51 != (uint64_t)v49) {
            *(ptr_u *)v51 = v49;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v50 & 3));
        }
    }
    if (!v7) {
        v52 = ((struct s_14359c170_42 *)(*(ptr_u *)(*(uint64_u *)&g_14983c0d8 + 144)));
        v53 = ((struct s_14359c170_46 *)(*(ptr_u *)(v52->f0x8028_64 + 8)));
        v54 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(v52->f0x7fe8_64 + 8) + 40)));
        v55 = (struct s_14359c170_48 *)v54->f0x8_64;
        if ((v55->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v55->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b51;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_60 = 0xffffffff;
            *(uint16_u *)&local_60[4] = 0xffff;
            v56 = (uint64_t)local_60;
        } else {
            if ((uint16_t)(v55->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b51;
            *(uint16_u *)&local_60[4] = v54->f0x16_16;
            *(uint32_u *)local_60 = v54->f0x12_32;
            v4->f0x121a4_8 = 1;
            v56 = (uint64_t)local_60;
        }
        sub_144dbce00(v4, 0, v55, ((struct s_140037f30_1 *)(v56)), 259);
    L_b51:
        v57 = (struct s_14359c170_49 *)v53->f0x28_64;
        v58 = (struct s_14359c170_50 *)v57->f0x8_64;
        if ((v58->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v58->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b57;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_60 = 0xffffffff;
            *(uint16_u *)&local_60[4] = 0xffff;
            v59 = (uint64_t)local_60;
        } else {
            if ((uint16_t)(v58->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b57;
            *(uint16_u *)&local_60[4] = v57->f0x16_16;
            *(uint32_u *)local_60 = v57->f0x12_32;
            v4->f0x121a4_8 = 1;
            v59 = (uint64_t)local_60;
        }
        sub_144dbce00(v4, 0, v58, ((struct s_140037f30_1 *)(v59)), 259);
    }
L_b57:
    v60 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f788));
    if ((uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_60 = 0xffffffff;
        *(uint16_u *)&local_60[4] = 0xffff;
        sub_144dbce00(v4, 0, v60, ((struct s_140037f30_1 *)(local_60)), 259);
        v60 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f788));
    }
    v61 = *(uint16_u *)&g_14876f2fc;
    if (v61 != 0) {
        v62 = v60->f0x28_64;
        v63 = (uint32_t)v61 >> 2;
        v64 = (uint64_t)v4 + (v63 << 3) + 64;
        if (*(uint64_u *)v64 != v62) {
            *(uint64_u *)v64 = v62;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v61 & 3));
            sub_144d9dcb0(v4, v61, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v63 << 1) + 0x6200) = 0;
        }
    }
    v65 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f790));
    if ((uint16_t)(v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_60 = 0xffffffff;
        *(uint16_u *)&local_60[4] = 0xffff;
        sub_144dbce00(v4, 0, v65, ((struct s_140037f30_1 *)(local_60)), 259);
        v65 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f790));
    }
    v66 = *(uint16_u *)&g_14876f2fe;
    if (v66 != 0) {
        v67 = v65->f0x28_64;
        v68 = (uint32_t)v66 >> 2;
        v69 = (uint64_t)v4 + (v68 << 3) + 64;
        if (*(uint64_u *)v69 != v67) {
            *(uint64_u *)v69 = v67;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v66 & 3));
            sub_144d9dcb0(v4, v66, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v68 << 1) + 0x6200) = 0;
        }
    }
    v70 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f798));
    if ((uint16_t)(v70->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_60 = 0xffffffff;
        *(uint16_u *)&local_60[4] = 0xffff;
        sub_144dbce00(v4, 0, v70, ((struct s_140037f30_1 *)(local_60)), 259);
        v70 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f798));
    }
    v71 = *(uint16_u *)&g_14876f300;
    if (v71 != 0) {
        v72 = v70->f0x28_64;
        v73 = (uint32_t)v71 >> 2;
        v74 = (uint64_t)v4 + (v73 << 3) + 64;
        if (*(uint64_u *)v74 != v72) {
            *(uint64_u *)v74 = v72;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v71 & 3));
            sub_144d9dcb0(v4, v71, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v73 << 1) + 0x6200) = 0;
        }
    }
    v75 = *(uint16_u *)&g_14876f302;
    if (v75 != 0) {
        v76 = (uint32_t)v75 >> 2;
        v77 = *(uint64_u *)(*(uint64_u *)&g_14876f7b0 + 40);
        v78 = (uint64_t)v4 + (v76 << 3) + 64;
        if (*(uint64_u *)v78 != v77) {
            *(uint64_u *)v78 = v77;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v75 & 3));
            sub_144d9dcb0(v4, v75, 0);
            *(uint16_u *)(((char *)((void *)v4)) + (v76 << 1) + 0x6200) = 0;
        }
    }
    v79 = ((struct s_14359c170_55 *)(*(ptr_u *)&g_14876f250));
    if (v79 != NULL) {
        v80 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v79->f0x8_64 + 40)));
        if (v80 != NULL) {
            v81 = (struct s_14359c170_58 *)v80->f0x8_64;
            if ((uint16_t)(v81->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_60[4] = v80->f0x16_16;
                *(uint32_u *)local_60 = v80->f0x12_32;
                v4->f0x121a4_8 = 1;
                sub_144dbce00(v4, 0, v81, ((struct s_140037f30_1 *)(local_60)), 259);
            }
        }
    }
    if (!v7) {
        v82 = *(uint16_u *)&g_14a943ab8;
        v83 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b40));
        if (v83 == NULL) {
            v84 = v82;
        } else {
            v85 = (struct s_14359c170_60 *)v83->f0x8_64;
            if ((uint16_t)((uint32_t)v85->f0x12_16 - 1) >= v82) {
                v84 = v82;
            } else {
                *(uint16_u *)&local_60[4] = v83->f0x1c_16;
                *(uint32_u *)local_60 = v83->f0x18_32;
                v4->f0x121a4_8 = 1;
                sub_144dbce00(v4, 0, v85, ((struct s_140037f30_1 *)(local_60)), 259);
                v84 = *(uint16_u *)&g_14a943ab8;
            }
        }
        v86 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b58));
        if (v86 != NULL) {
            v87 = (struct s_14359c170_62 *)v86->f0x8_64;
            if ((uint16_t)((uint32_t)v87->f0x12_16 - 1) < v84) {
                *(uint16_u *)&local_60[4] = v86->f0x1c_16;
                *(uint32_u *)local_60 = v86->f0x18_32;
                v4->f0x121a4_8 = 1;
                sub_144dbce00(v4, 0, v87, ((struct s_140037f30_1 *)(local_60)), 259);
                v84 = *(uint16_u *)&g_14a943ab8;
            }
        }
        v88 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_149188c20));
        if (v88 != NULL) {
            v89 = (struct s_14359c170_64 *)v88->f0x8_64;
            if ((uint16_t)((uint32_t)v89->f0x12_16 - 1) < v84) {
                *(uint16_u *)&local_60[4] = v88->f0x16_16;
                *(uint32_u *)local_60 = v88->f0x12_32;
                v4->f0x121a4_8 = 1;
                sub_144dbce00(v4, 0, v89, ((struct s_140037f30_1 *)(local_60)), 259);
                v84 = *(uint16_u *)&g_14a943ab8;
            }
        }
        v90 = (struct s_14359c170_36 *)a1->f0x8_64;
        if ((uint16_t)((uint32_t)v90->f0x12_16 - 1) < v84) {
            *(uint16_u *)&local_60[4] = a1->f0x1c_16;
            *(uint32_u *)local_60 = a1->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v90, ((struct s_140037f30_1 *)(local_60)), 259);
        }
        sub_14359ae50();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v91 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v92 = (struct s_14359c170_66 *)a6;
    *(uint64_u *)local_60 = 0;
    sub_1452159b0(v91, 0, local_60, a1, 0, 1);
    if (a3 != NULL) {
        v93 = (struct s_14359c170_67 *)a3->f0x8_64;
        if ((uint16_t)(v93->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = a3->f0x16_16;
            *(uint32_u *)local_60 = a3->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v93, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    if (v92 != NULL) {
        v94 = (struct s_14359c170_67 *)v92->f0x8_64;
        if ((uint16_t)(v94->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v92->f0x16_16;
            *(uint32_u *)local_60 = v92->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v94, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    if (v49 != NULL) {
        v95 = (struct s_14359c170_67 *)v49->f0x8_64;
        if ((uint16_t)(v95->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_60[4] = v49->f0x16_16;
            *(uint32_u *)local_60 = v49->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v95, ((struct s_140037f30_1 *)(local_60)), 261);
        }
    }
    v96 = *(uint16_u *)&g_14876f314;
    if (v96 != 0) {
        v97 = (uint64_t)v4 + ((uint64_t)((uint32_t)v96 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v97 != (uint64_t)a3) {
            *(ptr_u *)v97 = a3;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v96 & 3));
        }
    }
    v98 = *(uint16_u *)&g_14876f31a;
    if (v98 != 0) {
        v99 = (uint64_t)v4 + ((uint64_t)((uint32_t)v98 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v99 != (uint64_t)v92) {
            *(ptr_u *)v99 = v92;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v98 & 3));
        }
    }
    v100 = *(uint16_u *)&g_14876f31e;
    if (v100 != 0) {
        v101 = (uint64_t)v4 + ((uint64_t)((uint32_t)v100 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v101 != (uint64_t)v49) {
            *(ptr_u *)v101 = v49;
            v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)16 << ((uint8_t)v100 & 3));
        }
    }
    if (v19) {
        v102 = ((uint64_t)(((char *)(sub_144fbbf20(3))) + 8));
        v103 = ((struct s_140032520_39 *)(*(ptr_u *)v102));
        if ((uint16_t)(v103->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_60 = 0xffffffff;
            *(uint16_u *)&local_60[4] = 0xffff;
            sub_144dbce00(v4, 0, v103, ((struct s_140037f30_1 *)(local_60)), 259);
            v103 = ((struct s_140032520_39 *)(*(ptr_u *)v102));
        }
        v104 = *(uint16_u *)&g_14876f308;
        if (v104 != 0) {
            v105 = v103->f0x28_64;
            v106 = (uint32_t)v104 >> 2;
            v107 = (uint64_t)v4 + (v106 << 3) + 64;
            if (*(uint64_u *)v107 != v105) {
                *(uint64_u *)v107 = v105;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v104 & 3));
                sub_144d9dcb0(v4, v104, 0);
                *(uint16_u *)(((char *)((void *)v4)) + (v106 << 1) + 0x6200) = 0;
            }
        }
        sub_14359b070();
        v108 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f738));
        if (v108 != NULL && (uint16_t)(v108->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_60 = 0xffffffff;
            *(uint16_u *)&local_60[4] = 0xffff;
            sub_144dbce00(v4, 0, v108, ((struct s_140037f30_1 *)(local_60)), 262);
        }
        v109 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14876f750 + 40)));
        v110 = (struct s_14359c170_75 *)v109->f0x8_64;
        if ((v110->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v110->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b153;
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_60 = 0xffffffff;
            *(uint16_u *)&local_60[4] = 0xffff;
        } else {
            if ((uint16_t)(v110->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b153;
            *(uint16_u *)&local_60[4] = v109->f0x16_16;
            *(uint32_u *)local_60 = v109->f0x12_32;
            v4->f0x121a4_8 = 1;
        }
        sub_144dbce00(v4, 0, v110, ((struct s_140037f30_1 *)(local_60)), 259);
    L_b153:
        v111 = *(uint16_u *)&g_14876f762;
        if (v111 != 0) {
            v112 = (uint32_t)v111 >> 2;
            v113 = *(uint64_u *)(*(uint64_u *)&g_14876f750 + 40);
            v114 = (uint64_t)v4 + (v112 << 3) + 64;
            if (*(uint64_u *)v114 != v113) {
                *(uint64_u *)v114 = v113;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v111 & 3));
                sub_144d9dcb0(v4, v111, 0);
                *(uint16_u *)(((char *)((void *)v4)) + (v112 << 1) + 0x6200) = 0;
            }
        }
        v115 = v4->f0x12530_32;
        *(uint64_u *)&local_49[1] = v3;
        if (v115 != 0) {
            *(v256_t *)(((char *)((void *)v4)) + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x12618) = v256(0, 0, 0, 0);
            v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
        }
        v4->f0x12530_32 = 0;
        v116 = *(uint8_t *)&g_14876f951;
        *(ptr_u *)local_60 = v4;
        *(ptr_u *)&local_60[8] = local_49;
        *(uint8_t *)local_49 = v116;
        sub_14550f720(&g_14876f970, ((void *)("%s %s")), "Weathering Tiles", v116 == 0 ? (uint64_t)&g_14678d1bb : (uint64_t)"+ SPECIAL FEATURES (Mirage, albedo override, etc)");
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DEFAULT", &g_14678d1bb);
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 0, 0);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET", &g_14678d1bb);
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 1, 0);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER", &g_14678d1bb);
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 2, 0);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DUST", &g_14678d1bb);
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 3, 0);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER", &g_14678d1bb);
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 4, 0);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & DUST", &g_14678d1bb);
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 5, 0);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER & DUST", &g_14678d1bb);
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 6, 0);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER & DUST", &g_14678d1bb);
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 7, 0);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DEFAULT", "& DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 0, 8);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET", "& DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 1, 8);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER", "& DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 2, 8);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DUST", "& DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 3, 8);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER", "& DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 4, 8);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & DUST", "& DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 5, 8);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER & DUST", "& DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 6, 8);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER & DUST", "& DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 7, 8);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DEFAULT", "& SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 0, 16);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DEFAULT", "& SKIN & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 0, 24);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET", "& SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 1, 16);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET", "& SKIN & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 1, 24);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER", "& SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 2, 16);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER", "& SKIN & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 2, 24);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DUST", "& SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 3, 16);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DUST", "& SKIN & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 3, 24);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER", "& SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 4, 16);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER", "& SKIN & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 4, 24);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & DUST", "& SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 5, 16);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & DUST", "& SKIN & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 5, 24);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER & DUST", "& SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 6, 16);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER & DUST", "& SKIN & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 6, 24);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER & DUST", "& SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 7, 16);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER & DUST", "& SKIN & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 7, 24);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DEFAULT", "& NON-STANDARD");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 0, 32);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DEFAULT", "& NON-STANDARD & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 0, 40);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DEFAULT", "& NON-STANDARD & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 0, 48);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DEFAULT", "& NON-STANDARD & DECAL & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 0, 56);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET", "& NON-STANDARD");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 1, 32);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET", "& NON-STANDARD & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 1, 40);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET", "& NON-STANDARD & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 1, 48);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET", "& NON-STANDARD & DECAL & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 1, 56);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER", "& NON-STANDARD");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 2, 32);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER", "& NON-STANDARD & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 2, 40);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER", "& NON-STANDARD & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 2, 48);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER", "& NON-STANDARD & DECAL & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 2, 56);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DUST", "& NON-STANDARD");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 3, 32);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DUST", "& NON-STANDARD & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 3, 40);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DUST", "& NON-STANDARD & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 3, 48);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "DUST", "& NON-STANDARD & DECAL & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 3, 56);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER", "& NON-STANDARD");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 4, 32);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER", "& NON-STANDARD & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 4, 40);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER", "& NON-STANDARD & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 4, 48);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER", "& NON-STANDARD & DECAL & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 4, 56);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & DUST", "& NON-STANDARD");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 5, 32);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & DUST", "& NON-STANDARD & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 5, 40);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & DUST", "& NON-STANDARD & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 5, 48);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & DUST", "& NON-STANDARD & DECAL & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 5, 56);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER & DUST", "& NON-STANDARD");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 6, 32);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER & DUST", "& NON-STANDARD & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 6, 40);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER & DUST", "& NON-STANDARD & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 6, 48);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "UNDERWATER & DUST", "& NON-STANDARD & DECAL & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 6, 56);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER & DUST", "& NON-STANDARD");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 7, 32);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER & DUST", "& NON-STANDARD & DECAL");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 7, 40);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER & DUST", "& NON-STANDARD & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 7, 48);
        sub_144e4cc20(&g_14876f9f0, ((void *)("%s %s")), "WET & UNDERWATER & DUST", "& NON-STANDARD & DECAL & SKIN");
        sub_14359dc70(((struct s_14359dc70_0 *)(local_60)), 7, 56);
        v3 = *(uint64_u *)&local_49[1];
    } else {
        v117 = *(uint16_u *)&g_14876f308;
        if (v117 != 0) {
            v118 = (uint32_t)v117 >> 2;
            v119 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
            v120 = (uint64_t)v4 + (v118 << 3) + 64;
            if (*(uint64_u *)v120 != v119) {
                *(uint64_u *)v120 = v119;
                v4->f0x20_64 = v4->f0x20_64 | ((uint64_t)1 << ((uint8_t)v117 & 3));
                sub_144d9dcb0(v4, v117, 0);
                *(uint16_u *)(((char *)((void *)v4)) + (v118 << 1) + 0x6200) = 0;
            }
        }
        sub_1454793f0(((struct s_1414a06d0_50 *)(*(uint64_u *)&g_14876f238)), v4, *(uint8_t *)&g_14876f240, 2);
        v121 = *(uint8_t *)&g_14a9583d8;
        if (v4->f0x1236c_8 != v121) {
            v4->f0x1236c_8 = v121;
            v4->f0x12520_64 = ((uint32_t)(v4->f0x123ec_8 != v121) << 19) | (v4->f0x12520_64 & 0xfffffffffff7ffff);
        }
        v122 = *(uint16_u *)&g_149c3d7e8;
        if (v4->f0x12378_16 != v122) {
            v4->f0x12378_16 = v122;
            v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
        }
        v123 = *(uint16_u *)&g_14876f95c;
        if (v4->f0x1236e_16 != v123) {
            v4->f0x1236e_16 = v123;
            v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v123) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
        }
        if (v4->f0x1237d_8 != 4) {
            v4->f0x1237d_8 = 4;
            v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (v4->f0x12320_64 != 0) {
            v4->f0x12320_64 = 0;
            v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
        }
        if (v4->f0x12530_32 != 0) {
            *(v256_t *)(((char *)((void *)v4)) + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v4)) + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v4)) + 0x12618) = v256(0, 0, 0, 0);
            v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
        }
        v4->f0x12530_32 = 0;
        sub_14517acc0(v4, 3, 0);
        if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v4) != 0) {
                v124 = (void *)v4->f0x12198_64;
                while ((*(uint32_u *)v124 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v124, 0, 1);
                }
                sub_140056cb0(v4, __noarg, __noarg);
            }
        }
        v125 = (struct s_14359c170_69 *)v4->f0x12748_64;
        if (v125 != NULL) {
            v126 = v125->f0xa_8;
            if ((v126 & 0xf) != 0) {
                if ((v126 & 1) != 0) {
                    v127 = v4->f0x12750_8;
                    if (v4->f0x1236c_8 != v127) {
                        v4->f0x1236c_8 = v127;
                        v128 = v4->f0x12520_64;
                        if (v4->f0x123ec_8 == v127) {
                            v129 = v128 & 0xfffffffffff7ffff;
                        } else {
                            v129 = v128 | 0x80000;
                        }
                        v4->f0x12520_64 = v129;
                    }
                }
                if ((v126 & 2) != 0) {
                    v130 = v4->f0x12752_16;
                    if (v4->f0x1236e_16 != v130) {
                        v4->f0x1236e_16 = v130;
                        v131 = v4->f0x12520_64;
                        if (v4->f0x123ee_16 == v130) {
                            v132 = v131 & 0xffffffffffefffff;
                        } else {
                            v132 = v131 | 0x100000;
                        }
                        v4->f0x12520_64 = v132;
                    }
                }
                if ((v126 & 8) != 0) {
                    v133 = v4->f0x12758_32;
                    if (v4->f0x12368_32 != v133) {
                        v4->f0x12368_32 = v133;
                        v134 = v4->f0x12520_64;
                        if (v4->f0x123e8_32 == v133) {
                            v135 = v134 & 0xfffffffffdffffff;
                        } else {
                            v135 = v134 | 0x2000000;
                        }
                        v4->f0x12520_64 = v135;
                    }
                }
                if ((v126 & 4) != 0) {
                    v136 = v4->f0x12754_16;
                    if (v4->f0x12378_16 != v136) {
                        v4->f0x12378_16 = v136;
                        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v4->f0x12748_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v137 = *(uint64_u *)v3 + 0x1237c;
    if (*(uint8_t *)v137 == 1) {
        *(uint8_t *)v137 = 0;
    }
    return;
}

void sub_14359dc70(struct s_14359dc70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v10, v11, v13, v14, v16, v17, v19;
    struct s_14359dc70_32 *v2;
    uint32_t v3, v15;
    struct s_14359dc70_33 *v4, *v6;
    void *v5;
    struct s_14359dc70_34 *v7;
    uint8_t v8, v9;
    uint16_t v12, v18;

    v1 = a3 + a2;
    v2 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_14876f238));
    v3 = *(uint8_t *)a1->f0x8_64 == 0 ? (uint32_t)v1 : (uint32_t)(v1 + 64);
    sub_14517acd0(((void *)(v2->f0xc68_64)), ((void *)(v2->f0xc70_64)), ((struct s_140004430_0 *)(a1->f0x0_64)), ((struct s_140032520_35 *)(*(uint64_u *)(g_14876f320 + ((uint64_t)v3 << 3)))), *(uint8_t *)&g_14876f241, v3);
    v4 = (struct s_14359dc70_33 *)a1->f0x0_64;
    sub_14248d000(v4, ((struct s_140094360_1 *)(*(uint64_u *)&g_14876f738)), (uint32_t)v1 << 4, __noarg);
    if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v4) != 0) {
            v5 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v5 & 0xe000000) != 0x2000000) {
                sub_140037a50(v5, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        }
    }
    v6 = (struct s_14359dc70_33 *)a1->f0x0_64;
    v7 = (struct s_14359dc70_34 *)v6->f0x12748_64;
    if (v7 != NULL) {
        v8 = v7->f0xa_8;
        if ((v8 & 0xf) != 0) {
            if ((v8 & 1) != 0) {
                v9 = v6->f0x12750_8;
                if (v6->f0x1236c_8 != v9) {
                    v6->f0x1236c_8 = v9;
                    v10 = v6->f0x12520_64;
                    if (v6->f0x123ec_8 == v9) {
                        v11 = v10 & 0xfffffffffff7ffff;
                    } else {
                        v11 = v10 | 0x80000;
                    }
                    v6->f0x12520_64 = v11;
                }
            }
            if ((v8 & 2) != 0) {
                v12 = v6->f0x12752_16;
                if (v6->f0x1236e_16 != v12) {
                    v6->f0x1236e_16 = v12;
                    v13 = v6->f0x12520_64;
                    if (v6->f0x123ee_16 == v12) {
                        v14 = v13 & 0xffffffffffefffff;
                    } else {
                        v14 = v13 | 0x100000;
                    }
                    v6->f0x12520_64 = v14;
                }
            }
            if ((v8 & 8) != 0) {
                v15 = v6->f0x12758_32;
                if (v6->f0x12368_32 != v15) {
                    v6->f0x12368_32 = v15;
                    v16 = v6->f0x12520_64;
                    if (v6->f0x123e8_32 == v15) {
                        v17 = v16 & 0xfffffffffdffffff;
                    } else {
                        v17 = v16 | 0x2000000;
                    }
                    v6->f0x12520_64 = v17;
                }
            }
            if ((v8 & 4) != 0) {
                v18 = v6->f0x12754_16;
                if (v6->f0x12378_16 != v18) {
                    v6->f0x12378_16 = v18;
                    v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v6->f0x12748_64 = 0;
    if (v6->f0x12330_64 != 0) {
        v6->f0x12330_64 = 0;
        v19 = v6->f0x12520_64;
        v6->f0x12520_64 = v6->f0x123b0_64 == 0 ? v19 & 0xfffffff37f46ffff : v19 | 0x480b90000;
    }
    return;
}

void sub_14359ded0(void)
{
    struct s_14359ded0_34 *v1;
    uint64_t v2, v11, v12, v14, v16, v19, v21, v28, v33, v35, v38, v40, v47;
    float v3;
    struct s_14359ded0_36 *v4;
    struct s_14359ded0_37 *v5;
    struct s_14359ded0_38 *v6, *v10, *v15, *v30, *v34, *v49, *v53;
    struct s_14359ded0_39 *v7;
    uint16_t v8, v9;
    struct s_14359ded0_41 *v13;
    struct s_14359ded0_43 *v17, *v18, *v36, *v37;
    void *v20, *v22, *v23, *v24, *v25, *v26, *v27, *v29, *v31, *v39, *v41, *v42, *v43, *v44, *v45, *v46,
        *v48, *v50;
    struct s_14359ded0_46 *v32;
    struct s_14359ded0_51 *v51;
    struct s_14359ded0_52 *v52;
    uint8_t local_49[7];
    uint8_t local_40[16];
    uint8_t local_30[6];

    if (*(uint8_t *)&g_14876f840 != 1) {
        return;
    }
    if (sub_14359aac0() == 0) {
        return;
    }
    *(uint8_t *)local_49 = 0;
    *(uint32_u *)local_40 = *(uint32_u *)(((char *)(sub_1411a9430())) + 3920);
    v1 = (struct s_14359ded0_34 *)sub_1411a9430();
    v2 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    *(uint32_u *)&local_40[4] = v1->f0xf54_32;
    v3 = *(float_u *)(g_14a94bca8 + v2);
    *(float_u *)&local_40[8] = v3 + 7.0f;
    *(float_u *)&local_40[12] = v3 + -4.0f;
    sub_14359e580(local_49);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14876f820));
    v5 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint16_u *)&local_49[5] = v4->f0x16_16;
    v6 = (struct s_14359ded0_38 *)v5->f0x12a8_64;
    *(uint32_u *)&local_49[1] = v4->f0x12_32;
    v7 = (struct s_14359ded0_39 *)v4->f0x8_64;
    if (v7 != NULL && (uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6->f0x121a4_8 = 1;
        v8 = *(uint16_u *)&local_49[5];
        *(uint32_u *)local_30 = *(uint32_u *)&local_49[1];
        *(uint16_u *)&local_30[4] = v8;
        sub_144dbce00(v6, 1, v7, ((struct s_140037f30_1 *)(local_30)), 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_14876f83e;
    if (v9 != 0) {
        v10 = (struct s_14359ded0_38 *)v5->f0x12a8_64;
        v11 = *(uint64_u *)&g_14876f820;
        v12 = (uint64_t)v10 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v12 != v11) {
            *(uint64_u *)v12 = v11;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v13 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14876f238));
    v14 = *(uint8_t *)&g_14876f838;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_14359ded0_38 *)v5->f0x12a8_64;
    v16 = v13->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13->f0xc68_64 + (v14 << 2)) >> 15) & 0x1ff) * 24;
    v15->f0x12298_64 = v16;
    v17 = ((struct s_140004430_0 *)(*(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v16 + 5) << 3))));
    v18 = (struct s_14359ded0_43 *)v15->f0x10_64;
    if (v18 != v17) {
        if (v17 == NULL || v18 == NULL) {
            v19 = 0x700002f0ff;
        } else {
            v20 = (void *)v18->f0xe8_64;
            if (v20 == NULL) {
                v21 = 4113;
            } else {
                v22 = (void *)v17->f0xe8_64;
                if (v22 == NULL) {
                    v21 = 4113;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                    v21 = 4113;
                } else if (v17->f0x108_8 != v18->f0x108_8) {
                    v21 = 4113;
                } else {
                    v21 = 0;
                }
            }
            v23 = (void *)v18->f0xf0_64;
            if (v23 == NULL) {
                v21 = v21 | 0x2022;
            } else {
                v24 = (void *)v17->f0xf0_64;
                if (v24 == NULL) {
                    v21 = v21 | 0x2022;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                    v21 = v21 | 0x2022;
                } else if (v17->f0x109_8 != v18->f0x109_8) {
                    v21 = v21 | 0x2022;
                }
            }
            v25 = (void *)v18->f0xf8_64;
            if (v25 == NULL) {
                v21 = v21 | 0x4044;
            } else {
                v26 = (void *)v17->f0xf8_64;
                if (v26 == NULL) {
                    v21 = v21 | 0x4044;
                } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                    v21 = v21 | 0x4044;
                } else if (v17->f0x10a_8 != v18->f0x10a_8) {
                    v21 = v21 | 0x4044;
                }
            }
            v27 = (void *)v18->f0x100_64;
            if (v27 == NULL) {
                v28 = v21 | 0x8088;
                v19 = v28 | 0x20000;
            } else {
                v29 = (void *)v17->f0x100_64;
                if (v29 == NULL) {
                    v21 = v21 | 0x8088;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                    v21 = v21 | 0x8088;
                } else if (v17->f0x10b_8 != v18->f0x10b_8) {
                    v21 = v21 | 0x8088;
                }
                v19 = v21 | 0x20000;
            }
        }
        v15->f0x10_64 = (uint64_t)v17;
        v15->f0x20_64 = v15->f0x20_64 | v19;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = (struct s_14359ded0_38 *)v5->f0x12a8_64;
    }
    sub_144e89080(v15, ((struct s_140121c70_1 *)(local_40)), 4, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = (struct s_14359ded0_38 *)v5->f0x12a8_64;
    v30->f0x121a4_8 = 1;
    sub_140056a20(v30, 32, 32, 1);
    if ((*(uint32_u *)v30->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v30) != 0) {
            v31 = (void *)v30->f0x12198_64;
            while ((*(uint32_u *)v31 & 0xe000000) != 0x2000000) {
                sub_140037a50(v31, 0, 1);
            }
            sub_140056cb0(v30, __noarg, __noarg);
        }
    }
    sub_14359e580(local_49);
    v32 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14876f238));
    v33 = *(uint8_t *)&g_14876f839;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = (struct s_14359ded0_38 *)v5->f0x12a8_64;
    v35 = v32->f0xc70_64 + (uint64_t)((*(uint32_u *)(v32->f0xc68_64 + (v33 << 2)) >> 15) & 0x1ff) * 24;
    v34->f0x12298_64 = v35;
    v36 = ((struct s_140004430_0 *)(*(ptr_u *)(v32->f0xc60_64 + ((uint64_t)*(uint8_t *)(v35 + 5) << 3))));
    v37 = (struct s_14359ded0_43 *)v34->f0x10_64;
    if (v37 != v36) {
        if (v36 == NULL || v37 == NULL) {
            v38 = 0x700002f0ff;
        } else {
            v39 = (void *)v37->f0xe8_64;
            if (v39 == NULL) {
                v40 = 4113;
            } else {
                v41 = (void *)v36->f0xe8_64;
                if (v41 == NULL) {
                    v40 = 4113;
                } else if (*(uint64_u *)v39 != *(uint64_u *)v41) {
                    v40 = 4113;
                } else if (v36->f0x108_8 != v37->f0x108_8) {
                    v40 = 4113;
                } else {
                    v40 = 0;
                }
            }
            v42 = (void *)v37->f0xf0_64;
            if (v42 == NULL) {
                v40 = v40 | 0x2022;
            } else {
                v43 = (void *)v36->f0xf0_64;
                if (v43 == NULL) {
                    v40 = v40 | 0x2022;
                } else if (*(uint64_u *)v42 != *(uint64_u *)v43) {
                    v40 = v40 | 0x2022;
                } else if (v36->f0x109_8 != v37->f0x109_8) {
                    v40 = v40 | 0x2022;
                }
            }
            v44 = (void *)v37->f0xf8_64;
            if (v44 == NULL) {
                v40 = v40 | 0x4044;
            } else {
                v45 = (void *)v36->f0xf8_64;
                if (v45 == NULL) {
                    v40 = v40 | 0x4044;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v45) {
                    v40 = v40 | 0x4044;
                } else if (v36->f0x10a_8 != v37->f0x10a_8) {
                    v40 = v40 | 0x4044;
                }
            }
            v46 = (void *)v37->f0x100_64;
            if (v46 == NULL) {
                v47 = v40 | 0x8088;
                v38 = v47 | 0x20000;
            } else {
                v48 = (void *)v36->f0x100_64;
                if (v48 == NULL) {
                    v40 = v40 | 0x8088;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v48) {
                    v40 = v40 | 0x8088;
                } else if (v36->f0x10b_8 != v37->f0x10b_8) {
                    v40 = v40 | 0x8088;
                }
                v38 = v40 | 0x20000;
            }
        }
        v34->f0x10_64 = (uint64_t)v36;
        v34->f0x20_64 = v34->f0x20_64 | v38;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v34 = (struct s_14359ded0_38 *)v5->f0x12a8_64;
    }
    sub_144e89080(v34, ((struct s_140121c70_1 *)(local_40)), 4, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = (struct s_14359ded0_38 *)v5->f0x12a8_64;
    v49->f0x121a4_8 = 1;
    sub_140056a20(v49, 32, 32, 1);
    if ((*(uint32_u *)v49->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v49) != 0) {
            v50 = (void *)v49->f0x12198_64;
            while ((*(uint32_u *)v50 & 0xe000000) != 0x2000000) {
                sub_140037a50(v50, 0, 1);
            }
            sub_140056cb0(v49, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v51 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14876f808));
    if (v51 != NULL) {
        v52 = (struct s_14359ded0_52 *)v51->f0x8_64;
        if ((uint16_t)(v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v53 = (struct s_14359ded0_38 *)v5->f0x12a8_64;
            *(uint16_u *)&local_30[4] = v51->f0x1c_16;
            *(uint32_u *)local_30 = v51->f0x18_32;
            v53->f0x121a4_8 = 1;
            sub_144dbce00(v53, 0, v52, ((struct s_140037f30_1 *)(local_30)), 259);
        }
    }
    return;
}

void sub_14359e580(void *a1)
{
    uint8_t v1;
    struct s_14359e580_35 *v2;
    struct s_14359e580_36 *v3;
    uint64_t v4, v11, v13, v14, v19;
    struct s_14359e580_39 *v5, *v6, *v9, *v12, *v16, *v18;
    struct s_14359e580_41 *v7, *v15;
    uint16_t v8, v10, v17;
    uint8_t local_88[54];
    uint8_t local_50[40];

    *(uint64_u *)&local_50[24] = *(uint64_u *)(*(uint64_u *)&g_148fdc520 + 8);
    *(uint64_u *)&local_50[32] = *(uint64_u *)(*(uint64_u *)&g_14876f828 + 8);
    *(uint64_u *)&local_50[8] = *(uint64_u *)&g_14876f810;
    *(uint64_u *)&local_50[16] = *(uint64_u *)&g_14876f830;
    v1 = *(uint8_t *)a1;
    v2 = ((struct s_140032520_39 *)(*(ptr_u *)(local_88 + ((uint64_t)v1 << 3) + 80)));
    v3 = ((struct s_1401218b0_32 *)(*(ptr_u *)(local_88 + ((uint64_t)((uint32_t)v1 ^ 1) << 3) + 64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v5->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        sub_144dbce00(v5, 0, v2, ((struct s_140037f30_1 *)(local_50)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    *(uint16_u *)&local_88[52] = v3->f0x16_16;
    *(uint32_u *)&local_88[48] = v3->f0x12_32;
    v7 = (struct s_14359e580_41 *)v3->f0x8_64;
    if (v7 != NULL && (uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6->f0x121a4_8 = 1;
        v8 = *(uint16_u *)&local_88[52];
        *(uint32_u *)local_50 = *(uint32_u *)&local_88[48];
        *(uint16_u *)&local_50[4] = v8;
        sub_144dbce00(v6, 1, v7, ((struct s_140037f30_1 *)(local_50)), 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        sub_144dbce00(v9, 0, v2, ((struct s_140037f30_1 *)(local_50)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_14876f83a;
    if (v10 != 0) {
        v11 = v2->f0x28_64;
        v12 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v13 = (uint32_t)v10 >> 2;
        v14 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v11) {
            *(uint64_u *)v14 = v11;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v12, v10, 0);
            *(uint16_u *)(((char *)((void *)v12)) + (v13 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_14359e580_41 *)v3->f0x8_64;
    if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        *(uint16_u *)&local_50[4] = v3->f0x16_16;
        *(uint32_u *)local_50 = v3->f0x12_32;
        v16->f0x121a4_8 = 1;
        sub_144dbce00(v16, 0, v15, ((struct s_140037f30_1 *)(local_50)), 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint16_u *)&g_14876f83c;
    if (v17 != 0) {
        v18 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v19 = (uint64_t)v18 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v19 != (uint64_t)v3) {
            *(ptr_u *)v19 = v3;
            v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    *(uint8_t *)a1 = *(uint8_t *)a1 ^ 1;
    return;
}
