#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143866800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d4d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47100.h"
#include "americas/src/sub_story/game/camera/camera_140f60f10.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/audio/audio_1412d1640.h"
#include "americas/src/sub_story/game/audio/audio_1412d1670.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/streaming/streaming_141424d70.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bdb0.h"
#include "americas/src/sub_story/game/network/network_1416361b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/renderer/renderer_14180f200.h"
#include "americas/src/sub_story/game/audio/audio_1418493a0.h"
#include "americas/src/sub_story/game/audio/audio_1418d0b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/script/script_141bde060.h"
#include "americas/src/sub_story/game/animation/animation_14205fd90.h"
#include "americas/src/sub_story/game/animation/animation_14205fe30.h"
#include "americas/src/sub_story/game/physics/physics_1420ad970.h"
#include "americas/src/sub_story/game/scene/scene_1420f7410.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd500.h"
#include "americas/src/sub_story/game/frontend/frontend_142709ad0.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/physics/physics_143d2dfd0.h"
#include "americas/src/sub_story/game/scene/scene_143d2e500.h"
#include "americas/src/sub_story/game/audio/audio_143d63cf0.h"
#include "americas/src/sub_story/game/peds/peds_143d67820.h"
#include "americas/src/sub_story/game/peds/peds_143d67940.h"
#include "americas/src/sub_story/game/weapons/weapons_143d685f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d2b0.h"
#include "americas/src/sub_story/game/peds/peds_1440b3b20.h"
#include "americas/src/sub_story/game/system/system_144551380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f9f790.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/scene/scene_14532f2d0.h"
#include "americas/src/sub_story/game/control/control_14535abb0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/audio/audio_1455900e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2d290.h"

void sub_143866800(struct s_143866800_0 *a1)
{
    void *v1, *v7, *v19, *v23, *v39, *v40;
    uint64_t v2, v3, v34, v38;
    struct s_143866800_32 *v4;
    struct s_143866800_33 *v5;
    uint32_t v6, v9, v11, v13, v14, v15, v16, v17, v18, v21, v22, v25, v26, v27, v28, v30, v35, v42;
    struct s_1406074d0_0 *v8;
    struct s_144ec2da0_0 *v10;
    struct s_143866800_34 *v12;
    uint128_t v20, v24;
    struct s_143866800_36 *v29;
    struct s_143866800_37 *v31;
    struct s_144facb70_0 *v32;
    struct s_1452dfd90_0 *v33;
    int32_t v36;
    int64_t v37;
    struct s_143866800_38 *v41;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a1->f0x114_32 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = ((struct s_141805600_35 *)(*(ptr_u *)(a1->f0x118_64 + (v3 << 3))));
            if (v4->f0x51_8 == 1) {
                sub_143866b70(((struct s_1400016d0_33 *)(v1)), v4);
            }
            v5 = (struct s_143866800_33 *)v4->f0x48_64;
            if (v5 == NULL) goto continue_b34;
            v6 = v5->f0x9c_32;
            if ((uint8_t)sub_144f9f790(v6) == 0) goto continue_b34;
            v7 = (void *)sub_144dc3fe0(v6);
            if (*(uint8_t *)(((char *)(v7)) + 120) == 1) {
                v8 = (struct s_1406074d0_0 *)sub_14515d910(v6);
                if (v8 == NULL) {
                    v9 = v6;
                } else {
                    sub_1406074d0(v8);
                    v9 = v5->f0x9c_32;
                }
                v10 = (struct s_144ec2da0_0 *)sub_144ec2d10(v9);
                if (v10 != NULL) {
                    sub_145299b00(v10, 0);
                }
            }
            v11 = *(uint32_u *)(((char *)(v1)) + 156);
            v12 = (struct s_143866800_34 *)sub_144fe37f0(v11);
            v13 = v12->f0x30_32;
            if (v13 != 0) {
                v14 = v13 - 1;
                v15 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = (v17 >> 16) ^ v17;
                v19 = (void *)v12->f0x38_64;
                v20 = (uint8_t)v18 & 0x7f;
                v21 = v18 >> 7;
                for (;;) {
                    v22 = v21 & v14;
                    v23 = ((char *)(v19)) + (uint64_t)v22 * 144;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 3) + 16) != v15) goto continue_143866943;
                            v28 = (v22 << 4) | v27;
                            if (v28 == -1) goto break_b22;
                            v29 = ((struct s_1400f3720_67 *)(*(ptr_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v19)) + (uint64_t)(v28 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) + 20) << 3))));
                            if (v29 == NULL || (v29->f0xa0_8 & 0x40) == 0) goto break_b22;
                            goto L_b23;
                        continue_143866943:
                            v30 = (v26 - 1) & v26;
                            v26 = v30;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
            }
        break_b22:
            if (*(uint8_t *)(((char *)(v7)) + 400) == 1) {
            L_b23:
                if (v5->f0x30_8 == 2) {
                    v31 = (struct s_143866800_37 *)sub_145314ea0(v5->f0x9c_32);
                    v32 = (struct s_144facb70_0 *)sub_140f47100(v11);
                    if (v31 != NULL && v32 != NULL) {
                        if ((uint8_t)sub_144facb70(v32) != 0 && (v31->f0x220_8 & 1) == 0) {
                            sub_140b40850(((struct s_14018d860_44 *)(v31)), 1);
                        }
                    }
                }
            }
            if (v4->f0x52_8 == 0) {
                sub_143866da0(((struct s_1400016d0_33 *)(v1)), v5, v7);
                if ((uint8_t)sub_1418d0b80(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((struct s_1418d0b80_1 *)(v4))) == 0) {
                    sub_1420f7410(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v4, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                }
            }
            if (v4->f0x60_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v33 = (struct s_1452dfd90_0 *)v4->f0x60_64;
                if (v33 != NULL) {
                    sub_1452dfd90(v33, ((char *)((void *)v4)) + 96);
                }
                v4->f0x60_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
            v34 = a1->f0xd8_64;
            *(ptr_u *)local_78 = v1;
            *(ptr_u *)local_60 = local_78;
            *(ptr_u *)&local_60[8] = (void *)sub_143867130;
            *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            *(uint64_u *)&local_78[8] = v34;
            *(ptr_u *)&local_78[16] = v4;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_60)));
        continue_b34:
            v35 = a1->f0x114_32;
            v3 = v3 + 1;
        } while (v3 < v35);
        v36 = v35 - 1;
        if (v36 < 0) {
            v2 = v35;
        } else {
            v37 = (uint64_t)(uint32_t)v36 + 1;
            v2 = v35;
            v38 = ~(uint64_t)(uint32_t)v36 << 3;
            for (;;) {
                v39 = (void *)(a1->f0x118_64 + (v37 << 3));
                v40 = ((char *)(v39)) - 8;
                v41 = ((struct s_143866800_38 *)(*(ptr_u *)v40));
                if (v41->f0x48_64 == 0 && v41->f0x54_8 == 1) {
                    memmove(v40, v39, v38 + ((uint64_t)(uint32_t)v2 << 3));
                    v42 = a1->f0x114_32 - 1;
                    a1->f0x114_32 = v42;
                    v2 = v42;
                }
                if (v37 > 1) {
                    v37 = v37 - 1;
                    v38 = v38 + 8;
                } else {
                    break;
                }
            }
        }
    }
    if ((a1->f0x121_8 & 4) != 0 && a1->f0xd8_64 != 0) {
        sub_1420fd500(((struct s_1400016d0_33 *)(v1)), v2, ((void *)(a1->f0x118_64)), 1);
    }
    return;
}

void sub_143866b70(struct s_143866b70_0 *a1, struct s_143866b70_1 *a2)
{
    struct s_143866b70_32 *v1;
    struct s_143866b70_33 *v2;
    bool v3, v4;
    uint32_t v5;
    struct s_143867590_0 *v6;
    struct s_143866b70_34 *v7;
    uint8_t v8;
    struct s_14532f2d0_0 *v9;
    uint8_t local_68[17];
    uint8_t local_50[32];

    v1 = (struct s_143866b70_32 *)sub_144e4f2e0(a1->f0x9c_32);
    v2 = (struct s_143866b70_33 *)a2->f0x48_64;
    v3 = v1 == NULL;
    v4 = v2 == NULL;
    sub_143d63cf0(a2);
    a2->f0x52_8 = 0;
    v5 = a2->f0x70_32;
    if ((v4 | v3) != 0) {
        if (((v5 == 1) & (v1 != NULL)) == 1 && (v1->f0x121_8 & 4) != 0) {
            sub_143d67a50(((struct s_143d67a50_0 *)(v1->f0xd8_64)), a1); return;
        }
    } else {
        if (v5 == 0) {
            if ((v1->f0x121_8 & 1) != 0) {
                sub_14205fe30(((struct s_140fd9ad0_32 *)(v1->f0x88_64)));
                sub_14546b690(((char *)((void *)a2)) + 96, v2);
            }
        } else if (v5 == 1) {
            if ((v1->f0x121_8 & 4) != 0) {
                v6 = (struct s_143867590_0 *)a2->f0x78_64;
                if (v6 != NULL) {
                    sub_143867590(v6);
                }
                sub_14546b690(((char *)((void *)a2)) + 96, v2);
                sub_143d67a50(((struct s_143d67a50_0 *)(v1->f0xd8_64)), a1);
            }
        } else if (v5 == 2 && (v1->f0x121_8 & 0x10) != 0) {
            sub_143d67820(((struct s_1405298a0_32 *)(v1->f0xb0_64)), a2->f0x74_32);
            sub_14546b690(((char *)((void *)a2)) + 96, v2);
        }
        v7 = (struct s_143866b70_34 *)sub_144dc3fe0(v2->f0x9c_32);
        if (v7 == NULL) {
            *(ptr_u *)local_50 = local_68;
            *(ptr_u *)&local_50[8] = (void *)sub_143867600;
            *(ptr_u *)local_68 = v2;
            *(uint64_u *)&local_68[8] = 0;
            *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
            *(uint8_t *)&local_68[16] = 0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_50)));
        } else {
            v8 = v7->f0xa0_8;
            *(ptr_u *)local_68 = v2;
            *(ptr_u *)&local_68[8] = v7;
            *(ptr_u *)local_50 = local_68;
            *(ptr_u *)&local_50[8] = (void *)sub_143867600;
            *(uint8_t *)&local_68[16] = v8;
            *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_50)));
            sub_1438676f0(a1, v2, v7);
            sub_14015d4d0(v7);
            v9 = (struct s_14532f2d0_0 *)sub_14515d910(v2->f0x9c_32);
            if (v9 != NULL) {
                sub_14532f2d0(v9, 0xffff);
            }
            if ((uint8_t)sub_1445513b0(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156), a2) == 0) {
                sub_1420f7410(((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), a2, 0);
            }
        }
    }
    return;
}

void sub_143866da0(struct s_143866da0_0 *a1, struct s_143866da0_1 *a2, void *a3)
{
    struct s_143866da0_32 *v1;
    bool v2, v3;
    uint32_t v4, v6, v11, v13;
    uint64_t v5, v8, v19;
    struct s_1412d1670_0 *v7;
    struct s_1418493a0_0 *v9;
    struct s_143866da0_33 *v10;
    struct s_143866da0_34 *v12;
    int64_t v14;
    struct s_140461e80_0 *v15;
    struct s_143866da0_35 *v16;
    struct s_143866da0_36 *v17;
    struct s_143866da0_37 *v18;
    uint64_t local_68;
    uint8_t local_60[32];

    if (a2->f0x30_8 == 2) {
        if ((uint8_t)sub_14511c4e0(a1->f0x9c_32) != 0) {
            if ((uint8_t)sub_14511c4e0(a2->f0x9c_32) == 0) {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x30006, 0, 1, 5);
            }
        }
    }
    v1 = (struct s_143866da0_32 *)sub_144e4f2e0(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        sub_14150bdb0(((struct s_14011d5f0_32 *)(v1)));
    }
    v3 = a2->f0x30_8 != 2;
    if (!v3) {
        if ((uint8_t)sub_1420ad970(a2->f0x9c_32) != 0) {
            sub_1440b3b20(a2);
        }
        sub_14205fd90(a1, a2);
    }
    if (*(uint8_t *)(((char *)(a3)) + 120) == 1) {
        v4 = a1->f0x9c_32;
        v5 = ((uint64_t)(sub_144eb4210(v4)));
        if (v5 == 0) {
            v6 = v4;
        } else {
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_143867320;
            local_68 = v5;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_60)));
            v6 = a1->f0x9c_32;
        }
        v7 = (struct s_1412d1670_0 *)sub_144e24670(v6);
        if (v7 != NULL) {
            sub_1412d1640(v7);
        }
        if (!v3) {
            v8 = ((uint64_t)(sub_144eb3550(a2->f0x9c_32)));
            if (v8 != 0) {
                *(ptr_u *)local_60 = &local_68;
                *(ptr_u *)&local_60[8] = (void *)sub_143867330;
                local_68 = v8;
                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_60)));
            }
            v9 = (struct s_1418493a0_0 *)sub_1400f7490(a1->f0x9c_32);
            if (v9 != NULL) {
                sub_1418493a0(v9, a2, 1);
            }
            if (*(uint8_t *)(((char *)(a3)) + 449) == 1) {
                sub_143867340(5, 1, a2);
            }
        }
        v10 = (struct s_143866da0_33 *)sub_144e4f2e0(a1->f0x9c_32);
        if (v10 != NULL && (v10->f0x121_8 & 0x40) != 0) {
            sub_143867340(4, 1, a1);
        }
    }
    if (*(uint8_t *)(((char *)(a3)) + 160) == 1) {
        if (!v3) {
            if (*(uint8_t *)(((char *)(a3)) + 449) == 1) {
                sub_143867340(3, 1, a2);
            }
            v11 = a2->f0x9c_32;
            v12 = (struct s_143866da0_34 *)sub_14515d910(v11);
            if (v12 == NULL) {
                v13 = v11;
            } else if ((int32_t)v12->f0x94_32 < 1) {
                v13 = v11;
            } else {
                v14 = 0;
                do {
                    sub_145136380(((struct s_14002cd70_0 *)(*(uint64_u *)(v12->f0x98_64 + (v14 << 3)))), 0.0);
                    v14 = v14 + 1;
                } while (v14 < (int32_t)v12->f0x94_32);
                v13 = a2->f0x9c_32;
            }
            v15 = (struct s_140461e80_0 *)sub_145504340(v13);
            if (v15 != NULL) {
                sub_140461e80(v15, 0, 1, 3.4028235e38f, 0x7f7fffff, 0, 0);
            }
        }
        v16 = (struct s_143866da0_35 *)sub_144e4f2e0(a1->f0x9c_32);
        if (v16 != NULL && (v16->f0x121_8 & 0x40) != 0) {
            sub_143867340(2, 1, a1);
        }
    }
    if (*(uint8_t *)(((char *)(a3)) + 400) == 1) {
        if (!v3 && *(uint8_t *)(((char *)(a3)) + 449) != 0) {
            sub_143867340(1, 1, a2);
        }
        v17 = (struct s_143866da0_36 *)sub_144e4f2e0(a1->f0x9c_32);
        if (v17 != NULL) {
            if ((v17->f0x121_8 & 0x40) != 0) {
                sub_143867340(0, 1, a1);
            }
            sub_143d685f0(v17);
        }
        if (*(uint8_t *)(((char *)(a3)) + 56) == 1) {
            v18 = (struct s_143866da0_37 *)sub_144dd11e0(a2->f0x9c_32);
            if (v18 != NULL) {
                v18->f0x308_8 = v18->f0x308_8 | 4;
            }
            v19 = sub_144e258f0(a2) + 24;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 8;
        }
        if (!v3) {
            sub_141bde060(((struct class_1462e6510 *)(sub_145234970(a1, 0, 0))), a2);
        }
        sub_1438673f0(a2);
    }
    if (!v2) {
        sub_14180f200(((struct s_14180f200_0 *)(v1)));
        sub_1420fd500(a1, v1->f0x114_32, ((void *)(v1->f0x118_64)), 1);
    }
    return;
}

uint64_t sub_143867130(struct s_143867130_0 *a1)
{
    struct s_143867130_32 *v1;
    uint64_t v2, v3, v4, v11, v16;
    void *v5, *v15;
    uint32_t v6, v8, v9, v14;
    struct s_143867130_37 *v7;
    struct s_14390fb70_0 *v10;
    struct s_143867130_36 *v12;
    struct s_143867130_35 *v13;
    uint8_t v17, v19;
    float v18;
    uint8_t local_3c[12];

    v1 = (struct s_143867130_32 *)a1->f0x10_64;
    if (v1->f0x52_8 == 0) {
        v1->f0x52_8 = 1;
        v1 = (struct s_143867130_32 *)sub_144eb3750(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v1 != NULL) {
            v1 = (struct s_143867130_32 *)sub_144da28f0(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if ((uint8_t)(uint64_t)v1 != 0) {
                v1 = (struct s_143867130_32 *)a1->f0x8_64;
                if (v1 == NULL) {
                    v1 = (struct s_143867130_32 *)sub_14112d920(100, 0.6f, 0);
                } else if (*(uint32_u *)(((char *)((void *)v1)) + 452) == 0) {
                    v1 = (struct s_143867130_32 *)sub_14112d920(100, 0.6f, 0);
                } else {
                    v2 = 160;
                    v3 = 0;
                    do {
                        v4 = *(uint64_u *)(((char *)((void *)v1)) + 456) + v2;
                        v5 = (void *)(v4 - 40);
                        v6 = *(uint32_u *)v5;
                        if (v6 != 0x1ffff) {
                            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v8 = v6 & 0x1ffff;
                            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                            if ((~v9 & v7->f0x30_32) != 0) {
                                v10 = NULL;
                            } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                                v10 = NULL;
                            } else {
                                v10 = (struct s_14390fb70_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                            }
                        } else {
                            v10 = NULL;
                        }
                        v11 = ((uint64_t)(sub_14390fb70(v10)));
                        if (v11 == a1->f0x0_64) {
                            *(uint8_t *)local_3c = 4;
                            *(uint64_u *)&local_3c[4] = 0;
                            v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                            sub_1454357e0(((void *)(*(uint64_u *)(v12->f0x0_64 + (*(uint32_u *)v5 & 0x1ffff) * v12->f0x8_32 + 56))), 0, ((struct s_1454357e0_2 *)(local_3c)));
                        }
                        if (v4 == a1->f0x10_64) {
                            v1 = (struct s_143867130_32 *)a1->f0x8_64;
                            *(uint8_t *)(((char *)((void *)v1)) + 592) = 1;
                            goto L_b18;
                        }
                        v1 = (struct s_143867130_32 *)a1->f0x8_64;
                        v3 = v3 + 1;
                        v2 = v2 + 656;
                    } while (v3 < *(uint32_u *)(((char *)((void *)v1)) + 452));
                }
            }
        }
    }
L_b18:
    v13 = (struct s_143867130_35 *)a1->f0x8_64;
    if (v13 == NULL) {
        return (uint64_t)v1;
    }
    if (v13->f0x250_8 != 1) {
        return (uint64_t)v1;
    }
    v14 = v13->f0x1c4_32;
    if (v14 != 0) {
        v15 = (void *)v13->f0x1c8_64;
        v1 = (struct s_143867130_32 *)((uint64_t)v14 * 656);
        v16 = 0;
        v17 = 1;
        do {
            v18 = *(float_u *)(((char *)(v15)) + v16 + 416);
            v16 = v16 + 656;
            v19 = v17 & (!f32_lessgreater(v18, 1.0f) & !f32_unordered(v18, 1.0f));
            v17 = v19;
        } while ((uint64_t)v1 != v16);
        if (v19 == 0) {
            return (uint64_t)v1;
        }
    }
    sub_14112d920(100, 0.6f, 0);
    v1 = (struct s_143867130_32 *)a1->f0x8_64;
    *(uint8_t *)(((char *)((void *)v1)) + 592) = 0;
    return (uint64_t)v1;
}

int32_t sub_143867320(void *a1)
{
    return sub_1416361b0(*(uint64_u *)a1);
}

int32_t sub_143867330(void *a1)
{
    return sub_141424d70(*(uint64_u *)a1);
}

void sub_143867340(uint32_t a1, uint8_t a2, void *a3)
{
    struct s_143867340_32 *v1;
    uint32_t v2;
    struct class_1462b03e0 *v3;
    uint8_t local_e8[196];

    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    *(uint128_u *)&local_e8[168] = 0;
    *(uint32_u *)&local_e8[16] = 500;
    *(ptr_u *)local_e8 = (void *)&g_146515af0;
    *(uint32_u *)&local_e8[184] = a1;
    *(uint8_t *)&local_e8[188] = a2;
    *(uint32_u *)&local_e8[192] = 0x1ffff;
    v2 = (uint32_t)(((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_e8[192] = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3->vt->vf1(v3, local_e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    return;
}

void sub_1438673f0(struct s_1438673f0_0 *a1)
{
    if (a1->f0x30_8 == 4) {
        if ((a1->f0xb4_32 & 0x3c) == 4) {
            sub_141215fe0(((struct class_1462e68f0 *)(a1)), 4); return;
        }
    }
    return;
}

struct class_146515af0 *class_146515af0::vf1()
{
    struct class_146515af0 *v1;
    uint32_t v2, v5, v6, v8, v9, v11;
    uint64_t v3;
    struct s_143867410_32 *v4;
    uint8_t v7;
    struct s_143867410_33 *v10;

    v1 = (struct class_146515af0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xc0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0xbc_8;
    v8 = this->f0xb8_32;
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146515af0_vtbl *)((void *)&g_146515f60));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0xb0_64 = this->f0xb0_64;
    v1->f0x10_32 = 500;
    v1->vt = ((struct class_146515af0_vtbl *)((void *)&g_146515af0));
    v1->f0xb8_32 = v8;
    v1->f0xbc_8 = v7;
    v1->f0xc0_32 = 0x1ffff;
    if (v3 == 0) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = (uint32_t)((v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    v1->f0xc0_32 = v9;
    return v1;
}

struct class_146515f60 *class_146515f60::vf1()
{
    struct class_146515f60 *v1;

    v1 = (struct class_146515f60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146515f60_vtbl *)((void *)&g_146515f60));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 500;
    }
    return v1;
}

uint64_t sub_143867590(struct s_143867590_0 *a1)
{
    struct s_1413b7360_1 *v1;
    uint64_t v2;
    struct s_1413b7360_0 *v3;
    uint8_t local_1c[12];

    v1 = (struct s_1413b7360_1 *)sub_14390fb70(a1);
    v2 = a1->f0x38_64;
    if (v2 == 0) {
        v3 = (struct s_1413b7360_0 *)v1;
    } else {
        *(uint8_t *)local_1c = 0;
        *(uint64_u *)&local_1c[4] = 0;
        v3 = (struct s_1413b7360_0 *)sub_1454357e0(((void *)(v2)), 0, ((struct s_1454357e0_2 *)(local_1c)));
    }
    if (v1 != NULL) {
        v3 = (struct s_1413b7360_0 *)sub_144dd11e0(a1->f0x9c_32);
        if (v3 != NULL) {
            return sub_1413b7360(v3, v1, 1, 0);
        }
    }
    return (uint64_t)v3;
}

uint64_t sub_143867600(struct s_143867600_0 *a1)
{
    struct s_140736230_0 *v1;
    struct s_143867600_33 *v2, *v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    sub_14031ebd0(((struct class_1462e6510 *)(a1->f0x0_64)), 0);
    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x0_64 + 56)));
    if (v1 != NULL) {
        sub_1453f8770(v1, ((struct s_140003c30_33 *)(&g_14ab440c8)));
    }
    v2 = (struct s_143867600_33 *)a1->f0x8_64;
    if (v2 != NULL) {
        if (a1->f0x10_8 == 1) {
            if (v2->f0x140_8 == 1) {
                local_18 = *(uint128_t *)(((char *)((void *)v2)) + 384);
                local_28 = *(uint128_t *)(((char *)((void *)v2)) + 368);
                local_38 = *(uint128_t *)(((char *)((void *)v2)) + 352);
                sub_141707f00(((struct s_14002cd70_0 *)(v2->f0x150_64)), v2->f0x158_64, &local_38, &local_28, ((uint64_t)(&local_18)));
                v3 = (struct s_143867600_33 *)a1->f0x8_64;
                v3->f0x150_64 = 0;
                v3->f0x158_64 = 0xffffffff00000000;
                *(v256_u *)(((char *)((void *)v3)) + 352) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v3)) + 368) = v256(0, 0, 0, 0);
                v2 = (struct s_143867600_33 *)a1->f0x8_64;
                v2->f0x140_8 = 0;
            }
        }
    }
    return (uint64_t)v2;
}

void sub_1438676f0(struct s_1438676f0_0 *a1, struct s_1438676f0_1 *a2, void *a3)
{
    struct s_1438676f0_32 *v1;
    bool v2;
    struct s_143d6d9c0_0 *v3;
    struct s_144ec2da0_0 *v4;
    struct s_1418493a0_0 *v5;
    uint32_t v6, v8, v14, v16, v19, v20, v22, v24;
    struct s_1438676f0_33 *v7;
    uint64_t v9, v25;
    struct s_1412d1670_0 *v10;
    struct s_1438676f0_34 *v11;
    struct s_144a6c780_0 *v12;
    struct s_1438676f0_35 *v13;
    struct s_1438676f0_36 *v15;
    struct s_1438676f0_37 *v17;
    struct s_1438676f0_38 *v18;
    struct s_140b40850_0 *v21;
    struct s_1438676f0_39 *v23;
    struct s_1438676f0_41 *v26;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = (struct s_1438676f0_32 *)sub_144e4f2e0(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        sub_14150bdb0(((struct s_14011d5f0_32 *)(v1)));
    }
    v3 = (struct s_143d6d9c0_0 *)sub_14515d910(a2->f0x9c_32);
    if (v3 != NULL) {
        sub_143d6d9c0(v3);
    }
    if (*(uint8_t *)(((char *)(a3)) + 120) == 1) {
        v4 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
        if (v4 != NULL) {
            sub_145299b00(v4, 1);
        }
        if (a2->f0x30_8 == 2) {
            if (*(uint8_t *)(((char *)(a3)) + 449) == 1) {
                sub_143867340(5, 0, a2);
            }
            v5 = (struct s_1418493a0_0 *)sub_1400f7490(a1->f0x9c_32);
            if (v5 != NULL) {
                sub_1418493a0(v5, a2, 0);
            }
        }
        v6 = a1->f0x9c_32;
        v7 = (struct s_1438676f0_33 *)sub_144e4f2e0(v6);
        if (v7 == NULL || (v7->f0x121_8 & 0x40) == 0) {
            v8 = v6;
        } else {
            sub_143867340(4, 0, a1);
            v8 = a1->f0x9c_32;
        }
        v9 = ((uint64_t)(sub_145056860(v8)));
        if (v9 != 0) {
            sub_140f61d10(((struct s_1402c61c0_0 *)(v9 + 16)));
            v8 = a1->f0x9c_32;
        }
        v10 = (struct s_1412d1670_0 *)sub_144e24670(v8);
        if (v10 != NULL) {
            sub_143d2e500(v10);
            v8 = a1->f0x9c_32;
        }
        v11 = (struct s_1438676f0_34 *)sub_1408a1820(v8);
        if (v11 != NULL && v11->f0x1e0_8 == 14) {
            v12 = (struct s_144a6c780_0 *)sub_143d2e150(v11->f0x40_32, v11->f0x1e2_8, 1);
            if (v12 != NULL) {
                sub_144a6c780(v12);
            }
            if (a2->f0x30_8 != 2) goto L_b27;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            local_4c = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            *(ptr_u *)local_48 = &local_4c;
            *(ptr_u *)&local_48[8] = (void *)sub_143867ab0;
            *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
        if (a2->f0x30_8 == 2) {
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            local_4c = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            *(ptr_u *)local_48 = &local_4c;
            *(ptr_u *)&local_48[8] = (void *)sub_143867b50;
            *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
    }
L_b27:
    if (*(uint8_t *)(((char *)(a3)) + 160) == 1) {
        if (*(uint8_t *)(((char *)(a3)) + 449) == 1 && a2->f0x30_8 == 2) {
            sub_143867340(3, 0, a2);
        }
        v17 = (struct s_1438676f0_37 *)sub_144e4f2e0(a1->f0x9c_32);
        if (v17 != NULL && (v17->f0x121_8 & 0x40) != 0) {
            sub_143867340(2, 0, a1);
        }
        if (a2->f0x30_8 == 2) {
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            local_4c = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
            *(ptr_u *)local_48 = &local_4c;
            *(ptr_u *)&local_48[8] = (void *)sub_143867c20;
            *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    if (*(uint8_t *)(((char *)(a3)) + 400) == 1) {
        v20 = a2->f0x9c_32;
        v21 = (struct s_140b40850_0 *)sub_144db7a10(v20);
        if (v21 == NULL) {
            v22 = v20;
        } else {
            sub_140b40850(v21, 0);
            v22 = a2->f0x9c_32;
        }
        v23 = (struct s_1438676f0_39 *)sub_144dd11e0(v22);
        if (v23 != NULL) {
            v24 = v23->f0x308_32;
            if (((uint8_t)v24 & 4) != 0) {
                v23->f0x308_32 = v24 & 0xfffffffb;
            }
            v25 = sub_144e258f0(a2) + 24;
            *(uint8_t *)v25 = *(uint8_t *)v25 & 0xf7;
        }
        if (*(uint8_t *)(((char *)(a3)) + 449) == 1 && a2->f0x30_8 == 2) {
            sub_143867340(1, 0, a2);
        }
        v26 = (struct s_1438676f0_41 *)sub_144e4f2e0(a1->f0x9c_32);
        if (v26 != NULL && (v26->f0x121_8 & 0x40) != 0) {
            sub_143867340(0, 0, a1);
        }
        sub_143867d00(a2);
    }
    if (!v2) {
        sub_1420fd500(a1, v1->f0x114_32, ((void *)(v1->f0x118_64)), 0);
    }
    return;
}

void sub_143867ab0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_143867ab0_32 *v2;
    void *v6, *v7;
    struct s_140acef20_0 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
        sub_145d2d290(((struct s_1400915b0_0 *)(v7)), v7, 15, ((uint64_t)v5 & 0xffffffffffffff00) | 15);
        v8 = (struct s_140acef20_0 *)sub_144f855e0(*(uint32_u *)(((char *)(v7)) + 156));
        if (v8 != NULL && (*(uint32_u *)(((char *)(v7)) + 232) & 0x380000) != 0x180000) {
            sub_140acef10(v8, 1); return;
        }
    }
    return;
}

void sub_143867b50(void *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    struct s_143867b50_32 *v2;
    void *v6, *v7, *v8;
    struct s_143867b50_33 *v10;
    uint64_t v11;
    struct s_1455900e0_0 *v12;
    struct s_140acef20_0 *v13;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = *(uint32_u *)v8;
    v10 = (struct s_143867b50_33 *)sub_1408a1820(v9);
    if (v10 == NULL || v10->f0x1e0_8 != 10) {
        v11 = v5;
    } else {
        v12 = (struct s_1455900e0_0 *)sub_14535abb0(v9);
        if (v12 == NULL) {
            v11 = __clobbered_r9;
        } else {
            sub_1455900e0(v12);
            v11 = __clobbered_r9;
        }
    }
    sub_145d2d290(((struct s_1400915b0_0 *)(v7)), v7, 15, (v11 & 0xffffffffffffff00) | 15);
    v13 = (struct s_140acef20_0 *)sub_144f855e0(*(uint32_u *)v8);
    if (v13 != NULL && (*(uint32_u *)(((char *)(v7)) + 232) & 0x380000) != 0x180000) {
        sub_140acef10(v13, 1); return;
    }
    return;
}

void sub_143867c20(void *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    struct s_143867c20_32 *v2;
    void *v6, *v7, *v8;
    struct s_140acef20_0 *v9;
    struct s_143867c20_33 *v11;
    uint64_t v12;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_140acef20_0 *)sub_1408a1820(*(uint32_u *)v8);
    if (v9 == NULL) {
        return;
    }
    sub_145d2d290(((struct s_1400915b0_0 *)(v7)), v7, 2, ((uint64_t)v5 & 0xffffffffffffff00) | 2);
    v10 = *(uint32_u *)v8;
    v11 = (struct s_143867c20_33 *)sub_144dd1230(v10);
    if ((uint8_t)(*(uint8_t *)(((char *)(v7)) + 250) - 9) < 3) {
        v12 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    } else {
        v12 = sub_144dd09f0(v10);
    }
    if ((((uint8_t)v12 ^ 1) | (v11 == NULL)) != 0 || (v11->f0x10_8 & 1) == 0) {
        if ((*(uint32_u *)(((char *)(v7)) + 232) & 0x380000) != 0x180000) {
            sub_140acef10(v9, 1); return;
        }
    }
    return;
}

void sub_143867d00(struct s_143867d00_0 *a1)
{
    if (a1->f0x30_8 == 4) {
        if ((a1->f0xb4_32 & 0x3e) == 8) {
            sub_141215fe0(((struct class_1462e68f0 *)(a1)), 2); return;
        }
    }
    return;
}
