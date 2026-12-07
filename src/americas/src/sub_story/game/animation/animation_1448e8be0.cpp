#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448e8be0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/animation/animation_141c46350.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/audio/audio_1448dcdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14669f470::vf9(struct s_1448e8be0_1 *a2)
{
    struct s_1448e8be0_32 *v1;
    uint32_t v2, v10, v13, v14, v19, v20, v28, v29, v31, v33, v37, v38;
    float v3, v23;
    uint64_t v4, v15, v24, v30, v32;
    void *v5, *v7;
    struct s_144f62a80_2 *v6;
    struct s_1448e8be0_35 *v8, *v17, *v25, *v35;
    uint128_t v9;
    uint32_t v11, v26;
    struct s_1448e8be0_41 *v12;
    struct s_14026db50_1 *v16;
    uint8_t v18, v36;
    struct s_1448e8be0_43 *v21;
    struct s_1448e8be0_42 *v22;
    struct s_1448e8be0_36 *v27;
    struct class_1463ce850 *v34;
    struct s_1448e8be0_38 *v39;
    struct s_1448e8be0_37 *v40;
    uint8_t local_3bb8[16];
    uint8_t local_3ba8[16];
    uint64_t local_3b98;
    uint8_t local_3b88[15168];

    __chkstk();
    v1 = (struct s_1448e8be0_32 *)this->f0x20_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (this->f0x60_8 != 0) {
            return;
        }
        v3 = this->f0x48_f32;
        if (!(as_f32((uint32_t)sub_1448e98a0(this->f0xd0_8, v1->f0x60_32)) > v3)) {
            return;
        }
        v4 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v4 != 0 && v4 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return;
        }
        v5 = ((char *)((void *)a2)) + 8;
        v6 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v7 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b98))->vf22(local_3ba8);
        sub_145464ab0(((struct s_1401936f0_32 *)(v5)));
        v8 = (struct s_1448e8be0_35 *)a2->f0x38_64;
        if (v8 != NULL) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
            v10 = (uint32_t)(uint16_t)v9 | 0x10000;
            for (;;) {
                v11 = a2->f0xc_32;
                sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v11 << 3) + 40))), *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v11 << 1) + 40));
                v12 = ((struct s_1448e8be0_41 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                if (v12 == NULL) {
                    v13 = 0;
                } else {
                    v14 = v12->f0x10_32;
                    v13 = v14 + (v14 == 0);
                }
                v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
                if (*(uint16_u *)(v15 + 8) == (uint16_t)(v13 >> 16)) {
                    v16 = ((struct s_14002cd70_0 *)(*(ptr_u *)v15));
                    if (v16 != NULL) {
                        sub_14026db50(local_3bb8, v16, v10);
                    }
                }
                v17 = (struct s_1448e8be0_35 *)a2->f0x38_64;
                if (v17 == NULL) break;
                v8 = (struct s_1448e8be0_35 *)v17->f0x20_64;
                a2->f0x38_64 = (uint64_t)v8;
                if (v8 == NULL) break;
                a2->f0x10_32 = 0;
                v18 = v8->f0x8b_8;
                a2->f0x14_32 = v18;
                if (v18 == 0) {
                    v19 = 1;
                    for (;;) {
                        v20 = v8->f0x8b_8;
                        if (v19 < v20) break;
                        v8 = (struct s_1448e8be0_35 *)v8->f0x20_64;
                        if (v8 == NULL || a2->f0x18_8 == 0) goto continue_b61;
                        do {
                            if (v8->f0x8b_8 != 0 && v8->f0x4c_8 != 1) goto continue_b61;
                            v8 = (struct s_1448e8be0_35 *)v8->f0x20_64;
                        } while (v8 != NULL);
                    L_1448e8ff9:
                        a2->f0x10_32 = v18;
                        a2->f0x38_64 = 0;
                        goto break_b64;
                    continue_b61:
                        if (v8 == NULL) goto L_1448e8ff9;
                        v19 = 0;
                    }
                    a2->f0x10_32 = v19;
                    v21 = (struct s_1448e8be0_43 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)v19 << 1) + 112) * v21->f0x14_32 + v21->f0x8_64;
                    a2->f0x14_32 = v20;
                    a2->f0x38_64 = (uint64_t)v8;
                } else {
                    v22 = (struct s_1448e8be0_42 *)sub_145165400();
                    a2->f0x40_64 = v8->f0x70_16 * v22->f0x14_32 + v22->f0x8_64;
                }
            }
        }
    break_b64:
        local_3b98 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3b88);
    } else if (v2 == 3) {
        if (a2->f0x8_32 == 4 && (this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0;
            a2->f0x18_64 = (uint64_t)this;
        }
        this->f0x61_8 = 1;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
    } else {
        if (__builtin_expect(!!(v2 != 11), 0)) {
            return;
        }
        if (this->f0x60_8 != 0) {
            return;
        }
        v23 = this->f0x48_f32;
        if (__builtin_expect(!!(!(as_f32((uint32_t)sub_1448e98a0(this->f0xd0_8, v1->f0x60_32)) > v23)), 1)) {
            return;
        }
        v24 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v24 != 0 && v24 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return;
        }
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v25 = (struct s_1448e8be0_35 *)a2->f0x38_64;
        if (v25 == NULL) {
            return;
        }
        for (;;) {
            v26 = a2->f0xc_32;
            sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v26 << 3) + 40))), *(uint16_u *)(((char *)((void *)v25)) + ((uint64_t)(uint32_t)v26 << 1) + 40));
            v27 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v29 = v27->f0x10_32;
                v28 = v29 + (v29 == 0);
            }
            v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v28 << 4);
            if (*(uint16_u *)(v30 + 8) != (uint16_t)(v28 >> 16)) {
                v31 = this->f0xc0_32;
                if (v31 == 0) {
                    this->f0xd0_8 = this->f0xd0_8 | 1;
                } else if (v31 != v28) {
                    this->f0xd0_8 = this->f0xd0_8 | 1;
                }
            } else {
                v32 = *(uint64_u *)v30;
                v33 = this->f0xc0_32;
                if (v33 == 0 || v33 != v28) {
                    if (v32 == 0) {
                        this->f0xd0_8 = this->f0xd0_8 | 1;
                    } else {
                        v34 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                        if (((uint32_t (*)(FD_ANYARGS))v34->vt->vf32)(v34, v32)   == 2) {
                            this->f0xd0_8 = this->f0xd0_8 | 1;
                        } else if (v28 != this->f0xc4_32) {
                            this->f0xd0_8 = this->f0xd0_8 | 1;
                        }
                    }
                }
            }
            v35 = (struct s_1448e8be0_35 *)a2->f0x38_64;
            if (v35 == NULL) break;
            v25 = (struct s_1448e8be0_35 *)v35->f0x20_64;
            a2->f0x38_64 = (uint64_t)v25;
            if (v25 == NULL) break;
            a2->f0x10_32 = 0;
            v36 = v25->f0x8b_8;
            a2->f0x14_32 = v36;
            if (v36 == 0) {
                v37 = 1;
                for (;;) {
                    v38 = v25->f0x8b_8;
                    if (v37 < v38) break;
                    v25 = (struct s_1448e8be0_35 *)v25->f0x20_64;
                    if (v25 == NULL || a2->f0x18_8 == 0) goto continue_b32;
                    do {
                        if (v25->f0x8b_8 != 0 && v25->f0x4c_8 != 1) goto continue_b32;
                        v25 = (struct s_1448e8be0_35 *)v25->f0x20_64;
                    } while (v25 != NULL);
                L_1448e901b:
                    a2->f0x10_32 = v36;
                    a2->f0x38_64 = 0;
                    return;
                continue_b32:
                    if (v25 == NULL) goto L_1448e901b;
                    v37 = 0;
                }
                a2->f0x10_32 = v37;
                v39 = (struct s_1448e8be0_38 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v25)) + ((uint64_t)v37 << 1) + 112) * v39->f0x14_32 + v39->f0x8_64;
                a2->f0x14_32 = v38;
                a2->f0x38_64 = (uint64_t)v25;
            } else {
                v40 = (struct s_1448e8be0_37 *)sub_145165400();
                a2->f0x40_64 = v25->f0x70_16 * v40->f0x14_32 + v40->f0x8_64;
            }
        }
    }
    return;
}

uint64_t class_14669f470__vf16(void)
{
    return (uint64_t)&g_149fedbd0;
}

void class_14669f470::vf17(uint32_t a2, void *a3)
{
    if (a2 == 2) {
        sub_1448e9480(this, *(uint32_u *)a3); return;
    }
    if (a2 == 1) {
        sub_1448e9400(this, *(uint32_u *)a3); return;
    }
    if (a2 != 0) {
        return;
    }
    sub_1448e9080(this, *(uint32_u *)a3); return;
}

void sub_1448e9080(struct class_14669f470 *a1, uint32_t a2)
{
    struct s_14003bdc0_0 *v1;
    void *v2, *v6, *v8, *v12;
    struct s_1448e9080_35 *v3;
    struct s_1448e9080_36 *v4;
    struct s_144f62a80_2 *v5;
    struct s_144f62a80_2 *v7;
    struct s_144e4df70_0 *v9;
    struct s_1448e9080_37 *v10;
    struct s_144f62a80_2 *v11;
    float v13;
    uint64_t v14;
    struct s_144e4df70_0 *v15;
    uint8_t local_3b81[1];
    uint64_t local_3b80;
    uint64_t local_3b78;
    uint8_t local_3b68[15144];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        a1->f0xc8_64 = ((uint64_t)(sub_141beae30(((struct s_1410eb190_0 *)(a1)), ((struct s_140034e90_1 *)(((void * (*)(FD_ANYARGS))sub_14010ac60)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 32))))));
        v1 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144ff7ca0(v1, 0x32ad07a8);
        sub_144ffb190(v1, 0x52409de5, ((struct s_140034e90_1 *)(a1->f0xc8_64)), 1);
        sub_144ff7ca0(v1, 0x1d381118);
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v3 = (struct s_1448e9080_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v4 = (struct s_1448e9080_36 *)v3->f0x90_64;
        if (v4 != NULL) {
            if (v4->f0x6f8_f32 > 0.0f && v4->f0x6f0_32 != 0 && v4->f0x6fc_8 == 1) {
                sub_144ff7ca0(v1, 0x1ecf10ee);
                sub_14003bd80(v1, 0x821b5de1, ((struct class_14667eb80 *)(sub_1448e9490())));
                sub_14031bc70(((struct s_14031bc70_0 *)(&local_3b80)), a1->f0xc0_32);
                sub_14003bda0(v1, 0xb83fbec9, local_3b80);
                a1->f0xd0_8 = a1->f0xd0_8 | 0x40;
            }
        }
        v5 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
        sub_1448e94b0(a1, v1, ((struct class_146699460 *)(&local_3b78)));
        *(uint32_u *)(sub_141606b70(((struct s_14036ec40_0 *)(a1)), 0) + 48) = 1;
        local_3b78 = (uint64_t)&g_146696f80;
        break;
    case 1:
        v7 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 32);
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v7);
        v9 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_1448e94b0(a1, v9, ((struct class_146699460 *)(&local_3b78)));
        local_3b78 = (uint64_t)&g_146696f80;
        break;
    case 2:
        v10 = (struct s_1448e9080_37 *)a1->f0x20_64;
        v11 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 32);
        v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v11);
        v13 = a1->f0x48_f32;
        if (v13 >= as_f32((uint32_t)sub_1448e98a0(a1->f0xd0_8, v10->f0x60_32))) {
            if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b68[15136] + 8)))) != 0) {
                a1->f0x61_8 = 2;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        } else {
            sub_141c46350(((struct s_14036ec40_0 *)(a1)), 1);
        }
        if ((uint8_t)sub_14036ed20(((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())), 0x3d4f024b, local_3b81) != 0) {
            a1->f0xd0_8 = a1->f0xd0_8 | 0x10;
        }
        local_3b78 = (uint64_t)&g_146696f80;
        v14 = (uint64_t)local_3b68;
        sub_144e2aa90(((void *)(v14)));
        return;
    case 3: case 4: case 5:
        return;
    case 6:
        v15 = (struct s_144e4df70_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 32);
        sub_144e4df00(v15, 0x6a3b1d4e, 0.0);
        sub_144ff7ca0(v15, 0x88644810);
        a1->f0xd0_8 = a1->f0xd0_8 & 0xbf;
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0); return;
    default:
        __unreachable();
    }
    v14 = (uint64_t)local_3b68;
    sub_144e2aa90(((void *)(v14)));
    return;
}

void sub_1448e9400(struct class_14669f470 *a1, uint32_t a2)
{
    struct s_1448e9400_32 *v1;
    uint32_t local_1c;

    if (__builtin_expect(!!(a2 == 2), 0)) {
        v1 = (struct s_1448e9400_32 *)a1->f0x20_64;
        local_1c = 0;
        sub_141266040(((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())), 0x98f5fde0, &local_1c);
        if (local_1c == 0xcdd95bc1) {
            if (a1->f0x48_f32 > v1->f0x74_f32) {
                a1->f0x61_8 = 2;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
        }
    } else if (a2 == 0) {
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x5e04d6d8); return;
    }
    return;
}

void sub_1448e9480(struct class_14669f470 *a1, uint32_t a2)
{
    if (a2 == 0) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
    }
    return;
}

uint64_t sub_1448e9490(void)
{
    struct class_1463ce850 *v1;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    return v1->vt->vf9(v1, 0xd96a777a, 0xb7771911);
}

void sub_1448e94b0(struct class_14669f470 *a1, struct s_144e4df70_0 *a2, struct class_146699460 *a3)
{
    struct s_1448e94b0_32 *v1;
    struct s_144e4e3b0_3 *v2;
    uint8_t v3, v10, v11, v12, v14, v15, v17;
    float v4;
    struct class_1465e3520 *v5;
    void *v6;
    struct s_1448e94b0_35 *v7;
    uint32_t v8;
    uint64_t v9;
    struct class_1465e2ae0 *v13;
    struct s_144e4e3b0_3 *v16;
    uint128_t v18;
    uint8_t local_78[40];

    v1 = (struct s_1448e94b0_32 *)a1->f0x20_64;
    if ((a1->f0xd0_8 & 0x40) != 0) {
        if (a1->f0x48_f32 > 0.15f) {
            sub_144e4df00(a2, 0x6a3b1d4e, 0.25f);
            sub_144ff7ca0(a2, 0x88644810);
            a1->f0xd0_8 = a1->f0xd0_8 & 0xbf;
        }
    }
    if (v1->f0x91_8 != 1) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0); return;
    }
    if ((uint8_t)sub_1448e98c0(a1) == 0) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0); return;
    }
    if (!(*(float_u *)(a1->f0x20_64 + 124) > a1->f0x48_f32)) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0); return;
    }
    if ((a1->f0xd0_8 & 0x20) == 0) {
        v2 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x2e26be8c, 0x1b5f494e);
        if (v2 != NULL) {
            sub_144e4e170(a2, 0x98f9fb57, v2);
            v3 = a1->f0xd0_8;
            a1->f0xd0_8 = v3 | 0x20;
            if ((v3 & 1) == 0) {
                v4 = v1->f0x80_f32;
                if (v4 > 0.0f && v4 > a1->f0x48_f32) {
                    v5 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 3, 0);
                    v5->f0x18_32 = 2;
                    v6 = ((char *)((void *)v1)) + 32;
                    v7 = (struct s_1448e94b0_35 *)a3->f0x3b30_64;
                    v8 = *(uint32_u *)(v7->f0x0_64 + 48);
                    v9 = v8 != 0 ? v8 : 0x4d7a5337;
                    v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v7->f0x8_64))) + 141);
                    *(ptr_u *)&local_78[8] = a3;
                    *(uint8_t *)&local_78[16] = v10;
                    *(ptr_u *)local_78 = (void *)&g_14669b1c0;
                    sub_141489c90(v5, ((struct s_140fea4a0_35 *)(local_78)), v9, v6, 0x3f800000, 0x3f800000);
                    v11 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 142);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a3, v11, 0);
                    *(ptr_u *)local_78 = (void *)&g_14669b070;
                    sub_141489c90(v5, ((struct s_140fea4a0_35 *)(local_78)), v9, v6, 0x3f800000, 0x3f800000);
                    v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 143);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a3, v12, 1);
                    *(ptr_u *)local_78 = (void *)&g_14669b070;
                    sub_141489c90(v5, ((struct s_140fea4a0_35 *)(local_78)), v9, v6, 0x3f800000, 0x3f800000);
                    v5->f0x28_32 = 0;
                    v5->f0x30_32 = (uint32_t)sub_1407f4f10(v5);
                    v13 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 4, 0);
                    v13->f0x18_32 = 4;
                    *(ptr_u *)local_78 = (void *)&g_14669b6a0;
                    *(uint64_u *)&local_78[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_78[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_78[32] = v1->f0x84_64;
                    sub_141373140(v13, ((struct class_146696f80 *)(a3)), 0x4fff81, 0x5ec234ce, ((uint64_t)(local_78)));
                }
            }
        }
    }
    v14 = a1->f0xd0_8;
    if ((v14 & 0x18) != 16) {
        v15 = v14;
    } else {
        v16 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x2e26be8c, 0x9d9e1000);
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            v15 = a1->f0xd0_8;
        } else {
            sub_144ff7ca0(a2, 0xd3e7772b);
            sub_144e4e170(a2, 0x98f9fb57, v16);
            v17 = a1->f0xd0_8 | 8;
            a1->f0xd0_8 = v17;
            v15 = v17;
        }
    }
    if ((v15 & 0x28) != 0) {
        sub_144e4e150(a2, 0x734a8ff5, (v15 & 8) >> 3);
        if ((a1->f0xd0_8 & 8) == 0) {
            v18 = v1->f0x8c_32;
        } else {
            v18 = 0x3f800000;
        }
        sub_144e4df00(a2, 0x21fdb1f, v18);
        sub_144ff7ca0(a2, 0x2b29519e);
        v15 = a1->f0xd0_8;
    }
    if ((v15 & 1) == 0) {
        if (!(a1->f0x48_f32 > v1->f0x80_f32)) {
            return;
        }
    }
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
    return;
}

float sub_1448e98a0(uint8_t a1, float a2)
{
    float v1;

    if ((a1 & 1) != 0) {
        v1 = 0.5f;
    } else {
        v1 = 1.0f;
    }
    return v1 * a2;
}

uint64_t sub_1448e98c0(struct class_14669f470 *a1)
{
    uint64_t rax;
    uint64_t v1;
    struct s_141011a90_0 *v2;

    if ((a1->f0xd0_8 & 4) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_141011a90_0 *)a1->f0x28_64;
        v1 = sub_141011a90(v2, 0x2e26be8c);
        a1->f0xd0_8 = (a1->f0xd0_8 & 0xfb) | ((uint8_t)v1 << 2);
    }
    return v1;
}
