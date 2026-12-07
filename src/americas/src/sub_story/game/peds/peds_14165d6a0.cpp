#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403d5a90.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/audio/audio_1412a85c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/script/script_141a02ad0.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143065140.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4580.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed25e0.h"

void sub_14165d6a0(struct class_1463339b0 *a1)
{
    struct s_14165d6a0_32 *v1;
    struct s_14165d6a0_33 *v2, *v27;
    struct class_146333980 *v3, *v28;
    struct s_14165d6a0_34 *v4;
    bool v5, v30;
    uint32_t v6, v12, v15, v18, v19, v22, v26, v29, v33, v39, v43;
    uint8_t v7, v25, v31, v32, v34;
    float v8, v9, v10, v11, v17;
    struct s_1412a85c0_1 *v13;
    struct s_14165d6a0_41 *v14;
    void *v16, *v23, *v42;
    uint64_t v20, v24;
    struct s_140264ac0_0 *v21;
    struct s_14165d6a0_35 *v35;
    struct s_14165d6a0_36 *v36;
    struct s_14165d6a0_37 *v37;
    uint16_t v38;
    struct s_14165d6a0_42 *v40;
    struct s_14165d6a0_43 *v41;
    struct s_14165d6a0_44 *v44;
    struct s_14165d6a0_38 *v45;
    struct s_14165d6a0_39 *v46;
    uint8_t local_7c[20];
    uint8_t local_68[8];
    uint8_t local_60[8];

    v1 = (struct s_14165d6a0_32 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a1->f0x348_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14165d6a0_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        return;
    }
    v3 = (struct class_146333980 *)a1->f0x230_64;
    v4 = (struct s_14165d6a0_34 *)sub_14165dcf0(v2, v3);
    *(ptr_u *)&local_7c[4] = v2;
    *(ptr_u *)&local_7c[12] = v1;
    v5 = v3 == NULL;
    if (__builtin_expect(!!(!v5), 0)) {
        if (__builtin_expect(!!((a1->f0x324_32 & 0x80) == 0), 1)) {
            if ((uint8_t)sub_143065140(((char *)((void *)v3)) + 176) != 0) {
                v6 = v1->f0x158_32;
                v7 = (v6 >> 26) & 1;
                sub_14165dcc0(v2, v3, local_68);
                if ((*(uint8_t *)&local_68[1] & 0x10) == 0 && !((v6 >> 27) & 1)) {
                    if (__builtin_expect(!!(v4 == NULL), 0)) {
                        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_7c[4]));
                        v1 = ((struct s_14015e250_0 *)(*(ptr_u *)&local_7c[12]));
                        goto L_b5;
                    }
                    v8 = v4->f0x120_f32;
                    v9 = v8 + -1.0f;
                    if (!(0.1f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9))) {
                        v10 = *(float_u *)(*(uint64_u *)&local_7c[12] + 160);
                        if (!(0.0f > v10)) {
                            v11 = v10;
                        } else {
                            v11 = *(float_u *)(g_148efeb90 + ((v6 & 0x4000000) == 0 ? ((uint64_t)((v6 >> 25) & 1) << 2) + 76 : 80));
                        }
                        if (!(v8 >= v11)) {
                            v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_7c[4]));
                            v1 = ((struct s_14015e250_0 *)(*(ptr_u *)&local_7c[12]));
                            goto L_b5;
                        }
                        v7 = (v6 & 0x6000000) != 0;
                    }
                }
                if (v3->f0xb4_32 == 0) {
                    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_7c[4]));
                    v1 = ((struct s_14015e250_0 *)(*(ptr_u *)&local_7c[12]));
                } else {
                    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_7c[4]));
                    v12 = 0;
                    do {
                        v13 = (struct s_1412a85c0_1 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(v12);
                        if (v13 == NULL) goto continue_b63;
                        if ((uint8_t)sub_141a02ad0(a1->f0x10_64, v13) != 0 || (int8_t)a1->f0x324_8 < 0) goto continue_b63;
                        if ((uint8_t)sub_141316830(v13) == 0) goto continue_b63;
                        v14 = (struct s_14165d6a0_41 *)sub_1412a85c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v13);
                        if (v14 == NULL) goto continue_b63;
                        if (__builtin_expect(!!(v7 == 0), 0)) {
                            v15 = v14->f0x10_32;
                            if ((v15 >> 10) & 1) {
                                v16 = (void *)&g_148efebe4;
                            } else {
                                v14->f0x10_32 = v15 | 0x400;
                                if ((v14->f0x28_64 | v14->f0x18_64) == 0) {
                                    v16 = (void *)&g_148efebe4;
                                } else {
                                    ((fn_t)v14->f0x30_64)(((char *)((void *)v14)) + 24, 10);
                                    v16 = (void *)&g_148efebe4;
                                }
                            }
                        } else {
                            v14->f0x59_8 = v14->f0x59_8 | 2;
                            v16 = (void *)&g_148efebe8;
                        }
                        v17 = *(float_u *)v16;
                        if (v17 >= 0.0f) {
                            sub_1430446d0(v13, v17);
                        }
                    continue_b63:
                        v1 = ((struct s_14015e250_0 *)(*(ptr_u *)&local_7c[12]));
                        v18 = v12 + 1;
                        v12 = v18;
                    } while (v12 < v3->f0xb4_32);
                }
            }
        }
    }
L_b5:
    v19 = v2->f0x9c_32;
    v20 = sub_144e6ea40(v19);
    if (v20 == 0) {
        return;
    }
    v21 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v20)));
    *(uint64_u *)local_68 = 2;
    if (!v5) {
        v22 = v3->f0x88_32;
        if (v22 == 0) {
            v2 = (struct s_14165d6a0_33 *)(uint64_t)v22;
        } else {
            v23 = ((char *)((void *)v3)) + 140;
            v24 = (uint64_t)v22 << 2;
            if (v22 > 2) {
                *(uint32_u *)local_68 = v22;
            }
            memcpy(local_60, v23, v24);
            *(uint32_u *)&local_68[4] = v22;
            v2 = (struct s_14165d6a0_33 *)(uint64_t)v22;
        }
    }
    v25 = a1->f0x320_8 & 1;
    v26 = (uint32_t)sub_14165dda0(0, local_68, ((struct s_140e90860_32 *)(v1)), v25);
    if (v4 == NULL) {
        v28 = (struct class_146333980 *)a1->f0x230_64;
        v27 = (struct s_14165d6a0_33 *)a1->f0x10_64;
    } else {
        v27 = (struct s_14165d6a0_33 *)a1->f0x10_64;
        v28 = (struct class_146333980 *)a1->f0x230_64;
        v2 = (struct s_14165d6a0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        if ((v4->f0x8_8 & 1) != 0) goto L_b13;
    }
    v29 = (uint32_t)sub_14165dda0(1, local_68, ((struct s_140e90860_32 *)(*(uint64_u *)&local_7c[12])), v25);
    v30 = v29 != 3;
    if (v26 == 3) {
        sub_14165dcc0(v27, v28, local_7c);
        v31 = *(uint8_t *)local_7c >> 7;
        if (__builtin_expect(!!(v30), 0)) {
            sub_14165dcc0(v27, v28, local_7c);
            v32 = !((*(uint16_u *)local_7c >> 10) & 1);
            goto L_b15;
        }
        sub_14165dcc0(v27, v28, local_7c);
        v32 = ((uint32_t)*(uint16_u *)local_7c >> 9) & 1;
        goto L_b15;
    }
    v2 = (struct s_14165d6a0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v30);
L_b13:
    sub_14165dcc0(v27, v28, local_7c);
    v31 = !((*(uint16_u *)local_7c >> 8) & 1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        sub_14165dcc0(v27, v28, local_7c);
        v32 = ((uint32_t)*(uint16_u *)local_7c >> 9) & 1;
    } else {
        sub_14165dcc0(v27, v28, local_7c);
        v32 = !((*(uint16_u *)local_7c >> 10) & 1);
    }
L_b15:
    if (v31 == 0) {
        v33 = 0;
        v34 = (uint8_t)v33 ^ 1;
        v35 = ((struct s_14165d6a0_35 *)(*(ptr_u *)&local_7c[4]));
    } else {
        sub_14165dcc0(v27, v28, local_7c);
        if (__builtin_expect(!!(*(int8_t *)local_7c < 0), 1)) {
            v33 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
            v34 = (uint8_t)v33 ^ 1;
            v35 = ((struct s_14165d6a0_35 *)(*(ptr_u *)&local_7c[4]));
        } else {
            v35 = ((struct s_14165d6a0_35 *)(*(ptr_u *)&local_7c[4]));
            v33 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
            if (v26 == 1) {
                v34 = 0;
            } else {
                v36 = (struct s_14165d6a0_36 *)sub_144ef65c0(((struct class_1463e5de0 *)(v35->f0x20_64)), v19, 0, 0, 1);
                if (v36 == NULL) {
                    v34 = 0;
                } else {
                    v37 = (struct s_14165d6a0_37 *)v36->f0x10_64;
                    v38 = v37->f0x348_32;
                    if ((((uint8_t)v38 & 0x10) != 0 || (v37->f0x34c_8 & 0x20) != 0) && (v38 >> 10) & 1) {
                        v34 = 0;
                    } else {
                        sub_14165dd70(local_7c, v19);
                        v39 = *(uint32_u *)local_7c;
                        if (v39 != 0) {
                            if ((uint8_t)sub_141347610(v39) == 0) {
                                v40 = (struct s_14165d6a0_42 *)sub_144d9f7c0(v19);
                                if (v40 == NULL) {
                                    v35 = ((struct s_14165d6a0_35 *)(*(ptr_u *)&local_7c[4]));
                                    v34 = 0;
                                } else {
                                    v41 = (struct s_14165d6a0_43 *)v40->f0x1eb0_64;
                                    if (v41 == NULL) {
                                        v35 = ((struct s_14165d6a0_35 *)(*(ptr_u *)&local_7c[4]));
                                        v34 = 0;
                                    } else {
                                        v42 = (void *)v41->f0x4f8_64;
                                        v43 = (uint32_t)sub_1455b4580(v41->f0x4f0_32, v42, 0x12110fe4);
                                        v35 = ((struct s_14165d6a0_35 *)(*(ptr_u *)&local_7c[4]));
                                        v44 = ((struct s_14165d6a0_44 *)(*(ptr_u *)((v43 != -1 ? (uint64_t)(v43 >> 4) * 400 + (uint64_t)v42 + (uint64_t)(v43 & 0xf) * 24 + 16 : 0) + 8)));
                                        if (v44 == NULL) {
                                            v34 = 0;
                                        } else {
                                            v33 = ((uint64_t)v28 & 0xffffffffffffff00) | (uint8_t)(v44->f0x2c0_64 == 0);
                                            v34 = 0;
                                        }
                                    }
                                }
                            } else {
                                v35 = ((struct s_14165d6a0_35 *)(*(ptr_u *)&local_7c[4]));
                                v34 = 0;
                            }
                        } else {
                            v34 = 0;
                        }
                    }
                }
            }
        }
    }
    *(uint8_t *)local_7c = (uint8_t)v33 ^ 1;
    sub_140264ac0(v21, 0x118a2324, local_7c, 2);
    *(uint8_t *)local_7c = v32 ^ 1;
    sub_140264ac0(v21, 0xbdb3d2e4, local_7c, 2);
    if ((uint8_t)sub_14165dd60(((struct s_1403d5a90_0 *)(*(uint64_u *)&local_7c[12]))) == 0) {
        *(uint8_t *)local_7c = v34;
        sub_140264ac0(v21, 0x4530935a, local_7c, 2);
        *(uint8_t *)local_7c = v34;
        sub_140264ac0(v21, 0x8c0d83a0, local_7c, 2);
    }
    if ((v34 | (uint8_t)v33) == 0) {
        v45 = (struct s_14165d6a0_38 *)sub_144fa1860(v35->f0x9c_32);
        if (v45 != NULL) {
            v45->f0xe6f_8 = v45->f0xe6f_8 | 8;
        }
    }
    if (v32 == 0) {
        v46 = (struct s_14165d6a0_39 *)sub_1450da490(v35->f0x9c_32);
        if (v46 != NULL) {
            v46->f0x59_8 = v46->f0x59_8 | 8;
        }
    }
    return;
}

void sub_14165dcc0(struct s_14165dd10_0 *a1, struct class_146333980 *a2, void *a3)
{
    struct s_14165dcc0_32 *v1;
    uint16_t v2;

    v1 = (struct s_14165dcc0_32 *)sub_14165dcf0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_16;
    }
    *(uint16_u *)a3 = v2;
    return;
}

uint64_t sub_14165dcf0(struct s_14165dd10_0 *a1, struct class_146333980 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = a2->f0x48_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            return ((uint64_t)(sub_14165dd10(a1, v1)));
        }
    }
    return 0;
}

void *sub_14165dd10(struct s_14165dd10_0 *a1, uint32_t a2)
{
    struct s_14165dd10_32 *v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_14165dd10_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0xb48_64;
    if (v2 != NULL && *(uint32_u *)v2 == a2) {
        return v2;
    }
    v3 = v1->f0xb50_64;
    if (v3 != 0) {
        return (void *)(*(uint32_u *)v3 == a2 ? v3 : 0);
    }
    return NULL;
}

int8_t sub_14165dd60(struct s_14165dd60_0 *a1)
{
    return (a1->f0x15c_8 & 0x10) >> 4;
}

int32_t sub_14165dd70(void *a1, uint32_t a2)
{
    struct s_14165dd70_32 *v1;
    uint32_t v2;

    v1 = (struct s_14165dd70_32 *)sub_1450e1520(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x98_32;
    }
    *(uint32_u *)a1 = v2;
    return v2;
}

int32_t sub_14165dda0(uint32_t a1, void *a2, struct s_14165dda0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18;
    void *v3, *v11;
    uint128_t v8, v12;

    if (*(uint32_u *)(((char *)(a2)) + 4) > a1) {
        v1 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)a1 << 2) + 8);
        if (v1 != 0) {
            return v1;
        }
    }
    if (a3 == NULL) {
        return sub_14165de90(a1, a4);
    }
    v2 = a3->f0xa8_32;
    if (v2 == 0) {
        return sub_14165de90(a1, a4);
    }
    v3 = (void *)a3->f0xb0_64;
    v4 = v2 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != a1) goto continue_14165de50;
                v16 = (v10 << 4) | v15;
                if (v16 != -1) {
                    v17 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                    if (v17 != 0) {
                        return v17;
                    }
                }
                return sub_14165de90(a1, a4);
            continue_14165de50:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return sub_14165de90(a1, a4);
}

int32_t sub_14165de90(uint32_t a1, uint8_t a2)
{
    int32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18;
    uint64_t v2;
    void *v8, *v12;
    uint128_t v9, v13;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = (uint32_t)sub_145ed25e0(a1);
        if (v1 == -1) {
            return 3;
        }
        v2 = (uint64_t)(v1 >> 4) * 144 + *(uint64_u *)&g_148efec70 + ((uint64_t)(v1 & 0xf) << 3) + 20;
    } else {
        v3 = *(uint32_u *)&g_148efec78;
        if (v3 == 0) {
            return 2;
        }
        v4 = v3 - 1;
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = *(ptr_u *)&g_148efec80;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != a1) goto continue_14165df7a;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        return 2;
                    }
                    v2 = (uint64_t)v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20;
                    return *(uint32_u *)v2;
                continue_14165df7a:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                return 2;
            }
            v10 = v11 + 1;
        }
    }
    return *(uint32_u *)v2;
}
