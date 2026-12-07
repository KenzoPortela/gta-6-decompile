#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141618680.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/scene/scene_14132da20.h"
#include "americas/src/sub_story/game/frontend/frontend_1414beac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

int32_t sub_141618680(uint64_t a1)
{
    struct s_141618680_33 *v1;
    uint32_t v2;
    uint16_t v3;
    uint8_t local_38[38];

    v1 = *(ptr_u *)(sub_145159620(a1) + 144);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)&local_38[8] = 1;
        *(uint128_u *)&local_38[16] = 0;
        *(uint64_u *)&local_38[30] = 0;
        sub_141618700(v1->f0x10_64, 0, local_38, 0, 0xffffffffffffffff);
        v3 = *(uint16_u *)&local_38[36];
        if (((uint8_t)v3 & 1) == 0) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(g_146634bd0 + ((uint64_t)(((uint32_t)v3 >> 9) & 3) << 2));
        }
        sub_140eb2cc0(local_38);
    }
    return v2;
}

void sub_141618700(struct s_140eaefb0_0 *a1, uint64_t a2, struct s_1416189c0_0 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v7, v8, v9, v12, v16, v17, v18;
    struct class_14663bde0 *v2;
    struct s_141618700_32 *v4;
    int64_t v5, v13, v14;
    struct s_141618700_33 *v6;
    uint32_t v10, v20;
    struct s_1416189c0_1 *v11;
    struct s_141618700_34 *v15;
    struct s_1416189c0_1 *v19;
    struct s_140eaf5d0_0 *v21;
    uint32_t local_184;
    uint8_t local_180[24];
    uint8_t local_168[38];
    uint8_t local_140[16];
    uint8_t local_130[80];
    uint8_t local_e0[80];
    uint8_t local_90[80];

    v1 = a5;
    *(uint64_u *)&local_180[16] = a2;
    sub_140eaefb0(a1, local_140, a4, local_180);
    v2 = *(ptr_u *)&g_14abcc310;
    sub_140eaf3a0(local_130, v2->vt->vf15__purecall(v2, a1, a4));
    v3 = v1 - a4;
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 1;
    *(uint128_u *)&local_168[16] = 0;
    *(uint64_u *)&local_168[30] = 0;
    if (v1 != a4) {
        v4 = *(ptr_u *)local_140;
        if (v4 != NULL) {
            v5 = *(uint64_u *)&local_140[8];
            if (v5 >= 0) {
                if (v5 < (int32_t)v4->f0x8_32) {
                    v6 = *(ptr_u *)(v4->f0x0_64 + (v5 << 3));
                    v7 = sub_140eb4a70(v6->f0x0_64, v6->f0x8_64);
                    v8 = v3 < v7 ? v3 : v7;
                    if (v7 != 0) {
                        v9 = *(uint64_u *)local_180;
                        sub_141618a00(v6, local_e0, v9, v9 + v8);
                        sub_140eaf5d0(local_130, local_e0);
                        sub_140eaf320(local_e0);
                        if (*(uint64_u *)local_180 != 0) {
                            v10 = 0;
                        } else {
                            v11 = (struct s_1416189c0_1 *)v6->f0x18_64;
                            if (v11 == NULL) {
                                v10 = 0;
                            } else {
                                sub_1416189c0(local_168, v11);
                                v10 = 1;
                            }
                        }
                        v12 = v3 - v8;
                        if (v3 != v8) {
                            v13 = v4->f0x8_64;
                            v14 = (v5 < v13) + (uint64_t)v5;
                            while (v14 < (int32_t)v13) {
                                v15 = *(ptr_u *)(v4->f0x0_64 + (v14 << 3));
                                v16 = sub_140eb4a70(v15->f0x0_64, v15->f0x8_64);
                                v17 = v12 < v16 ? v12 : v16;
                                if (v16 == 0) break;
                                v18 = *(uint64_u *)local_180;
                                local_184 = v10;
                                *(ptr_u *)&local_180[8] = a3;
                                sub_141618a00(v15, local_90, v18, v18 + v17);
                                sub_141618b30(local_90, local_e0, local_130);
                                sub_140eaf5d0(local_130, local_e0);
                                sub_140eaf320(local_e0);
                                sub_140eaf320(local_90);
                                if (*(uint64_u *)local_180 == 0) {
                                    v19 = (struct s_1416189c0_1 *)v15->f0x18_64;
                                    if (v19 != NULL) {
                                        v20 = local_184;
                                        a3 = *(ptr_u *)&local_180[8];
                                        if (v20 != 0) {
                                            v10 = v20 + 1;
                                            sub_14458fa40(v19, local_e0, local_168);
                                            sub_1416189c0(local_168, local_e0);
                                            sub_140eb2cc0(local_e0);
                                            goto continue_b16;
                                        }
                                        sub_1416189c0(local_168, v19);
                                        v10 = 1;
                                        goto continue_b16;
                                    }
                                }
                                v10 = local_184;
                                a3 = *(ptr_u *)&local_180[8];
                            continue_b16:
                                v13 = v4->f0x8_64;
                                if (v12 == v17) break;
                                v14 = v14 + (uint64_t)(v14 < v13);
                                v12 = v12 - v17;
                            }
                        }
                    }
                }
            }
        }
    }
    v21 = *(ptr_u *)&local_180[16];
    if (v21 != NULL) {
        sub_140eaf5d0(v21, local_130);
    }
    if (a3 != NULL) {
        sub_1416189c0(a3, local_168);
    }
    sub_140eb2cc0(local_168);
    sub_140eaf320(local_130);
    return;
}

struct s_1416189c0_0 *sub_1416189c0(struct s_1416189c0_0 *a1, struct s_1416189c0_1 *a2)
{
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_16 = a2->f0x24_16;
    sub_140eb3190(a1, a2->f0x10_64);
    return a1;
}

void sub_141618a00(void *a1, struct s_140eaf3a0_0 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14663bde0 *v1;
    uint64_t v2, v6;
    int64_t v3;
    uint32_t v4, v8;
    struct s_140eaf5d0_1 *v5;
    struct s_141618a00_33 *v7;
    struct class_14663bde0 *v9;
    uint8_t local_d0[72];
    uint8_t local_88[80];

    sub_140eaf300(a1, local_d0, a3);
    v1 = *(ptr_u *)&g_14abcc310;
    v2 = a4 <= a3 ? a3 : a4;
    sub_140eaf3a0(a2, v1->vt->vf15__purecall(v1, a1));
    if (v2 == -1) {
        v3 = 0x7fffffffffffffff;
    } else {
        v3 = v2 - a3;
        if (v3 < 1) goto L_b8;
    }
    v4 = 0;
    do {
        if (*(uint64_u *)&local_d0[64] >= *(uint64_u *)(*(uint64_u *)&local_d0[56] + 8)) break;
        sub_140eaf920(local_d0);
        v5 = *(ptr_u *)&local_d0[24];
        if (v5 == NULL) goto continue_b7;
        if (v4 != 0) {
            v4 = v4 + 1;
            sub_141618b30(v5, local_88, a2);
            sub_140eaf5d0(a2, local_88);
            sub_140eaf320(local_88);
        } else {
            sub_140eaf5d0(a2, v5);
            v4 = 1;
        }
    continue_b7:
        v6 = *(uint64_u *)&local_d0[16] + *(uint64_u *)&local_d0[8];
        v3 = v3 + a3 - v6;
        sub_140eaf470(local_d0);
        a3 = v6;
    } while (v3 > 0);
L_b8:
    v7 = *(ptr_u *)&local_d0[24];
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            sub_140eaf320(v7);
            v9 = *(ptr_u *)&g_14abcc310;
            v9->vt->vf12__purecall(v9, v7);
        }
    }
    return;
}

void sub_141618b30(struct s_141618b30_0 *a1, struct s_141618b30_1 *a2, struct s_141618b30_2 *a3)
{
    uint16_t v1, v2, v13;
    uint8_t v3, v4, v5, v6;
    uint32_t v7, v8;
    float v9, v10, v11;
    bool v12;
    uint64_t v14;
    struct s_14503e5b0_0 *v15, *v16;
    struct s_14503e5b0_0 *v17, *v18, *v19, *v20, *v21;

    sub_140eaf3a0(a2, a3->f0x18_64);
    v1 = a1->f0x4c_16;
    if (((uint8_t)v1 & 0x10) == 0 || (a3->f0x4c_8 & 0x10) == 0) {
        v2 = v1;
    } else {
        v3 = a3->f0x4a_8;
        if (((a1->f0x4a_8 ^ v3) & 1) != 0) {
            v2 = v1;
        } else {
            sub_1414bed20(a2, v3 & 1);
            v2 = a1->f0x4c_16;
        }
    }
    if (((uint8_t)v2 & 0x20) != 0 && (a3->f0x4c_8 & 0x20) != 0) {
        v4 = a3->f0x4a_8;
        if (((a1->f0x4a_8 ^ v4) & 2) == 0) {
            sub_1414bed90(a2, (v4 & 2) >> 1);
            v2 = a1->f0x4c_16;
        }
    }
    if (((uint8_t)v2 & 0x40) != 0 && (a3->f0x4c_8 & 0x40) != 0) {
        v5 = a3->f0x4a_8;
        if (((a1->f0x4a_8 ^ v5) & 4) == 0) {
            sub_1414bece0(a2, (v5 & 4) >> 2);
        }
    }
    if ((int8_t)v2 < 0 && (int8_t)a3->f0x4c_8 <= -1) {
        v6 = a3->f0x4a_8;
        if (((a1->f0x4a_8 ^ v6) & 8) == 0) {
            sub_1414bed00(a2, (v6 & 8) >> 3);
        }
    }
    if (((uint8_t)v2 & 1) != 0 && (a3->f0x4c_8 & 1) != 0) {
        v7 = a1->f0x40_32;
        if (v7 == a3->f0x40_32) {
            a2->f0x40_32 = v7;
            a2->f0x4c_8 = a2->f0x4c_8 | 1;
        }
    }
    if ((v2 >> 10) & 1) {
        if ((a3->f0x4d_8 & 4) != 0) {
            v8 = a3->f0x40_32;
            if ((a1->f0x40_32 ^ v8) <= 0xffffff) {
                a2->f0x43_8 = (uint8_t)(v8 >> 24);
                a2->f0x4d_8 = a2->f0x4d_8 | 4;
            }
        }
    }
    if (((uint8_t)v2 & 2) != 0 && (a3->f0x4c_8 & 2) != 0) {
        v9 = a3->f0x44_f32;
        v10 = 0.05f * a1->f0x44_f32;
        v11 = v9 * 0.05f;
        v12 = f32_unordered(v10, v11);
        if (!f32_lessgreater(v10, v11) && !v12) {
            a2->f0x4c_8 = a2->f0x4c_8 | 2;
            a2->f0x44_f32 = v9;
        }
    }
    if (((uint8_t)v2 & 8) != 0 && (a3->f0x4c_8 & 8) != 0) {
        v13 = a1->f0x48_16;
        if (v13 == a3->f0x48_16) {
            a2->f0x48_16 = v13;
            a2->f0x4c_8 = a2->f0x4c_8 | 8;
        }
    }
    if (((uint8_t)v2 & 4) != 0 && (a3->f0x4c_8 & 4) != 0) {
        if ((uint32_t)sub_140b83810((a1->f0x10_64 & 0xfffffffffffffffc) + 12, (a3->f0x10_64 & 0xfffffffffffffffc) + 12) == 0) {
            sub_140eb1b00(a2, sub_14132da20(a3));
        }
    }
    if ((a1->f0x4d_8 & 8) != 0 && (a3->f0x4d_8 & 8) != 0) {
        v14 = sub_14458ce00(a1);
        if (v14 == sub_14458ce00(a3)) {
            sub_14458ce40(a2, sub_14458ce00(a3));
        }
    }
    if ((a1->f0x4d_8 & 1) != 0) {
        if (sub_140d41470(a1->f0x20_64) != 0 && (a3->f0x4d_8 & 1) != 0) {
            if (sub_140d41470(a3->f0x20_64) != 0) {
                if ((uint32_t)sub_140b83810((a1->f0x20_64 & 0xfffffffffffffffc) + 12, (a3->f0x20_64 & 0xfffffffffffffffc) + 12) == 0) {
                    sub_14458ce80(a2, (void *)a3 + 32);
                }
            }
        }
    }
    if ((a1->f0x4d_8 & 2) == 0) {
        return;
    }
    if ((a3->f0x4d_8 & 2) == 0) {
        return;
    }
    v15 = (struct s_14503e5b0_0 *)a1->f0x30_64;
    if (v15 != NULL) {
        sub_14503e5b0(v15);
        v16 = (struct s_14503e5b0_0 *)a1->f0x30_64;
        if (v16 != NULL) {
            sub_14503e5c0(v16);
        }
    } else {
        v16 = NULL;
    }
    if ((a3->f0x4d_8 & 2) == 0) {
        v17 = NULL;
    } else {
        v18 = (struct s_14503e5b0_0 *)a3->f0x30_64;
        if (v18 != NULL) {
            sub_14503e5b0(v18);
            v17 = (struct s_14503e5b0_0 *)a3->f0x30_64;
            if (v17 != NULL) {
                sub_14503e5c0(v17);
            }
        } else {
            v17 = NULL;
        }
    }
    if ((void *)v16 != v17) {
        return;
    }
    if ((a3->f0x4d_8 & 2) == 0) {
        v19 = NULL;
    } else {
        v20 = (struct s_14503e5b0_0 *)a3->f0x30_64;
        if (v20 != NULL) {
            sub_14503e5b0(v20);
            v19 = (struct s_14503e5b0_0 *)a3->f0x30_64;
            if (v19 != NULL) {
                sub_14503e5c0(v19);
                sub_14503e5b0(v19);
            }
        } else {
            v19 = NULL;
        }
    }
    v21 = (struct s_14503e5b0_0 *)a2->f0x30_64;
    if (v21 != NULL) {
        sub_14503e5c0(v21);
    }
    a2->f0x30_64 = (uint64_t)v19;
    a2->f0x4d_8 = a2->f0x4d_8 | 2;
    return;
}
