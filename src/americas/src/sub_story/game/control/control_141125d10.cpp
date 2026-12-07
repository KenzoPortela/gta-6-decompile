#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_14041fcb0.h"
#include "americas/src/sub_story/game/network/network_14041fd70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/text/text_140b5c9d0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d437b0.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141127550.h"
#include "americas/src/sub_story/game/control/control_141127fb0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141a61390.h"
#include "americas/src/sub_story/game/text/text_1421019b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/text/text_145f1ab30.h"

void sub_141125d10(struct s_141125d10_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v13, v17, v23, v29;
    struct s_141125d10_32 *v2;
    void *v3, *v15, *v16, *v22, *v24, *v27, *v30;
    struct s_141125d10_33 *v4;
    struct s_1453f0c50_0 *v5;
    uint64_t v7, v9, v10, v11, v18, v19, v21, v25, v28, v31, v32;
    struct s_141125d10_36 *v8;
    uint128_t v12;
    struct s_141125d10_39 *v14;
    struct s_141125d10_37 *v20;
    struct s_141125d10_38 *v26;
    uint8_t local_a8[24];
    uint8_t local_90[32];
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = *(uint32_u *)a4;
    *(uint64_u *)&local_a8[8] = a3;
    *(uint64_u *)&local_a8[16] = a2;
    if ((v1 & 3) == 1) {
        *(uint8_t *)*(uint64_u *)&local_a8[16] = 1;
        return;
    }
    if ((v1 & 4) != 0) {
        *(uint8_t *)*(uint64_u *)&local_a8[16] = 1;
        return;
    }
    v2 = (struct s_141125d10_32 *)a1->f0x50_64;
    v3 = (void *)a6;
    v4 = (struct s_141125d10_33 *)v2->f0x18_64;
    v5 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(v4->f0x18_64 + 40)));
    v6 = v2->f0x84_32;
    *(uint64_u *)local_a8 = 0;
    if (v6 != 0) {
        v7 = (uint64_t)v6 - 1;
        do {
            *(uint32_u *)v3 = v7;
            v8 = ((struct s_140bdbff0_34 *)(*(ptr_u *)(*(uint64_u *)(v2->f0xd0_64 + ((uint64_t)(uint32_t)v7 << 3)) + 8)));
            if ((v8->f0x0_8 & 1) != 0) {
                *(uint8_t *)*(uint64_u *)&local_a8[16] = 1;
                return;
            }
            v9 = v8->f0x8_64;
            if (v9 == 0) goto continue_b7;
            v10 = ((uint64_t)(sub_141126050(v5, ((struct class_14663e220 *)(v9)), ((struct s_141126050_2 *)(a4)), local_a8, 0)));
            if (v10 == 0) goto continue_b7;
            *(uint32_u *)a5 = 0;
            v11 = *(uint64_u *)local_a8;
            sub_140bdc3f0(((struct s_140596330_34 *)(local_90)), v8);
            v12 = *(uint128_u *)&local_90[16];
            v13 = *(uint32_u *)local_90;
            v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_a8[8]));
            v15 = *(ptr_u *)&local_90[8];
            *(uint64_u *)local_70 = v10;
            *(uint64_u *)&local_70[8] = v11;
            v16 = ((char *)((void *)v14)) + 16;
            *(uint32_u *)local_60 = v13;
            *(ptr_u *)&local_60[8] = v15;
            *(uint128_u *)&local_60[16] = v12;
            if (__builtin_expect(!!((v13 & 0x1e) > 9), 0)) {
                if ((v13 >> 9) & 1) {
                    sub_140d069b0(v15);
                    v14->f0x0_64 = v10;
                    v14->f0x8_64 = v11;
                    sub_145490090(((struct s_14041fc70_0 *)(v16)), ((struct s_140d5fa90_0 *)(local_60)));
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(local_90)));
                    v14->f0x0_64 = v10;
                    v14->f0x8_64 = v11;
                    sub_145490090(((struct s_14041fc70_0 *)(v16)), ((struct s_140d5fa90_0 *)(local_60)));
                    sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                }
            } else {
                v14->f0x0_64 = v10;
                v14->f0x8_64 = v11;
                sub_145490090(((struct s_14041fc70_0 *)(v16)), ((struct s_140d5fa90_0 *)(local_60)));
            }
            v17 = *(uint32_u *)local_90;
            if ((v17 & 0x1e) < 10) {
                *(uint8_t *)*(uint64_u *)&local_a8[16] = 1;
                return;
            }
            if ((v17 >> 9) & 1) {
                v18 = (uint64_t)local_90;
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v18)));
                *(uint8_t *)*(uint64_u *)&local_a8[16] = 1;
                return;
            }
            v19 = (uint64_t)local_90;
            sub_145282af0(((struct s_14041fc70_0 *)(v19)));
            *(uint8_t *)*(uint64_u *)&local_a8[16] = 1;
            return;
        continue_b7:
            v7 = v7 - 1;
        } while ((uint32_t)v7 != -1);
        v4 = ((struct s_140bdc540_38 *)(*(ptr_u *)(a1->f0x50_64 + 24)));
    }
    v20 = (struct s_141125d10_37 *)v4->f0x30_64;
    v21 = (((v20->f0x0_64 - v20->f0x8_64 + 32) >> 5) & 0xffffffff) - 1;
    do {
        if (__builtin_expect(!!(v21 == -1), 1)) {
            sub_141126960(a1, local_70, ((void *)(*(uint64_u *)&local_a8[8])), ((struct s_140003340_34 *)(a4)));
            if (*(uint8_t *)local_70 != 1) {
                *(uint8_t *)*(uint64_u *)&local_a8[16] = 1;
                return;
            }
            *(uint32_u *)a5 = 2;
            *(uint8_t *)*(uint64_u *)&local_a8[16] = 1;
            return;
        }
        *(uint32_u *)v3 = v21;
        v22 = (void *)(v20->f0x8_64 + ((uint64_t)(uint32_t)v21 << 5));
        v23 = *(uint32_u *)v22;
        if ((v23 >> 8) & 1) {
            *(uint8_t *)*(uint64_u *)&local_a8[16] = 1;
            return;
        }
        v24 = ((char *)(v22)) + 16;
        v25 = ((uint64_t)(sub_141126050(v5, ((struct class_14663e220 *)(sub_1453f0c50(v5, v23, ((void *)(*(uint64_u *)v24))))), ((struct s_141126050_2 *)(a4)), local_a8, 0)));
        v21 = v21 - 1;
    } while (v25 == 0);
    v26 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_a8[8]));
    *(uint32_u *)a5 = 1;
    *(uint64_u *)local_70 = v25;
    v27 = ((char *)((void *)v26)) + 16;
    v28 = *(uint64_u *)local_a8;
    *(uint64_u *)&local_70[8] = v28;
    v29 = *(uint32_u *)v22;
    *(uint32_u *)local_60 = v29;
    v30 = *(ptr_u *)(((char *)(v22)) + 8);
    *(ptr_u *)&local_60[8] = v30;
    *(uint128_u *)&local_60[16] = *(uint128_u *)v24;
    if (__builtin_expect(!!((v29 & 0x1e) < 10), 0)) {
        v26->f0x0_64 = v25;
        v26->f0x8_64 = v28;
        sub_145490090(((struct s_14041fc70_0 *)(v27)), ((struct s_140d5fa90_0 *)(local_60)));
    } else if ((v29 >> 9) & 1) {
        sub_140d069b0(v30);
        v26->f0x0_64 = v25;
        v26->f0x8_64 = v28;
        sub_145490090(((struct s_14041fc70_0 *)(v27)), ((struct s_140d5fa90_0 *)(local_60)));
        v31 = (uint64_t)local_60;
        sub_141a1bbd0(((struct s_14041fc70_0 *)(v31)));
    } else {
        sub_145490100(((struct s_14041fc70_0 *)(v22)));
        v26->f0x0_64 = v25;
        v26->f0x8_64 = v28;
        sub_145490090(((struct s_14041fc70_0 *)(v27)), ((struct s_140d5fa90_0 *)(local_60)));
        v32 = (uint64_t)local_60;
        sub_145282af0(((struct s_14041fc70_0 *)(v32)));
    }
    *(uint8_t *)*(uint64_u *)&local_a8[16] = 1;
    return;
}

void *sub_141126050(struct s_141126050_0 *a1, struct s_141126050_1 *a2, struct s_141126050_2 *a3, void *a4, uint64_t a5)
{
    struct s_141126050_32 *v1;
    void *v2, *v4, *v11, *v12, *v14;
    uint64_t v3, v17, v19, v21, v23, v24, v29, v30;
    struct s_141126050_33 *v5;
    struct s_141126050_35 *v6;
    struct s_141126050_36 *v7;
    uint64_t v8, v26;
    uint32_t v9, v10, v16, v27, v32;
    struct s_141126050_37 *v13;
    struct s_141126050_38 *v15;
    struct s_141126050_39 *v18;
    struct s_141126050_41 *v20;
    struct s_141126050_40 *v22, *v28;
    struct s_141126050_42 *v25;
    struct s_141126050_34 *v31;
    uint8_t local_51;
    uint8_t local_50[16];

    v1 = ((struct s_140003730_35 *)(*(ptr_u *)a1->f0x10_64));
    *(ptr_u *)local_50 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 16)), &local_51, local_50);
    if (local_51 != 1) {
        v2 = NULL;
        v3 = __clobbered_rdx;
    } else {
        v4 = (void *)a5;
        v5 = (struct s_141126050_33 *)a3->f0x8_64;
        if ((a3->f0x0_8 & 2) != 0) {
            v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_50));
            if (v6 != NULL) {
                v6->f0x18_32 = v6->f0x18_32 + 1;
            }
            v7 = (struct s_141126050_36 *)a2->f0x68_64;
            if (v7 == NULL) {
                v3 = __clobbered_rdx;
                v8 = 0xffffffffffffffff;
            } else {
                v9 = v7->f0x8_64;
                v10 = v6->f0x1c_32 & v9;
                v11 = ((char *)((void *)v7)) + (uint64_t)v10 * 24;
                v12 = ((char *)(v11)) + 16;
                if (*(uint64_u *)v12 == -2) {
                    v3 = v10;
                    v8 = 0xffffffffffffffff;
                    goto L_b18;
                }
                v13 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v11)) + 24)));
                if ((v13->f0x1c_32 & v9) != v10) {
                    v3 = v10;
                    v8 = 0xffffffffffffffff;
                    goto L_b18;
                }
                if ((void *)v13 == v6) {
                    v3 = v10;
                    v8 = v10;
                    goto L_b18;
                }
                v14 = ((char *)((void *)v7)) + 16;
                for (;;) {
                    v8 = *(uint64_u *)v12;
                    if (v8 == -1) {
                        v3 = v10;
                        v8 = 0xffffffffffffffff;
                        break;
                    }
                    v12 = ((char *)(v14)) + v8 * 24;
                    v15 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v12)) + 8)));
                    if ((void *)v15 == v6 && (v15->f0x1c_32 & v9) == v10) {
                        v3 = v10;
                        break;
                    }
                }
            }
            if (v6 == NULL) goto L_b19;
        L_b18:
            v16 = v6->f0x18_32;
            v6->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_140d0a190(v6, v3);
                v3 = __clobbered_rdx;
            }
        L_b19:
            v17 = v5->f0x30_64;
            v18 = (struct s_141126050_39 *)(v8 < 0 ? 0 : (uint64_t)v7 + v8 * 24 + 24);
            if (v17 == 0) {
                v2 = NULL;
            } else if (v8 > -1) {
                *(ptr_u *)&local_50[8] = v18;
                v19 = 0;
                for (;;) {
                    v3 = a2->f0x28_64;
                    v20 = ((struct s_1409d0020_35 *)(*(ptr_u *)(v5->f0x28_64 + (v19 << 3))));
                    v21 = v18->f0x8_32;
                    for (;;) {
                        *(uint64_u *)a4 = v21;
                        if (v3 <= v21) {
                            v22 = ((struct s_141126050_40 *)(((char *)((void *)a2)) + 40));
                            v23 = v3;
                        } else {
                            v22 = ((struct s_141126050_40 *)(((char *)((void *)a2)) + 40));
                            do {
                                v22 = (struct s_141126050_40 *)v22->f0x8_64;
                                v23 = v22->f0x0_64;
                            } while (v23 > v21);
                        }
                        v24 = v22->f0x10_64 + (((uint32_t)v21 - v23) << 6);
                        v25 = ((struct s_1409d0020_35 *)(*(ptr_u *)(v24 + 24)));
                        v26 = v25->f0x28_64 << 60;
                        if ((uint64_t)v26 == v20->f0x28_64 << 60) {
                            v2 = (void *)(v24 + 16);
                            v27 = v26 >> 60;
                            if (v27 == 1) break;
                            if (v27 == 3) {
                                if ((void *)v20 == v25) break;
                            } else if (v25->f0x38_64 == v20->f0x38_64) break;
                        }
                        if (v3 <= v21) {
                            v28 = ((struct s_141126050_40 *)(((char *)((void *)a2)) + 40));
                            v29 = v3;
                            goto continue_b36;
                        }
                        v28 = ((struct s_141126050_40 *)(((char *)((void *)a2)) + 40));
                        for (;;) {
                            v28 = (struct s_141126050_40 *)v28->f0x8_64;
                            v29 = v28->f0x0_64;
                            if (v29 <= v21) break;
                        }
                    continue_b36:
                        v21 = *(uint64_u *)(v28->f0x10_64 + ((v21 - v29) << 6) + 8);
                        if ((int64_t)v21 <= -1) {
                            v2 = NULL;
                            break;
                        }
                    }
                    if (v4 != NULL && a2->f0x90_32 == 23) {
                        v2 = (void *)VCALL(v4, 24)(v4, v2, local_50, v20, a4);
                        v3 = __clobbered_rdx;
                    }
                    v18 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_50[8]));
                    if (v2 != NULL) break;
                    v19 = v19 + 1;
                    if (v19 == v17) {
                        v2 = NULL;
                        break;
                    }
                }
            } else {
                v30 = 0;
                for (;;) {
                    if (v4 == NULL || a2->f0x90_32 != 23) goto continue_b24;
                    v2 = (void *)VCALL(v4, 24)(v4, 0, local_50, *(uint64_u *)(v5->f0x28_64 + (v30 << 3)), a4);
                    if (v2 != NULL) {
                        v3 = __clobbered_rdx;
                        break;
                    }
                    v3 = __clobbered_rdx;
                continue_b24:
                    v30 = v30 + 1;
                    if (v17 == v30) {
                        v2 = NULL;
                        break;
                    }
                }
            }
        } else {
            v2 = (void *)sub_141126350(a2, local_50, v5, a4, ((uint64_t)(v4)));
            v3 = __clobbered_rdx;
        }
    }
    v31 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_50));
    v32 = v31->f0x18_32;
    v31->f0x18_32 = v32 - 1;
    if (__builtin_expect(!!(v32 == 1), 0)) {
        sub_140d0a190(v31, v3);
    }
    return v2;
}

void *sub_141126350(struct s_141126350_0 *a1, void *a2, struct s_141126350_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v8, *v10, *v13;
    struct s_141126350_32 *v2;
    struct s_141126350_33 *v3;
    int64_t v4, v21;
    int32_t v5, v6, v12, v22;
    struct s_141126350_34 *v9;
    struct s_141126350_35 *v11;
    uint64_t v14, v15, v16, v18, v19, v24;
    struct s_141126350_36 *v17, *v23;
    struct s_141126350_37 *v20;

    v1 = (void *)a5;
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    if (v2 != NULL) {
        v2->f0x18_32 = v2->f0x18_32 + 1;
    }
    v3 = (struct s_141126350_33 *)a1->f0x68_64;
    if (v3 == NULL) {
        v4 = 0xffffffffffffffff;
    } else {
        v5 = v3->f0x8_64;
        v6 = v2->f0x1c_32 & v5;
        v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
        v8 = ((char *)(v7)) + 16;
        if (*(uint64_u *)v8 == -2) {
            v4 = 0xffffffffffffffff;
            goto L_b13;
        }
        v9 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v7)) + 24)));
        if ((v9->f0x1c_32 & v5) != v6) {
            v4 = 0xffffffffffffffff;
            goto L_b13;
        }
        if ((void *)v9 == v2) {
            v4 = v6;
            goto L_b13;
        }
        v10 = ((char *)((void *)v3)) + 16;
        do {
            v4 = *(uint64_u *)v8;
            if (v4 == -1) break;
            v8 = ((char *)(v10)) + v4 * 24;
            v11 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v8)) + 8)));
        } while ((void *)v11 != v2 || (v11->f0x1c_32 & v5) != v6);
    }
    if (v2 == NULL) goto L_b14;
L_b13:
    v12 = v2->f0x18_32;
    v2->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v2, ((uint64_t)(a2)));
    }
L_b14:
    if (v4 < 0) {
        v13 = NULL;
    } else {
        v14 = a3->f0x38_64;
        v15 = a1->f0x28_64;
        v16 = *(uint32_u *)(((char *)((void *)v3)) + v4 * 24 + 32);
        for (;;) {
            *(uint64_u *)a4 = v16;
            if (v15 <= v16) {
                v17 = ((struct s_141126350_36 *)(((char *)((void *)a1)) + 40));
                v18 = v15;
            } else {
                v17 = ((struct s_141126350_36 *)(((char *)((void *)a1)) + 40));
                do {
                    v17 = (struct s_141126350_36 *)v17->f0x8_64;
                    v18 = v17->f0x0_64;
                } while (v18 > v16);
            }
            v19 = v17->f0x10_64 + (((uint32_t)v16 - v18) << 6);
            v20 = ((struct s_1409d0020_35 *)(*(ptr_u *)(v19 + 24)));
            v21 = v20->f0x28_64 << 60;
            if ((uint64_t)v21 == a3->f0x28_64 << 60) {
                v13 = (void *)(v19 + 16);
                v22 = v21 >> 60;
                if (__builtin_expect(!!(v22 == 3), 0)) {
                    if ((void *)v20 == a3) break;
                } else if (v22 == 1 || v20->f0x38_64 == v14) break;
            }
            if (v15 <= v16) {
                v23 = ((struct s_141126350_36 *)(((char *)((void *)a1)) + 40));
                v24 = v15;
                goto continue_b24;
            }
            v23 = ((struct s_141126350_36 *)(((char *)((void *)a1)) + 40));
            for (;;) {
                v23 = (struct s_141126350_36 *)v23->f0x8_64;
                v24 = v23->f0x0_64;
                if (v24 <= v16) break;
            }
        continue_b24:
            v16 = *(uint64_u *)(v23->f0x10_64 + ((v16 - v24) << 6) + 8);
            if ((int64_t)v16 <= -1) {
                v13 = NULL;
                break;
            }
        }
    }
    if (__builtin_expect(!!(v1 != NULL && a1->f0x90_32 == 23), 0)) {
        v13 = (void *)VCALL(v1, 24)(v1, v13, a2, a3, a4);
    }
    return v13;
}

uint64_t class_146734e00::vf24(uint64_t a2)
{
    if (a2 != 0) {
        sub_141126910(this);
    }
    return a2;
}

void sub_141126550(struct s_141126550_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v11, v12, v16, v17, v26, v29, v32, v33, v34, v37, v41, v42;
    struct s_141126550_32 *v2, *v9, *v10, *v14, *v15, *v18, *v21, *v39, *v40;
    struct s_141126550_33 *v3;
    uint64_t v4, v6, v8, v13, v20, v23, v25, v28;
    void *v5, *v19, *v22, *v24, *v27, *v35, *v36;
    uint8_t v7;
    struct s_141126550_35 *v30;
    struct s_141126550_37 *v31;
    struct class_14663bde0 *v38;
    uint8_t local_68[16];
    uint8_t local_38[16];

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 > 14) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
    v3 = (struct s_141126550_33 *)v2->f0x8_64;
    v4 = *(int32_u *)(g_14676a32c + ((uint64_t)v1 << 2)) + (uint64_t)g_14676a32c;
    switch ((uint64_t)v1) {
    case 0:
        v5 = (void *)"undefined";
        v6 = 9;
        goto L_b27;
    case 1:
        v7 = a1->f0x10_8;
        v6 = (uint64_t)v7 ^ 5;
        v5 = v7 != 0 ? (void *)"true" : (void *)"false";
        goto L_b27;
    case 2:
        *(uint32_u *)local_38 = a1->f0x10_32;
        ((uint64_t (*)(FD_ANYARGS))sub_1421019b0)(local_68, local_38, 44);
        v8 = *(uint64_u *)local_68 & 0xfffffffffffffffc;
        v9 = (struct s_141126550_32 *)sub_140ea9560(((struct class_146634c98 *)(v3)), ((void *)(v8 + 12)), *(uint64_u *)v8 & 0x7fffffffffffffff);
        v9->f0x18_32 = v9->f0x18_32 + 2;
        v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_140d0a190(v10, __noarg);
        }
        v12 = v9->f0x18_32;
        *(ptr_u *)a3 = v9;
        v9->f0x18_32 = v12 - 1;
        if (v12 != 1) goto L_b24;
        sub_140d0a190(v9, __noarg);
        goto L_b24;
    case 3:
        *(uint32_u *)local_38 = a1->f0x10_32;
        ((uint64_t (*)(FD_ANYARGS))sub_140b5c9d0)(local_68, local_38, 44);
        v13 = *(uint64_u *)local_68 & 0xfffffffffffffffc;
        v14 = (struct s_141126550_32 *)sub_140ea9560(((struct class_146634c98 *)(v3)), ((void *)(v13 + 12)), *(uint64_u *)v13 & 0x7fffffffffffffff);
        v14->f0x18_32 = v14->f0x18_32 + 2;
        v15 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_140d0a190(v15, __noarg);
        }
        *(ptr_u *)a3 = v14;
        v17 = v14->f0x18_32;
        v14->f0x18_32 = v17 - 1;
        if (v17 != 1) goto L_b24;
        sub_140d0a190(v14, __noarg);
        goto L_b24;
    case 4:
        v18 = (struct s_141126550_32 *)sub_140ea9560(((struct class_146634c98 *)(v3)), local_68, ((uint64_t (*)(FD_ANYARGS))sub_141a61390)(local_68, a1->f0x10_64, 44));
        v18->f0x18_32 = v18->f0x18_32 + 1;
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v4 = __clobbered_rdx;
        goto L_b31;
    case 5: case 7: case 13: case 14:
        v19 = (void *)"function Function() {}";
        v20 = 22;
        v18 = (struct s_141126550_32 *)sub_140d3da50(((struct class_146634c98 *)(v3)), v19, v20, 0);
        v18->f0x18_32 = v18->f0x18_32 + 1;
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v4 = __clobbered_rdx;
        goto L_b31;
    case 6:
        break;
    case 8: case 9:
        v3->f0x60_32 = v3->f0x60_32 + 1;
        v18 = ((struct s_1402bd670_32 *)(((char *)((void *)v3)) + 72));
        goto L_b31;
    case 10:
        v21 = (struct s_141126550_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(v21 == NULL), 0)) {
            v22 = (void *)"null";
            v23 = 4;
            v18 = (struct s_141126550_32 *)sub_140d3da50(((struct class_146634c98 *)(v3)), v22, v23, 0);
            goto L_b56;
        }
        if (v21->f0x8_64 + 128 == (uint64_t)v21) {
            v24 = (void *)"null";
            v25 = 4;
            v18 = (struct s_141126550_32 *)sub_140d3da50(((struct class_146634c98 *)(v3)), v24, v25, 0);
            goto L_b56;
        }
        v21->f0x18_32 = v21->f0x18_32 + 1;
        v26 = v2->f0x18_32;
        v2->f0x18_32 = v26 - 1;
        if (v26 == 1) {
            ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v2, v4, g_14676a32c);
        }
        *(ptr_u *)a3 = v21;
        break;
    case 11:
        v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)(a1->f0x10_64 + 56)));
        v18->f0x18_32 = v18->f0x18_32 + 1;
        goto L_b31;
    case 12:
        if (a1->f0x10_64 == 0) {
            v27 = (void *)"null";
            v28 = 4;
            v18 = (struct s_141126550_32 *)sub_140d3da50(((struct class_146634c98 *)(v3)), v27, v28, 0);
            goto L_b56;
        }
        *(uint32_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0;
        sub_1445e36e0(((struct s_1445e36e0_0 *)(a1)), local_38, ((struct class_146634c98 *)(v3)), ((struct s_14041fc70_0 *)(local_68)), 2);
        if (*(uint8_t *)local_38 == 1) {
            v29 = *(uint32_u *)local_68 & 0x1f;
            if (v29 > 4 && v29 != 10) {
                v30 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 40) + 152)));
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1050, ((struct class_146634c98 *)(*(uint64_u *)(v30->f0x10_64 + 536))));
                sub_1445df7b0(v30, local_38);
                v31 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
                v32 = v31->f0x18_32;
                v31->f0x18_32 = v32 - 1;
                if (v32 == 1) {
                    sub_140d0a190(v31, __noarg);
                }
            } else {
                sub_141126550(((struct s_140aa0d40_1 *)(local_68)), local_38, a3);
                if (*(uint8_t *)local_38 == 1) {
                    v33 = *(uint32_u *)local_68;
                    if ((v33 & 0x1e) < 10) break;
                    if ((v33 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
                        break;
                    }
                    sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
                    break;
                }
            }
        }
        v34 = *(uint32_u *)local_68;
        *(uint8_t *)a2 = 0;
        if ((v34 & 0x1e) < 10) {
            return;
        }
        if ((v34 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
            return;
        }
        sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        return;
    default:
        __unreachable();
    }
    *(uint8_t *)a2 = 1;
    return;
L_b24:
    v35 = (void *)(*(uint64_u *)local_68 & 0xfffffffffffffffc);
    v36 = ((char *)(v35)) + 8;
    v37 = atomic_add32((uint64_t)v36, 0xffffffff);
    if (v37 != 1) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v38 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v38->vt->vf12__purecall(v38, v35);
    *(uint8_t *)a2 = 1;
    return;
L_b27:
    v39 = (struct s_141126550_32 *)sub_140d3da50(((struct class_146634c98 *)(v3)), v5, v6, 0);
    v39->f0x18_32 = v39->f0x18_32 + 1;
    v40 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
    v41 = v40->f0x18_32;
    v40->f0x18_32 = v41 - 1;
    if (v41 == 1) {
        sub_140d0a190(v40, __noarg);
    }
    *(uint8_t *)a2 = 1;
    *(ptr_u *)a3 = v39;
    return;
L_b56:
    v18->f0x18_32 = v18->f0x18_32 + 1;
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
    v4 = __clobbered_rdx;
L_b31:
    v42 = v2->f0x18_32;
    v2->f0x18_32 = v42 - 1;
    if (v42 == 1) {
        sub_140d0a190(v2, v4);
    }
    *(ptr_u *)a3 = v18;
    *(uint8_t *)a2 = 1;
    return;
}

uint64_t class_146734ed0::vf24(uint64_t a2, void *a3, struct s_1402c0250_2 *a4, uint64_t a5)
{
    struct s_141126890_33 *v1;
    struct s_140d3e790_0 *v2;
    struct s_141126890_34 *v3;
    struct s_141126ff0_2 *v4;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        return a2;
    }
    if (__builtin_expect(!!((a4->f0x28_8 & 0xf) == 0), 1)) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        v2 = (struct s_140d3e790_0 *)v1->f0x1c8_64;
        v3 = (struct s_141126890_34 *)sub_140d3e660(v1, a3, a4, v2);
        if (v3 != NULL) {
            v4 = (struct s_141126ff0_2 *)sub_140d64af0(((struct class_14663e220 *)(v3->f0xd0_64)));
            a4->f0x8_32 = (a4->f0x8_32 + 1) & 0x8fffffff;
            return sub_141126ff0(this, v2, v4, a4, a5);
        }
    }
    a2 = 0;
    return a2;
}

void sub_141126910(struct s_141126910_0 *a1)
{
    struct s_141126910_33 *v1;

    if (__builtin_expect(!!(a1->f0x40_8 == 0 && a1->f0x41_8 == 0), 0)) {
        VCALL(a1, 25)(a1);
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        if (v1->f0xb8_8 == 0) {
            sub_141127fb0(v1, 1); return;
        }
    }
    return;
}

void sub_141126960(struct s_141126960_0 *a1, void *a2, void *a3, struct s_141126960_3 *a4)
{
    struct s_141126960_34 *v1;
    struct s_141126960_35 *v2;
    struct s_141126960_36 *v3;
    struct s_141126960_37 *v4;
    struct s_141126960_38 *v5;
    uint64_t v6, v7;
    uint32_t v8;
    uint8_t local_70[24];
    uint32_t local_58;

    if ((a4->f0x10_32 & 0x1e) == 8) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v1 = ((struct class_14663ea80 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24)));
    v2 = (struct s_141126960_35 *)v1->f0x28_64;
    v3 = (struct s_141126960_36 *)sub_141126ad0(v2, ((struct s_141126ad0_1 *)(a4)), ((struct s_1402bfcf0_34 *)(v1->f0x30_64)));
    if (v3 != NULL) {
        v4 = (struct s_141126960_37 *)v3->f0xd0_64;
        if (v4 != NULL) {
            if (__builtin_expect(!!((v4->f0x88_8 & 0x10) != 0), 0)) {
                v5 = (struct s_141126960_38 *)sub_141126aa0(((struct class_14663e220 *)(v4)));
                if (v2->f0xb8_8 == 1) {
                    *(uint8_t *)a2 = 0;
                    return;
                }
            } else {
                v5 = (struct s_141126960_38 *)v2->f0x2c0_64;
            }
            *(uint64_u *)local_70 = 0;
            v6 = ((uint64_t)(sub_141126050(v2, ((struct class_14663e220 *)(v5->f0x28_64)), ((struct s_141126050_2 *)(a4)), local_70, ((uint64_t)(v5)))));
            if (v6 != 0) {
                v7 = *(uint64_u *)local_70;
                *(uint64_u *)&local_70[8] = v6;
                *(uint64_u *)&local_70[16] = v7;
                sub_1405960e0(((struct s_14041fc70_0 *)(&local_58)), ((struct class_14663e700 *)(v5)));
                *(uint128_u *)a3 = *(uint128_t *)&local_70[8];
                sub_145490090(((struct s_14041fc70_0 *)(((char *)(a3)) + 16)), ((struct s_140d5fa90_0 *)(&local_58)));
                v8 = local_58;
                if (__builtin_expect(!!((v8 & 0x1e) < 10), 1)) {
                    *(uint8_t *)a2 = 1;
                    return;
                }
                if ((v8 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_58)));
                    *(uint8_t *)a2 = 1;
                    return;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(&local_58)));
                *(uint8_t *)a2 = 1;
                return;
            }
        }
    }
    sub_141127550(((struct s_1405961f0_0 *)(a3)), v2, ((struct s_140045f20_0 *)(((char *)((void *)v2)) + 232)), ((uint64_t)(a4)), ((uint64_t)(v3)));
    *(uint8_t *)a2 = 1;
    return;
}

uint64_t sub_141126aa0(struct s_141126aa0_0 *a1)
{
    struct s_141126aa0_32 *v1;

    v1 = (struct s_141126aa0_32 *)a1->f0xe0_64;
    if (v1->f0x40_8 == 0) {
        sub_141126910(v1);
        v1 = (struct s_141126aa0_32 *)a1->f0xe0_64;
    }
    return (uint64_t)v1;
}

uint64_t sub_141126ad0(struct s_140d3e660_0 *a1, struct s_141126ad0_1 *a2, struct s_140d3e790_0 *a3)
{
    struct s_141126ad0_32 *v1;
    uint64_t v2, v3, v6;
    struct s_141126ad0_33 *v4;
    struct s_140d3e660_2 *v5;
    uint32_t v7;
    uint64_t local_48;

    if (__builtin_expect(!!((a2->f0x0_8 & 2) == 0), 0)) {
        return ((uint64_t)(sub_141126b80(a1, a2, a3)));
    }
    v1 = (struct s_141126ad0_32 *)a2->f0x8_64;
    v2 = v1->f0x30_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_141126ad0_33 *)a2->f0x20_64;
        v5 = ((struct s_1402c0250_2 *)(*(ptr_u *)(v1->f0x28_64 + (v3 << 3))));
        local_48 = (uint64_t)v4;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v6 = ((uint64_t)(sub_140d3e660(a1, &local_48, v5, a3)));
        v7 = v4->f0x18_32;
        v4->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v4, __noarg);
        }
        if (v6 != 0) {
            return v6;
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    return 0;
}

void *sub_141126b80(struct s_141126b80_0 *a1, struct s_141126b80_1 *a2, struct s_141126d90_0 *a3)
{
    void *v1;
    struct s_141126b80_33 *v2;
    struct s_141126b80_34 *v3;
    struct s_141126b80_35 *v4, *v5;
    struct s_141126b80_37 *v6;
    struct s_141126b80_38 *v7;
    uint32_t v8, v9;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = (void *)sub_141126cc0(a1, a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    v2 = ((struct class_146634c98 *)(*(ptr_u *)(a1->f0x10_64 + 536)));
    local_50 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a2)) + 16)), local_30, &local_50);
    v3 = (struct s_141126b80_34 *)local_50;
    if (*(uint8_t *)local_30 != 1) {
        v1 = NULL;
    } else {
        v4 = (struct s_141126b80_35 *)a2->f0x8_64;
        v1 = (void *)sub_140d3f4c0(((struct s_140d3f4c0_0 *)(a1->f0x2c0_64)), v3, v4->f0x28_64, ((void *)(v4->f0x38_64)));
        if (v1 != NULL) {
            v5 = (struct s_141126b80_35 *)a2->f0x8_64;
            v6 = (struct s_141126b80_37 *)a1->f0x1c8_64;
            local_48 = (uint64_t)v1;
            local_40 = (uint64_t)v3;
            v3->f0x18_32 = v3->f0x18_32 + 1;
            local_38 = (uint64_t)v5;
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
            *(ptr_u *)local_30 = &local_40;
            *(ptr_u *)&local_30[8] = &local_48;
            sub_140d437b0(((char *)((void *)v6)) + 48, ((void *)(v6->f0x38_64)), ((struct s_140d437b0_2 *)(local_30)), ((*(uint32_u *)(v5->f0x38_64 + 28) << 2) & 0x3fffffc) ^ (((int32_t)(v5->f0x28_32 << 28) >> 28) ^ (v3->f0x1c_32 & 0xffffff)));
            sub_140d3e8f0(&local_38);
            v7 = (struct s_141126b80_38 *)local_40;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v7, __noarg);
            }
        }
    }
    v9 = v3->f0x18_32;
    v3->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    return v1;
}

void *sub_141126cc0(void *a1, struct s_141126cc0_1 *a2, struct s_141126d90_0 *a3)
{
    void *v1;

    if ((uint8_t)sub_141126d10(a2->f0x10_32, ((struct s_1402bd670_32 *)(a2->f0x20_64))) != 0) {
        v1 = ((char *)(a1)) + 512;
    } else {
        v1 = (void *)sub_141126d90(a3, a2);
        if (v1 == NULL) {
            return NULL;
        }
    }
    return *(ptr_u *)v1;
}

int32_t sub_141126d10(uint32_t a1, struct s_141126d10_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;
    void *v4;

    v1 = a1 & 0x1f;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 != 10), 0)) {
        if (v1 != 0) {
            if (v1 != 12) {
                v2 = 0;
            } else {
                v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(a2 == NULL);
            }
        }
    } else {
        if (a2->f0x8_64 + 128 == (uint64_t)a2) {
            return v2;
        }
        v3 = a2->f0x18_32;
        a2->f0x18_32 = v3 + 1;
        if (a2->f0x20_32 != 0) {
            v4 = (void *)a2->f0x0_64;
            if (*(uint8_t *)v4 != 42) {
                v2 = 0;
            } else {
                v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(((char *)(v4)) + 1) == 0);
            }
        }
        a2->f0x18_32 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_140d0a190(a2, ((uint64_t)(a2)));
        }
    }
    return v2;
}

void *sub_141126d90(struct s_141126d90_0 *a1, struct s_141126d90_1 *a2)
{
    int64_t v1, v5, v6;
    void *v2, *v4;
    struct s_141126d90_32 *v3;
    struct s_141126d90_33 *v7, *v10;
    struct s_140d3e7e0_2 *v8;
    uint32_t v9, v11;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        v2 = (void *)sub_141126d90(((struct s_1402bfcf0_34 *)(v1)), a2);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_141126d90_32 *)a2->f0x8_64;
    v4 = ((char *)((void *)a1)) + 48;
    if (__builtin_expect(!!((a2->f0x0_32 & 3) == 2), 0)) {
        v5 = v3->f0x30_64;
        if (v5 == 0) {
            return NULL;
        }
        v6 = 1;
        for (;;) {
            v7 = (struct s_141126d90_33 *)a2->f0x20_64;
            v8 = ((struct s_1402c0250_2 *)(*(ptr_u *)(v3->f0x28_64 + (v6 << 3) - 8)));
            v7->f0x18_32 = v7->f0x18_32 + 1;
            v2 = (void *)sub_140d3e7e0(v4, v7, v8);
            v9 = v7->f0x18_32;
            v7->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_140d0a190(v7, __noarg);
            }
            if (v2 != NULL) {
                return v2;
            }
            if (v6 < v5) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
        return v2;
    }
    v10 = (struct s_141126d90_33 *)a2->f0x20_64;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    v2 = (void *)sub_140d3e7e0(v4, v10, ((struct s_1402c0250_2 *)(v3)));
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (__builtin_expect(!!(v11 != 1), 1)) {
        return v2;
    }
    sub_140d0a190(v10, __noarg);
    return v2;
}

void class_146734e00::vf25()
{
    struct s_141126e80_32 *v1, *v5;
    uint64_t v2;
    struct s_141126e80_33 *v3;
    uint32_t v4, v7;
    struct s_1445e0dd0_0 *v6;
    uint8_t local_75[1];
    uint32_t local_74;
    uint8_t local_70[4];
    uint64_t local_50;
    uint8_t local_48[20];

    if (this->f0x40_8 != 0) {
        return;
    }
    if (this->f0x41_8 != 0) {
        return;
    }
    this->f0x41_8 = 1;
    v1 = (struct s_141126e80_32 *)this->f0x28_64;
    v2 = v1->f0x100_64;
    v3 = (struct s_141126e80_33 *)v1->f0xf8_64;
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    *(uint32_u *)&local_48[16] = 0xffffffff;
    local_50 = v2;
    sub_140bd4d80(&local_50, ((struct s_140003340_34 *)(local_48)));
    v4 = *(uint32_u *)(*(uint64_u *)(v3->f0xa0_64 + 168) + ((uint64_t)*(uint32_u *)&local_48[16] << 2));
    sub_140d082d0(v1, local_70, v3, *(uint32_u *)local_48, *(uint64_u *)&local_48[8], ((uint64_t)(this)));
    if (*(uint8_t *)local_70 != 1) {
        return;
    }
    sub_1405960e0(((struct s_14041fc70_0 *)(local_70)), ((struct class_14663e700 *)(this)));
    v5 = (struct s_141126e80_32 *)this->f0x28_64;
    v6 = (struct s_1445e0dd0_0 *)v5->f0x98_64;
    local_74 = 0;
    sub_1445e0dd0(v6, local_75, ((struct s_140d5fa90_0 *)(local_70)), v3, v4, 0, ((uint64_t)(this)), ((uint64_t)(((char *)((void *)v5)) + 192)), ((uint64_t)(v5)), ((uint64_t)(local_70)), ((uint64_t)(&local_74)), 0, 0, 1, 0);
    this->f0x40_8 = 1;
    v7 = *(uint32_u *)local_70;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_70)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_70)));
        }
    }
    return;
}

uint64_t sub_141126ff0(struct s_141127150_0 *a1, struct s_141127150_1 *a2, struct s_141126ff0_2 *a3, struct s_141127150_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    struct s_141126ff0_32 *v4;
    uint32_t v5, v6;
    uint64_t local_68;
    uint32_t local_60;

    v1 = a5;
    sub_1405960e0(((struct s_14041fc70_0 *)(&local_60)), ((struct class_14663e700 *)(a3)));
    v2 = a3->f0x28_64;
    VCALL(a3, 15)(a3, &local_68);
    v3 = sub_141127150(a1, a2, &local_68, a4, v2, ((uint64_t)(&local_60)), v1);
    v4 = (struct s_141126ff0_32 *)local_68;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        sub_140d0a190(v4, __noarg);
    }
    v6 = local_60;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    return v3;
}

uint64_t class_14663e700::vf15(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 4)(v1);
    return a2;
}

uint64_t sub_1411270d0(struct s_1411270d0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0xd0_64;
    VCALL(v1, 4)(v1);
    return a2;
}

void *class_14663e220::vf4(void *a2)
{
    void *v1;
    struct s_140d3da50_0 *v2;
    struct s_1411270f0_35 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)this->f0xd8_64 + 16);
    v2 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(this->f0x98_64 + 16) + 536)));
    v3 = (struct s_1411270f0_35 *)sub_140d3da50(v2, v1, strlen(v1), 0);
    *(ptr_u *)a2 = v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    return a2;
}

uint64_t sub_141127150(struct s_141127150_0 *a1, struct s_141127150_1 *a2, void *a3, struct s_141127150_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141127150_32 *v1;
    struct s_140df0740_2 *v2;
    uint64_t v3, v7, v11, v12;
    uint32_t v4, v10;
    struct s_141127150_33 *v5;
    void *v6;
    struct s_141127150_34 *v8;
    struct s_141127150_36 *v9;
    struct s_141127150_37 *v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = (struct s_141127150_32 *)a6;
    v2 = (struct s_140df0740_2 *)a5;
    sub_141127430(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 176)), ((uint64_t)(((char *)((void *)a1)) + 176)), a1->f0xb8_64 + 1);
    v3 = a1->f0xb0_64 + (a1->f0xb8_64 << 5);
    *(uint32_u *)(v3 - 32) = v1->f0x0_32;
    *(uint64_u *)(v3 - 24) = v1->f0x8_64;
    *(uint128_u *)(v3 - 16) = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v4 = v1->f0x0_32;
    if (__builtin_expect(!!((v4 & 0x1e) > 9), 0)) {
        if ((v4 >> 9) & 1) {
            sub_140d069b0(((void *)(v1->f0x8_64)));
        } else {
            sub_145490100(v1);
        }
    }
    v5 = (struct s_141127150_33 *)a1->f0x28_64;
    v6 = (void *)a7;
    v7 = v5->f0x78_64;
    v5->f0x78_64 = v7 + 1;
    sub_141127310(v5, a3, a4, v2, 1, v7);
    local_58 = (uint64_t)v2;
    v8 = ((struct s_140567160_44 *)(*(ptr_u *)a3));
    local_50 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    local_48 = (uint64_t)a4;
    a4->f0x8_32 = (a4->f0x8_32 + 1) & 0x8fffffff;
    *(ptr_u *)local_40 = &local_50;
    *(ptr_u *)&local_40[8] = &local_58;
    sub_140d437b0(((char *)((void *)a2)) + 48, ((void *)(a2->f0x38_64)), ((struct s_140d437b0_2 *)(local_40)), ((*(uint32_u *)(a4->f0x38_64 + 28) << 2) & 0x3fffffc) ^ (((int32_t)(a4->f0x28_32 << 28) >> 28) ^ (v8->f0x1c_32 & 0xffffff)));
    sub_140d3e8f0(&local_48);
    v9 = (struct s_141127150_36 *)local_50;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        sub_140d0a190(v9, __noarg);
    }
    v11 = v5->f0x28_64;
    v12 = v5->f0x40_64 + v11 - 1;
    *(uint64_u *)v6 = v12;
    if ((((int64_t)v12 > -1) & (v11 <= v12)) != 0) {
        v13 = ((struct s_141127150_37 *)(((char *)((void *)v5)) + 40));
    } else {
        v13 = ((struct s_141127150_37 *)(((char *)((void *)v5)) + 40));
        do {
            v13 = (struct s_141127150_37 *)v13->f0x8_64;
            v11 = v13->f0x0_64;
        } while (v11 > v12);
    }
    return v13->f0x10_64 + (((uint32_t)v12 - v11) << 6) + 16;
}

void sub_141127310(struct s_141127310_0 *a1, void *a2, void *a3, struct s_140df0740_2 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v4, v7;
    struct s_141127310_32 *v3;
    uint64_t v5;
    void *v6;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[48];

    v1 = a6;
    v2 = a5;
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        local_70 = 0;
        sub_140df0740(((struct s_140df0740_0 *)(local_68)), a3, a4, 20, ((uint64_t)(&local_70)));
        sub_1409d0530(((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40)), ((uint64_t)(&local_78)), a2, ((struct s_1409d0530_3 *)(local_68)));
        sub_1409d08c0(((struct s_1409d08c0_0 *)(local_68)));
    } else {
        v3->f0x18_32 = v3->f0x18_32 + 1;
        local_70 = (uint64_t)v3;
        sub_140df0740(((struct s_140df0740_0 *)(local_68)), a3, a4, 20, ((uint64_t)(&local_70)));
        sub_1409d0530(((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40)), ((uint64_t)(&local_78)), a2, ((struct s_1409d0530_3 *)(local_68)));
        sub_1409d08c0(((struct s_1409d08c0_0 *)(local_68)));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (__builtin_expect(!!(v4 == 1), 0)) {
            sub_140d0a190(v3, __noarg);
        }
    }
    v5 = a1->f0x38_64 + ((local_78 - a1->f0x28_64) << 6);
    v6 = (void *)(v5 + 16);
    v7 = (*(uint32_u *)v6 & 0xfffff83f) | ((v2 & 0x1f) << 6);
    *(uint32_u *)v6 = v7;
    *(uint32_u *)(v5 + 20) = v1;
    sub_1409d0910(((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40)), v7, v1);
    return;
}

void sub_141127430(struct s_141127430_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v11, v12, v14, v16;
    void *v3;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    uint32_t local_1c;

    v1 = a1->f0x8_64;
    v2 = v1 - a3;
    if (__builtin_expect(!!(v1 > a3), 1)) {
        v3 = (void *)((a3 << 5) + a1->f0x0_64);
        sub_14041fd70(v3, v2);
        if (__builtin_expect(!!(a1->f0x10_64 >> 1 > a3), 0)) {
            sub_145f1ab30(a1, a2, a3);
        }
    } else {
        v4 = a1->f0x10_64;
        if (v4 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v5 = (a3 >> 2) + a3;
        if (v4 == v5) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = a1->f0x0_64;
            if (v6 == 0) {
                v7 = 0;
                a1->f0x10_64 = v7;
                a1->f0x8_64 = a3;
                return;
            }
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v6);
            v9 = 0;
            v10 = 0;
            a1->f0x0_64 = v9;
        } else {
            v11 = a1->f0x0_64;
            v10 = (v5 + 3) & 0xfffffffffffffffc;
            v12 = v10 << 5;
            if (v11 == 0) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 2;
                v14 = v13->vt->vf14__purecall(v13, a2, v12, &local_1c);
                a1->f0x0_64 = v14;
            } else {
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16 = v15->vt->vf11__purecall(v15, v11, v12);
                a1->f0x0_64 = v16;
            }
        }
        a1->f0x10_64 = v10;
    }
    a1->f0x8_64 = a3;
    return;
}
