#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1401feed0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/vfx/vfx_14039da60.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/animation/animation_1404f4c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7710.h"
#include "americas/src/sub_story/game/scene/scene_14133cc10.h"
#include "americas/src/sub_story/game/vfx/ZeroWeight.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3e40.h"
#include "americas/src/sub_story/game/peds/peds_145177280.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_144770ea0(struct class_1466768c0 *a1, uint32_t a2, struct s_144770ea0_2 *a3, void *a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144770ea0_32 *v1;
    struct s_144770ea0_33 *v2;
    uint64_t v3, v4, v16, v26, v27, v36, v37;
    struct s_144770ea0_34 *v5, *v15;
    int32_t v6;
    struct s_144770ea0_35 *v7;
    struct s_144770ea0_36 *v8;
    struct s_144770ea0_37 *v9;
    struct s_144770ea0_38 *v10;
    uint8_t v11;
    uint32_t v12;
    struct class_146677980 *v13;
    struct s_144770ea0_39 *v14;
    struct class_146675a20 *v17;
    struct class_146675a80 *v18;
    uint16_t v19, v28, v29;
    void *v20, *v21, *v22, *v23, *v24, *v25, *v30, *v31, *v32, *v33, *v34, *v35;
    uint8_t local_a68[56];
    uint8_t local_a30[48];
    uint8_t local_a00[56];
    uint8_t local_9c8[2064];
    uint8_t local_1b8[144];
    uint8_t local_128[80];
    uint8_t local_d8[24];
    uint8_t local_c0[32];
    uint8_t local_a0[68];
    uint8_t local_5c[28];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_144770ea0_32 *)((fn_t)*(uint64_u *)&g_149e46168)(&g_149e46150);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return NULL;
    }
    sub_144772e70(((struct s_14133cc10_32 *)(v1)), ((struct s_14001b020_1 *)(local_a68)));
    if (__builtin_expect(!!(*(uint8_t *)&local_a68[9] != 1), 1)) {
        return NULL;
    }
    v2 = (struct s_144770ea0_33 *)v1->f0x48_64;
    v3 = (uint32_t)(((uint64_t)v2->f0x12_8 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_a68 - v3;
    *(ptr_u *)&local_5c[20] = a4;
    *(ptr_u *)&local_a68[48] = local_a30;
    *(uint32_u *)&local_a68[40] = 4;
    *(ptr_u *)&local_a30[40] = local_a00;
    *(uint32_u *)&local_a30[32] = 4;
    *(ptr_u *)&local_a00[48] = local_9c8;
    *(uint64_u *)&local_a00[40] = 128;
    *(ptr_u *)&local_9c8[2056] = local_1b8;
    *(uint64_u *)&local_9c8[2048] = 8;
    *(ptr_u *)&local_1b8[136] = local_128;
    *(uint32_u *)&local_1b8[128] = 8;
    *(ptr_u *)&local_128[72] = local_d8;
    *(uint64_u *)&local_128[64] = 2;
    *(ptr_u *)&local_d8[16] = local_c0;
    *(uint64_u *)&local_d8[8] = 2;
    *(ptr_u *)&local_c0[24] = local_a0;
    *(uint64_u *)&local_c0[16] = 8;
    *(uint64_u *)local_a68 = a1->f0x38_64;
    v5 = (struct s_144770ea0_34 *)a1->f0x48_64;
    *(ptr_u *)&local_a68[8] = v5;
    *(uint64_u *)&local_a68[32] = a1->f0x40_64;
    *(ptr_u *)&local_a00[32] = ((char *)((void *)v5)) + (uint64_t)v5->f0x648_32 * 48 + 1616;
    *(ptr_u *)local_a30 = a3;
    *(uint32_u *)&local_a68[44] = 2;
    *(ptr_u *)&local_a30[8] = a4;
    *(ptr_u *)local_a00 = a3;
    *(uint32_u *)&local_a30[36] = 2;
    *(ptr_u *)&local_a00[8] = a4;
    *(uint128_u *)local_128 = 0;
    *(uint32_u *)&local_1b8[132] = 2;
    *(uint64_u *)&local_a68[16] = v4;
    *(uint32_u *)&local_a68[24] = v2->f0x12_8;
    sub_144772e70(((struct s_14133cc10_32 *)(v1)), ((struct s_14001b020_1 *)(local_5c)));
    sub_144772e80(((struct s_144772e80_0 *)(local_a68)), *(uint32_u *)local_5c);
    sub_144772e80(((struct s_144772e80_0 *)(local_a68)), *(uint32_u *)&local_5c[4]);
    a3->f0xa_16 = a3->f0xa_16 + 1;
    v6 = a3->f0x20_32;
    sub_145177280(((void *)(((uint32_t)v6 & 0x7fffffff) + *(uint64_u *)(v6 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0))), a3, 0);
    v7 = (struct s_144770ea0_35 *)sub_144ff1d80(((struct s_1409f8970_34 *)(v2)), ((struct s_144ff1d80_1 *)(local_a68)));
    v8 = ((struct s_144770ea0_36 *)(*(ptr_u *)&local_d8[16]));
    v9 = (struct s_144770ea0_37 *)v8->f0x0_64;
    if (v9 != NULL) {
        v10 = (struct s_144770ea0_38 *)v8->f0x8_64;
        if (v10 != NULL) {
            if ((uint8_t)sub_144772f70(v9->f0x14_8) != 0) {
                *(ptr_u *)&local_5c[12] = v7;
                v11 = v10->f0x14_8;
                v12 = a5;
                if (v11 == 17) {
                    v10 = (struct s_144770ea0_38 *)v10->f0x48_64;
                }
                v13 = (struct class_146677980 *)sub_144772f90(((struct s_140db7710_0 *)(local_a68)), v12);
                if (v12 != 0) {
                    v14 = (struct s_144770ea0_39 *)a1->f0x38_64;
                    v15 = (struct s_144770ea0_34 *)a1->f0x48_64;
                    v16 = *(uint64_u *)&local_5c[20];
                    *(uint64_u *)(v4 - 8) = *(uint64_u *)&local_a68[8];
                    *(uint64_u *)(v4 - 16) = v16;
                    sub_144772fb0(v14, v15, v13, a3, __unset(stack_28), __unset(stack_30));
                }
                v13->f0x24_32 = a2;
                v17 = (struct class_146675a20 *)sub_1401379f0(40);
                ((struct class_146675a20 *)(v17))->ctor(((struct class_14668b560 *)(v13)));
                sub_144ea31c0(v9, ((struct class_146675d60 *)(v17)));
                v18 = (struct class_146675a80 *)sub_1401379f0(56);
                ((struct class_146675a80 *)(v18))->ctor(v10, a3);
                sub_144ea31c0(((struct class_146676680 *)(v13)), ((struct class_146675d60 *)(v18)));
                sub_144ff2930(((struct class_146676680 *)(v13)), ((struct class_146676680 *)(*(uint64_u *)&local_5c[12])), 1);
                sub_1447719f0(((struct s_14002d3d0_0 *)(((char *)((void *)a1)) + 152)), ((struct s_1400b2080_37 *)(*(uint64_u *)(a1->f0x38_64 + 152))), ((struct class_14668b560 *)(v13)), ((struct class_14633ce90 *)(a1->f0x48_64)));
                sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(v13)), 1);
                v19 = a3->f0xa_16;
                a3->f0xa_16 = v19 - 1;
                if (v19 == 1) {
                    VCALL(a3, 0)(a3, 1);
                }
                *(uint32_u *)&local_c0[20] = 0;
                v20 = *(ptr_u *)&local_c0[24];
                if ((void *)local_a0 != v20) {
                    sub_140018ce0(v20);
                }
                *(uint64_u *)&local_c0[24] = 0;
                *(uint32_u *)&local_c0[16] = 8;
                sub_140018ce0(0);
                *(uint64_u *)&local_c0[24] = 0;
                *(uint32_u *)&local_d8[12] = 0;
                v21 = *(ptr_u *)&local_d8[16];
                if ((void *)local_c0 != v21) {
                    sub_140018ce0(v21);
                }
                *(uint64_u *)&local_d8[16] = 0;
                *(uint32_u *)&local_d8[8] = 2;
                sub_140018ce0(0);
                *(uint64_u *)&local_d8[16] = 0;
                *(uint32_u *)&local_128[68] = 0;
                v22 = *(ptr_u *)&local_128[72];
                if ((void *)local_d8 != v22) {
                    sub_140018ce0(v22);
                }
                *(uint64_u *)&local_128[72] = 0;
                *(uint32_u *)&local_128[64] = 2;
                sub_140018ce0(0);
                *(uint64_u *)&local_128[72] = 0;
                *(uint32_u *)&local_1b8[132] = 0;
                v23 = *(ptr_u *)&local_1b8[136];
                if ((void *)local_128 != v23) {
                    sub_140018ce0(v23);
                }
                *(uint64_u *)&local_1b8[136] = 0;
                *(uint32_u *)&local_1b8[128] = 8;
                sub_140018ce0(0);
                *(uint64_u *)&local_1b8[136] = 0;
                *(uint32_u *)&local_9c8[2052] = 0;
                v24 = *(ptr_u *)&local_9c8[2056];
                if ((void *)local_1b8 != v24) {
                    sub_140018ce0(v24);
                }
                *(uint64_u *)&local_9c8[2056] = 0;
                *(uint32_u *)&local_9c8[2048] = 8;
                sub_140018ce0(0);
                *(uint64_u *)&local_9c8[2056] = 0;
                *(uint32_u *)&local_a00[44] = 0;
                v25 = *(ptr_u *)&local_a00[48];
                if ((void *)local_9c8 != v25) {
                    sub_140018ce0(v25);
                }
                *(uint64_u *)&local_a00[48] = 0;
                *(uint32_u *)&local_a00[40] = 128;
                sub_140018ce0(0);
                *(uint64_u *)&local_a00[48] = 0;
                *(uint32_u *)&local_a30[36] = 0;
                v26 = *(uint64_u *)&local_a30[40];
                if (__builtin_expect(!!((uint64_t)local_a00 != v26 && v26 != 0), 1)) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)&local_a30[32] = 4;
                *(uint64_u *)&local_a30[40] = 0;
                *(uint32_u *)&local_a68[44] = 0;
                v27 = *(uint64_u *)&local_a68[48];
                if ((uint64_t)local_a30 == v27 || v27 == 0) {
                    return (void *)v9;
                }
                sub_144d9c130(v27);
                return (void *)v9;
            }
        }
    }
    v28 = v7->f0xa_16;
    v7->f0xa_16 = v28 - 1;
    if (v28 == 1) {
        VCALL(v7, 0)(v7, 1);
    }
    v29 = a3->f0xa_16;
    a3->f0xa_16 = v29 - 1;
    if (v29 == 1) {
        VCALL(a3, 0)(a3, 1);
    }
    *(uint32_u *)&local_c0[20] = 0;
    v30 = *(ptr_u *)&local_c0[24];
    if ((void *)local_a0 != v30) {
        sub_140018ce0(v30);
    }
    *(uint64_u *)&local_c0[24] = 0;
    *(uint32_u *)&local_c0[16] = 8;
    sub_140018ce0(0);
    *(uint64_u *)&local_c0[24] = 0;
    *(uint32_u *)&local_d8[12] = 0;
    v31 = *(ptr_u *)&local_d8[16];
    if (__builtin_expect(!!((void *)local_c0 != v31), 0)) {
        sub_140018ce0(v31);
    }
    *(uint64_u *)&local_d8[16] = 0;
    *(uint32_u *)&local_d8[8] = 2;
    sub_140018ce0(0);
    *(uint64_u *)&local_d8[16] = 0;
    *(uint32_u *)&local_128[68] = 0;
    v32 = *(ptr_u *)&local_128[72];
    if ((void *)local_d8 != v32) {
        sub_140018ce0(v32);
    }
    *(uint64_u *)&local_128[72] = 0;
    *(uint32_u *)&local_128[64] = 2;
    sub_140018ce0(0);
    *(uint64_u *)&local_128[72] = 0;
    *(uint32_u *)&local_1b8[132] = 0;
    v33 = *(ptr_u *)&local_1b8[136];
    if ((void *)local_128 != v33) {
        sub_140018ce0(v33);
    }
    *(uint64_u *)&local_1b8[136] = 0;
    *(uint32_u *)&local_1b8[128] = 8;
    sub_140018ce0(0);
    *(uint64_u *)&local_1b8[136] = 0;
    *(uint32_u *)&local_9c8[2052] = 0;
    v34 = *(ptr_u *)&local_9c8[2056];
    if ((void *)local_1b8 != v34) {
        sub_140018ce0(v34);
    }
    *(uint64_u *)&local_9c8[2056] = 0;
    *(uint32_u *)&local_9c8[2048] = 8;
    sub_140018ce0(0);
    *(uint64_u *)&local_9c8[2056] = 0;
    *(uint32_u *)&local_a00[44] = 0;
    v35 = *(ptr_u *)&local_a00[48];
    if ((void *)local_9c8 != v35) {
        sub_140018ce0(v35);
    }
    *(uint32_u *)&local_a00[40] = 128;
    *(uint64_u *)&local_a00[48] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_a00[48] = 0;
    *(uint32_u *)&local_a30[36] = 0;
    v36 = *(uint64_u *)&local_a30[40];
    if ((uint64_t)local_a00 != v36 && v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_a30[32] = 4;
    *(uint64_u *)&local_a30[40] = 0;
    *(uint32_u *)&local_a68[44] = 0;
    v37 = *(uint64_u *)&local_a68[48];
    if ((uint64_t)local_a30 != v37 && v37 != 0) {
        sub_144d9c130(v37);
    }
    return NULL;
}

struct s_144771770_16 *sub_144771770(void *a1)
{
    return ((struct s_14018d010_32 *)(*(ptr_u *)a1));
}

void sub_144771780(struct s_144ea31c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    if (a2 != 0xabb94907 && a2 != 0xadd23fff && a2 != 0) {
        if ((uint8_t)sub_14039d920() != 0) {
            sub_14039da60(a1, a2, v1, a3, a4, v2, v3, a3);
        }
    }
    return;
}

uint64_t sub_144771800(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    return VCALL(v1, 4)(v1);
}

struct class_146677980 *sub_144771810(uint32_t a1, uint64_t a2, struct s_144771b10_1 *a3)
{
    struct class_146677980 *v1;

    v1 = (struct class_146677980 *)sub_144771b10(a2, a3);
    v1->f0x54_32 = 1;
    v1->f0x48_32 = a1;
    v1->f0x24_32 = a1;
    return v1;
}

void sub_144771840(struct s_144ff3e40_0 *a1, void *a2, struct s_144771b10_1 *a3, struct class_146677980 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144771840_35 *v1;
    struct s_144771840_34 *v2;
    struct class_146677980 *v3;
    struct class_146677980 *v4;
    int32_t v5, v9, v13, v16, v20, v24;
    uint64_t v6, v7, v10, v11, v14, v17, v18, v21, v22, v25;
    void *v8, *v19;
    struct s_144771840_32 *v12;
    uint16_t v15, v26;
    struct s_144771840_33 *v23;

    v1 = (struct s_144771840_35 *)a5;
    v2 = (struct s_144771840_34 *)a6;
    a4->f0x54_32 = 1;
    sub_144ff3e40(a1, a4);
    v3 = (struct class_146677980 *)sub_144771af0(((uint64_t)(a2)), a3);
    v4 = (struct class_146677980 *)sub_144771af0(((uint64_t)(a2)), a3);
    v5 = v1->f0x20_32;
    v6 = *(uint64_u *)&g_149fe5f78;
    v7 = *(uint64_u *)&g_149fe64f0;
    v8 = (void *)((v5 < 0 ? v7 : v6) + ((uint64_t)(uint32_t)v5 & 0x7fffffff));
    v9 = *(uint32_u *)(((char *)(v8)) + 24);
    v10 = (uint64_t)(uint32_t)v9 & 0x7fffffff;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = (struct s_144771840_32 *)((v9 < 0 ? v7 : v6) + v10);
        if ((void *)v12 == v1) {
            v11 = 0;
        } else {
            v11 = 0;
            for (;;) {
                v13 = v12->f0x1c_32;
                v14 = (uint64_t)(uint32_t)v13 & 0x7fffffff;
                if (v14 == 0) break;
                v11 = (uint32_t)v11 + 1;
                v12 = (struct s_144771840_32 *)((v13 < 0 ? v7 : v6) + v14);
                if ((void *)v12 == v1) goto L_b7;
            }
            v11 = 0;
        }
    }
L_b7:
    v1->f0xa_16 = v1->f0xa_16 + 1;
    sub_1448b4d30(((struct class_146676680 *)(v8)), v11, v3);
    sub_144ff2930(((struct class_146676680 *)(v3)), v1, 1);
    v15 = v1->f0xa_16;
    v1->f0xa_16 = v15 - 1;
    if (v15 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    v16 = v2->f0x20_32;
    v17 = *(uint64_u *)&g_149fe5f78;
    v18 = *(uint64_u *)&g_149fe64f0;
    v19 = (void *)((v16 < 0 ? v18 : v17) + ((uint64_t)(uint32_t)v16 & 0x7fffffff));
    v20 = *(uint32_u *)(((char *)(v19)) + 24);
    v21 = (uint64_t)(uint32_t)v20 & 0x7fffffff;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v23 = (struct s_144771840_33 *)((v20 < 0 ? v18 : v17) + v21);
        if ((void *)v23 == v2) {
            v22 = 0;
        } else {
            v22 = 0;
            for (;;) {
                v24 = v23->f0x1c_32;
                v25 = (uint64_t)(uint32_t)v24 & 0x7fffffff;
                if (v25 == 0) break;
                v22 = (uint32_t)v22 + 1;
                v23 = (struct s_144771840_33 *)((v24 < 0 ? v18 : v17) + v25);
                if ((void *)v23 == v2) goto L_b16;
            }
            v22 = 0;
        }
    }
L_b16:
    v2->f0xa_16 = v2->f0xa_16 + 1;
    sub_1448b4d30(((struct class_146676680 *)(v19)), v22, v4);
    sub_144ff2930(((struct class_146676680 *)(v4)), v2, 1);
    v26 = v2->f0xa_16;
    v2->f0xa_16 = v26 - 1;
    if (__builtin_expect(!!(v26 == 1), 0)) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}

void sub_1447719f0(struct s_1447719f0_0 *a1, struct s_1447719f0_1 *a2, struct class_14668b560 *a3, struct s_144ff22e0_0 *a4)
{
    sub_1404f4c20(a1, a3, a4);
    sub_144771a20(a2->f0xd0_64, ((struct s_14002d3e0_0 *)(a1->f0x0_64)), a1->f0x8_32); return;
}

void sub_144771a20(uint64_t a1, struct s_144771a50_0 *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(g_1466767e0 + ((uint64_t)(uint8_t)(a1 >> 32) << 2));
    if (__builtin_expect(!!(v1 < a3), 0)) {
        sub_144771a50(a2, v1); return;
    }
    return;
}

void sub_144771a50(struct s_144771a50_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144771a50_32 *v2;
    struct s_144771a50_33 *v3, *v4;
    uint8_t local_48[12];

    if (a1 == NULL) {
        return;
    }
    v1 = 1;
    do {
        if (v1 <= a2) goto continue_b5;
        v2 = (struct s_144771a50_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v2->f0x14_8 == 38), 0)) {
            *(uint64_u *)local_48 = 0;
            *(uint32_u *)&local_48[8] = 0x260015;
            v3 = (struct s_144771a50_33 *)v2->f0x30_64;
            if (v3 == NULL) goto continue_b5;
            do {
                v4 = (struct s_144771a50_33 *)v3->f0x10_64;
                VCALL(v3, 2)(v3, local_48);
                v3 = v4;
            } while (v3 != NULL);
        } else {
            VCALL(v2, 23)(v2, 1.0f);
        }
    continue_b5:
        a1 = (struct s_144771a50_0 *)a1->f0x30_64;
        v1 = v1 + 1;
    } while (a1 != NULL);
    return;
}

struct class_146677980 *sub_144771af0(uint64_t a1, struct s_144771b10_1 *a2)
{
    struct class_146677980 *v1;

    v1 = (struct class_146677980 *)sub_144771b10(a1, a2);
    v1->f0x54_32 = 2;
    return v1;
}

struct class_146677980 *sub_144771b10(uint64_t a1, struct s_144771b10_1 *a2)
{
    struct class_146677980 *v1;

    v1 = (struct class_146677980 *)sub_1401bc830(((struct s_140062d40_0 *)(a2->f0xa0_64)));
    if (v1 != NULL) {
        ((struct class_14668b860 *)((struct class_14668b860 *)v1))->ctor(a2);
        v1->vt = ((struct class_146677980_vtbl *)((void *)&g_146677980));
    }
    sub_144ff2000(((struct class_146676580 *)(v1)), ((void *)(a1)));
    return v1;
}

uint64_t class_146677730__vf18(void)
{
    return (uint64_t)&g_149fe60b0;
}

float class_146677730__vf19(struct class_146677730 *self, int32_t a2)
{
    float v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = self->f0xe0_f32;
    if (a2 != 0) {
        v2 = as_u32(v1);
    } else {
        v2 = as_u32(1.0f - v1);
    }
    v3 = *(uint8_t *)(((char *)((void *)self)) + a2 + 208) & 3;
    if (v3 == 2) {
        v4 = 0x3f800000;
    } else {
        v4 = 0;
    }
    if (v3 != 0) {
        v2 = v4;
    }
    return as_f32(v2);
}

float class_146677730::vf20(uint32_t a2)
{
    float v1;
    uint32_t v2;

    v1 = this->f0xe0_f32;
    if (a2 != 0) {
        v2 = as_u32(v1);
    } else {
        v2 = as_u32(1.0f - v1);
    }
    return as_f32(v2);
}

int8_t class_14668b6e0::vf22(int32_t a2)
{
    return (*(uint8_t *)(((char *)((void *)this)) + a2 + 208) & 4) >> 2;
}

struct class_146675d60 *class_146675d60::ctor(int32_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2, v4, v5, v6;
    uint64_t v3;

    v1 = a5;
    ((struct class_14668b380 *)((struct class_14668b380 *)this))->ctor();
    this->vt = ((struct class_146675d60_vtbl *)((void *)&g_146675d60));
    this->f0x60_32 = v1;
    this->f0x64_8 = 0;
    this->f0x65_8 = a3;
    this->f0x66_8 = a4;
    if (a3 != 0) {
        this->f0x5c_8 = 1;
    }
    if (a4 != 0) {
        this->f0x2d_8 = 1;
    }
    this->f0x5d_8 = 0;
    if (a2 > -431293834) {
        if (__builtin_expect(!!(a2 == -431293833), 0)) {
            v2 = this->f0x34_32;
            this->f0x34_32 = v2 + 1;
            *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v2 << 3) + 56) = (void *)&g_149e46820;
            v3 = (uint64_t)&g_149e46868;
        } else if (a2 == 434196973) {
            v3 = (uint64_t)&g_149e46748;
        } else {
            if (a2 != 1723781937) {
                return this;
            }
            v3 = (uint64_t)&g_149e46790;
        }
    } else if (a2 == -1738035598) {
        v3 = (uint64_t)&g_149e467d8;
    } else if (a2 == -1666843997) {
        v4 = this->f0x34_32;
        this->f0x34_32 = v4 + 1;
        *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v4 << 3) + 56) = (void *)&g_149e46748;
        v3 = (uint64_t)&g_149e46790;
    } else {
        if (a2 != -1191489527) {
            return this;
        }
        v5 = this->f0x34_32;
        this->f0x34_32 = v5 + 1;
        *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v5 << 3) + 56) = (void *)&g_149e468b0;
        v3 = (uint64_t)&g_149e468f8;
    }
    v6 = this->f0x34_32;
    this->f0x34_32 = v6 + 1;
    *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v6 << 3) + 56) = v3;
    return this;
}

struct class_14668b380 *sub_144771d00(struct class_14668b380 *a1, uint32_t a2)
{
    ((struct class_14668b380 *)(a1))->dtor();
    if (a2 != 0) {
        sub_140018ce0(a1);
    }
    return a1;
}

void class_146675d60::vf6()
{
    ((struct class_14668b380 *)((struct class_14668b380 *)this))->vf6();
    this->f0x64_8 = 1;
    return;
}

uint64_t class_1466774a0::vf7()
{
    return sub_144771de0(this, this->f0x64_8, this->f0x65_8, this->f0x60_32);
}

struct class_146679df0 *class_146675d60__vf8(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_146679df0 *v2;

    v1 = a5;
    v2 = (struct class_146679df0 *)sub_1401379f0(80);
    if (v2 != NULL) {
        ((struct class_14668b3d0 *)((struct class_14668b3d0 *)v2))->ctor(a2, a3, a4, v1);
        v2->vt = ((struct class_146679df0_vtbl *)((void *)&g_146679df0));
    }
    return v2;
}

struct class_146679df0 *class_146679df0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668b3d0 *)((struct class_14668b3d0 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

uint64_t sub_144771de0(struct class_1466774a0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_144771de0_32 *v1;
    int32_t v2, v6, v13, v20, v24, v27, v34, v41;
    uint64_t v3, v7, v9, v10, v11, v14, v15, v18, v19, v21, v22, v25, v28, v30, v31, v32, v35, v36, v39,
        v40, v42, v43;
    struct s_144771de0_33 *v4;
    bool v5;
    uint128_t v8, v29;
    void *v12, *v33;
    struct s_144771de0_34 *v16, *v17, *v23;
    struct s_144771de0_35 *v26;
    struct s_144771de0_36 *v37, *v38, *v44;
    uint8_t local_50[12];
    uint8_t local_40[12];

    sub_1448a61a0(((struct s_1448a61a0_0 *)(a1->f0x20_64)));
    v1 = (struct s_144771de0_32 *)a1->f0x8_64;
    *(ptr_u *)local_40 = a1;
    *(uint8_t *)&local_40[8] = a2;
    *(uint8_t *)&local_40[9] = 1;
    *(uint8_t *)&local_40[10] = (uint8_t)a4 & 1;
    *(uint8_t *)&local_40[11] = 0;
    v2 = v1->f0x18_32;
    v3 = (uint64_t)(uint32_t)v2 & 0x7fffffff;
    if (v3 == 0) {
        v4 = NULL;
    } else if (v2 < 0) {
        v4 = (struct s_144771de0_33 *)(v3 + *(uint64_u *)&g_149fe64f0);
    } else {
        v4 = (struct s_144771de0_33 *)(v3 + *(uint64_u *)&g_149fe5f78);
    }
    v5 = a3 == 0;
    if (__builtin_expect(!!(v5), 1)) {
        v6 = v4->f0x20_32;
        v7 = (uint64_t)(uint32_t)v6 & 0x7fffffff;
        if (v7 == 0) {
            v8 = 0x3f800000;
        } else {
            v9 = *(uint64_u *)&g_149fe5f78;
            v10 = *(uint64_u *)&g_149fe64f0;
            v11 = v6 < 0 ? v10 : v9;
            if (__builtin_expect(!!(v4->f0x14_8 == 17), 0)) {
                v8 = 0x3f800000;
            } else {
                v12 = (void *)(v11 + v7);
                v13 = *(uint32_u *)(((char *)(v12)) + 24);
                v14 = (uint64_t)(uint32_t)v13 & 0x7fffffff;
                if (v14 == 0) {
                    v15 = 0;
                    v16 = (struct s_144771de0_34 *)(uint64_t)(uint32_t)v13;
                    v8 = VCALL(v12, 19)(v12, v15, v10, v16);
                } else {
                    v17 = (struct s_144771de0_34 *)((v13 < 0 ? v10 : v9) + v14);
                    if ((void *)v17 == v4) {
                        v18 = 0;
                        v8 = VCALL(v12, 19)(v12, v18, v10, v17);
                    } else {
                        v19 = 0;
                        for (;;) {
                            v20 = v17->f0x1c_32;
                            v21 = (uint64_t)(uint32_t)v20 & 0x7fffffff;
                            if (v21 == 0) break;
                            v19 = (uint32_t)v19 + 1;
                            v17 = (struct s_144771de0_34 *)((v20 < 0 ? v10 : v9) + v21);
                            if ((void *)v17 == v4) {
                                v8 = VCALL(v12, 19)(v12, v19, v10, v17);
                                goto L_b17;
                            }
                        }
                        v22 = 0;
                        v23 = (struct s_144771de0_34 *)(uint64_t)(uint32_t)v20;
                        v8 = VCALL(v12, 19)(v12, v22, v10, v23);
                    }
                }
            }
        }
    } else {
        v8 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_144f96ad0(((void *)(v1->f0xd8_64)), v1->f0xe0_32))), 0, 32);
    }
L_b17:
    sub_144772040(((struct s_144772040_0 *)(local_40)), v4, v8);
    v24 = v4->f0x1c_32;
    v25 = (uint64_t)(uint32_t)v24 & 0x7fffffff;
    if (v25 == 0) {
        v26 = NULL;
    } else if (v24 < 0) {
        v26 = (struct s_144771de0_35 *)(v25 + *(uint64_u *)&g_149fe64f0);
    } else {
        v26 = (struct s_144771de0_35 *)(v25 + *(uint64_u *)&g_149fe5f78);
    }
    *(ptr_u *)local_50 = a1;
    *(uint8_t *)&local_50[8] = a2 | a3;
    *(uint8_t *)&local_50[9] = 1;
    *(uint8_t *)&local_50[10] = ((uint8_t)a4 >> 1) & 1;
    *(uint8_t *)&local_50[11] = a3;
    if (__builtin_expect(!!(v5), 1)) {
        v27 = v26->f0x20_32;
        v28 = (uint64_t)(uint32_t)v27 & 0x7fffffff;
        if (v28 == 0) {
            v29 = 0x3f800000;
            return sub_144772040(((struct s_144772040_0 *)(local_50)), v26, v29);
        }
        v30 = *(uint64_u *)&g_149fe5f78;
        v31 = *(uint64_u *)&g_149fe64f0;
        v32 = v27 < 0 ? v31 : v30;
        if (v26->f0x14_8 == 17) {
            v29 = 0x3f800000;
            return sub_144772040(((struct s_144772040_0 *)(local_50)), v26, v29);
        }
        v33 = (void *)(v32 + v28);
        v34 = *(uint32_u *)(((char *)(v33)) + 24);
        v35 = (uint64_t)(uint32_t)v34 & 0x7fffffff;
        if (v35 == 0) {
            v36 = 0;
            v37 = (struct s_144771de0_36 *)(uint64_t)(uint32_t)v34;
            v29 = VCALL(v33, 19)(v33, v36, v31, v37);
        } else {
            v38 = (struct s_144771de0_36 *)((v34 < 0 ? v31 : v30) + v35);
            if ((void *)v38 == v26) {
                v39 = 0;
                v29 = VCALL(v33, 19)(v33, v39, v31, v38);
            } else {
                v40 = 0;
                for (;;) {
                    v41 = v38->f0x1c_32;
                    v42 = (uint64_t)(uint32_t)v41 & 0x7fffffff;
                    if (v42 == 0) break;
                    v40 = (uint32_t)v40 + 1;
                    v38 = (struct s_144771de0_36 *)((v41 < 0 ? v31 : v30) + v42);
                    if ((void *)v38 == v26) {
                        v29 = VCALL(v33, 19)(v33, v40, v31, v38);
                        return sub_144772040(((struct s_144772040_0 *)(local_50)), v26, v29);
                    }
                }
                v43 = 0;
                v44 = (struct s_144771de0_36 *)(uint64_t)(uint32_t)v41;
                v29 = VCALL(v33, 19)(v33, v43, v31, v44);
            }
        }
    } else {
        v29 = sub_144f96ad0(((void *)(v1->f0xd8_64)), v1->f0xe0_32);
    }
    return sub_144772040(((struct s_144772040_0 *)(local_50)), v26, v29);
}

uint64_t sub_144772040(struct s_144772040_0 *a1, struct s_144772040_1 *a2, uint128_t a3)
{
    uint8_t v1, v2, v5, v6, v8, v9, v11, v12, v13;
    int32_t v3;
    uint64_t v4, v10;
    struct class_14668b380 *v7;
    uint8_t local_48;
    uint8_t local_40;
    uint8_t local_38;
    uint8_t local_30;

    v1 = a2->f0x14_8;
    v2 = v1;
    if (v1 == 17) {
        return sub_144772160(a1, ((struct s_14003aff0_32 *)(a2->f0x48_64)), 1.0f, 1);
    }
    v3 = a2->f0x18_32;
    v4 = (uint64_t)(uint32_t)v3 & 0x7fffffff;
    if (v4 != 0) {
        sub_144772160(a1, ((struct s_14003aff0_32 *)(v4 + *(uint64_u *)(v3 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0))), a3, 0);
        v2 = a2->f0x14_8;
    }
    v5 = a1->f0xa_8;
    if (v2 != 4) {
        if (v2 != 13) {
            if (__builtin_expect(!!(v2 != 12), 0)) {
                return v2;
            }
            v6 = a1->f0x9_8;
            if (v6 == 0) {
                a3 = 0;
            }
            if (a2->f0xd4_8 != 0) {
                a3 = 0;
            }
            v7 = (struct class_14668b380 *)a1->f0x0_64;
            v8 = a1->f0xb_8;
            v9 = a1->f0x8_8;
            local_38 = v5;
            local_40 = v6;
            local_48 = v9;
            local_30 = v8;
            v10 = ((struct class_14668b380 *)(v7))->vf5(a2, a3, 0, local_48, local_40, local_38, local_30);
            return v10;
        }
    }
    v11 = a1->f0x9_8;
    if (v11 == 0) {
        a3 = 0;
    }
    v7 = (struct class_14668b380 *)a1->f0x0_64;
    v12 = a1->f0xb_8;
    v13 = a1->f0x8_8;
    local_38 = v5;
    local_40 = v11;
    local_48 = v13;
    local_30 = v12;
    v10 = ((struct class_14668b380 *)(v7))->vf5(a2, a3, 0, local_48, local_40, local_38, local_30);
    return v10;
}

int64_t sub_144772160(struct s_144772160_0 *a1, struct s_144772160_1 *a2, float a3, uint64_t a4)
{
    uint8_t v1, v21, v27, v36, v40, v51, v52, v53, v55, v56, v57, v68;
    int32_t v2, v8, v12, v23, v29, v32, v43, v61;
    uint64_t v3, v9, v10, v13, v14, v15, v17, v19, v24, v26, v30, v33, v34, v37, v38, v41, v44, v45, v46,
        v47, v49, v50, v58, v62, v65, v66;
    int64_t v4, v5, v6, v18, v69, v70;
    void *v7, *v63;
    struct s_144772160_32 *v11;
    uint128_t v16, v39, v48, v67;
    struct s_144772160_33 *v20;
    bool v22;
    struct s_144772160_34 *v25;
    uint16_t v28, v59;
    uint32_t v31;
    float v35, v64;
    struct s_144772160_35 *v42;
    struct class_14668b380 *v54;
    uint16_t v60;
    uint8_t local_13c8[2576];

    __chkstk();
    *(uint64_u *)&local_13c8[2560] = 0;
    *(float_u *)&local_13c8[1328] = a3;
    v1 = a1->f0xa_8;
    *(uint16_u *)&local_13c8[704] = 0xffff;
    *(uint8_t *)&local_13c8[384] = a4;
    *(ptr_u *)&local_13c8[2568] = a2;
    *(float_u *)&local_13c8[1332] = a3;
    *(uint16_u *)&local_13c8[706] = 0;
    *(uint8_t *)&local_13c8[385] = 0;
    *(uint8_t *)&local_13c8[64] = v1;
    *(uint8_t *)&local_13c8[65] = v1;
    v2 = a2->f0x20_32;
    v3 = (uint64_t)(uint32_t)v2 & 0x7fffffff;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = ((uint64_t)5024 & 0xffffffffffffff00) | v1;
    } else {
        v4 = *(uint64_u *)&g_149fe5f78;
        v5 = *(uint64_u *)&g_149fe64f0;
        v6 = v2 < 0 ? v5 : v4;
        if ((uint8_t)a4 == 0) {
            v7 = (void *)(v6 + v3);
            v8 = *(uint32_u *)(((char *)(v7)) + 24);
            v9 = (uint64_t)(uint32_t)v8 & 0x7fffffff;
            if (v9 == 0) {
                v10 = 0;
                v11 = (struct s_144772160_32 *)(uint64_t)(uint32_t)v8;
            } else {
                v11 = (struct s_144772160_32 *)((v8 < 0 ? v5 : v4) + v9);
                if ((void *)v11 == a2) {
                    v10 = 0;
                } else {
                    v10 = 0;
                    for (;;) {
                        v12 = v11->f0x1c_32;
                        v13 = (uint64_t)(uint32_t)v12 & 0x7fffffff;
                        if (v13 == 0) break;
                        v10 = (uint32_t)v10 + 1;
                        v11 = (struct s_144772160_32 *)((v12 < 0 ? v5 : v4) + v13);
                        if ((void *)v11 == a2) goto L_b9;
                    }
                    v10 = 0;
                    v11 = (struct s_144772160_32 *)(uint64_t)(uint32_t)v12;
                }
            }
        L_b9:
            *(uint16_u *)&local_13c8[706] = v10;
            v14 = (uint32_t)(int16_t)v10;
            v15 = VCALL(v7, 19)(v7, v14, v10, v11,   &v16);
            *(float_u *)&local_13c8[1332] = as_f32((uint32_t)v16) * a3;
            if (a1->f0xa_8 != 0) {
                v4 = (v15 & 0xffffffffffffff00) | 1;
            } else {
                v4 = VCALL(v7, 22)(v7, v14);
            }
            *(uint8_t *)&local_13c8[65] = v4;
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    v17 = 1;
    do {
        v18 = (uint32_t)v17;
        v19 = (uint64_t)local_13c8 + (v18 << 3);
        v20 = ((struct s_144772160_33 *)(*(ptr_u *)(v19 + 2560)));
        v21 = v20->f0x14_8;
        v22 = v21 != 17;
        if (__builtin_expect(!!(v22), 1)) {
            v23 = v20->f0x18_32;
            v24 = (uint64_t)(uint32_t)v23 & 0x7fffffff;
            if (v24 == 0) {
                *(uint8_t *)(local_13c8 + v18 + 384) = 0;
                goto L_b28;
            }
            if (v23 < 0) {
                v25 = (struct s_144772160_34 *)(v24 + *(uint64_u *)&g_149fe64f0);
            } else {
                v25 = (struct s_144772160_34 *)(v24 + *(uint64_u *)&g_149fe5f78);
            }
        } else {
            v25 = (struct s_144772160_34 *)v20->f0x48_64;
        }
        v26 = (uint64_t)local_13c8 + v18;
        *(uint8_t *)(v26 + 384) = v21 == 17;
        if (__builtin_expect(!!((uint32_t)v17 <= 303 && v25 != NULL), 1)) {
            v27 = v20->f0x15_8;
            if (v27 == 0) {
                v28 = 0;
            } else {
                v29 = v20->f0x18_32;
                v30 = (uint64_t)(uint32_t)v29 & 0x7fffffff;
                if (v30 == 0) goto L_b28;
                a4 = *(uint64_u *)&g_149fe5f78;
                v3 = *(uint64_u *)&g_149fe64f0;
                v25 = (struct s_144772160_34 *)((v29 < 0 ? v3 : a4) + v30);
                v31 = v27;
                for (;;) {
                    v32 = v25->f0x1c_32;
                    v33 = (uint64_t)(uint32_t)v32 & 0x7fffffff;
                    if (v33 == 0) goto L_b28;
                    v25 = (struct s_144772160_34 *)((v32 < 0 ? v3 : a4) + v33);
                    if (__builtin_expect(!!(v31 == 1), 1)) {
                        v28 = v27;
                        break;
                    }
                    v31 = v31 - 1;
                }
            }
            v34 = (uint64_t)local_13c8 + (v18 << 2);
            v35 = *(float_u *)(v34 + 1328);
            v17 = v18 + 1;
            *(ptr_u *)(v19 + 2568) = v25;
            *(uint16_u *)(local_13c8 + (v18 << 1) + 706) = v28;
            if (__builtin_expect(!!(!v22), 0)) {
                v36 = *(uint8_t *)(v26 + 64);
                *(float_u *)(v34 + 1332) = v35;
                *(uint8_t *)(v26 + 65) = v36;
                v4 = ((uint64_t)v4 & 0xffffffffffffff00) | v36;
                continue;
            }
            v37 = v28;
            v38 = VCALL(v20, 19)(v20, v37,   &v39);
            v40 = *(uint8_t *)(v26 + 64);
            *(float_u *)(v34 + 1332) = as_f32((uint32_t)v39) * v35;
            if (v40 != 0) {
                v4 = (v38 & 0xffffffffffffff00) | 1;
            } else {
                v4 = VCALL(v20, 22)(v20, v37);
            }
            *(uint8_t *)(local_13c8 + v17 + 64) = v4;
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
            continue;
        }
        for (;;) {
        L_b28:
            v41 = (uint64_t)local_13c8 + (v18 << 3) + 2560;
            v42 = ((struct class_146676680 *)(*(ptr_u *)v41));
            v43 = v42->f0x1c_32;
            v44 = (uint64_t)(uint32_t)v43 & 0x7fffffff;
            if (v44 == 0) {
                v45 = 0;
            } else if (v43 < 0) {
                v45 = v44 + *(uint64_u *)&g_149fe64f0;
            } else {
                v45 = v44 + *(uint64_u *)&g_149fe5f78;
            }
            v46 = (uint64_t)local_13c8 + (v18 << 2);
            v47 = v46 + 1328;
            v48 = *(uint32_u *)v47;
            v49 = (uint64_t)local_13c8 + v18;
            v50 = v49 + 64;
            v51 = *(uint8_t *)v50;
            v52 = v42->f0x14_8;
            if (!(!(!(v52 == 4 || v52 == 13)))) {
                if (v52 != 12) goto L_b45;
                v57 = a1->f0x9_8;
                if (__builtin_expect(!!(v57 == 0), 0)) {
                    v48 = 0;
                }
                if (v42->f0xd4_8 != 0) {
                    v48 = 0;
                }
                v55 = a1->f0xb_8;
                v56 = a1->f0x8_8;
                v54 = (struct class_14668b380 *)a1->f0x0_64;
                *(uint8_t *)&local_13c8[40] = v57;
                *(uint8_t *)&local_13c8[48] = v51;
            } else {
                v53 = a1->f0x9_8;
                if (__builtin_expect(!!(v42->f0xd4_8 != 0), 1)) {
                    v48 = 0;
                }
                v54 = (struct class_14668b380 *)a1->f0x0_64;
                v55 = a1->f0xb_8;
                v56 = a1->f0x8_8;
                *(uint8_t *)&local_13c8[40] = v53;
                *(uint8_t *)&local_13c8[48] = v51;
            }
            ((struct class_14668b380 *)(v54))->vf5(v42, v48, 0, v56, *(uint8_t *)&local_13c8[40], *(uint8_t *)&local_13c8[48], v55);
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
        L_b45:
            if (v45 == 0 || *(uint8_t *)(v49 + 383) != 0) goto continue_144772433;
            v58 = (uint64_t)local_13c8 + (v18 << 1) + 704;
            v59 = *(uint16_u *)v58;
            *(uint64_u *)v41 = v45;
            v60 = v59 + 1;
            *(uint16_u *)v58 = v60;
            v61 = v42->f0x20_32;
            v62 = (uint64_t)(uint32_t)v61 & 0x7fffffff;
            if (v62 == 0) {
                v63 = NULL;
            } else if (v61 < 0) {
                v63 = (void *)(v62 + *(uint64_u *)&g_149fe64f0);
            } else {
                v63 = (void *)(v62 + *(uint64_u *)&g_149fe5f78);
            }
            v64 = *(float_u *)(v46 + 1324);
            v65 = (uint32_t)v60;
            v66 = VCALL(v63, 19)(v63, v65,   &v67);
            v68 = *(uint8_t *)(v49 + 63);
            *(float_u *)v47 = as_f32((uint32_t)v67) * v64;
            if (__builtin_expect(!!(v68 != 0), 0)) {
                v69 = (v66 & 0xffffffffffffff00) | 1;
            } else {
                v69 = VCALL(v63, 22)(v63, v65);
            }
            *(uint8_t *)v50 = v69;
            v70 = v18;
            v18 = v69;
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
            break;
        continue_144772433:
            v70 = v18 - 1;
            if (v18 <= 1) break;
            v18 = v70;
        }
        v17 = (uint32_t)v70;
        v4 = v18;
    } while ((int32_t)v17 > 0);
    return v4;
}

struct class_146675d60 *class_146675d60::deleting_dtor(uint32_t a2)
{
    ((struct class_14668b380 *)((struct class_14668b380 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct class_14668b330 *sub_1447725b0(struct class_14668b330 *a1, uint32_t a2)
{
    ((struct class_14668b330 *)(a1))->dtor();
    if (a2 != 0) {
        sub_140018ce0(a1);
    }
    return a1;
}

void sub_1447725e0(struct s_1447725e0_0 *a1, uint128_t a2)
{
    ((struct class_14668b330 *)((struct class_14668b330 *)a1))->vf6(a2);
    a1->f0x34_8 = 1;
    return;
}

uint64_t class_146677450::vf7()
{
    return sub_144772690(this, this->f0x34_8, this->f0x35_8, this->f0x30_32);
}

struct class_1466771f0 *sub_144772610(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_1466771f0 *v2;

    v1 = a5;
    v2 = (struct class_1466771f0 *)sub_1401379f0(56);
    if (v2 != NULL) {
        ((struct class_14668b300 *)((struct class_14668b300 *)v2))->ctor(a2, a3, a4, v1);
        v2->vt = ((struct class_1466771f0_vtbl *)((void *)&g_1466771f0));
    }
    return v2;
}

struct class_1466771f0 *class_1466771f0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668b300 *)((struct class_14668b300 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

uint64_t sub_144772690(struct class_146677450 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_144772690_32 *v1;
    int32_t v2, v6, v13, v20, v24, v27, v34, v41;
    uint64_t v3, v7, v9, v10, v11, v14, v15, v18, v19, v21, v22, v25, v28, v30, v31, v32, v35, v36, v39,
        v40, v42, v43;
    struct s_144772690_33 *v4;
    bool v5;
    uint128_t v8, v29;
    void *v12, *v33;
    struct s_144772690_34 *v16, *v17, *v23;
    struct s_144772690_35 *v26;
    struct s_144772690_36 *v37, *v38, *v44;
    uint8_t local_50[12];
    uint8_t local_40[12];

    sub_1448a61a0(((struct s_1448a61a0_0 *)(a1->f0x20_64)));
    v1 = (struct s_144772690_32 *)a1->f0x8_64;
    *(ptr_u *)local_40 = a1;
    *(uint8_t *)&local_40[8] = a2;
    *(uint8_t *)&local_40[9] = 1;
    *(uint8_t *)&local_40[10] = (uint8_t)a4 & 1;
    *(uint8_t *)&local_40[11] = 0;
    v2 = v1->f0x18_32;
    v3 = (uint64_t)(uint32_t)v2 & 0x7fffffff;
    if (v3 == 0) {
        v4 = NULL;
    } else if (v2 < 0) {
        v4 = (struct s_144772690_33 *)(v3 + *(uint64_u *)&g_149fe64f0);
    } else {
        v4 = (struct s_144772690_33 *)(v3 + *(uint64_u *)&g_149fe5f78);
    }
    v5 = a3 == 0;
    if (__builtin_expect(!!(v5), 1)) {
        v6 = v4->f0x20_32;
        v7 = (uint64_t)(uint32_t)v6 & 0x7fffffff;
        if (v7 == 0) {
            v8 = 0x3f800000;
        } else {
            v9 = *(uint64_u *)&g_149fe5f78;
            v10 = *(uint64_u *)&g_149fe64f0;
            v11 = v6 < 0 ? v10 : v9;
            if (__builtin_expect(!!(v4->f0x14_8 == 17), 0)) {
                v8 = 0x3f800000;
            } else {
                v12 = (void *)(v11 + v7);
                v13 = *(uint32_u *)(((char *)(v12)) + 24);
                v14 = (uint64_t)(uint32_t)v13 & 0x7fffffff;
                if (v14 == 0) {
                    v15 = 0;
                    v16 = (struct s_144772690_34 *)(uint64_t)(uint32_t)v13;
                    v8 = VCALL(v12, 19)(v12, v15, v10, v16);
                } else {
                    v17 = (struct s_144772690_34 *)((v13 < 0 ? v10 : v9) + v14);
                    if ((void *)v17 == v4) {
                        v18 = 0;
                        v8 = VCALL(v12, 19)(v12, v18, v10, v17);
                    } else {
                        v19 = 0;
                        for (;;) {
                            v20 = v17->f0x1c_32;
                            v21 = (uint64_t)(uint32_t)v20 & 0x7fffffff;
                            if (v21 == 0) break;
                            v19 = (uint32_t)v19 + 1;
                            v17 = (struct s_144772690_34 *)((v20 < 0 ? v10 : v9) + v21);
                            if ((void *)v17 == v4) {
                                v8 = VCALL(v12, 19)(v12, v19, v10, v17);
                                goto L_b17;
                            }
                        }
                        v22 = 0;
                        v23 = (struct s_144772690_34 *)(uint64_t)(uint32_t)v20;
                        v8 = VCALL(v12, 19)(v12, v22, v10, v23);
                    }
                }
            }
        }
    } else {
        v8 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_144f96ad0(((void *)(v1->f0xd8_64)), v1->f0xe0_32))), 0, 32);
    }
L_b17:
    sub_1447728f0(((struct s_1447728f0_0 *)(local_40)), v4, v8);
    v24 = v4->f0x1c_32;
    v25 = (uint64_t)(uint32_t)v24 & 0x7fffffff;
    if (v25 == 0) {
        v26 = NULL;
    } else if (v24 < 0) {
        v26 = (struct s_144772690_35 *)(v25 + *(uint64_u *)&g_149fe64f0);
    } else {
        v26 = (struct s_144772690_35 *)(v25 + *(uint64_u *)&g_149fe5f78);
    }
    *(ptr_u *)local_50 = a1;
    *(uint8_t *)&local_50[8] = a2 | a3;
    *(uint8_t *)&local_50[9] = 1;
    *(uint8_t *)&local_50[10] = ((uint8_t)a4 >> 1) & 1;
    *(uint8_t *)&local_50[11] = a3;
    if (__builtin_expect(!!(v5), 1)) {
        v27 = v26->f0x20_32;
        v28 = (uint64_t)(uint32_t)v27 & 0x7fffffff;
        if (v28 == 0) {
            v29 = 0x3f800000;
            return sub_1447728f0(((struct s_1447728f0_0 *)(local_50)), v26, v29);
        }
        v30 = *(uint64_u *)&g_149fe5f78;
        v31 = *(uint64_u *)&g_149fe64f0;
        v32 = v27 < 0 ? v31 : v30;
        if (v26->f0x14_8 == 17) {
            v29 = 0x3f800000;
            return sub_1447728f0(((struct s_1447728f0_0 *)(local_50)), v26, v29);
        }
        v33 = (void *)(v32 + v28);
        v34 = *(uint32_u *)(((char *)(v33)) + 24);
        v35 = (uint64_t)(uint32_t)v34 & 0x7fffffff;
        if (v35 == 0) {
            v36 = 0;
            v37 = (struct s_144772690_36 *)(uint64_t)(uint32_t)v34;
            v29 = VCALL(v33, 19)(v33, v36, v31, v37);
        } else {
            v38 = (struct s_144772690_36 *)((v34 < 0 ? v31 : v30) + v35);
            if ((void *)v38 == v26) {
                v39 = 0;
                v29 = VCALL(v33, 19)(v33, v39, v31, v38);
            } else {
                v40 = 0;
                for (;;) {
                    v41 = v38->f0x1c_32;
                    v42 = (uint64_t)(uint32_t)v41 & 0x7fffffff;
                    if (v42 == 0) break;
                    v40 = (uint32_t)v40 + 1;
                    v38 = (struct s_144772690_36 *)((v41 < 0 ? v31 : v30) + v42);
                    if ((void *)v38 == v26) {
                        v29 = VCALL(v33, 19)(v33, v40, v31, v38);
                        return sub_1447728f0(((struct s_1447728f0_0 *)(local_50)), v26, v29);
                    }
                }
                v43 = 0;
                v44 = (struct s_144772690_36 *)(uint64_t)(uint32_t)v41;
                v29 = VCALL(v33, 19)(v33, v43, v31, v44);
            }
        }
    } else {
        v29 = sub_144f96ad0(((void *)(v1->f0xd8_64)), v1->f0xe0_32);
    }
    return sub_1447728f0(((struct s_1447728f0_0 *)(local_50)), v26, v29);
}

uint64_t sub_1447728f0(struct s_1447728f0_0 *a1, struct s_1447728f0_1 *a2, uint128_t a3)
{
    uint8_t v1, v2, v5, v6, v8, v9, v11, v12, v13;
    int32_t v3;
    uint64_t v4, v10;
    struct class_14668b330 *v7;
    uint8_t local_48;
    uint8_t local_40;
    uint8_t local_38;
    uint8_t local_30;

    v1 = a2->f0x14_8;
    v2 = v1;
    if (v1 == 17) {
        return sub_144772a10(a1, ((struct s_14003aff0_32 *)(a2->f0x48_64)), 1.0f, 1);
    }
    v3 = a2->f0x18_32;
    v4 = (uint64_t)(uint32_t)v3 & 0x7fffffff;
    if (v4 != 0) {
        sub_144772a10(a1, ((struct s_14003aff0_32 *)(v4 + *(uint64_u *)(v3 > -1 ? (uint64_t)&g_149fe5f78 : (uint64_t)&g_149fe64f0))), a3, 0);
        v2 = a2->f0x14_8;
    }
    v5 = a1->f0xa_8;
    if (v2 != 4) {
        if (v2 != 13) {
            if (__builtin_expect(!!(v2 != 12), 0)) {
                return v2;
            }
            v6 = a1->f0x9_8;
            if (v6 == 0) {
                a3 = 0;
            }
            if (a2->f0xd4_8 != 0) {
                a3 = 0;
            }
            v7 = (struct class_14668b330 *)a1->f0x0_64;
            v8 = a1->f0xb_8;
            v9 = a1->f0x8_8;
            local_38 = v5;
            local_40 = v6;
            local_48 = v9;
            local_30 = v8;
            v10 = ((struct class_14668b330 *)(v7))->vf5(a2, a3, 0, local_48, local_40, local_38, local_30);
            return v10;
        }
    }
    v11 = a1->f0x9_8;
    if (v11 == 0) {
        a3 = 0;
    }
    v7 = (struct class_14668b330 *)a1->f0x0_64;
    v12 = a1->f0xb_8;
    v13 = a1->f0x8_8;
    local_38 = v5;
    local_40 = v11;
    local_48 = v13;
    local_30 = v12;
    v10 = ((struct class_14668b330 *)(v7))->vf5(a2, a3, 0, local_48, local_40, local_38, local_30);
    return v10;
}

int64_t sub_144772a10(struct s_144772a10_0 *a1, struct s_144772a10_1 *a2, float a3, uint64_t a4)
{
    uint8_t v1, v21, v27, v36, v40, v51, v52, v53, v55, v56, v57, v68;
    int32_t v2, v8, v12, v23, v29, v32, v43, v61;
    uint64_t v3, v9, v10, v13, v14, v15, v17, v19, v24, v26, v30, v33, v34, v37, v38, v41, v44, v45, v46,
        v47, v49, v50, v58, v62, v65, v66;
    int64_t v4, v5, v6, v18, v69, v70;
    void *v7, *v63;
    struct s_144772a10_32 *v11;
    uint128_t v16, v39, v48, v67;
    struct s_144772a10_33 *v20;
    bool v22;
    struct s_144772a10_34 *v25;
    uint16_t v28, v59;
    uint32_t v31;
    float v35, v64;
    struct s_144772a10_35 *v42;
    struct class_14668b330 *v54;
    uint16_t v60;
    uint8_t local_13c8[2576];

    __chkstk();
    *(uint64_u *)&local_13c8[2560] = 0;
    *(float_u *)&local_13c8[1328] = a3;
    v1 = a1->f0xa_8;
    *(uint16_u *)&local_13c8[704] = 0xffff;
    *(uint8_t *)&local_13c8[384] = a4;
    *(ptr_u *)&local_13c8[2568] = a2;
    *(float_u *)&local_13c8[1332] = a3;
    *(uint16_u *)&local_13c8[706] = 0;
    *(uint8_t *)&local_13c8[385] = 0;
    *(uint8_t *)&local_13c8[64] = v1;
    *(uint8_t *)&local_13c8[65] = v1;
    v2 = a2->f0x20_32;
    v3 = (uint64_t)(uint32_t)v2 & 0x7fffffff;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = ((uint64_t)5024 & 0xffffffffffffff00) | v1;
    } else {
        v4 = *(uint64_u *)&g_149fe5f78;
        v5 = *(uint64_u *)&g_149fe64f0;
        v6 = v2 < 0 ? v5 : v4;
        if ((uint8_t)a4 == 0) {
            v7 = (void *)(v6 + v3);
            v8 = *(uint32_u *)(((char *)(v7)) + 24);
            v9 = (uint64_t)(uint32_t)v8 & 0x7fffffff;
            if (v9 == 0) {
                v10 = 0;
                v11 = (struct s_144772a10_32 *)(uint64_t)(uint32_t)v8;
            } else {
                v11 = (struct s_144772a10_32 *)((v8 < 0 ? v5 : v4) + v9);
                if ((void *)v11 == a2) {
                    v10 = 0;
                } else {
                    v10 = 0;
                    for (;;) {
                        v12 = v11->f0x1c_32;
                        v13 = (uint64_t)(uint32_t)v12 & 0x7fffffff;
                        if (v13 == 0) break;
                        v10 = (uint32_t)v10 + 1;
                        v11 = (struct s_144772a10_32 *)((v12 < 0 ? v5 : v4) + v13);
                        if ((void *)v11 == a2) goto L_b9;
                    }
                    v10 = 0;
                    v11 = (struct s_144772a10_32 *)(uint64_t)(uint32_t)v12;
                }
            }
        L_b9:
            *(uint16_u *)&local_13c8[706] = v10;
            v14 = (uint32_t)(int16_t)v10;
            v15 = VCALL(v7, 19)(v7, v14, v10, v11,   &v16);
            *(float_u *)&local_13c8[1332] = as_f32((uint32_t)v16) * a3;
            if (a1->f0xa_8 != 0) {
                v4 = (v15 & 0xffffffffffffff00) | 1;
            } else {
                v4 = VCALL(v7, 22)(v7, v14);
            }
            *(uint8_t *)&local_13c8[65] = v4;
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    v17 = 1;
    do {
        v18 = (uint32_t)v17;
        v19 = (uint64_t)local_13c8 + (v18 << 3);
        v20 = ((struct s_144772a10_33 *)(*(ptr_u *)(v19 + 2560)));
        v21 = v20->f0x14_8;
        v22 = v21 != 17;
        if (__builtin_expect(!!(v22), 1)) {
            v23 = v20->f0x18_32;
            v24 = (uint64_t)(uint32_t)v23 & 0x7fffffff;
            if (v24 == 0) {
                *(uint8_t *)(local_13c8 + v18 + 384) = 0;
                goto L_b28;
            }
            if (v23 < 0) {
                v25 = (struct s_144772a10_34 *)(v24 + *(uint64_u *)&g_149fe64f0);
            } else {
                v25 = (struct s_144772a10_34 *)(v24 + *(uint64_u *)&g_149fe5f78);
            }
        } else {
            v25 = (struct s_144772a10_34 *)v20->f0x48_64;
        }
        v26 = (uint64_t)local_13c8 + v18;
        *(uint8_t *)(v26 + 384) = v21 == 17;
        if (__builtin_expect(!!((uint32_t)v17 <= 303 && v25 != NULL), 1)) {
            v27 = v20->f0x15_8;
            if (v27 == 0) {
                v28 = 0;
            } else {
                v29 = v20->f0x18_32;
                v30 = (uint64_t)(uint32_t)v29 & 0x7fffffff;
                if (v30 == 0) goto L_b28;
                a4 = *(uint64_u *)&g_149fe5f78;
                v3 = *(uint64_u *)&g_149fe64f0;
                v25 = (struct s_144772a10_34 *)((v29 < 0 ? v3 : a4) + v30);
                v31 = v27;
                for (;;) {
                    v32 = v25->f0x1c_32;
                    v33 = (uint64_t)(uint32_t)v32 & 0x7fffffff;
                    if (v33 == 0) goto L_b28;
                    v25 = (struct s_144772a10_34 *)((v32 < 0 ? v3 : a4) + v33);
                    if (__builtin_expect(!!(v31 == 1), 1)) {
                        v28 = v27;
                        break;
                    }
                    v31 = v31 - 1;
                }
            }
            v34 = (uint64_t)local_13c8 + (v18 << 2);
            v35 = *(float_u *)(v34 + 1328);
            v17 = v18 + 1;
            *(ptr_u *)(v19 + 2568) = v25;
            *(uint16_u *)(local_13c8 + (v18 << 1) + 706) = v28;
            if (__builtin_expect(!!(!v22), 0)) {
                v36 = *(uint8_t *)(v26 + 64);
                *(float_u *)(v34 + 1332) = v35;
                *(uint8_t *)(v26 + 65) = v36;
                v4 = ((uint64_t)v4 & 0xffffffffffffff00) | v36;
                continue;
            }
            v37 = v28;
            v38 = VCALL(v20, 19)(v20, v37,   &v39);
            v40 = *(uint8_t *)(v26 + 64);
            *(float_u *)(v34 + 1332) = as_f32((uint32_t)v39) * v35;
            if (v40 != 0) {
                v4 = (v38 & 0xffffffffffffff00) | 1;
            } else {
                v4 = VCALL(v20, 22)(v20, v37);
            }
            *(uint8_t *)(local_13c8 + v17 + 64) = v4;
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
            continue;
        }
        for (;;) {
        L_b28:
            v41 = (uint64_t)local_13c8 + (v18 << 3) + 2560;
            v42 = ((struct class_146676680 *)(*(ptr_u *)v41));
            v43 = v42->f0x1c_32;
            v44 = (uint64_t)(uint32_t)v43 & 0x7fffffff;
            if (v44 == 0) {
                v45 = 0;
            } else if (v43 < 0) {
                v45 = v44 + *(uint64_u *)&g_149fe64f0;
            } else {
                v45 = v44 + *(uint64_u *)&g_149fe5f78;
            }
            v46 = (uint64_t)local_13c8 + (v18 << 2);
            v47 = v46 + 1328;
            v48 = *(uint32_u *)v47;
            v49 = (uint64_t)local_13c8 + v18;
            v50 = v49 + 64;
            v51 = *(uint8_t *)v50;
            v52 = v42->f0x14_8;
            if (!(!(!(v52 == 4 || v52 == 13)))) {
                if (v52 != 12) goto L_b45;
                v57 = a1->f0x9_8;
                if (__builtin_expect(!!(v57 == 0), 0)) {
                    v48 = 0;
                }
                if (v42->f0xd4_8 != 0) {
                    v48 = 0;
                }
                v55 = a1->f0xb_8;
                v56 = a1->f0x8_8;
                v54 = (struct class_14668b330 *)a1->f0x0_64;
                *(uint8_t *)&local_13c8[40] = v57;
                *(uint8_t *)&local_13c8[48] = v51;
            } else {
                v53 = a1->f0x9_8;
                if (__builtin_expect(!!(v42->f0xd4_8 != 0), 1)) {
                    v48 = 0;
                }
                v54 = (struct class_14668b330 *)a1->f0x0_64;
                v55 = a1->f0xb_8;
                v56 = a1->f0x8_8;
                *(uint8_t *)&local_13c8[40] = v53;
                *(uint8_t *)&local_13c8[48] = v51;
            }
            ((struct class_14668b330 *)(v54))->vf5(v42, v48, 0, v56, *(uint8_t *)&local_13c8[40], *(uint8_t *)&local_13c8[48], v55);
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
        L_b45:
            if (v45 == 0 || *(uint8_t *)(v49 + 383) != 0) goto continue_144772ce3;
            v58 = (uint64_t)local_13c8 + (v18 << 1) + 704;
            v59 = *(uint16_u *)v58;
            *(uint64_u *)v41 = v45;
            v60 = v59 + 1;
            *(uint16_u *)v58 = v60;
            v61 = v42->f0x20_32;
            v62 = (uint64_t)(uint32_t)v61 & 0x7fffffff;
            if (v62 == 0) {
                v63 = NULL;
            } else if (v61 < 0) {
                v63 = (void *)(v62 + *(uint64_u *)&g_149fe64f0);
            } else {
                v63 = (void *)(v62 + *(uint64_u *)&g_149fe5f78);
            }
            v64 = *(float_u *)(v46 + 1324);
            v65 = (uint32_t)v60;
            v66 = VCALL(v63, 19)(v63, v65,   &v67);
            v68 = *(uint8_t *)(v49 + 63);
            *(float_u *)v47 = as_f32((uint32_t)v67) * v64;
            if (__builtin_expect(!!(v68 != 0), 0)) {
                v69 = (v66 & 0xffffffffffffff00) | 1;
            } else {
                v69 = VCALL(v63, 22)(v63, v65);
            }
            *(uint8_t *)v50 = v69;
            v70 = v18;
            v18 = v69;
            v3 = __clobbered_r8;
            a4 = __clobbered_r9;
            break;
        continue_144772ce3:
            v70 = v18 - 1;
            if (v18 <= 1) break;
            v18 = v70;
        }
        v17 = (uint32_t)v70;
        v4 = v18;
    } while ((int32_t)v17 > 0);
    return v4;
}

void sub_144772e30(struct s_144772e30_0 *a1)
{
    a1->f0x6c_8 = 1;
    return;
}

void sub_144772e40(struct s_144772e40_0 *a1)
{
    struct s_144772e40_32 *v1;

    v1 = (struct s_144772e40_32 *)a1->f0x90_64;
    if (v1 != NULL && v1->f0xc_32 == 0) {
        a1->f0xba_8 = 1;
    }
    a1->f0xb9_8 = 1;
    return;
}

void sub_144772e70(struct s_144772e70_0 *a1, struct s_144772e70_1 *a2)
{
    a2->f0x8_32 = a1->f0x40_32;
    a2->f0x0_64 = a1->f0x38_64;
    return;
}

void sub_144772e80(struct s_144772e80_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v6, v7;
    uint32_t v2;
    uint64_t v4, v8;
    void *v5, *v9;

    v1 = a1->f0x984_32;
    if (__builtin_expect(!!((uint32_t)v1 == a1->f0x980_32), 0)) {
        v2 = v1 + 1;
        v3 = v1 / 2;
        ((void (*)(FD_ANYARGS))sub_144772ff0)(((char *)((void *)a1)) + 2432, (uint32_t)((v2 > 2 ? v3 : 1) + v1), (uint8_t)v2);
        v4 = a1->f0x984_32;
        a2 = (uint32_t)a2;
    } else {
        v4 = (uint32_t)v1;
    }
    v5 = (void *)a1->f0x988_64;
    a1->f0x984_32 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((int64_t)(int32_t)v4 << 2)) = a2;
    v6 = a1->f0x99c_32;
    if (__builtin_expect(!!((uint32_t)v6 == a1->f0x998_32), 0)) {
        v7 = v6 / 2;
        sub_144773050(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2456)), (uint32_t)(((uint32_t)(v6 + 1) > 2 ? v7 : 1) + v6));
        v8 = a1->f0x99c_32;
    } else {
        v8 = (uint32_t)v6;
    }
    v9 = (void *)a1->f0x9a0_64;
    a1->f0x99c_32 = v8 + 1;
    *(uint64_u *)(((char *)(v9)) + ((int64_t)(int32_t)v8 << 3)) = 0;
    return;
}

uint64_t sub_144772f70(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)1120 >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 11));
}

struct class_146677980 *sub_144772f90(struct s_140db7710_0 *a1, uint32_t a2)
{
    struct class_146677980 *v1;

    v1 = (struct class_146677980 *)sub_140db7710(a1, 1);
    v1->f0x48_32 = a2;
    return v1;
}

void sub_144772fb0(struct s_144771b10_1 *a1, struct s_144ff3e40_0 *a2, struct class_146677980 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    sub_144771840(a2, ((void *)(a6)), a1, a3, ((uint64_t)(a4)), a5);
    return;
}

void sub_144772ff0(struct s_144772ff0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    int32_t v2;

    if (a2 < 3) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_1401379f0((int64_t)(int32_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (int64_t)v2 << 2);
    }
    v3 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v3) {
        sub_140018ce0(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_144773050(struct s_144773050_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    int32_t v2;

    if (a2 < 3) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_1401379f0((int64_t)(int32_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (int64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v3) {
        sub_140018ce0(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
