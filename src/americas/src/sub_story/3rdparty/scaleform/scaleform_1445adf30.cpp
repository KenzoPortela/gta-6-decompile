#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445adf30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/control/control_1402bc7b0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/scene/scene_141336750.h"
#include "americas/src/sub_story/game/audio/audio_142a23500.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"
#include "americas/src/sub_story/game/audio/audio_142a23780.h"
#include "americas/src/sub_story/game/audio/audio_142a23ae0.h"
#include "americas/src/sub_story/game/control/control_142a23ec0.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f510.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f990.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445966a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/scene/scene_1451f78a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/task/ai_1453d60a0.h"
#include "americas/src/sub_story/game/task/ai_1453d60d0.h"
#include "americas/src/sub_story/game/task/ai_1453d6190.h"

void sub_1445adf30(struct class_1466350b0 *a1, struct s_1445adf30_1 *a2, uint32_t a3)
{
    struct s_1445adf30_32 *v1, *v2, *v3, *v7, *v13, *v24;
    int32_t v4;
    uint64_t v5, v9, v17, v18, v28, v29;
    void *v6, *v10, *v20, *v25, *v31, *v34;
    uint32_t v8, v11, v12, v14, v15, v21, v23, v32;
    uint8_t v16, v26;
    uint16_t v19, v30;
    struct class_146631240 *v22;
    bool v27;
    struct class_146631240 *v33;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[53];

    if (a3 == 34) {
        v1 = (struct s_1445adf30_32 *)a2->f0x418_64;
        v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a2)) + 80));
        v3 = v1 == NULL ? v2 : v1;
        v3->f0x29_8 = 0;
        v4 = v3->f0x4c_32;
        if ((int32_t)v3->f0x50_32 > v4) {
            v5 = (uint32_t)v4;
        } else {
            sub_1407d5f90(v3);
            v5 = v3->f0x4c_32;
            v1 = (struct s_1445adf30_32 *)a2->f0x418_64;
        }
        v6 = (void *)v3->f0x60_64;
        v3->f0x4c_32 = v5 + 1;
        a1->f0x58_8 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5) != 0;
        v7 = v1 == NULL ? v2 : v1;
        v7->f0x29_8 = 0;
        v8 = v7->f0x4c_32;
        if ((int32_t)(v7->f0x50_32 - v8) > 1) {
            v9 = v8;
        } else {
            sub_1407d6ce0(v7, 2);
            v9 = v7->f0x4c_32;
            v1 = (struct s_1445adf30_32 *)a2->f0x418_64;
        }
        v10 = (void *)v7->f0x60_64;
        local_b4 = *(uint8_t *)(((char *)(v10)) + (uint32_t)v9);
        local_b0 = (uint64_t)v2;
        v11 = *(uint8_t *)(((char *)(v10)) + (uint32_t)(v9 + 1));
        v7->f0x4c_32 = (uint32_t)v9 + 2;
        v12 = v11 << 8;
        v13 = v1 == NULL ? v2 : v1;
        v14 = v13->f0x54_32 - v13->f0x50_32;
        local_b8 = v13->f0x4c_32;
        v15 = v14 - 2;
        do {
            sub_14538eaf0(((struct s_140185980_3 *)(local_a8)));
            sub_14518ae00(local_88);
            *(uint64_u *)&local_88[32] = 0;
            *(uint32_u *)&local_88[40] = 0x40000;
            *(uint8_t *)&local_88[52] = 0;
            v16 = (uint8_t)sub_1445ae280(((struct s_1445ae280_0 *)(local_a8)), a2, 34);
            if (v16 != 0) {
                v17 = a1->f0x28_64;
                if (v17 == 0) {
                    v18 = 0;
                } else {
                    v19 = *(uint16_u *)&local_88[44];
                    v20 = (void *)a1->f0x20_64;
                    v18 = 0;
                    v21 = 1;
                    while (*(uint16_u *)(((char *)(v20)) + v18 * 96 + 76) <= v19) {
                        v18 = v21;
                        if (v17 <= v18) break;
                        v21 = v21 + 1;
                    }
                }
                sub_1445ae4a0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 32)), v18, ((struct s_1445ae4a0_2 *)(local_a8)));
            }
            v22 = ((struct class_146631240 *)(*(ptr_u *)&local_88[32]));
            if (v22 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v22)));
            }
        } while (v16 != 0);
        v23 = v12 | local_b4;
        if (v23 != 0) {
            if ((*(uint8_t *)(a2->f0x38_64 + 208) & 8) == 0) {
                if (*(uint64_u *)(a2->f0x18_64 + 72) != 0) {
                    v24 = (struct s_1445adf30_32 *)a2->f0x418_64;
                    sub_1451f78a0(((struct s_140341270_0 *)(v24 != NULL ? (uint64_t)v24 : local_b0)), v15 + v23 + local_b8);
                    v25 = *(ptr_u *)(a2->f0x18_64 + 72);
                    VCALL(v25, 14)(v25, a2, a1, 34);
                }
            }
        }
    } else {
        if (a3 == 17) {
            sub_1445ae750(a2); return;
        }
        if (a3 != 7) {
            return;
        }
        sub_14538eaf0(((struct s_140185980_3 *)(local_a8)));
        sub_14518ae00(local_88);
        *(uint64_u *)&local_88[32] = 0;
        *(uint32_u *)&local_88[40] = 0x40000;
        *(uint8_t *)&local_88[52] = 0;
        v26 = (uint8_t)sub_1445ae280(((struct s_1445ae280_0 *)(local_a8)), a2, 7);
        for (;;) {
            v27 = (v26 & 1) == 0;
            if (!v27) {
                v28 = a1->f0x28_64;
                if (v28 == 0) {
                    v29 = 0;
                } else {
                    v30 = *(uint16_u *)&local_88[44];
                    v31 = (void *)a1->f0x20_64;
                    v29 = 0;
                    v32 = 1;
                    while (*(uint16_u *)(((char *)(v31)) + v29 * 96 + 76) <= v30) {
                        v29 = v32;
                        if (v28 <= v29) break;
                        v32 = v32 + 1;
                    }
                }
                sub_1445ae4a0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 32)), v29, ((struct s_1445ae4a0_2 *)(local_a8)));
            }
            v33 = ((struct class_146631240 *)(*(ptr_u *)&local_88[32]));
            if (v33 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v33)));
            }
            if (!v27) goto continue_1445ae013;
            if ((*(uint8_t *)(a2->f0x38_64 + 208) & 8) != 0) break;
            v34 = *(ptr_u *)(a2->f0x18_64 + 72);
            if (v34 == NULL) break;
            VCALL(v34, 13)(v34, a2, a1, 7);
            break;
        continue_1445ae013:
            sub_14538eaf0(((struct s_140185980_3 *)(local_a8)));
            sub_14518ae00(local_88);
            *(uint64_u *)&local_88[32] = 0;
            *(uint32_u *)&local_88[40] = 0x40000;
            *(uint8_t *)&local_88[52] = 0;
            v26 = (uint8_t)sub_1445ae280(((struct s_1445ae280_0 *)(local_a8)), a2, 7);
        }
    }
    return;
}

int8_t sub_1445ae280(struct s_1445ae280_0 *a1, struct s_1445ae280_1 *a2, uint32_t a3)
{
    struct s_1445ae280_32 *v1, *v2, *v3, *v8, *v9, *v10, *v11, *v17;
    int32_t v4, v27;
    uint64_t v5, v13, v19, v28;
    void *v6, *v14, *v20, *v23, *v29;
    uint8_t v7, v30;
    uint32_t v12, v15, v16, v18, v21, v22, v26;
    struct class_146631240 *v24, *v25;

    v1 = (struct s_1445ae280_32 *)a2->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a2)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)v3->f0x50_32 > v4) {
        v5 = (uint32_t)v4;
    } else {
        sub_1407d5f90(v3);
        v5 = v3->f0x4c_32;
    }
    v6 = (void *)v3->f0x60_64;
    v3->f0x4c_32 = v5 + 1;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    if (v7 == 0) {
        return v7 != 0;
    }
    v8 = (struct s_1445ae280_32 *)a2->f0x418_64;
    v9 = v8 == NULL ? v2 : v8;
    a1->f0x54_8 = ((v7 & 8) >> 3) | (((v7 >> 1) & 2) | (((v7 << 3) & 8) | ((v7 << 1) & 4)));
    v10 = (struct s_1445ae280_32 *)a2->f0x418_64;
    v11 = v10 == NULL ? v2 : v10;
    v11->f0x29_8 = 0;
    v12 = v11->f0x4c_32;
    if ((int32_t)(v11->f0x50_32 - v12) > 1) {
        v13 = v12;
    } else {
        sub_1407d6ce0(v11, 2);
        v13 = v11->f0x4c_32;
        v10 = (struct s_1445ae280_32 *)a2->f0x418_64;
    }
    v14 = (void *)v11->f0x60_64;
    v15 = *(uint8_t *)(((char *)(v14)) + (uint32_t)v13);
    v16 = *(uint8_t *)(((char *)(v14)) + (uint32_t)(v13 + 1));
    v11->f0x4c_32 = (uint32_t)v13 + 2;
    v17 = v10 != NULL ? v10 : v2;
    a1->f0x48_32 = (v16 << 8) | v15;
    v17->f0x29_8 = 0;
    v18 = v17->f0x4c_32;
    if ((int32_t)(v17->f0x50_32 - v18) > 1) {
        v19 = v18;
    } else {
        sub_1407d6ce0(v17, 2);
        v19 = v17->f0x4c_32;
    }
    v20 = (void *)v17->f0x60_64;
    v21 = *(uint8_t *)(((char *)(v20)) + (uint32_t)v19);
    v22 = *(uint8_t *)(((char *)(v20)) + (uint32_t)(v19 + 1));
    v17->f0x4c_32 = (uint32_t)v19 + 2;
    a1->f0x4c_16 = (v22 << 8) | v21;
    sub_1407d77b0(v9, ((struct s_140185980_3 *)(a1)));
    if (a3 == 34) {
        sub_1445ae970(v9, ((struct s_1445ae970_1 *)(((char *)((void *)a1)) + 32)));
    }
    if ((v7 & 0x10) != 0) {
        v23 = *(ptr_u *)(a2->f0x38_64 + 56);
        v24 = (struct class_146631240 *)VCALL(v23, 10)(v23, 56, 0);
        ((struct class_146631240 *)(v24))->ctor(0);
        if ((uint32_t)sub_1445aeab0(v9, v24) != 0) {
            sub_14503e5b0(((struct class_146568df0 *)(v24)));
            v25 = (struct class_146631240 *)a1->f0x40_64;
            if (v25 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v25)));
            }
            a1->f0x40_64 = (uint64_t)v24;
        }
        sub_14503e5c0(((struct class_146568df0 *)(v24)));
    }
    if ((v7 & 0x20) == 0) {
        v26 = 0;
    } else {
        v9->f0x29_8 = 0;
        v27 = v9->f0x4c_32;
        if ((int32_t)v9->f0x50_32 > v27) {
            v28 = (uint32_t)v27;
        } else {
            sub_1407d5f90(v9);
            v28 = v9->f0x4c_32;
        }
        v29 = (void *)v9->f0x60_64;
        v9->f0x4c_32 = v28 + 1;
        v30 = *(uint8_t *)(((char *)(v29)) + (uint32_t)v28);
        v26 = (uint8_t)(v30 - 15) > 241 ? (uint32_t)v30 : 1;
    }
    a1->f0x50_32 = v26;
    return v7 != 0;
}

void sub_1445ae4a0(struct s_1445ae4a0_0 *a1, uint64_t a2, struct s_1445ae4a0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v14, v17, v19, v23, v27;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    void *v13, *v15, *v16, *v24, *v25;
    struct s_14503e5c0_0 *v18;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v22;
    struct class_146631240 *v26;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x8_64;
    v2 = v1 + 1;
    if (v1 != -1) {
        v3 = a1->f0x10_64;
        if (v3 < v2) {
            v4 = (v2 >> 2) + v2;
            if (v3 != v4) {
                if (v4 == 0) {
                    v5 = a1->f0x0_64;
                    if (v5 == 0) {
                        v6 = 0;
                        goto L_b27;
                    }
                    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v7->vt->vf12__purecall(v7, v5);
                    v8 = 0;
                    v6 = 0;
                } else {
                    v9 = a1->f0x0_64;
                    v6 = (v4 + 3) & 0xfffffffffffffffc;
                    v10 = (v6 << 5) + (v6 << 6);
                    if (v9 == 0) {
                        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_3c = 258;
                        v8 = v11->vt->vf14__purecall(v11, a1, v10, &local_3c);
                    } else {
                        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v8 = v12->vt->vf11__purecall(v12, v9, v10);
                    }
                }
                a1->f0x0_64 = v8;
            L_b27:
                a1->f0x10_64 = v6;
            }
        }
        a1->f0x8_64 = v2;
        v13 = (void *)a1->f0x0_64;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = ((char *)(v13)) + v1 * 96;
            sub_14538eaf0(((struct s_140185980_3 *)(v15)));
            sub_14518ae00(((char *)(v15)) + 32);
            *(uint64_u *)(((char *)(v15)) + 64) = 0;
            *(uint32_u *)(((char *)(v15)) + 72) = 0x40000;
            *(uint8_t *)(((char *)(v15)) + 84) = 0;
            v1 = a1->f0x8_64 - 1;
            v14 = a1->f0x0_64;
        }
    } else {
        v16 = (void *)(a1->f0x0_64 - 128);
        v17 = 0xffffffffffffffff;
        do {
            v18 = ((struct class_146568df0 *)(*(ptr_u *)v16));
            if (v18 != NULL) {
                sub_14503e5c0(v18);
            }
            v16 = ((char *)(v16)) - 96;
            v17 = v17 - 1;
        } while (v17 != 0);
        if (a1->f0x10_64 >> 1 <= v2) {
            v14 = a1->f0x0_64;
        } else {
            v19 = a1->f0x0_64;
            if (v1 == -1) {
                if (v19 == 0) {
                    v14 = 0;
                    goto L_b20;
                }
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v20->vt->vf12__purecall(v20, v19);
                v14 = 0;
            } else if (v19 == 0) {
                v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_40 = 258;
                v14 = v21->vt->vf14__purecall(v21, a1, 0, &local_40);
            } else {
                v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v14 = v22->vt->vf11__purecall(v22, v19, 0);
            }
            a1->f0x0_64 = v14;
        L_b20:
            a1->f0x10_64 = 0;
        }
        a1->f0x8_64 = v2;
    }
    v23 = v1 - a2;
    if (v1 > a2) {
        v24 = (void *)(v14 + a2 * 96);
        memmove(((char *)(v24)) + 96, v24, (v23 << 5) + (v23 << 6));
        v14 = a1->f0x0_64;
    }
    if (v14 == 0) {
        return;
    }
    v25 = (void *)(v14 + a2 * 96);
    *(uint32_u *)v25 = a3->f0x0_32;
    *(uint32_u *)(((char *)(v25)) + 4) = a3->f0x4_32;
    *(uint32_u *)(((char *)(v25)) + 8) = a3->f0x8_32;
    *(uint32_u *)(((char *)(v25)) + 12) = a3->f0xc_32;
    *(uint32_u *)(((char *)(v25)) + 16) = a3->f0x10_32;
    *(uint32_u *)(((char *)(v25)) + 20) = a3->f0x14_32;
    *(uint32_u *)(((char *)(v25)) + 24) = a3->f0x18_32;
    *(uint32_u *)(((char *)(v25)) + 28) = a3->f0x1c_32;
    *(v256_u *)(((char *)(v25)) + 32) = *(v256_u *)(((char *)((void *)a3)) + 32);
    v26 = (struct class_146631240 *)a3->f0x40_64;
    if (v26 == NULL) {
        v27 = 0;
    } else {
        sub_14503e5b0(((struct class_146568df0 *)(v26)));
        v27 = a3->f0x40_64;
    }
    *(uint64_u *)(((char *)(v25)) + 64) = v27;
    *(uint32_u *)(((char *)(v25)) + 72) = a3->f0x48_32;
    *(uint64_u *)(((char *)(v25)) + 76) = a3->f0x4c_64;
    *(uint8_t *)(((char *)(v25)) + 84) = a3->f0x54_8;
    return;
}

void sub_1445ae750(struct s_1445ae750_0 *a1)
{
    struct s_1445ae750_32 *v1, *v2, *v3, *v5, *v6;
    uint32_t v4, v7, v14, v15, v16, v17, v18, v19, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint64_t v8, v11, v12, v13, v21;
    void *v9, *v22;
    uint8_t v10, v24;
    int32_t v20;

    v1 = (struct s_1445ae750_32 *)a1->f0x418_64;
    v2 = ((struct s_1407d4d30_32 *)(((char *)((void *)a1)) + 80));
    v3 = v1 == NULL ? v2 : v1;
    v4 = 0;
    do {
        v5 = (struct s_1445ae750_32 *)a1->f0x418_64;
        v6 = v5 == NULL ? v2 : v5;
        v6->f0x29_8 = 0;
        v7 = v6->f0x4c_32;
        if ((int32_t)(v6->f0x50_32 - v7) > 1) {
            v8 = v7;
        } else {
            sub_1407d6ce0(v6, 2);
            v8 = v6->f0x4c_32;
        }
        v9 = (void *)v6->f0x60_64;
        v10 = *(uint8_t *)(((char *)(v9)) + (uint32_t)v8) | *(uint8_t *)(((char *)(v9)) + (uint32_t)(v8 + 1));
        v6->f0x4c_32 = (uint32_t)v8 + 2;
        if (v10 == 0) goto continue_b27;
        sub_1453d60d0(v3, 2);
        sub_1453d60d0(v3, 1);
        sub_1453d60d0(v3, 1);
        v11 = sub_1453d60d0(v3, 1);
        v12 = sub_1453d60d0(v3, 1);
        v13 = sub_1453d60d0(v3, 1);
        if ((uint32_t)sub_1453d60d0(v3, 1) != 0) {
            v3->f0x29_8 = 0;
            v14 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v14) > 3) {
                v15 = v14;
            } else {
                sub_1407d6ce0(v3, 4);
                v15 = v3->f0x4c_32;
            }
            v3->f0x4c_32 = v15 + 4;
        }
        if ((uint32_t)v13 != 0) {
            v3->f0x29_8 = 0;
            v16 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v16) > 3) {
                v17 = v16;
            } else {
                sub_1407d6ce0(v3, 4);
                v17 = v3->f0x4c_32;
            }
            v3->f0x4c_32 = v17 + 4;
        }
        if ((uint32_t)v12 != 0) {
            v3->f0x29_8 = 0;
            v18 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v18) > 1) {
                v19 = v18;
            } else {
                sub_1407d6ce0(v3, 2);
                v19 = v3->f0x4c_32;
            }
            v3->f0x4c_32 = v19 + 2;
        }
        if ((uint32_t)v11 == 0) goto continue_b27;
        v3->f0x29_8 = 0;
        v20 = v3->f0x4c_32;
        if ((int32_t)v3->f0x50_32 > v20) {
            v21 = (uint32_t)v20;
        } else {
            sub_1407d5f90(v3);
            v21 = v3->f0x4c_32;
        }
        v22 = (void *)v3->f0x60_64;
        v23 = v21 + 1;
        v3->f0x4c_32 = v23;
        v24 = *(uint8_t *)(((char *)(v22)) + (uint32_t)v21);
        if (v24 == 0) goto continue_b27;
        v25 = v23;
        v26 = v24;
        do {
            v3->f0x29_8 = 0;
            v27 = v3->f0x50_32;
            if ((int32_t)(v27 - v25) > 3) {
                v28 = v27;
            } else {
                sub_1407d6ce0(v3, 4);
                v25 = v3->f0x4c_32;
                v28 = v3->f0x50_32;
            }
            v29 = v25 + 4;
            v3->f0x4c_32 = v29;
            v3->f0x29_8 = 0;
            if ((int32_t)(v28 - v29) > 1) {
                v30 = v29;
            } else {
                sub_1407d6ce0(v3, 2);
                v30 = v3->f0x4c_32;
                v28 = v3->f0x50_32;
            }
            v31 = v30 + 2;
            v3->f0x4c_32 = v31;
            v3->f0x29_8 = 0;
            if ((int32_t)(v28 - v31) > 1) {
                v32 = v31;
            } else {
                sub_1407d6ce0(v3, 2);
                v32 = v3->f0x4c_32;
            }
            v33 = v32 + 2;
            v3->f0x4c_32 = v33;
            v25 = v33;
            v26 = v26 - 1;
        } while (v26 != 0);
    continue_b27:
        v4 = v4 + 1;
    } while (v4 != 4);
    return;
}

void sub_1445ae970(struct s_1445ae970_0 *a1, struct s_1445ae970_1 *a2)
{
    uint64_t v1, v2, v3;
    float v4;

    a1->f0x29_8 = 0;
    v1 = sub_1453d6190(a1);
    v2 = sub_1453d6190(a1);
    v3 = sub_1453d60d0(a1, 4);
    if ((uint32_t)v2 == 0) {
        a2->f0x0_64 = 0x3f8000003f800000;
        a2->f0x8_32 = 0x3f800000;
        v4 = 1.0f;
    } else {
        a2->f0x0_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v3) * 0.00390625f;
        a2->f0x4_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v3) * 0.00390625f;
        a2->f0x8_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v3) * 0.00390625f;
        v4 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v3) * 0.00390625f;
    }
    a2->f0xc_32 = as_u32(v4);
    if ((uint32_t)v1 == 0) {
        *(uint128_u *)&a2->f0x10_32 = 0;
    } else {
        a2->f0x10_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v3);
        a2->f0x14_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v3);
        a2->f0x18_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v3);
        a2->f0x1c_f32 = (float)(int32_t)sub_1453d60a0(a1, (uint32_t)v3);
    }
    sub_1402bc7b0(a2); return;
}

int32_t sub_1445aeab0(struct s_1445aeab0_0 *a1, struct class_146631240 *a2)
{
    int32_t v1, v9, v12, v29, v31, v32, v36;
    uint64_t v2, v4, v10, v20, v23, v30, v34, v41, v42;
    void *v3, *v11, *v14, *v21, *v24, *v25, *v28, *v39, *v43, *v47;
    uint8_t v5, v6, v13, v33;
    struct class_14663bde0 *v7;
    uint32_t v8, v27, v35, v37, v38, v44, v45, v46;
    struct class_14674ac10 *v15, *v40;
    uint128_t v16, v17, v48;
    struct s_14503e5b0_0 *v18, *v19, *v22, *v26;
    float v49;
    uint32_t local_e0;
    uint8_t local_dc[12];
    uint8_t local_d0[56];

    a1->f0x29_8 = 0;
    *(ptr_u *)&local_d0[48] = a2;
    v1 = a1->f0x4c_32;
    if ((int32_t)a1->f0x50_32 > v1) {
        v2 = (uint32_t)v1;
    } else {
        sub_1407d5f90(a1);
        v2 = a1->f0x4c_32;
    }
    v3 = (void *)a1->f0x60_64;
    a1->f0x4c_32 = v2 + 1;
    v4 = *(uint64_u *)&local_d0[48];
    v5 = *(uint8_t *)(((char *)(v3)) + (uint32_t)v2);
    v6 = v5;
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)local_dc = 0;
    local_e0 = 0;
    *(uint64_u *)&local_dc[4] = v7->vt->vf15__purecall(v7, v4);
    if (v5 == 0) {
        return 0;
    }
    v8 = 0;
    do {
        a1->f0x29_8 = 0;
        v9 = a1->f0x4c_32;
        if ((int32_t)a1->f0x50_32 > v9) {
            v10 = (uint32_t)v9;
        } else {
            sub_1407d5f90(a1);
            v10 = a1->f0x4c_32;
        }
        v11 = (void *)a1->f0x60_64;
        v12 = v10 + 1;
        a1->f0x4c_32 = v12;
        v13 = *(uint8_t *)(((char *)(v11)) + (uint32_t)v10);
        *(uint64_u *)local_d0 = 0x100000000;
        *(uint64_u *)&local_d0[8] = 0x42c8000042c80000;
        *(uint64_u *)&local_d0[16] = 0;
        *(uint64_u *)&local_d0[24] = 0xff0000003f800000;
        *(uint64_u *)&local_d0[40] = 0;
        *(uint32_u *)&local_d0[32] = 0;
        if (v13 > 7) goto continue_b31;
        switch ((uint64_t)v13) {
        case 0:
            sub_1445af120(a1, ((struct s_1445af120_1 *)(local_d0)), local_dc, &local_e0, 13, 1, 31);
            v14 = *(ptr_u *)&local_dc[4];
            v15 = (struct class_14674ac10 *)VCALL(v14, 10)(v14, 80, 0);
            v16 = local_e0;
            v17 = *(uint32_u *)local_dc;
            v15->f0x8_32 = 1;
            v15->f0x10_32 = 1;
            v15->f0x14_8 = 0;
            v15->vt = ((struct class_14674ac10_vtbl *)((void *)&g_14674ac10));
            *(uint128_u *)(((char *)((void *)v15)) + 24) = *(uint128_u *)local_d0;
            v15->f0x28_64 = *(uint64_u *)&local_d0[16];
            v15->f0x30_32 = *(uint32_u *)&local_d0[24];
            v15->f0x34_64 = *(uint64_u *)&local_d0[28];
            v18 = ((struct class_146568df0 *)(*(ptr_u *)&local_d0[40]));
            if (v18 == NULL) {
                v19 = NULL;
            } else {
                sub_14503e5b0(v18);
                v19 = v18;
            }
            v15->f0x40_64 = (uint64_t)v19;
            v20 = (uint64_t)&g_14674ac50;
            goto L_b23;
        case 1:
            sub_1445af120(a1, ((struct s_1445af120_1 *)(local_d0)), 0, 0, 0, 0, 248);
            v21 = *(ptr_u *)&local_dc[4];
            v15 = (struct class_14674ac10 *)VCALL(v21, 10)(v21, 80, 0);
            v15->f0x8_32 = 1;
            v15->f0x10_32 = 0;
            v15->f0x14_8 = 0;
            v15->vt = ((struct class_14674ac10_vtbl *)((void *)&g_14674ac10));
            *(uint128_u *)(((char *)((void *)v15)) + 24) = *(uint128_u *)local_d0;
            v15->f0x28_64 = *(uint64_u *)&local_d0[16];
            v15->f0x30_32 = *(uint32_u *)&local_d0[24];
            v15->f0x34_64 = *(uint64_u *)&local_d0[28];
            v18 = ((struct class_146568df0 *)(*(ptr_u *)&local_d0[40]));
            if (v18 == NULL) {
                v22 = NULL;
            } else {
                sub_14503e5b0(v18);
                v22 = v18;
            }
            v23 = (uint64_t)&g_14674ac30;
            break;
        case 2:
            sub_1445af120(a1, ((struct s_1445af120_1 *)(local_d0)), 0, 0, 9, 2, 31);
            v24 = *(ptr_u *)&local_dc[4];
            v15 = (struct class_14674ac10 *)VCALL(v24, 10)(v24, 80, 0);
            v15->f0x8_32 = 1;
            v15->f0x10_32 = 2;
            v15->f0x14_8 = 0;
            v15->vt = ((struct class_14674ac10_vtbl *)((void *)&g_14674ac10));
            *(uint128_u *)(((char *)((void *)v15)) + 24) = *(uint128_u *)local_d0;
            v15->f0x28_64 = *(uint64_u *)&local_d0[16];
            v15->f0x30_32 = *(uint32_u *)&local_d0[24];
            v15->f0x34_64 = *(uint64_u *)&local_d0[28];
            v18 = ((struct class_146568df0 *)(*(ptr_u *)&local_d0[40]));
            if (v18 == NULL) {
                v22 = NULL;
            } else {
                sub_14503e5b0(v18);
                v22 = v18;
            }
            v23 = (uint64_t)&g_14674ac70;
            break;
        case 3:
            sub_1445af120(a1, ((struct s_1445af120_1 *)(local_d0)), local_dc, &local_e0, 15, 3, 15);
            v25 = *(ptr_u *)&local_dc[4];
            v15 = (struct class_14674ac10 *)VCALL(v25, 10)(v25, 80, 0);
            v16 = local_e0;
            v17 = *(uint32_u *)local_dc;
            v15->f0x8_32 = 1;
            v15->f0x10_32 = 3;
            v15->f0x14_8 = 0;
            v15->vt = ((struct class_14674ac10_vtbl *)((void *)&g_14674ac10));
            *(uint128_u *)(((char *)((void *)v15)) + 24) = *(uint128_u *)local_d0;
            v15->f0x28_64 = *(uint64_u *)&local_d0[16];
            v15->f0x30_32 = *(uint32_u *)&local_d0[24];
            v15->f0x34_64 = *(uint64_u *)&local_d0[28];
            v18 = ((struct class_146568df0 *)(*(ptr_u *)&local_d0[40]));
            if (v18 == NULL) {
                v26 = NULL;
            } else {
                sub_14503e5b0(v18);
                v26 = v18;
            }
            v15->f0x40_64 = (uint64_t)v26;
            v20 = (uint64_t)&g_14674abf0;
            goto L_b23;
        case 4: case 7:
            v27 = (uint32_t)(v13 == 4) ^ 5;
            sub_1445af120(a1, ((struct s_1445af120_1 *)(local_d0)), local_dc, &local_e0, 28, v27, 15);
            v28 = *(ptr_u *)&local_dc[4];
            v15 = (struct class_14674ac10 *)VCALL(v28, 10)(v28, 88, 0);
            ((struct class_1466311c0 *)((struct class_1466311c0 *)v15))->ctor_2(v27, ((struct s_14457f890_2 *)(local_d0)), *(uint32_u *)local_dc, local_e0);
            v18 = ((struct class_146568df0 *)(*(ptr_u *)&local_d0[40]));
            goto L_b28;
        case 5:
            a1->f0x29_8 = 0;
            v29 = a1->f0x50_32;
            if (v29 > v12) {
                v30 = (uint32_t)v12;
                v31 = v29;
            } else {
                sub_1407d5f90(a1);
                v30 = a1->f0x4c_32;
                v11 = (void *)a1->f0x60_64;
                v31 = a1->f0x50_32;
            }
            v32 = v30 + 1;
            a1->f0x4c_32 = v32;
            v33 = *(uint8_t *)(((char *)(v11)) + (uint32_t)v30);
            a1->f0x29_8 = 0;
            if (v31 > v32) {
                v34 = (uint32_t)v32;
            } else {
                sub_1407d5f90(a1);
                v34 = a1->f0x4c_32;
                v11 = (void *)a1->f0x60_64;
            }
            v35 = v34 + 1;
            a1->f0x4c_32 = v35;
            v36 = v35;
            v37 = 0xfffffff3 - ((v33 * (uint32_t)*(uint8_t *)(((char *)(v11)) + (uint32_t)v34)) << 2);
            do {
                a1->f0x29_8 = 0;
                if ((int32_t)a1->f0x50_32 <= v36) {
                    sub_1407d5f90(a1);
                    v36 = a1->f0x4c_32;
                }
                v38 = v36 + 1;
                a1->f0x4c_32 = v38;
                v36 = v38;
                v37 = v37 + 1;
            } while (v37 != 0);
            goto continue_b31;
        case 6:
            v39 = *(ptr_u *)&local_dc[4];
            v40 = (struct class_14674ac10 *)VCALL(v39, 10)(v39, 104, 0, g_146769608);
            ((struct class_1466311e0 *)((struct class_1466311e0 *)v40))->ctor();
            sub_14503e5b0(((struct class_146568df0 *)(v40)));
            v41 = a1->f0x4c_32;
            v42 = 0;
            do {
                a1->f0x29_8 = 0;
                if ((int32_t)(a1->f0x50_32 - (uint32_t)v41) <= 3) {
                    sub_1407d6ce0(a1, 4);
                    v41 = a1->f0x4c_32;
                }
                v43 = (void *)a1->f0x60_64;
                v44 = ((uint32_t)*(uint8_t *)(((char *)(v43)) + (uint32_t)(v41 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v43)) + (uint32_t)(v41 + 1)) << 8) | *(uint8_t *)(((char *)(v43)) + (uint32_t)v41));
                v45 = (uint32_t)v41 + 4;
                v46 = *(uint8_t *)(((char *)(v43)) + (uint32_t)(v41 + 3));
                a1->f0x4c_32 = v45;
                *(uint32_u *)(((char *)((void *)v40)) + ((uint64_t)*(uint8_t *)(g_146637f40 + v42) << 2) + 24) = (v46 << 24) | v44;
                v41 = v45;
                v42 = v42 + 1;
            } while (v42 != 20);
            v47 = ((char *)((void *)v40)) + 88;
            *(uint128_u *)v47 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), *(uint128_u *)v47);
            sub_14503e5c0(((struct class_146568df0 *)(v40)));
            sub_144567c20(((struct class_146631240 *)(*(uint64_u *)&local_d0[48])), v40);
            v8 = v8 + 2;
            sub_14503e5c0(((struct class_146568df0 *)(v40)));
            goto continue_b31;
        default:
            __unreachable();
        }
        v15->f0x40_64 = (uint64_t)v22;
        v15->f0x48_64 = 0;
        v15->vt = ((struct class_14674ac10_vtbl *)((void *)v23));
        goto L_b28;
    L_b23:
        v15->vt = ((struct class_14674ac10_vtbl *)((void *)v20));
        v48 = sub_145389d90(v16);
        v15->f0x4c_32 = v17;
        v15->f0x48_32 = v48;
        v49 = as_f32((uint32_t)v48) * as_f32((uint32_t)as_u128(sinf(v17)));
        v15->f0x28_f32 = as_f32((uint32_t)v48) * as_f32((uint32_t)as_u128(cosf(v17)));
        v15->f0x2c_f32 = v49;
    L_b28:
        sub_144567c20(((struct class_146631240 *)(*(uint64_u *)&local_d0[48])), v15);
        v8 = v8 + 1;
        if (v18 == NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v15)));
        } else {
            sub_14503e5c0(v18);
            sub_14503e5c0(((struct class_146568df0 *)(v15)));
        }
    continue_b31:
        v6 = v6 - 1;
    } while (v6 != 0);
    return v8;
}

void sub_1445af120(struct s_1445af120_0 *a1, struct s_1445af120_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint32_t v1, v2, v26, v29, v31, v32, v36, v37, v38, v40, v41, v42, v45, v46, v47, v49, v50, v51, v52,
        v53, v54, v56, v57, v58;
    uint8_t v3, v7, v18, v21, v24, v55;
    int32_t v4, v12, v13, v15, v17, v20, v23, v34;
    uint64_t v5, v10, v14, v19, v22, v25, v27, v33, v39, v43, v44, v48;
    void *v6, *v11, *v16, *v28, *v35;
    struct class_14663bde0 *v8;
    struct s_1445af120_32 *v9, *v30;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    local_48 = (uint64_t)a3;
    if ((v3 & 0x10) != 0) {
        a1->f0x29_8 = 0;
        local_50 = (uint64_t)a4;
        v4 = a1->f0x4c_32;
        if ((int32_t)a1->f0x50_32 > v4) {
            v5 = (uint32_t)v4;
        } else {
            sub_1407d5f90(a1);
            v5 = a1->f0x4c_32;
        }
        v6 = (void *)a1->f0x60_64;
        a1->f0x4c_32 = v5 + 1;
        v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9 = (struct s_1445af120_32 *)v8->vt->vf10__purecall(v8, 56, 0);
        ((struct class_1466314a8 *)((struct class_1466314a8 *)v9))->ctor(0, v7, 0);
        if (v7 != 0) {
            local_58 = (uint64_t)a2;
            v10 = 0;
            do {
                v11 = (void *)v9->f0x20_64;
                a1->f0x29_8 = 0;
                v12 = a1->f0x4c_32;
                v13 = a1->f0x50_32;
                if (v13 > v12) {
                    v14 = (uint32_t)v12;
                    v15 = v13;
                } else {
                    sub_1407d5f90(a1);
                    v14 = a1->f0x4c_32;
                    v15 = a1->f0x50_32;
                }
                v16 = (void *)a1->f0x60_64;
                v17 = v14 + 1;
                a1->f0x4c_32 = v17;
                v18 = *(uint8_t *)(((char *)(v16)) + (uint32_t)v14);
                a1->f0x29_8 = 0;
                if (v15 > v17) {
                    v19 = (uint32_t)v17;
                } else {
                    sub_1407d5f90(a1);
                    v19 = a1->f0x4c_32;
                    v16 = (void *)a1->f0x60_64;
                    v15 = a1->f0x50_32;
                }
                v20 = v19 + 1;
                a1->f0x4c_32 = v20;
                v21 = *(uint8_t *)(((char *)(v16)) + (uint32_t)v19);
                a1->f0x29_8 = 0;
                if (v15 > v20) {
                    v22 = (uint32_t)v20;
                } else {
                    sub_1407d5f90(a1);
                    v22 = a1->f0x4c_32;
                    v16 = (void *)a1->f0x60_64;
                    v15 = a1->f0x50_32;
                }
                v23 = v22 + 1;
                a1->f0x4c_32 = v23;
                v24 = *(uint8_t *)(((char *)(v16)) + (uint32_t)v22);
                a1->f0x29_8 = 0;
                if (v15 > v23) {
                    v25 = (uint32_t)v23;
                } else {
                    sub_1407d5f90(a1);
                    v25 = a1->f0x4c_32;
                    v16 = (void *)a1->f0x60_64;
                }
                a1->f0x4c_32 = v25 + 1;
                *(uint32_u *)(((char *)(v11)) + (v10 << 3) + 4) = ((uint32_t)v21 << 8) | ((uint32_t)v18 << 16) | v24 | ((uint32_t)*(uint8_t *)(((char *)(v16)) + (uint32_t)v25) << 24);
                v10 = v10 + 1;
            } while (v7 != v10);
            v26 = a1->f0x4c_32;
            v27 = 0;
            do {
                a1->f0x29_8 = 0;
                if ((int32_t)a1->f0x50_32 <= (int32_t)v26) {
                    sub_1407d5f90(a1);
                    v26 = a1->f0x4c_32;
                }
                v28 = (void *)a1->f0x60_64;
                v29 = v26 + 1;
                a1->f0x4c_32 = v29;
                *(uint8_t *)(v9->f0x20_64 + (v27 << 3)) = *(uint8_t *)(((char *)(v28)) + v26);
                v27 = v27 + 1;
                v26 = v29;
            } while (v7 != v27);
        }
        sub_14503e5b0(v9);
        v30 = (struct s_1445af120_32 *)a2->f0x28_64;
        if (v30 != NULL) {
            sub_14503e5c0(v30);
        }
        a2->f0x28_64 = (uint64_t)v9;
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v9,   &xmm0);
        xmm1 = __clobbered_xmm1;
    }
    if ((v3 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_1407d5e10)(a1, ((char *)((void *)a2)) + 28,   &xmm0);
        if ((v3 & 2) == 0) {
            xmm1 = __clobbered_xmm1;
        } else {
            ((void (*)(FD_ANYARGS))sub_1407d5e10)(a1, ((char *)((void *)a2)) + 32,   &xmm0);
            xmm1 = __clobbered_xmm1;
        }
    }
    a1->f0x29_8 = 0;
    v31 = a1->f0x50_32;
    v32 = a1->f0x4c_32;
    if ((int32_t)(v31 - v32) > 3) {
        v33 = v32;
        v34 = v31;
    } else {
        ((void (*)(FD_ANYARGS))sub_1407d6ce0)(a1, 4,   &xmm0);
        v33 = a1->f0x4c_32;
        v34 = a1->f0x50_32;
        xmm1 = __clobbered_xmm1;
    }
    v35 = (void *)a1->f0x60_64;
    v36 = ((uint32_t)*(uint8_t *)(((char *)(v35)) + (uint32_t)(v33 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v35)) + (uint32_t)(v33 + 1)) << 8) | *(uint8_t *)(((char *)(v35)) + (uint32_t)v33));
    v37 = (uint32_t)v33 + 4;
    v38 = *(uint8_t *)(((char *)(v35)) + (uint32_t)(v33 + 3));
    a1->f0x4c_32 = v37;
    a2->f0x8_32 = (uint32_t)sub_145389d90(insert128(xmm0, as_u32((float)(int64_t)(uint64_t)((v38 << 24) | v36) * 1.5258789e-5f), 0, 32));
    a1->f0x29_8 = 0;
    if ((int32_t)(v34 - v37) > 3) {
        v39 = v37;
    } else {
        sub_1407d6ce0(a1, 4);
        v39 = a1->f0x4c_32;
        v35 = (void *)a1->f0x60_64;
        xmm1 = __clobbered_xmm1;
        v34 = a1->f0x50_32;
    }
    v40 = ((uint32_t)*(uint8_t *)(((char *)(v35)) + (uint32_t)(v39 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v35)) + (uint32_t)(v39 + 1)) << 8) | *(uint8_t *)(((char *)(v35)) + (uint32_t)v39));
    v41 = (uint32_t)v39 + 4;
    v42 = *(uint8_t *)(((char *)(v35)) + (uint32_t)(v39 + 3));
    a1->f0x4c_32 = v41;
    a2->f0xc_32 = (uint32_t)sub_145389d90(insert128(xmm1, as_u32((float)(int64_t)(uint64_t)((v42 << 24) | v40) * 1.5258789e-5f), 0, 32));
    if ((v3 & 4) == 0) {
        v43 = v41;
    } else {
        a1->f0x29_8 = 0;
        if ((int32_t)(v34 - v41) > 3) {
            v44 = v41;
        } else {
            sub_1407d6ce0(a1, 4);
            v44 = a1->f0x4c_32;
            v35 = (void *)a1->f0x60_64;
            v34 = a1->f0x50_32;
        }
        v45 = ((uint32_t)*(uint8_t *)(((char *)(v35)) + (uint32_t)(v44 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v35)) + (uint32_t)(v44 + 1)) << 8) | *(uint8_t *)(((char *)(v35)) + (uint32_t)v44));
        v46 = (uint32_t)v44 + 4;
        v47 = *(uint8_t *)(((char *)(v35)) + (uint32_t)(v44 + 3));
        a1->f0x4c_32 = v46;
        *(float_u *)a3 = (float)(int64_t)(uint64_t)((v47 << 24) | v45) * 1.5258789e-5f;
        a1->f0x29_8 = 0;
        if ((int32_t)(v34 - v46) > 3) {
            v48 = v46;
        } else {
            sub_1407d6ce0(a1, 4);
            v48 = a1->f0x4c_32;
            v35 = (void *)a1->f0x60_64;
            v34 = a1->f0x50_32;
        }
        v49 = ((uint32_t)*(uint8_t *)(((char *)(v35)) + (uint32_t)(v48 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v35)) + (uint32_t)(v48 + 1)) << 8) | *(uint8_t *)(((char *)(v35)) + (uint32_t)v48));
        v50 = (uint32_t)v48 + 4;
        v51 = *(uint8_t *)(((char *)(v35)) + (uint32_t)(v48 + 3));
        a1->f0x4c_32 = v50;
        *(float_u *)a4 = (float)(int64_t)(uint64_t)((v51 << 24) | v49) * 1.5258789e-5f;
        v43 = v50;
    }
    if ((v3 & 8) != 0) {
        a1->f0x29_8 = 0;
        if ((int32_t)(v34 - (uint32_t)v43) <= 1) {
            sub_1407d6ce0(a1, 2);
            v43 = a1->f0x4c_32;
            v35 = (void *)a1->f0x60_64;
            v34 = a1->f0x50_32;
        }
        v52 = (uint32_t)v43 + 2;
        v53 = *(uint8_t *)(((char *)(v35)) + (uint32_t)(v43 + 1));
        v54 = *(uint8_t *)(((char *)(v35)) + (uint32_t)v43);
        a1->f0x4c_32 = v52;
        a2->f0x18_f32 = (float)(int32_t)((v53 << 8) | v54) * 0.00390625f;
        v43 = v52;
    }
    a1->f0x29_8 = 0;
    if (v34 <= (int32_t)v43) {
        sub_1407d5f90(a1);
        v43 = a1->f0x4c_32;
        v35 = (void *)a1->f0x60_64;
    }
    a1->f0x4c_32 = v43 + 1;
    v55 = *(uint8_t *)(((char *)(v35)) + (uint32_t)v43);
    if (v2 != 248) {
        v56 = (uint32_t)(((((uint32_t)v55 >> 2) & 0x10) | ((v55 >> 2) & 0x20)) + ((uint64_t)((uint32_t)v55 & 0x20) << 1)) ^ 0x40;
        v57 = v2 > 15 ? v56 : ((v55 & 0x10) == 0 ? v56 : v56 + 128);
        v58 = v55 & v2;
    } else {
        v57 = 0;
        v58 = (uint32_t)v55 >> 3;
    }
    a2->f0x4_32 = v58;
    a2->f0x0_32 = v57 | v1;
    return;
}
