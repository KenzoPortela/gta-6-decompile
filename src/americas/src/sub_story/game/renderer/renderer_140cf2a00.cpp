#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14570df70.h"
#include "americas/src/sub_story/game/renderer/renderer_14570e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ea40.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ece0.h"

uint64_t class_14669d2f0::vf9(struct s_1400535c0_34 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v1 == 0), 1)) {
        return sub_140cf3250(this, ((struct s_140cf3250_1 *)(a2)));
    }
    if ((uint32_t)v1 == 11) {
        return sub_140cf2a60(this, ((struct s_140cf2a60_1 *)(a2)));
    }
    if ((uint32_t)v1 != 4) {
        return v1;
    }
    return sub_140cf3050(this, ((struct s_140cf3050_1 *)(a2)));
}

uint64_t sub_140cf2a60(struct class_14669d2f0 *a1, struct s_140cf2a60_1 *a2)
{
    uint64_t v1, v7, v8, v10, v13, v16;
    struct s_140cf2a60_35 *v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v12, *v14, *v15, *v17;
    struct s_140cf2a60_37 *v5, *v19, *v20, *v22;
    int32_t v6;
    struct s_140cf2a60_39 *v9;
    uint32_t v11, v18;
    uint8_t v21, v23, v24;
    struct s_140cf2a60_40 *v25;
    struct s_140cf2a60_38 *v26;
    uint8_t local_3bb8[12];
    uint8_t local_3ba8[12];
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    v1 = *(uint64_u *)(a2->f0x28_64 + 32);
    if (v1 != 0 && v1 == *(uint64_u *)(a2->f0x30_64 + 32)) {
        return v1;
    }
    v2 = (struct s_140cf2a60_35 *)a1->f0x20_64;
    v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
    sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
    if (__builtin_expect(!!(a2->f0x38_64 != 0), 1)) {
        for (;;) {
            if (__builtin_expect(!!((uint8_t)sub_140cf2dc0(((void *)(a1->f0x20_64)), *(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40))   != 0), 0)) {
                v5 = (struct s_140cf2a60_37 *)a2->f0x38_64;
                v6 = a2->f0x8_32;
                if (lshr32(v5->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
                    v7 = 0xffff000000000000;
                } else {
                    v7 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v6 << 1) + 240) << 48;
                }
                v8 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v6 << 3) + 40))), *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 1) + 40));
                v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v11 = v9->f0x10_32;
                    v10 = v11 + (v11 == 0);
                }
                sub_140cf2ee0(((uint64_t)(local_3bb8)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v8 << 32) | (v10 | v7));
                v12 = *(ptr_u *)local_3bb8;
                if (((uint64_t)1536 >> (VCALL(v12, 52)(v12, *(uint32_u *)&local_3bb8[8])   & 0x3f)) & 1) {
                    v13 = 0;
                } else {
                    v14 = *(ptr_u *)local_3bb8;
                    if (!(((uint64_t)0x6000 >> (VCALL(v14, 52)(v14, *(uint32_u *)&local_3bb8[8])   & 0x3f)) & 1)) goto L_b5;
                    v13 = 1;
                }
                v15 = *(ptr_u *)local_3bb8;
                v16 = *(uint64_u *)(g_146697e80 + (v13 << 3));
                if ((v16 >> (VCALL(v15, 52)(v15, *(uint32_u *)&local_3bb8[8])   & 0x3f)) & 1) {
                    v17 = ((char *)((void *)a1)) + ((uint32_t)v13 << 7);
                    if (*(uint32_u *)(((char *)(v17)) + 280) - 2 >= 3) {
                        if ((uint8_t)sub_140cf4000(a1, ((struct class_1466998a0 *)(&local_3b98)), (uint32_t)v13) != 0) {
                            v18 = *(uint32_u *)&local_3bb8[8];
                            *(ptr_u *)local_3ba8 = &local_3b98;
                            *(uint32_u *)&local_3ba8[8] = v18;
                            if ((uint8_t)sub_140cf4200(((struct s_140cf4200_0 *)(((char *)(v17)) + 192)), ((struct s_14001cf40_32 *)(local_3ba8)), ((struct s_140cf4200_2 *)(((char *)((void *)a2)) + 8)), v2->f0x130_32, v2->f0x134_32, v2->f0x120_32, (uint8_t)((a1->f0x1d0_32 & 0x20) >> 5), v2->f0x162_8) != 0) {
                                a1->f0x1d1_8 = a1->f0x1d1_8 | 4;
                            }
                        }
                    }
                }
            }
        L_b5:
            v19 = (struct s_140cf2a60_37 *)a2->f0x38_64;
            if (v19 == NULL) goto L_b31;
            v20 = (struct s_140cf2a60_37 *)v19->f0x20_64;
            a2->f0x38_64 = (uint64_t)v20;
            if (v20 == NULL) goto L_b31;
            a2->f0x10_32 = 0;
            v21 = v20->f0x8b_8;
            a2->f0x14_32 = v21;
            if (__builtin_expect(!!(v21 == 0), 0)) {
                v22 = (struct s_140cf2a60_37 *)v20->f0x20_64;
                if (__builtin_expect(!!((a2->f0x18_8 & 1) == 0), 0)) {
                    for (;;) {
                        if (v22 == NULL) goto break_140cf2d41;
                        v23 = v22->f0x8b_8;
                        v20 = (struct s_140cf2a60_37 *)(((uint64_t)v20 & 0xffffffffffffff00) | v23);
                        if (v23 != 0) break;
                        v22 = (struct s_140cf2a60_37 *)v22->f0x20_64;
                    }
                } else {
                    for (;;) {
                        if (v22 == NULL) goto break_140cf2d41;
                        v24 = v22->f0x8b_8;
                        v20 = (struct s_140cf2a60_37 *)(((uint64_t)v20 & 0xffffffffffffff00) | v24);
                        if (v24 != 0 && v22->f0x4c_8 != 1) break;
                        v22 = (struct s_140cf2a60_37 *)v22->f0x20_64;
                    }
                }
                v25 = (struct s_140cf2a60_40 *)sub_145165400();
                a2->f0x40_64 = v22->f0x70_16 * v25->f0x14_32 + v25->f0x8_64;
                a2->f0x14_32 = (uint8_t)(uint64_t)v20;
                a2->f0x38_64 = (uint64_t)v22;
            } else {
                v26 = (struct s_140cf2a60_38 *)sub_145165400();
                a2->f0x40_64 = v20->f0x70_16 * v26->f0x14_32 + v26->f0x8_64;
            }
        }
    break_140cf2d41:
        a2->f0x10_32 = v21;
        a2->f0x38_64 = 0;
    }
L_b31:
    local_3b98 = (uint64_t)&g_146696f80;
    v1 = sub_144e2aa90(local_3b88);
    return v1;
}

int8_t sub_140cf2dc0(void *a1, uint64_t a2)
{
    struct class_1463ce850 *v1;
    uint64_t v2, v4;
    struct class_1463ce850 *v3;
    uint8_t v5;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = v1->vt->vf32(v1);
    if (__builtin_expect(!!((uint32_t)v2 != 2), 0)) {
        if ((uint32_t)v2 != 1) {
            return 0;
        }
        if (*(uint8_t *)(((char *)(a1)) + 340) == 1) {
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 341) != 1), 0)) {
                return 1;
            }
            v3 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v4 = v3->vt->vf33(v3, a2);
            return (uint32_t)v4 == 0;
        }
        v5 = 0;
    } else {
        v5 = *(uint8_t *)(((char *)(a1)) + 342);
    }
    return v5;
}

int32_t class_1463ce850__vf33(uint64_t a1, struct s_140cf2e30_1 *a2)
{
    struct s_140cf2e30_32 *v1;
    uint8_t v2;
    uint32_t v3;

    if (a2 == NULL) {
        return 6;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        return 6;
    }
    v1 = (struct s_140cf2e30_32 *)a2->f0x48_64;
    if (v1 == NULL) {
        return 6;
    }
    if (v1->f0x30_8 != 2) {
        return 6;
    }
    v2 = v1->f0xfa_8;
    if (__builtin_expect(!!((v2 != 0 && (v2 > 14 || !(((uint32_t)0x718c >> ((uint32_t)v2 & 0x1f)) & 1))) || v2 > 11), 0)) {
        if ((v2 & 0xfe) == 12) {
            return 2;
        }
        if (v2 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1) {
                return 3;
            }
        }
        if ((uint8_t)(v2 - 9) < 3) {
            v3 = 4;
        } else {
            v3 = (uint32_t)(uint8_t)sub_144dd09f0(v1->f0x9c_32) ^ 5;
        }
    } else if ((uint8_t)(v2 - 7) < 2) {
        v3 = 1;
    } else {
        v3 = v2 == 2;
    }
    return v3;
}

void sub_140cf2ee0(uint64_t a1, struct s_140cf2ee0_1 *a2, uint64_t a3)
{
    uint64_t v1, v5;
    struct s_140cf2ee0_34 *v2;
    struct s_140cf2ee0_35 *v3, *v4;
    struct s_140cf2ee0_37 *v6;
    int16_t v7;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[24];

    v1 = a3 >> 32;
    sub_144e43930(((struct s_14002cd70_0 *)(sub_144e62f00(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16)))))), ((struct s_14016a100_0 *)(&local_60)));
    if (__builtin_expect(!!((uint32_t)a3 == local_60), 1)) {
        VCALL(a2, 7)(a2, a1, (uint32_t)a3 | (v1 << 32));
        return;
    }
    sub_1450f0720(((struct s_1450f0720_0 *)(local_58)), ((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4)))));
    v2 = ((struct s_140cf2ee0_34 *)(*(ptr_u *)&local_58[16]));
    if (v2 != NULL) {
        v3 = ((struct s_140cf2ee0_35 *)(*(ptr_u *)v2->f0xa8_64));
        v4 = (*(uint8_t *)(v3->f0x80_64 + 26) & 0x20) == 0 ? v3 : NULL;
        if ((void *)v2 != v4) {
            for (;;) {
                sub_144e43930(((struct s_14002cd70_0 *)(sub_144e62f00(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16)))))), ((struct s_14016a100_0 *)(&local_70)));
                v5 = v2->f0xb0_64;
                if ((uint32_t)v5 == local_70) break;
                v2 = (struct s_140cf2ee0_34 *)v2->f0x88_64;
                v1 = v5 >> 32;
                if ((void *)v2 == v4) {
                    sub_140735f40(((struct s_1400554e0_0 *)(local_58)));
                    a3 = v5;
                    VCALL(a2, 7)(a2, a1, (uint32_t)a3 | (v1 << 32));
                    return;
                }
                a3 = v5;
            }
            v6 = (struct s_140cf2ee0_37 *)sub_1451ee050((uint32_t)a3 | (v1 << 32));
            if (v6 != NULL) {
                v7 = v6->f0x40_16;
                if (v7 != -1) {
                    sub_14540c4c0(((struct class_146208640 *)(sub_144e62f00(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16)))))), ((struct s_1402c5990_0 *)(&local_68)), (uint32_t)v7);
                    v5 = local_68;
                }
            }
            v1 = v5 >> 32;
            sub_140735f40(((struct s_1400554e0_0 *)(local_58)));
            a3 = v5;
            VCALL(a2, 7)(a2, a1, (uint32_t)a3 | (v1 << 32));
            return;
        }
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_58)));
    VCALL(a2, 7)(a2, a1, (uint32_t)a3 | (v1 << 32));
    return;
}

uint64_t sub_140cf3050(struct class_14669d2f0 *a1, struct s_140cf3050_1 *a2)
{
    struct s_140cf3050_33 *v1;
    struct s_144f62a80_2 *v2;
    void *v3;
    struct s_140cf3050_35 *v4;
    uint32_t v5, v8, v10, v18;
    uint64_t v6, v7, v13, v14, v15, v16, v17;
    uint8_t v9;
    uint128_t v11;
    struct s_140cf3750_0 *v12;
    uint8_t local_3bc8[12];
    uint8_t local_3bb8[32];
    uint64_t local_3b98;
    uint8_t local_3b88[15144];

    __chkstk();
    v1 = (struct s_140cf3050_33 *)a1->f0x20_64;
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    v4 = (struct s_140cf3050_35 *)a2->f0x8_64;
    if (v4->f0x0_32 != 0) {
        v5 = v4->f0x30_32;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)), 0)) {
            v7 = 0;
        } else {
            v7 = *(uint64_u *)v6;
        }
        if ((uint8_t)sub_140cf2dc0(((void *)(a1->f0x20_64)), v7)   != 0) {
            v8 = *(uint32_u *)(a2->f0x10_64 + 20);
            if (!(v8 != 5)) {
                v9 = v1->f0x162_8;
                v10 = v1->f0x120_32;
                v11 = a1->f0x48_32;
                v12 = ((struct s_140cf3750_0 *)(((char *)((void *)a1)) + 320));
                v13 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) + 143);
                v14 = (uint64_t)local_3bb8;
                v15 = 1;
            } else {
                if (v8 != 4) goto L_b9;
                v9 = v1->f0x162_8;
                v10 = v1->f0x120_32;
                v11 = a1->f0x48_32;
                v12 = ((struct s_140cf3750_0 *)(((char *)((void *)a1)) + 192));
                v13 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) + 142);
                v14 = (uint64_t)local_3bb8;
                v15 = 0;
            }
            ((struct class_146698b00 *)((struct class_146698b00 *)v14))->ctor_2(&local_3b98, v13, v15);
            *(ptr_u *)v14 = (void *)&g_14669b000;
            v16 = v14 + 8;
            v17 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v16 + 0x3b30) + 8))));
            v18 = *(uint32_u *)(v17 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14)   << 2) + 108);
            *(uint64_u *)local_3bc8 = *(uint64_u *)v16;
            *(uint32_u *)&local_3bc8[8] = v18;
            sub_140cf3750(v12, ((struct s_14001cf40_32 *)(local_3bc8)), ((struct s_14005bce0_43 *)(a2->f0x8_64)), v11, v10, v9);
        }
    }
L_b9:
    local_3b98 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b88);
}

uint64_t sub_140cf3250(struct class_14669d2f0 *a1, struct s_140cf3250_1 *a2)
{
    uint64_t v1, v7, v8, v10, v22, v26, v32, v35, v45;
    struct s_140cf3250_34 *v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v12, *v14, *v20, *v21, *v23, *v25, *v30, *v31, *v34;
    struct s_140cf3250_36 *v5, *v41, *v47;
    int32_t v6, v15, v16, v39;
    struct s_140cf3250_38 *v9;
    int32_t v11, v13, v18, v19, v24, v28, v29, v33;
    struct s_140cf3250_40 *v17;
    struct s_140cf3250_41 *v27;
    float v36, v37, v38, v40;
    uint128_t v42;
    struct s_140cf3250_43 *v43;
    struct s_140cf3250_37 *v44;
    struct s_140cf3250_44 *v46;
    uint8_t v48, v49, v50;
    struct s_140cf3250_45 *v51;
    struct s_140cf3250_39 *v52;
    uint64_t local_3bd0;
    uint8_t local_3bc8[32];
    uint64_t local_3ba8;
    uint8_t local_3b98[15168];

    __chkstk();
    v1 = *(uint64_u *)(a2->f0x28_64 + 32);
    if (__builtin_expect(!!(v1 != 0 && v1 == *(uint64_u *)(a2->f0x30_64 + 32)), 1)) {
        return v1;
    }
    v2 = (struct s_140cf3250_34 *)a1->f0x28_64;
    *(uint64_u *)&local_3bc8[24] = a1->f0x20_64;
    v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(v2->f0x38_64 + 152))));
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
    sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
    v5 = (struct s_140cf3250_36 *)a2->f0x38_64;
    if (v5 != NULL) {
        for (;;) {
            v6 = a2->f0x8_32;
            if (__builtin_expect(!!(lshr32(v5->f0x8c_32, (uint32_t)(v6 != 0)) & 1), 0)) {
                v7 = 0xffff000000000000;
            } else {
                v7 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v6 << 1) + 240) << 48;
            }
            v8 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v6 << 3) + 40))), *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v6 << 1) + 40));
            v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = v9->f0x10_32;
                v10 = v11 + (v11 == 0);
            }
            sub_140193c00(((uint64_t)(local_3bc8)), ((struct s_140193c00_1 *)(&local_3ba8)), ((uint64_t)(uint16_t)v8 << 32) | (v10 | v7));
            v12 = *(ptr_u *)local_3bc8;
            if (__builtin_expect(!!(((uint64_t)1536 >> (VCALL(v12, 52)(v12, *(uint32_u *)&local_3bc8[8])   & 0x3f)) & 1), 0)) {
                v13 = 0;
            } else {
                v14 = *(ptr_u *)local_3bc8;
                if (!(((uint64_t)0x6000 >> (VCALL(v14, 52)(v14, *(uint32_u *)&local_3bc8[8])   & 0x3f)) & 1)) goto L_b11;
                v13 = 1;
            }
            v15 = a2->f0xc_32;
            sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v15 << 3) + 40))), *(uint16_u *)(a2->f0x38_64 + ((uint64_t)(uint32_t)v15 << 1) + 40));
            v16 = a2->f0xc_32;
            v17 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v16 << 3) + 40)));
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v19 = v17->f0x10_32;
                v18 = v19 + (v19 == 0);
            }
            v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v21 = ((char *)(v20)) + ((uint32_t)(uint16_t)v18 << 4);
            if (*(uint16_u *)(((char *)(v21)) + 8) != (uint16_t)(v18 >> 16)) {
                v22 = 0;
            } else {
                v22 = *(uint64_u *)v21;
            }
            v23 = ((char *)((void *)a1)) + (v13 << 7);
            v24 = *(uint32_u *)(((char *)(v23)) + 272);
            v25 = ((char *)(v20)) + ((uint32_t)(uint16_t)v24 << 4);
            if (*(uint16_u *)(((char *)(v25)) + 8) != (uint16_t)(v24 >> 16)) {
                v26 = 0;
            } else {
                v26 = *(uint64_u *)v25;
            }
            if (v22 == v26) {
                if ((*(uint32_u *)(((char *)(v23)) + 280) & 0xfffffffe) == 2) {
                    a2->f0x10_64 = 0;
                    sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x38_64)));
                    a2->f0x40_64 = 0;
                    goto L_b11;
                }
            }
            sub_1401c0010(v17, *(uint16_u *)(a2->f0x38_64 + ((uint64_t)(uint32_t)v16 << 1) + 40));
            v27 = ((struct s_140cf3250_41 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v29 = v27->f0x10_32;
                v28 = v29 + (v29 == 0);
            }
            v30 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v31 = ((char *)(v30)) + ((uint32_t)(uint16_t)v28 << 4);
            if (*(uint16_u *)(((char *)(v31)) + 8) != (uint16_t)(v28 >> 16)) {
                v32 = 0;
            } else {
                v32 = *(uint64_u *)v31;
            }
            v33 = *(uint32_u *)(((char *)(v23)) + 296);
            v34 = ((char *)(v30)) + ((uint32_t)(uint16_t)v33 << 4);
            if (*(uint16_u *)(((char *)(v34)) + 8) != (uint16_t)(v33 >> 16)) {
                v35 = 0;
            } else {
                v35 = *(uint64_u *)v34;
            }
            if (v32 == v35) {
                v36 = *(float_u *)(((char *)(v23)) + 304);
                if (v36 >= 0.0f) {
                    v37 = *(float_u *)(*(uint64_u *)&local_3bc8[24] + 324);
                    if (v37 > 1e-6f) {
                        a2->f0x10_32 = 0;
                        v38 = v37 + v36 - a1->f0x48_f32;
                        v39 = a2->f0x14_32;
                        local_3bd0 = v39;
                        if (v39 >= 1) {
                            v40 = v38 / v37;
                            v41 = (struct s_140cf3250_36 *)a2->f0x38_64;
                            v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v40)), 0, 32));
                            v43 = (struct s_140cf3250_43 *)sub_145165400();
                            v44 = (struct s_140cf3250_37 *)(v41->f0x70_16 * v43->f0x14_32 + v43->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v44;
                            *(uint64_u *)&local_3bc8[16] = a2->f0x38_64;
                            v45 = 0;
                            do {
                                v7 = v45 + 1;
                                v44->f0xc_f32 = as_f32((uint32_t)v42) * v44->f0xc_f32;
                                a2->f0x10_32 = v7;
                                if (v7 < local_3bd0) {
                                    v46 = (struct s_140cf3250_44 *)sub_145165400();
                                    v44 = (struct s_140cf3250_37 *)(*(uint16_u *)(*(uint64_u *)&local_3bc8[16] + (v45 << 1) + 114) * v46->f0x14_32 + v46->f0x8_64);
                                    a2->f0x40_64 = (uint64_t)v44;
                                }
                                v45 = v7;
                            } while (v45 < local_3bd0);
                        }
                    }
                }
            }
        L_b11:
            v47 = (struct s_140cf3250_36 *)a2->f0x38_64;
            if (v47 == NULL) goto L_b37;
            v5 = (struct s_140cf3250_36 *)v47->f0x20_64;
            a2->f0x38_64 = (uint64_t)v5;
            if (v5 == NULL) goto L_b37;
            v48 = v5->f0x8b_8;
            a2->f0x10_32 = 0;
            a2->f0x14_32 = v48;
            if (__builtin_expect(!!(v48 == 0), 0)) {
                v5 = (struct s_140cf3250_36 *)v5->f0x20_64;
                if ((a2->f0x18_8 & 1) == 0) {
                    for (;;) {
                        if (v5 == NULL) goto break_140cf3590;
                        v49 = v5->f0x8b_8;
                        v7 = (v7 & 0xffffffffffffff00) | v49;
                        if (v49 != 0) break;
                        v5 = (struct s_140cf3250_36 *)v5->f0x20_64;
                    }
                } else {
                    for (;;) {
                        if (v5 == NULL) goto break_140cf3590;
                        v50 = v5->f0x8b_8;
                        v7 = (v7 & 0xffffffffffffff00) | v50;
                        if (v50 != 0 && v5->f0x4c_8 != 1) break;
                        v5 = (struct s_140cf3250_36 *)v5->f0x20_64;
                    }
                }
                v51 = (struct s_140cf3250_45 *)sub_145165400();
                a2->f0x40_64 = v5->f0x70_16 * v51->f0x14_32 + v51->f0x8_64;
                a2->f0x14_32 = (uint8_t)v7;
                a2->f0x38_64 = (uint64_t)v5;
            } else {
                v52 = (struct s_140cf3250_39 *)sub_145165400();
                a2->f0x40_64 = v5->f0x70_16 * v52->f0x14_32 + v52->f0x8_64;
            }
        }
    break_140cf3590:
        a2->f0x10_32 = v48;
        a2->f0x38_64 = 0;
    }
L_b37:
    local_3ba8 = (uint64_t)&g_146696f80;
    v1 = sub_144e2aa90(local_3b98);
    return v1;
}

void sub_140cf3750(struct s_140cf3750_0 *a1, struct s_140cf3750_1 *a2, struct s_140cf3750_2 *a3, float a4, uint32_t a5, uint8_t a6)
{
    uint128_t v1, v2, v3;
    uint64_t v4;
    uint128_t local_38;

    if (a1->f0x58_32 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140cf3820(a2, a3->f0x30_64, a5, a6) != 0), 0)) {
            v1 = *(uint128_t *)(((char *)((void *)a3)) + 16);
            v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v1));
            v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
            local_38 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
            sub_14570e0c0(a1, ((struct class_146696f80 *)(a2->f0x0_64)), a2->f0x8_32, a3->f0x30_64, ((uint64_t)(&local_38)), a4, 0);
        }
    }
    return;
}

int8_t sub_140cf3820(struct s_140cf3820_0 *a1, uint64_t a2, float a3, uint64_t a4)
{
    struct class_1463ce850 *v1;
    uint64_t v2, v5, v6, v12, v15, v17;
    struct s_140cf3820_32 *v3;
    struct class_1463ce850 *v4;
    struct s_140cf3820_39 *v7;
    int16_t v8;
    struct s_140cf3820_33 *v9, *v11, *v14;
    void *v10;
    uint8_t v13;
    struct class_1463ce850 *v16;
    uint128_t v18, v19, v20, v21;
    uint8_t local_68[17];

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v1->vt->vf35)(v1)   != 0), 0)) {
        return 0;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)), 0)) {
        v3 = NULL;
    } else {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
    }
    v4 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v5 = v4->vt->vf39(v4, 15);
    if (v3 != NULL) {
        v6 = v3->f0xf8_64;
        if ((v6 & v5) != 0) {
            v7 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
            if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v7->f0x10_8 != 6)) == 0) {
                if (v7->f0x88_64 != 0) {
                    v8 = (uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(a2 >> 32));
                    if (v8 == 0xffff) {
                        v6 = 0;
                    } else {
                        v6 = v6 & *(uint64_u *)(v7->f0x88_64 + ((uint32_t)v8 << 4));
                    }
                }
            }
            if ((v6 & v5) != 0) {
                return 0;
            }
        }
    }
    v9 = (struct s_140cf3820_33 *)a1->f0x0_64;
    v10 = *(ptr_u *)(sub_140cf3a40(((struct class_146696f80 *)(*(uint64_u *)(VCALL(v9, 26)(v9)   + 8)))) + 48);
    if (v10 != NULL && (uint8_t)a4 == 0) {
        v11 = (struct s_140cf3820_33 *)a1->f0x0_64;
        v12 = VCALL(v11, 49)(v11, a1->f0x8_32);
        if (__builtin_expect(!!((uint8_t)v12 == 255), 0)) {
            *(ptr_u *)local_68 = (void *)&g_1462feb60;
            *(uint64_u *)&local_68[8] = 0;
            *(uint8_t *)&local_68[16] = 255;
            v13 = 255;
        } else {
            v14 = (struct s_140cf3820_33 *)a1->f0x0_64;
            VCALL(v14, 9)(v14, local_68, (uint32_t)v12);
            v13 = *(uint8_t *)&local_68[16];
        }
        v15 = (uint64_t)v10 + ((uint64_t)(v13 != *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 142)) << 2) + 192;
        if (*(uint32_u *)v15 != 0) {
            return 0;
        }
    }
    v16 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v17 = v16->vt->vf32(v16, v3);
    if (a3 >= 0.0f && (uint32_t)v17 == 1) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
        ((void (*)(FD_ANYARGS))sub_14026db50)(local_68, v3, (uint32_t)(uint16_t)v18 | 0x10000,   &v17);
        v19 = *(uint128_t *)local_68;
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (a3 * a3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140cf3a40(struct s_144efb860_0 *a1)
{
    return sub_144f62d00(a1);
}

int32_t sub_140cf3a50(struct s_140cf3a50_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v34, v48, v52, v57, v58,
        v59, v60, v70, v74, v77, v88, v93, v96, v97, v98, v99, v100;
    int8_t v2, v4, v12, v56, v82, v83, v89, v90;
    struct s_140cf3a50_35 *v3;
    uint16_t v5, v7, v10, v13, v26, v29, v50, v51, v86, v91, v94, v95;
    uint32_t v9, v24, v25, v33, v35, v37, v39, v41, v55, v61, v62, v63, v64, v66, v67, v75, v84, v85;
    bool v11, v18, v23, v27, v36, v38, v43, v47, v65, v72, v76, v78, v81, v87, v92, v101;
    void *v32, *v68, *v73;
    int64_t v40, v42, v44, v45, v46, v53, v69, v71, v79, v80;
    struct s_140cf3a50_36 *v49;
    struct s_140cf3a50_38 *v54;
    uint8_t local_50[16];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = 1;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_140cf3a50_35 *)sub_144e25990(*(uint32_u *)(v1 + 156));
        if (v3 != NULL && v4 != 0) {
            v5 = v3->f0x14_16;
            v6 = (uint64_t)v5 & 0xff;
            if (v6 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) goto L_b41;
            }
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v8, v7);
                v11 = (uint16_t)v8 == v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            *(uint64_u *)&local_50[8] = a2;
            if ((uint16_t)v9 > 255) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v3->f0x14_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_140cf3b4a:
                    v14 = *(uint64_u *)&g_14a9b3da8;
                    v12 = v14 >> 32;
                    if ((uint16_t)(v14 >> 32) == 64) continue;
                    v15 = v14 >> 48;
                    v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                    v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                    v18 = v14 == v17;
                    if (!v18) {
                        v19 = v18 ? v14 : v17;
                        for (;;) {
                            v12 = v19 >> 32;
                            if ((uint16_t)(v19 >> 32) == 64) goto continue_140cf3b4a;
                            v20 = v19 >> 48;
                            v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                            v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                            v23 = v19 == v22;
                            if (v19 != v22) {
                                v19 = v23 ? v19 : v22;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v12 <= 63) break;
                }
                v24 = v12;
                v25 = v9 | 0x100;
                v26 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
                v27 = (uint16_t)v25 == v26;
                v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                while (!v27) {
                    v29 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                    v27 = (uint16_t)v28 == v29;
                    v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                }
            }
            v30 = (uint64_t)v12 * 24;
            v31 = v30 + (uint64_t)g_14a9b3708;
            v32 = ((char *)((void *)g_14a9b3710)) + v30;
            v33 = *(uint32_u *)v31;
            for (;;) {
                v34 = v33;
                if ((v33 & 0x1ff0000) == 0) {
                    v35 = atomic_cas32(v31, v33, v33 + 1);
                    v36 = v33 == v35;
                    if (v33 == v35) break;
                    v33 = v36 ? v34 : (uint64_t)v35;
                } else {
                    v37 = atomic_cas32(v31, v33, v33 + 256);
                    v38 = v33 == v37;
                    if (__builtin_expect(!!(v33 != v37), 1)) {
                        v33 = v38 ? v34 : (uint64_t)v37;
                        continue;
                    }
                    v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                    if (v39 != 0) {
                        v40 = *(uint64_u *)v32;
                        v41 = v39;
                        for (;;) {
                            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                                pause();
                                v40 = *(uint64_u *)v32;
                            } else {
                                v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                                v43 = v40 == v42;
                                v44 = v43 ? v40 : v42;
                                if (v40 == v44) goto L_b40;
                                v40 = v44;
                            }
                            if (v41 == 1) break;
                            v41 = v41 - 1;
                        }
                    }
                    v45 = *(uint64_u *)v32;
                    do {
                        *(uint64_u *)local_50 = v45;
                        for (; v45 <= 4294967295; v45 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180(v32, 1, local_50) != 0) goto L_b40;
                        }
                        v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v47 = v45 == v46;
                        v45 = v47 ? v45 : v46;
                    } while (*(uint64_u *)local_50 != (uint64_t)v45);
                L_b40:
                    v33 = v34;
                }
            }
            a2 = *(uint64_u *)&local_50[8];
            v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
            *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
            v2 = 0;
        }
    }
L_b41:
    v49 = (struct s_140cf3a50_36 *)v3->f0x18_64;
    v50 = (uint16_t)sub_140193d70(v49, a2, 1);
    if (v50 == 0xffff) {
        v51 = 0xffff;
    } else {
        v51 = *(uint16_u *)(*(uint64_u *)(v49->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v50 * 5) << 4) + 72);
    }
    if ((int32_t)a1->f0x94_32 >= 1) {
        v52 = a2 & 0xffffffffffff;
        v53 = 0;
        do {
            v54 = ((struct s_140cf3a50_38 *)(*(ptr_u *)(a1->f0x98_64 + (v53 << 3))));
            if (__builtin_expect(!!(v54->f0x11ae_16 != v51), 0)) {
                sub_14553f3b0(*(uint32_u *)(v54->f0x1160_64 + 156), v54->f0x11b0_16, ((struct s_1402c5990_0 *)(local_50)));
                if ((*(uint64_u *)local_50 & 0xffffffffffff) != v52) goto continue_140cf3d95;
            }
            v55 = v53;
            goto L_b51;
        continue_140cf3d95:
            v53 = v53 + 1;
        } while (v53 < (int32_t)a1->f0x94_32);
    }
    v55 = 0xffffffff;
L_b51:
    if (__builtin_expect(!!(((v3 == NULL) | v2) != 0), 0)) {
        return v55;
    }
    v56 = v3->f0x14_16;
    v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v56 >> 6) << 3) + 5016;
    *(uint64_u *)v57 = *(uint64_u *)v57 & rol64(0xfffffffffffffffe, v56 & 0x3f);
    v58 = (uint8_t)v3->f0x14_16;
    v59 = v58 * 24;
    v60 = v59 + (uint64_t)g_14a9b3708;
    v61 = atomic_add32(v60, 0xffffffff);
    v62 = v61 - 1;
    if (__builtin_expect(!!((uint8_t)v62 == 0), 0)) {
        if ((v62 & 0xff0000) == 0) {
            if ((v62 & 0xff00) != 0) {
                v63 = *(uint32_u *)v60;
                for (;;) {
                    v64 = atomic_cas32(v60, v63, v63 & 0xffff00ff);
                    v65 = v63 == v64;
                    v66 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                    if (v63 != v64) {
                        v63 = v66;
                    } else {
                        break;
                    }
                }
                v67 = (v66 >> 8) & 0xff;
                if (v67 != 0) {
                    v68 = ((char *)((void *)g_14a9b3710)) + v59;
                    v69 = *(uint64_u *)v68;
                    v70 = (uint64_t)v67 << 32;
                    *(uint64_u *)local_50 = v69;
                    for (;;) {
                        if (v69 < 0) {
                            if ((uint8_t)sub_1400062d0(v68, v67, local_50) != 0) break;
                            v69 = *(uint64_u *)local_50;
                        } else {
                            v71 = atomic_cas64((uint64_t)v68, (uint64_t)v69, v69 + v70);
                            v72 = v69 == v71;
                            v69 = v72 ? v69 : v71;
                            if (*(uint64_u *)local_50 == (uint64_t)v69) break;
                            *(uint64_u *)local_50 = v69;
                        }
                    }
                }
            }
        } else {
            v73 = ((char *)((void *)g_14a9b3718)) + v59;
            v74 = v62;
            for (;;) {
                if (((uint32_t)v74 & 0xff0000) == 0) break;
                v75 = atomic_cas32(v60, (uint32_t)v74, (uint32_t)(v74 - 0x10000));
                v76 = (uint32_t)v74 == v75;
                v77 = v76 ? (uint64_t)(uint32_t)v74 : (uint64_t)v75;
                v78 = (uint32_t)v74 != v75;
                if (__builtin_expect(!!(v78), 1)) {
                    v74 = v77;
                } else {
                    v79 = *(uint64_u *)v73;
                    for (;;) {
                        *(uint64_u *)local_50 = v79;
                        for (;;) {
                            if (v79 > -1) {
                                v80 = atomic_cas64((uint64_t)v73, (uint64_t)v79, (uint64_t)(v79 + 4294967296));
                                v81 = v79 == v80;
                                v79 = v81 ? v79 : v80;
                                if (*(uint64_u *)local_50 == (uint64_t)v79) goto break_b72;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v73, 1, local_50) != 0) goto break_b72;
                            v79 = *(uint64_u *)local_50;
                        }
                    }
                }
            break_b72:
                if (!v78) break;
            }
        }
    }
    v82 = v3->f0x15_8;
    v83 = v3->f0x14_8;
    v84 = (uint64_t)v82 - 1;
    v85 = ((uint32_t)v82 << 8) | v83;
    v86 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v85, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v84 == 0) | v83) | ((uint32_t)(uint8_t)v84 << 8)));
    v87 = (uint16_t)v85 == v86;
    v88 = v87 ? (uint64_t)v85 : ((uint64_t)v85 & 0xffffffffffff0000) | v86;
    if (__builtin_expect(!!(v87), 0)) {
        v89 = v84;
    } else {
        for (;;) {
            v90 = (uint8_t)(v88 >> 8) - 1;
            v91 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v88, (uint16_t)(((uint8_t)(v88 >> 8) == 1 ? 255 : (uint32_t)v88 & 0xff) | ((uint32_t)v90 << 8)));
            v92 = (uint16_t)v88 == v91;
            if ((uint16_t)v88 != v91) {
                v88 = v92 ? v88 : (v88 & 0xffffffffffff0000) | v91;
            } else {
                v89 = v90;
                break;
            }
        }
    }
    if (v89 == 0) {
        v93 = v58 << 32;
        v94 = *(uint16_u *)&g_14a9b3dac;
        v95 = *(uint16_u *)&g_14a9b3dae;
        v96 = *(uint32_u *)&g_14a9b3da8;
        do {
            v97 = v94;
            *(uint16_u *)(g_14a9b3d20 + (v58 << 1)) = v94;
            v98 = (uint32_t)v96;
            v99 = (v97 << 32) | ((uint64_t)v95 << 48) | v98;
            v100 = atomic_cas64((uint64_t)&g_14a9b3da8, v99, (v97 << 48) | v93 | v98);
            v101 = v99 == v100;
            v96 = v101 ? v99 : v100;
            v94 = v96 >> 32;
            v95 = v96 >> 48;
        } while (v99 != v100);
    }
    return v55;
}

int32_t sub_140cf4000(struct class_14669d2f0 *a1, struct class_1466998a0 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v7, v12;
    struct s_140cf4000_33 *v4;
    uint8_t v5, v9;
    uint64_t v6, v10, v11, v15, v17;
    struct s_140cf4000_36 *v8;
    struct s_140cf4000_39 *v13;
    uint128_t v14, v16, v18, v19, v21;
    float v20;
    uint8_t local_88[32];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a3 & 1;
    v3 = v2 ^ 1;
    if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)a1)) + (v3 << 7) + 280) & 0xfffffffe) != 2), 1)) {
        return v1;
    }
    v4 = (struct s_140cf4000_33 *)a1->f0x20_64;
    v5 = *(uint8_t *)(a3 + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_88))->ctor_2(a2, v5, a3);
    *(ptr_u *)local_88 = (void *)&g_14669b000;
    v6 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_88[8] + 0x3b30) + 8))));
    v7 = *(uint32_u *)(v6 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_88, 1))(local_88)   << 2) + 108);
    v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_88[8]));
    v9 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + ((uint64_t)v2 ^ 3) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_88))->ctor_2(a2, v9, v3);
    *(ptr_u *)local_88 = (void *)&g_14669b000;
    v10 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_88[8] + 0x3b30) + 8))));
    v11 = VCALL(local_88, 1)(local_88);
    if (__builtin_expect(!!(!(v4->f0x140_f32 >= 0.0f)), 1)) {
        return v1;
    }
    v12 = *(uint32_u *)(v10 + ((int64_t)(int32_t)v11 << 2) + 108);
    v13 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_88[8]));
    if (__builtin_expect(!!(v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))), 1)) {
        v14 = 0;
    } else {
        v15 = VCALL(v8, 30)(v8, v7);
        VCALL(v8, 33)(v8, (uint32_t)v15, local_88);
        v14 = *(uint128_t *)&local_88[16];
    }
    if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v13->f0x8_64)))) {
        v16 = 0;
    } else {
        v17 = VCALL(v13, 30)(v13, v12);
        VCALL(v13, 33)(v13, (uint32_t)v17, local_88);
        v16 = *(uint128_t *)&local_88[16];
    }
    v18 = v_fsub32x4(v14, v16);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v4->f0x140_f32;
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (__builtin_expect(!!(v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))), 0)) {
        v1 = 0;
    }
    return v1;
}

int8_t sub_140cf4200(struct s_140cf4200_0 *a1, struct s_140cf3820_0 *a2, struct s_140cf4200_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    struct s_140cf4200_32 *v1, *v11;
    int32_t v2, v12;
    uint64_t v3, v7, v9, v13, v14, v16;
    uint32_t v4, v10, v17;
    uint128_t v5;
    uint8_t v6;
    struct s_140cf4200_33 *v8;
    struct s_140cf4200_34 *v15;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    if ((int32_t)a1->f0x58_32 > 1) {
        return 0;
    }
    local_88 = u128(0xbbe56042bbe56042, 0xbbe56042bbe56042);
    if ((uint8_t)sub_140cf44d0(a3, &local_c8, &local_88) == 0) {
        return 0;
    }
    local_98 = u128(0xbbe56042bbe56042, 0xbbe56042bbe56042);
    if ((uint8_t)sub_140cf4660(a3, local_78, a3->f0x4_32, &local_98) == 0) {
        return 0;
    }
    if (a7 == 0) {
        v2 = a3->f0x4_32;
        v1 = (struct s_140cf4200_32 *)a3->f0x30_64;
        if (lshr32(v1->f0x8c_32, (uint32_t)(v2 != 0)) & 1) {
            v3 = 0xffff000000000000;
        } else {
            v3 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v2 << 1) + 240) << 48;
        }
        v4 = a6;
        v5 = a5;
        v6 = a8;
        v7 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v2 << 3) + 32))), *(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v2 << 1) + 40));
        v8 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32)));
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = 0;
        } else {
            v10 = v8->f0x10_32;
            v9 = v10 + (v10 == 0);
        }
        local_a8 = local_c8;
        if ((uint8_t)sub_140cf4440(a2, &local_a8, a4, v5, ((uint64_t)(uint16_t)v7 << 32) | (v9 | v3), v4, v6) == 0) {
            return 0;
        }
    }
    v11 = (struct s_140cf4200_32 *)a3->f0x30_64;
    v12 = a3->f0x4_32;
    if (lshr32(v11->f0x8c_32, (uint32_t)(v12 != 0)) & 1) {
        v13 = 0xffff000000000000;
    } else {
        v13 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v12 << 1) + 240) << 48;
    }
    v14 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v12 << 3) + 32))), *(uint16_u *)(((char *)((void *)v11)) + ((uint64_t)(uint32_t)v12 << 1) + 40));
    v15 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32)));
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v16 = 0;
    } else {
        v17 = v15->f0x10_32;
        v16 = v17 + (v17 == 0);
    }
    local_b8 = local_c8;
    sub_14570ece0(a1, a2, ((struct s_140005a50_0 *)(&local_b8)), ((uint64_t)(uint16_t)v14 << 32) | (v16 | v13), ((uint64_t)(local_78)));
    return 1;
}

int32_t sub_140cf4440(struct s_140cf3820_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t v1;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_140cf3820(a1, a5, a6, a7) != 0), 0)) {
        local_58 = *(uint128_t *)a2;
        if ((uint8_t)sub_14570df70(&local_58, a3) != 0) {
            local_48 = *(uint128_t *)a2;
            v1 = sub_14570ea40(a1, ((struct s_140005a50_0 *)(&local_48)), a4);
            return v1;
        }
    }
    return 0;
}

int8_t sub_140cf44d0(struct s_140cf44d0_0 *a1, void *a2, void *a3)
{
    uint128_t xmm0;
    int32_t v1;
    uint128_t v2, v3, v10, v11, v12, v14, v16, v18, v19, v20, v21;
    struct s_140cf44d0_33 *v4, *v8;
    struct s_140cf44d0_32 *v5, *v15;
    struct s_140cf44d0_34 *v6;
    uint32_t v7;
    uint64_t v9, v13;
    bool v17;

    a1->f0x8_32 = 0;
    v1 = a1->f0xc_32;
    if (v1 < 1) {
        v2 = v_eq32x4(xmm0, xmm0);
        v3 = 0;
    } else {
        v4 = (struct s_140cf44d0_33 *)a1->f0x30_64;
        v5 = (struct s_140cf44d0_32 *)sub_145165400();
        v6 = (struct s_140cf44d0_34 *)(v4->f0x70_16 * v5->f0x14_32 + v5->f0x8_64);
        a1->f0x38_64 = (uint64_t)v6;
        v7 = a1->f0x0_32;
        v8 = (struct s_140cf44d0_33 *)a1->f0x30_64;
        v9 = 0;
        v3 = 0;
        v10 = 0;
        for (;;) {
            v11 = *(uint128_t *)(((char *)((void *)v6)) + 64);
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v12 = v6->f0xc_32;
            v13 = v9 + 1;
            v14 = v_fsub32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)a3);
            a1->f0x8_32 = v13;
            if (v13 < (uint64_t)v1) {
                v15 = (struct s_140cf44d0_32 *)sub_145165400();
                v6 = (struct s_140cf44d0_34 *)(*(uint16_u *)(((char *)((void *)v8)) + (v9 << 1) + 114) * v15->f0x14_32 + v15->f0x8_64);
                a1->f0x38_64 = (uint64_t)v6;
            }
            v16 = v_fmax_x86_32x4(v14, 0);
            v3 = v_fmuladd32x4(v16, v11, v3);
            v10 = v_fadd32x4(v10, v16);
            if (v13 >= (uint64_t)v1) break;
            v9 = v13;
        }
        v2 = v_fcmp_oeq32x4(v10, 0);
    }
    v17 = v2 == 0;
    if (v2 == 0) {
        v18 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v3);
    }
    return v17;
}

int8_t sub_140cf4660(struct s_140cf4660_0 *a1, void *a2, int32_t a3, void *a4)
{
    int32_t v1;
    uint128_t v2, v3, v10, v12, v14, v16, v17, v18;
    struct s_140cf4660_33 *v4, *v8;
    struct s_140cf4660_32 *v5, *v13;
    uint64_t v6, v9, v11;
    struct s_140cf4660_34 *v7;
    bool v15;

    a1->f0x8_32 = 0;
    v1 = a1->f0xc_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_140cf4660_33 *)a1->f0x30_64;
        v5 = (struct s_140cf4660_32 *)sub_145165400();
        v6 = (int64_t)a3 << 4;
        v7 = (struct s_140cf4660_34 *)(v4->f0x70_16 * v5->f0x14_32 + v5->f0x8_64);
        a1->f0x38_64 = (uint64_t)v7;
        v8 = (struct s_140cf4660_33 *)a1->f0x30_64;
        v9 = 0;
        v3 = 0;
        v2 = 0;
        for (;;) {
            v10 = v7->f0xc_32;
            v11 = v9 + 1;
            v12 = v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)a4), 0);
            v3 = v_fmuladd32x4(v12, *(uint128_u *)(((char *)((void *)v7)) + v6), v3);
            a1->f0x8_32 = v11;
            if (v11 < (uint64_t)v1) {
                v13 = (struct s_140cf4660_32 *)sub_145165400();
                v7 = (struct s_140cf4660_34 *)(*(uint16_u *)(((char *)((void *)v8)) + (v9 << 1) + 114) * v13->f0x14_32 + v13->f0x8_64);
                a1->f0x38_64 = (uint64_t)v7;
            }
            v2 = v_fadd32x4(v12, v2);
            if (v11 >= (uint64_t)v1) break;
            v9 = v11;
        }
    }
    v14 = v_fcmp_oeq32x4(v2, 0);
    v15 = v14 == 0;
    if (v14 == 0) {
        v16 = (uint32_t)v2;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rcpps(v17);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v3);
    }
    return v15;
}
