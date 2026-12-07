#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141543520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_14076f860.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/physics/physics_140de80f0.h"
#include "americas/src/sub_story/game/physics/physics_140de83e0.h"
#include "americas/src/sub_story/game/scene/scene_141285150.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/text/text_1415443f0.h"
#include "americas/src/sub_story/game/text/text_141544610.h"
#include "americas/src/sub_story/game/network/network_1416ee720.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_141fd19b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd1c10.h"
#include "americas/src/sub_story/game/audio/audio_142c77af0.h"
#include "americas/src/sub_story/game/physics/physics_142c79240.h"
#include "americas/src/sub_story/game/physics/physics_142c792c0.h"
#include "americas/src/sub_story/game/physics/physics_142c79370.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/task/ai_14576a2e0.h"
#include "americas/src/sub_story/game/audio/audio_145cb00a0.h"

int8_t sub_141543520(void *a1)
{
    return sub_141543530(((struct s_141543530_0 *)(((char *)(a1)) + 2240)));
}

int8_t sub_141543530(struct s_141543530_0 *a1)
{
    int32_t v1;
    struct s_141543530_32 *v2, *v4;
    uint32_t v3, v5;
    uint64_t v6;

    v1 = a1->f0x848_32;
    v2 = ((struct s_141543530_32 *)(((char *)((void *)a1)) + 1360));
    if (__builtin_expect(!!(v1 > 1), 0)) {
        sub_141543ee0(v2, ((char *)((void *)v2)) + (int64_t)v1 * 76, (int64_t)v1);
        v3 = a1->f0x848_32;
    } else {
        v3 = v1;
    }
    if (v3 == 0) {
        sub_141543600(v2);
        return a1->f0x848_32 != 0;
    }
    v4 = v2;
    do {
        v5 = v4->f0x0_32;
        if (v5 != 1) {
            if (v5 != 0) {
                if (v5 != 2) {
                    if (v5 != 3) goto continue_b6;
                    sub_142c77b20(v4->f0x3c_32, v4->f0x40_32);
                } else {
                    sub_14576a2e0(v4->f0x44_32, v4->f0x48_32);
                }
                v4->f0xc_8 = 1;
                goto continue_b6;
            }
            v6 = sub_141543c00(((struct s_141543c00_0 *)(a1)), ((struct s_141543c00_1 *)(v4)));
        } else {
            v6 = sub_1415436e0(((struct s_1403bee70_0 *)(a1)), ((struct s_1415436e0_1 *)(v4)));
        }
        v4->f0xc_8 = v6;
    continue_b6:
        v4 = ((struct s_141543530_32 *)(((char *)((void *)v4)) + 76));
    } while ((uint64_t)v4 != (int64_t)(int32_t)a1->f0x848_32 * 76 + (uint64_t)v2);
    sub_141543600(v2);
    return a1->f0x848_32 != 0;
}

void sub_141543600(struct s_141543600_0 *a1)
{
    uint32_t v1;
    struct s_141543600_0 *v2;
    int32_t v3;

    v1 = a1->f0x2f8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1;
    v3 = v1;
    do {
        if (v2->f0xc_8 != 1) {
            v2 = ((struct s_141543530_32 *)(((char *)((void *)v2)) + 76));
        } else {
            sub_141543650(a1, v2);
            v3 = a1->f0x2f8_32;
        }
    } while ((uint64_t)v2 != (int64_t)v3 * 76 + (uint64_t)a1);
    return;
}

void sub_141543650(struct s_141543660_0 *a1, void *a2)
{
    sub_141543660(a1, a2, ((char *)(a2)) + 76); return;
}

void sub_141543660(struct s_141543660_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v7;
    v256_t v5, v6;

    if (a2 == a3) {
        return;
    }
    v1 = (int32_t)a1->f0x2f8_32;
    v2 = v1 * 76 + (uint64_t)a1;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = *(v256_u *)v3;
            v6 = *(v256_u *)(((char *)(v3)) + 32);
            v7 = ((char *)(v3)) + 76;
            *(v256_u *)(((char *)(v4)) + 44) = *(v256_u *)(((char *)(v3)) + 44);
            *(v256_u *)(((char *)(v4)) + 32) = v6;
            *(v256_u *)v4 = v5;
            v3 = v7;
            v4 = ((char *)(v4)) + 76;
        } while ((uint64_t)v3 != v2);
        v1 = a1->f0x2f8_32;
    }
    a1->f0x2f8_32 = (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 2) * 0xd79435e5 + (uint32_t)v1;
    return;
}

int32_t sub_1415436e0(struct s_1415436e0_0 *a1, struct s_1415436e0_1 *a2)
{
    struct s_1415436e0_32 *rdi;
    uint32_t v1, v5, v9, v11, v12, v15, v26, v28, v33, v35, v36, v39, v41, v47;
    uint32_t v2, v3, v14, v18, v19, v29, v46, v49, v51, v52;
    uint64_t v4, v6, v20, v22, v23, v24, v31, v38;
    void *v7, *v8, *v13, *v16, *v32, *v37, *v45, *v48;
    struct s_1415436e0_34 *v10;
    uint128_t v17, v50;
    struct s_14550c740_0 *v21;
    int64_t v25;
    struct s_1415436e0_33 *v27;
    struct s_14550c740_0 *v30;
    struct s_1415436e0_35 *v34;
    struct s_1415436e0_36 *v40;
    v256_t v42, v43, v44;
    uint8_t local_150[88];
    uint8_t local_f8[32];
    uint8_t local_d8[80];
    uint8_t local_88[80];

    v1 = a2->f0x28_32;
    if (v1 > 6) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_142c77b30)(a1, a2->f0x1c_32, 128);
        if (v2 >= 0) {
            return sub_142c77b70(*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v2 * 9 + (uint64_t)(uint32_t)v2 * 18 + (uint32_t)v2) + 324));
        }
        if (a2->f0x2c_32 == 1) {
            return sub_142c77c20(a1, a2);
        }
        break;
    case 1:
        v3 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_142c77b30)(a1, a2->f0x1c_32, 128);
        if (v3 >= 0) {
            return sub_1416ee800(*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 * 9 + (uint64_t)(uint32_t)v3 * 18 + (uint32_t)v3) + 324));
        }
        if (a2->f0x2c_32 == 1) {
            return sub_142c77c20(a1, a2);
        }
        break;
    case 2:
        ((void (*)(FD_ANYARGS))sub_142c781c0)(a1, a2, 128);
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    case 3:
        v4 = ((int32_t (*)(FD_ANYARGS))sub_142c77b30)(a1, a2->f0x1c_32, 128);
        v5 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        if ((int32_t)v4 < 0) {
            return v5;
        }
        v6 = (uint32_t)v4;
        v7 = ((char *)((void *)a1)) + (v6 * 9 + v6 * 18 + v6);
        sub_140de83e0(((struct class_1462e6510 *)(a1->f0xb48_64)), ((struct s_140003730_35 *)(((char *)(v7)) + 304)));
        v8 = ((char *)(v7)) + 324;
        sub_1416ee800(*(uint32_u *)v8);
        v9 = *(uint32_u *)v8;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        sub_140de83b0(((struct class_1462e6510 *)(((char *)(v13)) + v11 * v10->f0x8_32)));
                    }
                }
            }
        }
        v14 = a1->f0x1bc_32 - 1;
        if ((int32_t)v4 >= v14) {
            v15 = v14;
        } else {
            v16 = ((char *)(v7)) + 332;
            do {
                v17 = *(uint128_u *)v16;
                v18 = (uint32_t)v6 + 1;
                *(uint128_u *)(((char *)(v16)) - 16) = *(uint128_u *)(((char *)(v16)) + 12);
                *(uint128_u *)(((char *)(v16)) - 28) = v17;
                v19 = a1->f0x1bc_32 - 1;
                v16 = ((char *)(v16)) + 28;
                v6 = (uint32_t)v18;
            } while (v19 > v18);
            v15 = v19;
        }
        a1->f0x1bc_32 = v15;
        return v5;
    case 4:
        v20 = ((int32_t (*)(FD_ANYARGS))sub_142c77b30)(a1, a2->f0x1c_32, 128);
        if ((int32_t)v20 < 0) {
            if (a2->f0x30_32 == 0) {
                v21 = (struct s_14550c740_0 *)sub_141fd19b0(*(uint32_u *)(a1->f0xb48_64 + 156), a2->f0x24_32);
                if (v21 != NULL) {
                    ((struct class_146300e48 *)((struct class_146300e48 *)local_150))->ctor_18();
                    v22 = sub_14550c740(v21, ((struct s_140050480_35 *)(local_150)));
                    v5 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v22 == 0) {
                        return v5;
                    }
                }
            }
            v23 = a2->f0x20_64;
            v24 = (uint64_t)local_88;
            goto L_b42;
        }
        v25 = (uint32_t)v20;
        v26 = *(uint32_u *)(((char *)((void *)a1)) + (v25 * 9 + v25 * 18 + v25) + 324);
        if (v26 == 0x1ffff) {
            return 0;
        }
        v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2));
        if ((~v28 & v27->f0x30_32) == 0 && (v28 & 0x7fe0000) == (v26 & 0xfffe0000) && v27->f0x0_64 != 0) {
            if (a2->f0x2c_32 == 0) {
                sub_141285150(a1, (uint32_t)v20, a2->f0x24_32);
                return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
            }
            sub_142c789a0(a1, (uint32_t)v20, a2->f0x24_32, a2->f0x20_32);
            return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        }
        break;
    case 5:
        v29 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_142c77b30)(a1, a2->f0x1c_32, 128);
        if (v29 < 0) {
            if (a2->f0x30_32 == 0) {
                v30 = (struct s_14550c740_0 *)sub_141fd19b0(*(uint32_u *)(a1->f0xb48_64 + 156), a2->f0x24_32);
                if (v30 != NULL) {
                    ((struct class_146300e48 *)((struct class_146300e48 *)local_150))->ctor_18();
                    v31 = sub_14550c740(v30, ((struct s_140050480_35 *)(local_150)));
                    v5 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v31 == 0) {
                        return v5;
                    }
                }
            }
            v23 = a2->f0x20_64;
            v24 = (uint64_t)local_d8;
            goto L_b42;
        }
        v32 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v29 * 9 + (uint64_t)(uint32_t)v29 * 18 + (uint32_t)v29);
        v33 = *(uint32_u *)(((char *)(v32)) + 324);
        if (v33 == 0x1ffff) {
            return 0;
        }
        v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v35 = v33 & 0x1ffff;
        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
        if ((~v36 & v34->f0x30_32) != 0) {
            return 0;
        }
        if ((v36 & 0x7fe0000) != (v33 & 0xfffe0000)) {
            return 0;
        }
        v37 = (void *)v34->f0x0_64;
        if (v37 == NULL) {
            return 0;
        }
        v38 = v35 * v34->f0x8_32;
        rdi = (struct s_1415436e0_32 *)a1->f0xb48_64;
        if ((uint8_t)sub_141fd1c10(rdi, a2->f0x30_32) == 0) {
            if (rdi == NULL) {
                v39 = 0x1ffff;
            } else {
                v40 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                rdi = ((struct class_1462e6510 *)(((char *)((void *)rdi)) - v40->f0x0_64));
                v41 = (uint32_t)((uint64_t)rdi / v40->f0x8_32) & 0x1ffff;
                v39 = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
            }
            *(ptr_u *)local_150 = a1;
            *(uint32_u *)&local_150[8] = v39;
            v42 = *(v256_u *)a2;
            v43 = *(v256_u *)&a2->f0x20_32;
            v44 = *(v256_u *)&a2->f0x2c_32;
            *(ptr_u *)local_f8 = local_150;
            *(ptr_u *)&local_f8[8] = (void *)sub_142c78b50;
            *(ptr_u *)&local_f8[16] = (void *)sub_142c78b80;
            *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
            *(v256_u *)&local_150[44] = v43;
            *(v256_u *)&local_150[12] = v42;
            *(v256_u *)&local_150[56] = v44;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
            return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        }
        v45 = ((char *)(v37)) + v38;
        sub_140de83e0(rdi, ((struct s_140003730_35 *)(((char *)(v32)) + 304)));
        sub_140de83b0(((struct class_1462e6510 *)(v45)));
        v46 = a1->f0x1bc_32 - 1;
        if (v29 >= v46) {
            v47 = v46;
        } else {
            v48 = ((char *)(v32)) + 332;
            v49 = v29;
            do {
                v50 = *(uint128_u *)v48;
                v51 = v49 + 1;
                *(uint128_u *)(((char *)(v48)) - 16) = *(uint128_u *)(((char *)(v48)) + 12);
                *(uint128_u *)(((char *)(v48)) - 28) = v50;
                v52 = a1->f0x1bc_32 - 1;
                v48 = ((char *)(v48)) + 28;
                v49 = v51;
            } while (v52 > v49);
            v47 = v52;
        }
        a1->f0x1bc_32 = v47;
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    case 6:
        ((void (*)(FD_ANYARGS))sub_1419c6b00)(a1, a2, 128);
        return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    default:
        __unreachable();
    }
    return 0;
L_b42:
    *(uint64_u *)(v24 + 32) = v23;
    *(v256_u *)v24 = *(v256_u *)a2;
    *(uint32_u *)(v24 + 40) = 2;
    *(v256_u *)(v24 + 44) = *(v256_u *)&a2->f0x2c_32;
    sub_1403bee70(a1, ((struct s_1403bee70_1 *)(v24)));
    return 0;
}

int32_t sub_141543c00(struct s_141543c00_0 *a1, struct s_141543c00_1 *a2)
{
    uint64_t v1, v12, v14, v15;
    uint32_t v2, v6, v8, v9, v13;
    int32_t v3;
    void *v4, *v10;
    struct s_141543c00_33 *v5;
    struct s_141543c00_34 *v7;
    struct s_14076f860_0 *v11;

    v1 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0xb48_64 + 156))));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0x24_32;
        if (__builtin_expect(!!(v3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v3 & 0x3f)) & 1) == 0), 0)) {
            v4 = (void *)&g_14ab6c948;
        } else {
            v4 = (void *)(v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v3 << 2)) * 40 + 136);
        }
        v5 = ((struct s_140101320_33 *)(*(ptr_u *)v4));
        if (v5 == NULL) {
            v2 = 0;
        } else {
            v6 = v5->f0x18_32;
            if (v6 == 0x1ffff) {
                v2 = 0;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) {
                    v2 = 0;
                } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v2 = 0;
                } else {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 == NULL) {
                        v2 = 0;
                    } else {
                        v11 = (struct s_14076f860_0 *)sub_14523f870(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
                        if (v11 == NULL) {
                            v2 = 0;
                        } else {
                            v12 = sub_140dcf0f0(v5->f0x30_32);
                            v13 = a2->f0x10_32;
                            v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                            if (v13 != 1) {
                                if (v13 == 0) {
                                    sub_142c79240(a1, v11);
                                }
                            } else {
                                v14 = sub_141543d40(v11, (uint8_t)v12);
                                v15 = sub_1415443f0(v11, ((struct s_1400016d0_33 *)(a1->f0xb48_64)));
                                sub_141543d90(a1, v11, (uint32_t)v15, a2->f0x14_32, v14);
                            }
                        }
                    }
                }
            }
        }
    }
    return v2;
}

uint64_t sub_141543d40(struct s_141543d40_0 *a1, int32_t a2)
{
    struct s_141543d40_32 *v1;
    struct s_141543d40_33 *v2;
    struct s_141543d40_34 *v3;

    v1 = (struct s_141543d40_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_141543d40_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = (struct s_141543d40_34 *)v2->f0xa0_64;
            if (v3 != NULL) {
                return sub_141543d70(((struct s_14000b5b0_32 *)(v3->f0x10_64)), (uint32_t)a2);
            }
        }
    }
    return 0;
}

uint64_t sub_141543d70(struct s_141543d70_0 *a1, int32_t a2)
{
    return (int32_t)a1->f0x4c_32 > a2 ? (uint64_t)a1 + (uint64_t)(uint32_t)a2 * 12 + 52 : 0;
}

void sub_141543d90(struct s_141543d90_0 *a1, struct s_14076f860_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v8;
    uint32_t v5, v7, v9, v10, v11, v12;
    struct s_141543d90_32 *v6;
    uint32_t local_64;
    uint8_t local_60[32];

    if (__builtin_expect(!!(a5 != 0), 0)) {
        sub_145cb00a0(a2);
    }
    sub_14076f860(a2, ((struct s_1400016d0_33 *)(a1->f0xb48_64)), a4, a3);
    v1 = a1->f0x1bc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 * 9 + (int64_t)v1 * 18 + v1;
    v3 = 0;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        if (*(uint32_u *)(((char *)(v4)) + 316) != 4) goto continue_b9;
        v5 = *(uint32_u *)(((char *)(v4)) + 324);
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = (void *)v6->f0x28_64;
        v9 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v7 << 2));
        if ((~v9 & v6->f0x30_32) != 0) goto continue_b9;
        if (__builtin_expect(!!((v9 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0), 1)) {
            v10 = v6->f0x8_32;
            v11 = (v7 * v10 / v10) & 0x1ffff;
            v12 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v11 << 2));
            *(ptr_u *)local_60 = &local_64;
            *(ptr_u *)&local_60[8] = (void *)sub_142c792c0;
            *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            local_64 = (v12 & 0xfffe0000) | v11;
            ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_60, v10);
        }
    continue_b9:
        v3 = v3 + 28;
    } while (v2 != v3);
    return;
}

void sub_141543ee0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v9, v11, v17, v37, v42, v51;
    void *v2, *v3, *v4, *v12, *v18, *v21, *v25, *v28, *v29, *v31, *v43, *v46, *v47, *v50, *v53, *v56,
        *v57, *v59, *v60, *v63, *v64, *v66;
    int64_t v7, v10, v15, v16, v24, v36, v38, v39, v40, v41, v52;
    uint32_t v13, v32, v62;
    float v14, v33, v61;
    v256_t v19, v20, v22, v23, v26, v27, v30, v34, v35, v44, v45, v48, v49, v54, v55, v58, v65;
    uint8_t local_a8[68];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2507), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142c79370(((struct s_140095400_0 *)(local_a8)), a1, a2);
                v3 = *(ptr_u *)local_a8;
                v4 = *(ptr_u *)&local_a8[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141543ee0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141543ee0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2508) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0x86bca1af286bca1b;
        v6 = v5 - 1;
        v7 = v6 >> 1;
        v8 = v6 * 76 + (uint64_t)a1;
        v9 = v7 * 76 + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)(a1)) + v11 * 76;
            v13 = *(uint32_u *)v12;
            v14 = *(float_u *)(((char *)(v12)) + 4);
            *(uint32_u *)&local_a8[64] = *(uint32_u *)(((char *)(v12)) + 72);
            *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(v12)) + 40);
            *(v256_u *)local_a8 = *(v256_u *)(((char *)(v12)) + 8);
            if (v10 > v7) {
                v15 = v11;
            } else {
                v16 = v11;
                do {
                    v17 = v16 << 1;
                    v15 = v17 + 1;
                    if (!(*(float_u *)(((char *)(a1)) + v15 * 76 + 4) > *(float_u *)(((char *)(a1)) + v16 * 152 + 156))) {
                        v15 = v17 + 2;
                    }
                    v18 = ((char *)(a1)) + v15 * 76;
                    v19 = *(v256_u *)v18;
                    v20 = *(v256_u *)(((char *)(v18)) + 32);
                    v21 = ((char *)(a1)) + v16 * 76;
                    *(v256_u *)(((char *)(v21)) + 44) = *(v256_u *)(((char *)(v18)) + 44);
                    *(v256_u *)(((char *)(v21)) + 32) = v20;
                    *(v256_u *)v21 = v19;
                    v16 = v15;
                } while (v16 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v15 == v7) {
                v22 = *(v256_u *)v8;
                v23 = *(v256_u *)(v8 + 32);
                *(v256_u *)(v9 + 44) = *(v256_u *)(v8 + 44);
                *(v256_u *)(v9 + 32) = v23;
                *(v256_u *)v9 = v22;
                v15 = v6;
            }
            if (__builtin_expect(!!(v15 >= v10), 0)) {
                for (;;) {
                    v24 = (v15 - 1) >> 1;
                    v25 = ((char *)(a1)) + v24 * 76;
                    if (!(v14 > *(float_u *)(((char *)(v25)) + 4))) break;
                    v26 = *(v256_u *)v25;
                    v27 = *(v256_u *)(((char *)(v25)) + 32);
                    v28 = ((char *)(a1)) + v15 * 76;
                    *(v256_u *)(((char *)(v28)) + 44) = *(v256_u *)(((char *)(v25)) + 44);
                    *(v256_u *)(((char *)(v28)) + 32) = v27;
                    *(v256_u *)v28 = v26;
                    if (v24 < v10) {
                        v15 = v24;
                        goto continue_b29;
                    }
                    v15 = v24;
                }
            }
        continue_b29:
            v29 = ((char *)(a1)) + v15 * 76;
            *(uint32_u *)v29 = v13;
            *(float_u *)(((char *)(v29)) + 4) = v14;
            v30 = *(v256_u *)&local_a8[32];
            *(v256_u *)(((char *)(v29)) + 8) = *(v256_u *)local_a8;
            *(v256_u *)(((char *)(v29)) + 40) = v30;
            *(uint32_u *)(((char *)(v29)) + 72) = *(uint32_u *)&local_a8[64];
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 77) {
            return;
        }
        do {
            v31 = ((char *)(a2)) - 76;
            v32 = *(uint32_u *)v31;
            v33 = *(float_u *)(((char *)(a2)) - 72);
            *(uint32_u *)&local_a8[64] = *(uint32_u *)(((char *)(a2)) - 4);
            *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(a2)) - 36);
            *(v256_u *)local_a8 = *(v256_u *)(((char *)(a2)) - 68);
            v34 = *(v256_u *)a1;
            v35 = *(v256_u *)(((char *)(a1)) + 44);
            *(v256_u *)(((char *)(a2)) - 44) = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)v31 = v34;
            *(v256_u *)(((char *)(a2)) - 32) = v35;
            v36 = (uint64_t)v31 - (uint64_t)a1;
            v37 = (v36 >> 2) * -8737931403336103397;
            v38 = v37 - 1;
            v39 = v38 >> 1;
            if (__builtin_expect(!!(v39 < 1), 0)) {
                v40 = 0;
            } else {
                v41 = 0;
                do {
                    v42 = v41 << 1;
                    v40 = v42 + 1;
                    if (!(*(float_u *)(((char *)(a1)) + v40 * 76 + 4) > *(float_u *)(((char *)(a1)) + v41 * 152 + 156))) {
                        v40 = v42 + 2;
                    }
                    v43 = ((char *)(a1)) + v40 * 76;
                    v44 = *(v256_u *)v43;
                    v45 = *(v256_u *)(((char *)(v43)) + 32);
                    v46 = ((char *)(a1)) + v41 * 76;
                    *(v256_u *)(((char *)(v46)) + 44) = *(v256_u *)(((char *)(v43)) + 44);
                    *(v256_u *)(((char *)(v46)) + 32) = v45;
                    *(v256_u *)v46 = v44;
                    v41 = v40;
                } while (v41 < v39);
            }
            if (((uint8_t)v37 & 1) == 0 && v40 == v39) {
                v47 = ((char *)(a1)) + v38 * 76;
                v48 = *(v256_u *)v47;
                v49 = *(v256_u *)(((char *)(v47)) + 32);
                v50 = ((char *)(a1)) + v39 * 76;
                *(v256_u *)(((char *)(v50)) + 44) = *(v256_u *)(((char *)(v47)) + 44);
                *(v256_u *)(((char *)(v50)) + 32) = v49;
                *(v256_u *)v50 = v48;
                v40 = v38;
            }
            if (v40 < 1) goto continue_b46;
            for (;;) {
                v51 = v40 - 1;
                v52 = v51 >> 1;
                v53 = ((char *)(a1)) + v52 * 76;
                if (!(v33 > *(float_u *)(((char *)(v53)) + 4))) break;
                v54 = *(v256_u *)v53;
                v55 = *(v256_u *)(((char *)(v53)) + 32);
                v56 = ((char *)(a1)) + v40 * 76;
                *(v256_u *)(((char *)(v56)) + 44) = *(v256_u *)(((char *)(v53)) + 44);
                *(v256_u *)(((char *)(v56)) + 32) = v55;
                *(v256_u *)v56 = v54;
                if (v51 <= 1) {
                    v40 = 0;
                    break;
                }
                v40 = v52;
            }
        continue_b46:
            v57 = ((char *)(a1)) + v40 * 76;
            *(uint32_u *)v57 = v32;
            *(float_u *)(((char *)(v57)) + 4) = v33;
            v58 = *(v256_u *)&local_a8[32];
            *(v256_u *)(((char *)(v57)) + 8) = *(v256_u *)local_a8;
            *(v256_u *)(((char *)(v57)) + 40) = v58;
            *(uint32_u *)(((char *)(v57)) + 72) = *(uint32_u *)&local_a8[64];
            a2 = v31;
        } while (v36 > 76);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v59 = ((char *)(a1)) + 76;
    if (v59 == a2) {
        return;
    }
    v60 = a1;
    for (;;) {
        v61 = *(float_u *)(((char *)(v59)) + 4);
        v62 = *(uint32_u *)(((char *)(v60)) + 76);
        *(uint32_u *)&local_a8[64] = *(uint32_u *)(((char *)(v59)) + 72);
        *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(v59)) + 40);
        *(v256_u *)local_a8 = *(v256_u *)(((char *)(v59)) + 8);
        if (*(float_u *)(((char *)(a1)) + 4) > v61) {
            sub_140301860(a1, v59, ((char *)(v60)) + 152);
            v63 = a1;
        } else {
            if (!(*(float_u *)(((char *)(v59)) - 72) > v61)) {
                v63 = v59;
                goto continue_b9;
            }
            v64 = v59;
            for (;;) {
                v63 = ((char *)(v64)) - 76;
                *(v256_u *)(((char *)(v64)) + 44) = *(v256_u *)(((char *)(v64)) - 32);
                *(v256_u *)(((char *)(v64)) + 32) = *(v256_u *)(((char *)(v64)) - 44);
                *(v256_u *)v64 = *(v256_u *)v63;
                if (!(*(float_u *)(((char *)(v64)) - 148) > v61)) break;
                v64 = v63;
            }
        }
    continue_b9:
        *(uint32_u *)v63 = v62;
        *(float_u *)(((char *)(v63)) + 4) = v61;
        v65 = *(v256_u *)&local_a8[32];
        *(v256_u *)(((char *)(v63)) + 8) = *(v256_u *)local_a8;
        *(v256_u *)(((char *)(v63)) + 40) = v65;
        *(uint32_u *)(((char *)(v63)) + 72) = *(uint32_u *)&local_a8[64];
        v66 = ((char *)(v59)) + 76;
        if (v66 == a2) {
            return;
        }
        v60 = v59;
        v59 = v66;
    }
}
