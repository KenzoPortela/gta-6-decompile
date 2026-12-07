#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141bc3520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/frontend/frontend_141b977e0.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432eda30.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"

void sub_141bc3520(struct s_1406bc060_0 *a1, struct s_141bc3520_1 *a2, struct s_141bc3520_2 *a3)
{
    uint32_t v1, v3, v8, v9;
    struct s_141bc3520_32 *v2;
    struct s_141bc3520_33 *v4;
    struct s_141bc3520_34 *v5;
    uint8_t v6;
    struct s_141bc3520_35 *v7;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141bc3520_32 *)sub_14504f500(v1);
    if (v2 == NULL) {
        return;
    }
    if ((a2->f0x34_8 & 1) == 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->class_14633e180__vf60_off1(4, ((uint64_t)a3 & 0xffffffffffffff00) | 1, 0);
        v3 = a2->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_141bc3520_33 *)sub_14536aba0(v3);
    if (v4 != NULL && (a3->f0xd8_8 & 4) != 0) {
        v4->f0x28a_8 = 1;
    }
    sub_141bc3670(((struct s_14007c4d0_32 *)(((char *)((void *)v2)) + 512)), a1);
    v5 = (struct s_141bc3520_34 *)a3->f0xb8_64;
    if (v5 != NULL) {
        v6 = v5->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    } else {
        v9 = 0x1ffff;
    }
    v2->f0x34_32 = v9;
    v2->f0x210_64 = a3->f0x130_64;
    v2->f0x20_8 = v2->f0x20_8 & 0xbf;
    if ((uint8_t)sub_141bc37e0(a1, ((struct s_1400016d0_33 *)(a3->f0x50_64)), a3->f0xe4_32) != 0) {
        v2->f0x26_8 = v2->f0x26_8 | 0x80;
        sub_141524fd0(a2, 0);
        v2->f0x27_8 = v2->f0x27_8 | 4;
    }
    sub_141bc38f0(a1, a2, a3); return;
}

void sub_141bc3670(struct s_141bc3670_0 *a1, struct s_140b1d370_0 *a2)
{
    uint128_t v1, v2, v3, v4;

    ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(a2,   &v1);
    a1->f0x0_32 = v1;
    ((int32_t (*)(FD_ANYARGS))sub_140b1d370)(a2,   &v2);
    a1->f0x4_32 = v2;
    ((void (*)(FD_ANYARGS))sub_141bc36c0)(a2,   &v3);
    a1->f0x8_32 = v3;
    ((void (*)(FD_ANYARGS))sub_141bc3750)(a2,   &v4);
    a1->f0xc_32 = v4;
    return;
}

void sub_141bc36c0(struct s_141bc36c0_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xf1be97ce);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

void sub_141bc3750(struct s_141bc3750_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x91f6cdc2);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

int8_t sub_141bc37e0(struct s_1406bc060_0 *a1, struct s_1419c5f10_0 *a2, uint32_t a3)
{
    struct s_141bc37e0_32 *v1;
    struct s_141bc37e0_33 *v2;
    uint32_t v3, v8, v16, v17, v18;
    void *v4, *v5, *v12, *v13;
    uint64_t v6, v7, v14, v15;
    struct s_141bc37e0_34 *v9;
    struct s_141bc37e0_35 *v10;
    int32_t v11;

    v1 = (struct s_141bc37e0_32 *)sub_1419c5f10(a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if (a3 != 0) {
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149254a30));
        if (v2 == NULL) {
            return 0;
        }
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v3 = v2->f0x14_32;
            if (v3 == 0) {
                return 0;
            }
            v4 = (void *)v2->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            do {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_141bc37e0_34 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) != a3) goto continue_141bc3863;
                if (v9 == NULL || v9->f0x19_8 == 0) {
                    return 0;
                }
                v10 = (struct s_141bc37e0_35 *)v9->f0x10_64;
                return (v10->f0x170_8 & 0x40) >> 6;
            continue_141bc3863:
                v7 = v7 + 4;
            } while (v6 != v7);
            return 0;
        }
        v11 = v2->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v2->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        do {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v9 = ((struct s_141bc37e0_34 *)(((char *)(v13)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v9 : (uint64_t)v17) + 32);
            if (v18 == a3) {
                if (v9 == NULL || v9->f0x19_8 == 0) {
                    return 0;
                }
                v10 = (struct s_141bc37e0_35 *)v9->f0x10_64;
                return (v10->f0x170_8 & 0x40) >> 6;
            }
            if (v18 > a3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
        } while ((int32_t)v14 <= (int32_t)v15);
        return 0;
    }
    v9 = (struct s_141bc37e0_34 *)sub_1406bc060(a1);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_141bc37e0_35 *)v9->f0x10_64;
    return (v10->f0x170_8 & 0x40) >> 6;
}

void sub_141bc38f0(struct s_1406bc060_0 *a1, struct s_141bc38f0_1 *a2, struct s_141bc38f0_2 *a3)
{
    uint32_t v1, v5, v16, v23, v28, v35, v36, v37;
    struct s_141b97ba0_0 *v2;
    struct s_141bc38f0_32 *v3;
    struct s_141bc38f0_33 *v4, *v49;
    uint64_t v6, v12, v14, v26, v27, v33, v34;
    struct s_141bc38f0_35 *v7;
    struct s_141bc38f0_37 *v8;
    uint16_t v9, v10;
    uint128_t v11, v13, v18, v19, v20, v44, v45, v47, v48;
    float v15;
    struct s_141bc38f0_39 *v17, *v29;
    v256_t v21, v38, v43;
    struct s_141bc38f0_38 *v22;
    void *v24, *v25, *v31, *v32;
    int32_t v30;
    struct s_1419c5f10_0 *v39;
    struct s_141bc38f0_40 *v40;
    struct s_141bc38f0_43 *v41;
    struct s_141bc38f0_41 *v42;
    struct s_141bc38f0_42 *v46;
    uint8_t local_88[32];
    uint8_t local_5c[36];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141b97ba0_0 *)sub_14504f500(v1);
    v3 = (struct s_141bc38f0_32 *)sub_14536aba0(v1);
    if (v2 == NULL || v3 == NULL) {
        return;
    }
    v4 = (struct s_141bc38f0_33 *)a3->f0xa8_64;
    if (v4 != NULL) {
        if ((a3->f0xda_8 & 0x10) != 0) {
            sub_141b97ba0(v2, v4);
            v5 = a3->f0xc0_32;
            v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
            if (*(uint16_u *)(v6 + 8) == (uint16_t)(v5 >> 16)) {
                v7 = ((struct s_141bc38f0_35 *)(*(ptr_u *)v6));
                if (v7 != NULL) {
                    v8 = ((struct s_140039400_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
                    if (v8 != NULL) {
                        if (v8->f0x10_8 == 6) {
                            v9 = a3->f0xc4_16;
                            if (v9 != 0xfffe) {
                                v10 = (uint16_t)sub_1403dc2f0(v7, v9);
                                if (v10 == 0xffff || v10 >= v8->f0x9a_16 || *(uint64_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3)) == 0) goto L_b13;
                            }
                        }
                        v3->f0x248_64 = a3->f0xc0_64;
                        v11 = *(uint128_t *)(((char *)((void *)a3)) + 128);
                        v12 = 608;
                        *(uint128_t *)(((char *)((void *)v3)) + v12) = v11;
                        goto L_b15;
                    }
                }
            }
        L_b13:
            v13 = *(uint128_t *)(((char *)((void *)a3)) + 144);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
                v14 = 592;
                *(uint128_t *)(((char *)((void *)v3)) + v14) = v13;
            }
        }
    }
L_b15:
    v15 = a3->f0xf8_f32;
    if (v15 >= 0.0f && 1.0f >= v15) {
        v3->f0x220_f32 = v15;
    }
    v16 = a3->f0xe4_32;
    if (v16 == 0) {
        v17 = (struct s_141bc38f0_39 *)sub_1406bc060(a1);
        if (v17 == NULL) {
            v18 = 0;
            v19 = 0;
            v20 = 0;
        } else {
            sub_1432eda30(((struct s_1432eda30_0 *)(v17->f0x10_64)), ((struct s_140577b10_1 *)(local_5c)));
            v21 = *(v256_u *)local_5c;
            v18 = trunc128_256(v21);
            v19 = extract128_256(v21, 128);
            v20 = *(uint32_u *)&local_5c[32];
        }
    } else {
        v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149254a30));
        if (v22 == NULL) {
            v18 = 0;
            v19 = 0;
            v20 = 0;
        } else {
            if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                v23 = v22->f0x14_32;
                if (v23 == 0) {
                    v18 = 0;
                    v19 = 0;
                    v20 = 0;
                    goto L_b40;
                }
                v24 = (void *)v22->f0x18_64;
                v25 = *(ptr_u *)&g_14ab83ec0;
                v26 = (uint64_t)v23 << 2;
                v27 = 0;
                for (;;) {
                    v28 = *(uint32_u *)(((char *)(v24)) + v27);
                    v29 = ((struct s_141bc38f0_39 *)(((char *)(v25)) + v28));
                    if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) == v16) break;
                    v27 = v27 + 4;
                    if (v26 == v27) {
                        v18 = 0;
                        v19 = 0;
                        v20 = 0;
                        goto L_b40;
                    }
                }
            } else {
                v30 = v22->f0x14_32 - 1;
                if (v30 < 0) {
                    v18 = 0;
                    v19 = 0;
                    v20 = 0;
                    goto L_b40;
                }
                v31 = (void *)v22->f0x18_64;
                v32 = *(ptr_u *)&g_14ab83ec0;
                v33 = 0;
                v34 = (uint32_t)v30;
                for (;;) {
                    v35 = (uint32_t)(v33 + v34) >> 1;
                    v36 = *(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 2));
                    v29 = ((struct s_141bc38f0_39 *)(((char *)(v32)) + v36));
                    v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                    if (v37 == v16) break;
                    if (v37 > v16) {
                        v34 = v35 - 1;
                    } else {
                        v33 = v35 + 1;
                    }
                    if ((int32_t)v33 > (int32_t)v34) {
                        v18 = 0;
                        v19 = 0;
                        v20 = 0;
                        goto L_b40;
                    }
                }
            }
            if (v29 == NULL || v29->f0x19_8 == 0) {
                v18 = 0;
                v19 = 0;
                v20 = 0;
            } else {
                sub_1432eda30(((struct s_1432eda30_0 *)(v29->f0x10_64)), ((struct s_140577b10_1 *)(local_5c)));
                v38 = *(v256_u *)local_5c;
                v18 = trunc128_256(v38);
                v19 = extract128_256(v38, 128);
                v20 = *(uint32_u *)&local_5c[32];
            }
        }
    }
L_b40:
    v39 = (struct s_1419c5f10_0 *)a3->f0x50_64;
    *(v256_u *)local_88 = concat256_128(v19, v18);
    v40 = (struct s_141bc38f0_40 *)sub_1419c5f10(v39);
    if (v40 == NULL) {
        *(v256_u *)&v3->f0x224_32 = *(v256_u *)local_88;
        v3->f0x244_32 = v20;
        v41 = NULL;
    } else {
        v42 = (struct s_141bc38f0_41 *)sub_144da6540(v40->f0x9c_32);
        v43 = *(v256_u *)local_88;
        v44 = v_shuffle32x4(trunc128_256(v43), trunc128_256(v43), 0, 2, 6, 7);
        v45 = v_shuffle32x4(extract128_256(v43, 128), v20, 4, 1, 2, 3);
        if (v42 != NULL) {
            v46 = (struct s_141bc38f0_42 *)v42->f0x10a8_64;
            if (v46 != NULL) {
                v47 = v46->f0x30_32;
                v44 = v_fmul32x4((uint128_t)v46->f0x34_64, v44);
                v45 = v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v45);
            }
        }
        v3->f0x224_32 = v44;
        v3->f0x228_32 = extract32_256(v43, 32);
        v3->f0x22c_32 = (uint32_t)(v44 >> 32);
        __unknown("unlifted vpermps",   8.4879831653e-314,   trunc128_256(v43),   0,   extract128_256(v43, 128),   &v48);
        v3->f0x230_64 = v48;
        *(uint128_u *)(((char *)((void *)v3)) + 568) = v_shuffle32x4(v45, v45, 1, 2, 7, 4);
        if ((uint8_t)sub_144da28f0(v40->f0x9c_32) == 0) {
            v41 = NULL;
        } else {
            v41 = (struct s_141bc38f0_43 *)sub_14504fd10(v40);
        }
    }
    v49 = (struct s_141bc38f0_33 *)a3->f0xa8_64;
    if (v49 == NULL || v49->f0x30_8 != 4) {
        if (v41 == NULL) {
            return;
        }
        if ((v41->f0x5d9_8 & 1) == 0) {
            return;
        }
        if ((uint8_t)sub_142813510() != 0) {
            return;
        }
    }
    *(v256_u *)&v3->f0x224_32 = v_fmul32x8(v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000), *(v256_u *)&v3->f0x224_32);
    v3->f0x244_f32 = v3->f0x244_f32 * 20.0f;
    return;
}
