#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cff180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140608310.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d6620.h"
#include "americas/src/sub_story/game/peds/peds_141d47910.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3e30.h"
#include "americas/src/sub_story/game/animation/animation_141fd3ef0.h"
#include "americas/src/sub_story/game/animation/animation_141fd4010.h"
#include "americas/src/sub_story/game/audio/audio_142cd0340.h"
#include "americas/src/sub_story/game/audio/audio_142cd04a0.h"
#include "americas/src/sub_story/game/task/ai_142cfefe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_1454ef300.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

int8_t sub_142cff180(uint32_t a1, uint32_t a2)
{
    struct s_142cff180_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v6;
    uint32_t v4;
    bool v7;
    uint8_t v8;

    v1 = (struct s_142cff180_32 *)sub_1411d69f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = v1->f0x8_64;
    v4 = v2 - 1;
    v5 = 0;
    for (;;) {
        v6 = ((uint64_t)(sub_1454ef300((uint32_t)v2, v3, (uint32_t)v5)));
        v7 = *(uint32_u *)v6 == a2;
        v8 = v7;
        if (v7) {
            return v8;
        }
        if (v4 != (uint32_t)v5) {
            v5 = (uint32_t)(v5 + 1);
        } else {
            break;
        }
    }
    return v8;
}

int8_t sub_142cff1e0(uint32_t a1)
{
    struct s_142cff1e0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11, *v15;
    uint128_t v5, v9;

    v1 = ((struct s_1400b1e90_32 *)(*(ptr_u *)&g_14abb6910));
    v2 = v1->f0xe8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xf0_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 40) != a1) goto continue_142cff24f;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = ((char *)(v3)) + (uint64_t)(v14 >> 4) * 656;
                return *(uint8_t *)(((char *)(v15)) + (uint64_t)(v13 & 0xf) * 40 + 52);
            continue_142cff24f:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_142cff2a0(struct s_142cff2a0_0 *a1, uint32_t a2)
{
    struct s_142cff2a0_32 *v1;
    void *v2, *v14, *v15;
    uint32_t v3, v7, v8, v9, v10, v12, v13, v16;
    uint64_t v4, v5;
    struct s_142cff2a0_33 *v6;
    struct s_142cff2a0_34 *v11;

    v1 = (struct s_142cff2a0_32 *)sub_142cff7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cfefe0(a2);
    v3 = a1->f0x30_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    if (v1->f0x4_32 == 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v1->f0x8_64 + ((uint64_t)v9 << 2));
        if (v10 == 0x1ffff) goto continue_b14;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto continue_b14;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b14;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b14;
        v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
        if ((uint8_t)sub_142cff180(*(uint32_u *)(((char *)(v15)) + 156), a2) != 0) {
            if ((uint8_t)sub_141fd3d10(v2, v15, v5, 0) == 0) goto continue_b14;
        }
        sub_142cd04a0(a1, v15, *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248));
        v9 = v9 - 1;
    continue_b14:
        v16 = v9 + 1;
        v9 = v16;
    } while (v9 < v1->f0x4_32);
    return;
}

void sub_142cff420(struct s_142cff420_0 *a1, uint32_t a2, struct s_142cff420_2 *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16, v20, v21, v23, v26, v27, v30, v33, v34, v35;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14, v17, v18, v22, v29, v31;
    struct s_142cff420_32 *v15;
    struct s_142cff420_33 *v19;
    struct s_142cff700_3 *v24;
    struct s_142cff420_34 *v25;
    struct s_142cff420_35 *v28;
    struct s_142cff420_36 *v32;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 48) != a2) goto continue_142cff499;
                v13 = (v6 << 4) | v12;
                v14 = v13 != -1 ? (v12 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 784) + 16 : 0;
                if (v13 == -1) {
                    return;
                }
                v15 = (struct s_142cff420_32 *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cfefe0(a2);
                v16 = a1->f0x30_32;
                v17 = (uint64_t)v16 & 0x1ffff;
                if (v17 == 0x1ffff) {
                    v18 = 0;
                } else {
                    v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                    if (v19 == NULL) {
                        v18 = 0;
                    } else {
                        v20 = v19->f0x30_32;
                        v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                        v18 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0;
                    }
                }
                if (a3->f0x4_32 == 0) {
                    return;
                }
                v22 = 0;
                for (;;) {
                    v23 = *(uint32_u *)*(uint64_u *)(a3->f0x8_64 + (v22 << 3));
                    if (v23 == 0x1ffff) {
                        v24 = NULL;
                    } else {
                        v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v26 = v23 & 0x1ffff;
                        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                        if ((~v27 & v25->f0x30_32) != 0) {
                            v24 = NULL;
                        } else if ((v27 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                            v24 = NULL;
                        } else {
                            v24 = (struct s_142cff700_3 *)(v26 * v25->f0x8_32 + v25->f0x0_64);
                        }
                    }
                    if ((uint8_t)sub_142cff700(a1->f0x24_32, ((void *)(a1->f0x28_64)), a2, v24, v18, 0) == 0) goto continue_b37;
                    if (__builtin_expect(!!(*(int32_u *)(v14 + 28) < *(uint8_t *)(v14 + 40)), 0)) {
                        sub_142cd04a0(a1, v24, a2);
                    } else {
                        if (v15->f0x8_64 == 0) {
                            return;
                        }
                        v28 = (struct s_142cff420_35 *)sub_142cff7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2);
                        if (v28 == NULL) goto continue_b37;
                        if (v28->f0x4_32 == 0) goto continue_b37;
                        v29 = 0;
                        do {
                            v30 = *(uint32_u *)(v28->f0x8_64 + (v29 << 2));
                            if (v30 == 0x1ffff) {
                                v31 = 0;
                            } else {
                                v32 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                v33 = v30 & 0x1ffff;
                                v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                                if ((~v34 & v32->f0x30_32) != 0) {
                                    v31 = 0;
                                } else if ((v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                                    v31 = 0;
                                } else {
                                    v31 = v33 * v32->f0x8_32 + v32->f0x0_64;
                                }
                            }
                            if ((uint8_t)sub_142cff880(a2, v24, v18, v31) == 0) goto continue_142cff6a1;
                            if (v31 == 0) {
                                sub_142cd04a0(a1, v24, a2);
                                goto continue_b37;
                            }
                            sub_142cd04a0(a1, ((void *)(v31)), *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248));
                            sub_142cd04a0(a1, v24, a2);
                            goto continue_b37;
                        continue_142cff6a1:
                            v29 = v29 + 1;
                        } while (v29 < v28->f0x4_32);
                    }
                continue_b37:
                    v22 = v22 + 1;
                    if (v22 >= a3->f0x4_32) {
                        return;
                    }
                }
            continue_142cff499:
                v35 = (v11 - 1) & v11;
                v11 = v35;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

int8_t sub_142cff700(uint32_t a1, void *a2, uint32_t a3, struct s_142cff700_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_142cff700_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14004dc20_0 *v3;
    uint32_t local_34;

    if (a4 == NULL) {
        return 0;
    }
    v1 = (struct s_142cff700_32 *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cfefe0(a3);
    sub_142cd0340(a1, a2, &local_34, a4);
    v2 = sub_142cff1e0(local_34);
    if ((uint8_t)v2 < v1->f0x1c_8) {
        if ((uint8_t)sub_142cff180(a4->f0x9c_32, a3) != 0) {
            v3 = (struct s_14004dc20_0 *)a6;
            v4 = a5;
            if ((uint8_t)sub_141fd3ef0(((struct s_140466df0_32 *)(v1)), a4, v4, v3) != 0) {
                v5 = sub_141fd3d10(v1, a4, v4, v3);
                return (uint8_t)v5 ^ 1;
            }
        }
    }
    return 0;
}

void *sub_142cff7b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13;
    bool v2;
    uint128_t v4, v8;
    void *v7, *v10;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : (v2 ? 0 : (v1 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 784) + 16) + 8) + 16);
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 48) == a3) {
                    v1 = v12 | (v6 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : (v2 ? 0 : (v1 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 784) + 16) + 8) + 16);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (v2 ? 0 : (v1 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 784) + 16) + 8) + 16);
}

int8_t sub_142cff880(uint32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax;

    if (a4 != 0) {
        rax = sub_141fd3e30(((struct s_1402169a0_0 *)(((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cfefe0(a1))), ((uint64_t)(a2)), a3, a4);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_142cff8d0(void *a1, int64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int64_t v1, v2, v3, v6, v7, v20;
    struct s_142cff8d0_32 *v4;
    uint64_t v5, v11, v19, v25;
    void *v8, *v9, *v22, *v23;
    uint32_t v10, v24;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v26, v27, v28, v29, v30, v31, v32;
    struct s_142cff8d0_33 *v21;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3 - 1;
    local_150 = a4;
    *(uint64_u *)&local_118[24] = a3;
    local_158 = a2;
    *(uint64_u *)&local_118[16] = v1;
    v2 = v1 >> 1;
    if (v2 > a2) {
        v3 = local_158;
        do {
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v8 = ((char *)(a1)) + (v3 << 4);
            v10 = v4->f0x8_32;
            v9 = (void *)v4->f0x0_64;
            v11 = (*(uint32_u *)*(uint64_u *)(((char *)(v8)) + 8) & 0x1ffff) * v10;
            local_88 = *(uint128_t *)(((char *)(v9)) + (*(uint32_u *)*(uint64_u *)(((char *)(v8)) + 16) & 0x1ffff) * v10 + 112);
            sub_144dc3790(&local_88, local_118);
            v12 = *(uint128_t *)(a5 + 112);
            local_98 = v12;
            sub_144dc3790(&local_98, &local_128);
            v13 = v_fsub32x4(*(uint128_t *)local_118, local_128);
            local_a8 = *(uint128_t *)(((char *)(v9)) + v11 + 112);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            sub_144dc3790(&local_a8, &local_138);
            local_b8 = v12;
            sub_144dc3790(&local_b8, &local_148);
            v16 = v_fsub32x4(local_138, local_148);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            a2 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) ? v6 : v7;
            *(uint64_u *)(((char *)(a1)) + (v3 << 3)) = *(uint64_u *)(((char *)(a1)) + (a2 << 3));
            v3 = a2;
        } while (v3 < v2);
    }
    v19 = *(uint64_u *)&local_118[24];
    if (((uint8_t)v19 & 1) == 0 && a2 == v2) {
        a2 = *(uint64_u *)&local_118[16];
        *(uint64_u *)(((char *)(a1)) + (v2 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3) - 8);
    }
    if (a2 <= (int64_t)local_158) {
        v20 = a2;
        *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)local_150;
        return;
    }
    do {
        v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v20 = (a2 - 1) >> 1;
        v22 = *(ptr_u *)(((char *)(a1)) + (v20 << 3));
        v24 = v21->f0x8_32;
        v23 = (void *)v21->f0x0_64;
        v25 = (*(uint32_u *)*(uint64_u *)local_150 & 0x1ffff) * v24;
        local_c8 = *(uint128_t *)(((char *)(v23)) + (*(uint32_u *)v22 & 0x1ffff) * v24 + 112);
        sub_144dc3790(&local_c8, local_118);
        v26 = *(uint128_t *)(a5 + 112);
        local_d8 = v26;
        sub_144dc3790(&local_d8, &local_128);
        v27 = v_fsub32x4(*(uint128_t *)local_118, local_128);
        local_e8 = *(uint128_t *)(((char *)(v23)) + v25 + 112);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        sub_144dc3790(&local_e8, &local_138);
        local_f8 = v26;
        sub_144dc3790(&local_f8, &local_148);
        v30 = v_fsub32x4(local_138, local_148);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
            v20 = a2;
            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)local_150;
            return;
        }
        *(ptr_u *)(((char *)(a1)) + (a2 << 3)) = v22;
        a2 = v20;
    } while (a2 > (int64_t)local_158);
    *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)local_150;
    return;
}

void sub_142cffbd0(void *a1, void *a2, void *a3, void *a4)
{
    struct s_142cffbd0_32 *v1;
    void *v2, *v3, *v4, *v16, *v18, *v19, *v30, *v31, *v33, *v34, *v44;
    uint32_t v5, v6, v20, v35;
    uint64_t v7, v21, v22, v36;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v23, v24, v25, v26, v27, v28, v29, v37, v38, v39,
        v40, v41, v42, v43;
    struct s_142cffbd0_33 *v17;
    struct s_142cffbd0_34 *v32;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(ptr_u *)a1;
    local_188 = (uint64_t)a3;
    v3 = *(ptr_u *)a2;
    v4 = (void *)v1->f0x0_64;
    v5 = v1->f0x8_32;
    v6 = *(uint32_u *)v2;
    local_190 = (uint64_t)v2;
    v7 = (v6 & 0x1ffff) * v5;
    local_88 = *(uint128_t *)(((char *)(v4)) + (*(uint32_u *)v3 & 0x1ffff) * v5 + 112);
    sub_144dc3790(&local_88, &local_148);
    v8 = *(uint128_t *)(((char *)(a4)) + 112);
    local_180 = (uint64_t)a4;
    local_98 = v8;
    sub_144dc3790(&local_98, &local_158);
    v9 = v_fsub32x4(local_148, local_158);
    local_a8 = *(uint128_t *)(((char *)(v4)) + v7 + 112);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    sub_144dc3790(&local_a8, &local_168);
    local_b8 = v8;
    sub_144dc3790(&local_b8, &local_178);
    v12 = local_168;
    local_198 = (uint64_t)a2;
    local_1a0 = (uint64_t)a1;
    v13 = v_fsub32x4(v12, local_178);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
        *(uint64_u *)a2 = local_190;
        *(ptr_u *)a1 = v3;
        v3 = *(ptr_u *)a2;
    }
    v16 = (void *)local_188;
    v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v18 = *(ptr_u *)v16;
    v19 = (void *)v17->f0x0_64;
    v20 = v17->f0x8_32;
    v21 = (*(uint32_u *)v3 & 0x1ffff) * v20;
    local_c8 = *(uint128_t *)(((char *)(v19)) + (*(uint32_u *)v18 & 0x1ffff) * v20 + 112);
    sub_144dc3790(&local_c8, &local_148);
    v22 = local_180 + 112;
    v23 = *(uint128_t *)v22;
    local_d8 = v23;
    sub_144dc3790(&local_d8, &local_158);
    v24 = v_fsub32x4(local_148, local_158);
    local_e8 = *(uint128_t *)(((char *)(v19)) + v21 + 112);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    sub_144dc3790(&local_e8, &local_168);
    local_f8 = v23;
    sub_144dc3790(&local_f8, &local_178);
    v27 = v_fsub32x4(local_168, local_178);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
        v30 = (void *)local_198;
        *(ptr_u *)v16 = v3;
        v31 = (void *)local_1a0;
        *(ptr_u *)v30 = v18;
        v32 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v33 = *(ptr_u *)v31;
        v34 = (void *)v32->f0x0_64;
        v35 = v32->f0x8_32;
        v36 = (*(uint32_u *)v33 & 0x1ffff) * v35;
        local_108 = *(uint128_t *)(((char *)(v34)) + (*(uint32_u *)v18 & 0x1ffff) * v35 + 112);
        sub_144dc3790(&local_108, &local_148);
        v37 = *(uint128_t *)v22;
        local_118 = v37;
        sub_144dc3790(&local_118, &local_158);
        v38 = v_fsub32x4(local_148, local_158);
        local_128 = *(uint128_t *)(((char *)(v34)) + v36 + 112);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        sub_144dc3790(&local_128, &local_168);
        local_138 = v37;
        sub_144dc3790(&local_138, &local_178);
        v41 = v_fsub32x4(local_168, local_178);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
            v44 = (void *)local_1a0;
            *(ptr_u *)local_198 = v33;
            *(ptr_u *)v44 = v18;
        }
    }
    return;
}

void sub_142cfff40(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v21, v31, v55, v58, v59, v65, v66, v75, v89, v90, v109, v158;
    void *v2, *v10, *v27, *v38, *v39, *v47, *v60, *v67, *v80, *v84, *v88, *v91, *v100, *v120, *v121, *v125,
        *v129, *v137, *v139, *v148, *v151, *v154, *v160, *v161, *v162, *v173, *v177;
    uint64_t v3, v5, v7, v8, v15, v20, v22, v23, v24, v25, v33, v37, v40;
    struct s_142cfefe0_0 *v9;
    uint32_t v11, v16, v19, v28, v34, v41, v43, v46, v48, v52, v57, v61, v64, v68, v71, v74, v76, v79,
        v81, v85, v92, v93, v96, v97, v101, v104, v105, v108, v110, v113, v115, v118, v122, v126, v131,
        v138, v141, v142, v149, v150, v152, v153, v155, v156, v157, v159, v164, v165, v168, v172, v175;
    struct s_142cfff40_75 *v12;
    struct s_142cfff40_76 *v13;
    struct s_142cfefe0_0 *v14;
    struct s_142cfff40_77 *v17;
    struct s_142cfff40_78 *v18;
    struct s_142cfefe0_0 *v26;
    struct s_142cfff40_79 *v29;
    struct s_142cfff40_80 *v30;
    struct s_142cfefe0_0 *v32;
    struct s_142cfff40_81 *v35;
    struct s_142cfff40_82 *v36;
    struct s_142cfefe0_0 *v42;
    struct s_142cfff40_46 *v44;
    struct s_142cfff40_47 *v45;
    struct s_142cfff40_48 *v49;
    struct s_142cfff40_49 *v50;
    struct s_142cfefe0_0 *v51;
    struct s_142cfff40_50 *v53;
    struct s_142cfff40_51 *v54;
    struct s_142cfefe0_0 *v56;
    struct s_142cfff40_32 *v62;
    struct s_142cfff40_33 *v63;
    struct s_142cfff40_34 *v69;
    struct s_142cfff40_35 *v70;
    struct s_142cfff40_36 *v72;
    struct s_142cfff40_37 *v73;
    struct s_142cfff40_38 *v77;
    struct s_142cfff40_39 *v78;
    struct s_142cfff40_40 *v82;
    struct s_142cfff40_41 *v83;
    struct s_142cfff40_42 *v86;
    struct s_142cfff40_43 *v87;
    struct s_142cfff40_44 *v94;
    struct s_142cfff40_45 *v95;
    struct s_142cfff40_52 *v98;
    struct s_142cfff40_53 *v99;
    struct s_142cfff40_54 *v102;
    struct s_142cfff40_55 *v103;
    struct s_142cfff40_56 *v106;
    struct s_142cfff40_57 *v107;
    struct s_142cfff40_58 *v111;
    struct s_142cfff40_59 *v112;
    struct s_142cfefe0_0 *v114;
    struct s_142cfff40_60 *v116;
    struct s_142cfff40_61 *v117;
    struct s_142cfefe0_0 *v119;
    struct s_142cfff40_62 *v123;
    struct s_142cfff40_63 *v124;
    struct s_142cfff40_64 *v127;
    struct s_142cfff40_65 *v128;
    struct s_142cfefe0_0 *v130;
    struct s_142cfff40_66 *v132;
    struct s_142cfff40_67 *v133;
    uint8_t v134, v135, v145, v146, v171;
    bool v136, v147;
    struct s_142cfefe0_0 *v140;
    struct s_142cfff40_68 *v143;
    struct s_142cfff40_69 *v144;
    struct s_142cfefe0_0 *v163;
    struct s_142cfff40_70 *v166;
    struct s_142cfff40_71 *v167;
    struct s_142cfff40_72 *v169;
    struct s_142cfff40_73 *v170;
    struct s_142cfefe0_0 *v174;
    struct s_142cfff40_74 *v176;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            local_80 = (uint64_t)a2;
            local_88 = (uint64_t)a1;
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint32_u *)local_90 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v7 = v6;
                    } else {
                        v8 = v6;
                        do {
                            v9 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                            v10 = ((char *)(a1)) + (v8 << 3);
                            v11 = *(uint32_u *)(((char *)(v10)) + 4);
                            v12 = (struct s_142cfff40_75 *)((struct class_146351ac8 *)(v9))->sub_142cfefe0(*(uint32_u *)(((char *)(v10)) + 8));
                            v13 = (struct s_142cfff40_76 *)((struct class_146351ac8 *)(v9))->sub_142cfefe0(v11);
                            if (v12->f0x1c_8 > v13->f0x1c_8) {
                                v7 = (v8 << 1) + 1;
                            } else {
                                v7 = (v8 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = *(uint32_u *)(((char *)(a1)) + (v7 << 2));
                            v8 = v7;
                        } while (v8 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v7 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if (v7 >= v3) {
                        for (;;) {
                            v14 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                            v15 = (v7 - 1) >> 1;
                            v16 = *(uint32_u *)(((char *)(a1)) + (v15 << 2));
                            v17 = (struct s_142cfff40_77 *)((struct class_146351ac8 *)(v14))->sub_142cfefe0(v16);
                            v18 = (struct s_142cfff40_78 *)((struct class_146351ac8 *)(v14))->sub_142cfefe0(*(uint32_u *)local_90);
                            if (v17->f0x1c_8 <= v18->f0x1c_8) break;
                            *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v16;
                            if (v15 < v3) {
                                v7 = v15;
                                break;
                            }
                            v7 = v15;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = *(uint32_u *)local_90;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    v19 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v20 = (uint64_t)a2 - (uint64_t)a1;
                    *(uint64_u *)local_90 = v20;
                    v21 = v20 >> 2;
                    v22 = v21 - 1;
                    v23 = v22 >> 1;
                    if (v23 < 1) {
                        v24 = 0;
                    } else {
                        v25 = 0;
                        do {
                            v26 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                            v27 = ((char *)(a1)) + (v25 << 3);
                            v28 = *(uint32_u *)(((char *)(v27)) + 4);
                            v29 = (struct s_142cfff40_79 *)((struct class_146351ac8 *)(v26))->sub_142cfefe0(*(uint32_u *)(((char *)(v27)) + 8));
                            v30 = (struct s_142cfff40_80 *)((struct class_146351ac8 *)(v26))->sub_142cfefe0(v28);
                            if (v29->f0x1c_8 > v30->f0x1c_8) {
                                v24 = (v25 << 1) + 1;
                            } else {
                                v24 = (v25 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v25 << 2)) = *(uint32_u *)(((char *)(a1)) + (v24 << 2));
                            v25 = v24;
                        } while (v25 < v23);
                    }
                    if ((*(uint8_t *)local_90 & 4) == 0 && v24 == v23) {
                        *(uint32_u *)(((char *)(a1)) + (v23 << 2)) = *(uint32_u *)(((char *)(a1)) + (v21 << 2) - 4);
                        v24 = v22;
                    }
                    if (v24 >= 1) {
                        for (;;) {
                            v31 = v24 - 1;
                            v32 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                            v33 = v31 >> 1;
                            v34 = *(uint32_u *)(((char *)(a1)) + (v33 << 2));
                            v35 = (struct s_142cfff40_81 *)((struct class_146351ac8 *)(v32))->sub_142cfefe0(v34);
                            v36 = (struct s_142cfff40_82 *)((struct class_146351ac8 *)(v32))->sub_142cfefe0(v19);
                            if (v35->f0x1c_8 <= v36->f0x1c_8) break;
                            *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = v34;
                            if (v31 <= 1) {
                                v24 = 0;
                                break;
                            }
                            v24 = v33;
                        }
                    }
                    v37 = *(uint64_u *)local_90;
                    *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = v19;
                    if (v37 <= 4) {
                        return;
                    }
                }
            }
            v38 = ((char *)(a2)) - 4;
            local_58 = a3;
            v39 = ((char *)(a1)) + (v3 << 2);
            local_60 = (uint64_t)v2;
            local_78 = v3;
            *(ptr_u *)local_90 = v38;
            v40 = (int64_t)((uint64_t)v38 - (uint64_t)a1) >> 2;
            if (v40 < 41) {
                v41 = *(uint32_u *)v39;
                v42 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                v43 = *(uint32_u *)a1;
                v44 = (struct s_142cfff40_46 *)((struct class_146351ac8 *)(v42))->sub_142cfefe0(v41);
                v45 = (struct s_142cfff40_47 *)((struct class_146351ac8 *)(v42))->sub_142cfefe0(v43);
                if (__builtin_expect(!!(v44->f0x1c_8 <= v45->f0x1c_8), 1)) {
                    v46 = v41;
                } else {
                    *(uint32_u *)v39 = v43;
                    *(uint32_u *)a1 = v41;
                    v42 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v46 = *(uint32_u *)v39;
                }
                v47 = *(ptr_u *)local_90;
                v48 = *(uint32_u *)v47;
                v49 = (struct s_142cfff40_48 *)((struct class_146351ac8 *)(v42))->sub_142cfefe0(v48);
                v50 = (struct s_142cfff40_49 *)((struct class_146351ac8 *)(v42))->sub_142cfefe0(v46);
                if (v49->f0x1c_8 > v50->f0x1c_8) {
                    *(uint32_u *)v47 = v46;
                    *(uint32_u *)v39 = v48;
                    v51 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v52 = *(uint32_u *)a1;
                    v53 = (struct s_142cfff40_50 *)((struct class_146351ac8 *)(v51))->sub_142cfefe0(v48);
                    v54 = (struct s_142cfff40_51 *)((struct class_146351ac8 *)(v51))->sub_142cfefe0(v52);
                    if (v53->f0x1c_8 > v54->f0x1c_8) {
                        *(uint32_u *)v39 = v52;
                        *(uint32_u *)a1 = v48;
                    }
                }
            } else {
                v55 = v40 + 1;
                v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                v57 = *(uint32_u *)a1;
                v58 = v55 >> 3;
                v59 = v58 << 2;
                v60 = ((char *)(a1)) + v59;
                v61 = *(uint32_u *)v60;
                v62 = (struct s_142cfff40_32 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v61);
                v63 = (struct s_142cfff40_33 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v57);
                if (v62->f0x1c_8 <= v63->f0x1c_8) {
                    v64 = v61;
                } else {
                    *(uint32_u *)v60 = v57;
                    *(uint32_u *)a1 = v61;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v64 = *(uint32_u *)v60;
                }
                v65 = v58 << 1;
                v66 = v55 & 0xfffffffffffffff8;
                v67 = ((char *)(a1)) + v66;
                v68 = *(uint32_u *)v67;
                v69 = (struct s_142cfff40_34 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v68);
                v70 = (struct s_142cfff40_35 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v64);
                if (v69->f0x1c_8 > v70->f0x1c_8) {
                    *(uint32_u *)v67 = v64;
                    *(uint32_u *)v60 = v68;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v71 = *(uint32_u *)a1;
                    v72 = (struct s_142cfff40_36 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v68);
                    v73 = (struct s_142cfff40_37 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v71);
                    if (v72->f0x1c_8 > v73->f0x1c_8) {
                        *(uint32_u *)v60 = v71;
                        *(uint32_u *)a1 = v68;
                        v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    }
                }
                v74 = *(uint32_u *)v39;
                v75 = -v58;
                v76 = *(uint32_u *)(((char *)(v39)) - v59);
                v77 = (struct s_142cfff40_38 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v74);
                v78 = (struct s_142cfff40_39 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v76);
                if (v77->f0x1c_8 <= v78->f0x1c_8) {
                    v79 = v74;
                } else {
                    *(uint32_u *)v39 = v76;
                    *(uint32_u *)(((char *)(v39)) + (v75 << 2)) = v74;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v79 = *(uint32_u *)v39;
                }
                v80 = ((char *)(v39)) + v59;
                v81 = *(uint32_u *)v80;
                v82 = (struct s_142cfff40_40 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v81);
                v83 = (struct s_142cfff40_41 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v79);
                if (v82->f0x1c_8 > v83->f0x1c_8) {
                    *(uint32_u *)v80 = v79;
                    *(uint32_u *)v39 = v81;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v84 = ((char *)(v39)) + (v75 << 2);
                    v85 = *(uint32_u *)v84;
                    v86 = (struct s_142cfff40_42 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v81);
                    v87 = (struct s_142cfff40_43 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v85);
                    if (v86->f0x1c_8 > v87->f0x1c_8) {
                        *(uint32_u *)v39 = v85;
                        *(uint32_u *)v84 = v81;
                        v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    }
                }
                v88 = *(ptr_u *)local_90;
                v89 = -v65;
                v90 = v75 << 2;
                v91 = ((char *)(v88)) + v90;
                v92 = *(uint32_u *)v91;
                v93 = *(uint32_u *)(((char *)(v88)) - v66);
                *(uint64_u *)local_68 = ((uint64_u)(((struct class_146351ac8 *)(v56))->sub_142cfefe0(v92)));
                local_4c = v93;
                v94 = (struct s_142cfff40_44 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v93);
                v95 = ((struct s_140077fc0_33 *)(*(ptr_u *)local_68));
                local_70 = v75;
                local_48 = v89;
                if (v95->f0x1c_8 <= v94->f0x1c_8) {
                    v96 = v92;
                } else {
                    *(uint32_u *)v91 = v93;
                    *(uint32_u *)(((char *)(v88)) + (v89 << 2)) = v92;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v96 = *(uint32_u *)v91;
                }
                v97 = *(uint32_u *)v88;
                v98 = (struct s_142cfff40_52 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v97);
                v99 = (struct s_142cfff40_53 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v96);
                if (v98->f0x1c_8 > v99->f0x1c_8) {
                    *(uint32_u *)v88 = v96;
                    *(uint32_u *)v91 = v97;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v100 = ((char *)(v88)) + (v89 << 2);
                    v101 = *(uint32_u *)v100;
                    v102 = (struct s_142cfff40_54 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v97);
                    v103 = (struct s_142cfff40_55 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v101);
                    if (v102->f0x1c_8 > v103->f0x1c_8) {
                        *(uint32_u *)v91 = v101;
                        *(uint32_u *)v100 = v97;
                        v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    }
                }
                v104 = *(uint32_u *)v39;
                v105 = *(uint32_u *)v60;
                v106 = (struct s_142cfff40_56 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v104);
                v107 = (struct s_142cfff40_57 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v105);
                if (v106->f0x1c_8 <= v107->f0x1c_8) {
                    v108 = v104;
                } else {
                    *(uint32_u *)v39 = v105;
                    *(uint32_u *)v60 = v104;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v108 = *(uint32_u *)v39;
                }
                v109 = *(uint64_u *)local_90 + v90;
                v110 = *(uint32_u *)v109;
                *(uint32_u *)local_68 = v110;
                v111 = (struct s_142cfff40_58 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v110);
                v112 = (struct s_142cfff40_59 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v108);
                if (v111->f0x1c_8 > v112->f0x1c_8) {
                    v113 = *(uint32_u *)local_68;
                    *(uint32_u *)v109 = v108;
                    *(uint32_u *)v39 = v113;
                    v114 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v115 = *(uint32_u *)v60;
                    v116 = (struct s_142cfff40_60 *)((struct class_146351ac8 *)(v114))->sub_142cfefe0(v113);
                    v117 = (struct s_142cfff40_61 *)((struct class_146351ac8 *)(v114))->sub_142cfefe0(v115);
                    if (v116->f0x1c_8 > v117->f0x1c_8) {
                        v118 = *(uint32_u *)local_68;
                        *(uint32_u *)v39 = v115;
                        *(uint32_u *)v60 = v118;
                    }
                }
            }
            v119 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
            v120 = v39;
            while ((uint64_t)v120 > (uint64_t)a1) {
                v121 = ((char *)(v120)) - 4;
                v122 = *(uint32_u *)v120;
                v123 = (struct s_142cfff40_62 *)((struct class_146351ac8 *)(v119))->sub_142cfefe0(*(uint32_u *)v121);
                v124 = (struct s_142cfff40_63 *)((struct class_146351ac8 *)(v119))->sub_142cfefe0(v122);
                if (v124->f0x1c_8 != v123->f0x1c_8) break;
                v120 = v121;
            }
            v125 = ((char *)(v39)) + 4;
            while ((uint64_t)v125 < (uint64_t)a2) {
                v126 = *(uint32_u *)v120;
                v127 = (struct s_142cfff40_64 *)((struct class_146351ac8 *)(v119))->sub_142cfefe0(*(uint32_u *)v125);
                v128 = (struct s_142cfff40_65 *)((struct class_146351ac8 *)(v119))->sub_142cfefe0(v126);
                if (v128->f0x1c_8 != v127->f0x1c_8) break;
                v125 = ((char *)(v125)) + 4;
            }
            *(ptr_u *)local_90 = v125;
            v129 = v120;
            for (;;) {
                v130 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                while ((uint64_t)v125 < (uint64_t)a2) {
                    v131 = *(uint32_u *)v125;
                    v132 = (struct s_142cfff40_66 *)((struct class_146351ac8 *)(v130))->sub_142cfefe0(*(uint32_u *)v120);
                    v133 = (struct s_142cfff40_67 *)((struct class_146351ac8 *)(v130))->sub_142cfefe0(v131);
                    v134 = v132->f0x1c_8;
                    v135 = v133->f0x1c_8;
                    v136 = v134 < v135;
                    if (v134 > v135) goto continue_b44;
                    if (v136) break;
                    v137 = *(ptr_u *)local_90;
                    if (v125 == v137) {
                        *(ptr_u *)local_90 = ((char *)(v137)) + 4;
                    } else {
                        v138 = *(uint32_u *)v137;
                        *(uint32_u *)v137 = v131;
                        *(ptr_u *)local_90 = ((char *)(v137)) + 4;
                        *(uint32_u *)v125 = v138;
                        v130 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    }
                continue_b44:
                    v125 = ((char *)(v125)) + 4;
                }
                if ((uint64_t)v129 <= (uint64_t)a1) {
                    v139 = v129;
                } else {
                    v140 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    do {
                        v141 = *(uint32_u *)v120;
                        v139 = ((char *)(v129)) - 4;
                        v142 = *(uint32_u *)v139;
                        v143 = (struct s_142cfff40_68 *)((struct class_146351ac8 *)(v140))->sub_142cfefe0(v142);
                        v144 = (struct s_142cfff40_69 *)((struct class_146351ac8 *)(v140))->sub_142cfefe0(v141);
                        v145 = v143->f0x1c_8;
                        v146 = v144->f0x1c_8;
                        v147 = v145 < v146;
                        if (v145 <= v146) {
                            if (v147) {
                                v139 = v129;
                                goto L_b57;
                            }
                            v148 = ((char *)(v120)) - 4;
                            if (v129 != v120) {
                                v149 = *(uint32_u *)v148;
                                *(uint32_u *)v148 = v142;
                                *(uint32_u *)v139 = v149;
                                v140 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                            }
                            v120 = v148;
                        }
                        v129 = v139;
                    } while ((uint64_t)v129 > (uint64_t)a1);
                }
            L_b57:
                if (v125 == a2 && v139 == a1) break;
                if (v139 == a1) {
                    v150 = *(uint32_u *)v120;
                    v151 = *(ptr_u *)local_90;
                    if (v151 == v125) {
                        v152 = v150;
                    } else {
                        *(uint32_u *)v120 = *(uint32_u *)v151;
                        *(uint32_u *)v151 = v150;
                        v152 = *(uint32_u *)v120;
                    }
                    v153 = *(uint32_u *)v125;
                    *(ptr_u *)local_90 = ((char *)(v151)) + 4;
                    *(uint32_u *)v120 = v153;
                    *(uint32_u *)v125 = v152;
                    v125 = ((char *)(v125)) + 4;
                    v120 = ((char *)(v120)) + 4;
                    v129 = v139;
                } else {
                    v129 = ((char *)(v139)) - 4;
                    if (v125 == a2) {
                        v154 = ((char *)(v120)) - 4;
                        v155 = *(uint32_u *)v154;
                        if (v139 == v120) {
                            v156 = v155;
                        } else {
                            v157 = *(uint32_u *)v129;
                            *(uint32_u *)v129 = v155;
                            *(uint32_u *)v154 = v157;
                            v156 = v157;
                        }
                        v158 = *(uint64_u *)local_90 - 4;
                        *(uint32_u *)v154 = *(uint32_u *)v158;
                        *(uint32_u *)v158 = v156;
                        *(uint64_u *)local_90 = v158;
                        v120 = v154;
                    } else {
                        v159 = *(uint32_u *)v125;
                        *(uint32_u *)v125 = *(uint32_u *)v129;
                        *(uint32_u *)v129 = v159;
                        v125 = ((char *)(v125)) + 4;
                    }
                }
            }
            v160 = *(ptr_u *)local_90;
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v120 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v160)) {
                sub_142cfff40(v160, a2, a3);
                v2 = v120;
                a2 = v120;
                v160 = a1;
            } else {
                sub_142cfff40(a1, v120, a3);
                v2 = a2;
                a1 = v160;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v160;
    }
    if (a1 == a2) {
        return;
    }
    v161 = ((char *)(a1)) + 4;
    if (v161 == a2) {
        return;
    }
    v162 = a1;
    do {
        v163 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
        v164 = *(uint32_u *)a1;
        v165 = *(uint32_u *)(((char *)(v162)) + 4);
        v166 = (struct s_142cfff40_70 *)((struct class_146351ac8 *)(v163))->sub_142cfefe0(v165);
        v167 = (struct s_142cfff40_71 *)((struct class_146351ac8 *)(v163))->sub_142cfefe0(v164);
        if (v166->f0x1c_8 <= v167->f0x1c_8) {
            v168 = *(uint32_u *)(((char *)(v161)) - 4);
            v169 = (struct s_142cfff40_72 *)((struct class_146351ac8 *)(v163))->sub_142cfefe0(v165);
            v170 = (struct s_142cfff40_73 *)((struct class_146351ac8 *)(v163))->sub_142cfefe0(v168);
            v171 = v169->f0x1c_8;
            v172 = v168;
            v173 = v161;
            while (v171 > v170->f0x1c_8) {
                *(uint32_u *)v173 = v172;
                v174 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                v175 = *(uint32_u *)(((char *)(v173)) - 8);
                v176 = (struct s_142cfff40_74 *)((struct class_146351ac8 *)(v174))->sub_142cfefe0(v165);
                v170 = (struct s_142cfff40_73 *)((struct class_146351ac8 *)(v174))->sub_142cfefe0(v175);
                v171 = v176->f0x1c_8;
                v172 = v175;
                v173 = ((char *)(v173)) - 4;
            }
        } else {
            sub_140301860(a1, v161, ((char *)(v162)) + 8);
            v173 = a1;
        }
        v177 = ((char *)(v161)) + 4;
        *(uint32_u *)v173 = v165;
        v162 = v161;
        v161 = v177;
    } while (v161 != a2);
    return;
}

void sub_142d00920(struct s_142d00930_0 *a1, uint32_t a2)
{
    sub_142d00930(a1, a2); return;
}

void sub_142d00930(struct s_142d00930_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 48) != a2) goto continue_142d0099d;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                sub_142d009f0(a1, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1407f8fb0_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 784 + (v12 & 0xf) * 48 + 24)), a2); return;
            continue_142d0099d:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142d009f0(struct s_141d479c0_0 *a1, struct s_142d009f0_1 *a2, struct s_141d47910_1 *a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16, v22, v23, v24, v27, v37, v38, v40, v41,
        v50, v51, v53, v54, v60, v61, v65, v73;
    void *v2, *v7, *v10, *v20, *v30, *v32, *v33, *v34, *v36, *v39, *v42, *v45, *v46, *v47, *v49, *v52,
        *v55, *v58, *v63, *v64, *v69, *v71;
    uint128_t v4, v8, v21, v59;
    uint64_t v17, v18, v19, v26, v28, v29, v31, v35, v43, v44, v48, v56, v57, v62, v66, v67, v68, v70,
        v72;
    struct s_142d009f0_32 *v25;
    uint64_t local_48;

    sub_141d47910(a1, a3);
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a4 & 0x7f;
    v5 = a4 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 48) != a4) goto continue_142d00a73;
                v13 = (v6 << 4) | v12;
                if (__builtin_expect(!!(v13 == -1), 0)) {
                    return;
                }
                v14 = v13 >> 4;
                local_48 = (uint64_t)a2;
                v15 = v14;
                v16 = v12 & 0xf;
                v17 = v1;
                for (;;) {
                    v18 = v14;
                    v19 = v18 * 784;
                    v20 = ((char *)(v2)) + v19;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    v23 = v22 == 0 ? 16 : ctz32(v22);
                    if (v14 != v15) {
                        if (v23 == 0) break;
                        v24 = v17 + 0x1ffffff;
                        v25 = ((struct s_140608520_0 *)(((char *)(v20)) + 16));
                        v26 = 0;
                        while ((v27 = (v25->f0x0_32 >> 7) & v24, v15 - v27 + (v15 < v27 ? (uint32_t)v17 : 0) > (v14 < v27 ? (uint32_t)v17 : 0) + (v14 - v27))) {
                            v26 = v26 + 1;
                            if (__builtin_expect(!!(v23 == v26), 0)) {
                                v28 = v23;
                                goto L_b31;
                            }
                            v25 = ((struct s_140608520_0 *)(((char *)((void *)v25)) + 48));
                        }
                        v29 = v16;
                        v30 = ((char *)(v2)) + (uint64_t)v15 * 784;
                        *(uint8_t *)(((char *)(v30)) + v29) = *(uint8_t *)(((char *)(v20)) + v26);
                        v31 = v29 * 48 + (uint64_t)v30;
                        v32 = (void *)(v31 + 16);
                        *(uint32_u *)v32 = v25->f0x0_32;
                        if (__builtin_expect(!!(v25 != v32), 0)) {
                            v33 = (void *)(v31 + 28);
                            *(uint32_u *)v33 = 0;
                            v34 = (void *)(v31 + 32);
                            v35 = *(uint64_u *)v34;
                            if (v35 != 0) {
                                sub_144d9c130(v35);
                            }
                            v36 = (void *)(v31 + 24);
                            *(uint32_u *)v36 = 0;
                            v37 = v25->f0xc_32;
                            v38 = v25->f0x8_32;
                            if (__builtin_expect(!!(((v38 != 0) | (v37 == 0)) != 1), 0)) {
                                *(uint32_u *)v36 = 0;
                                *(uint64_u *)v34 = 0;
                                v39 = (void *)sub_144d9c140(4, (uint64_t)v37 << 2);
                                *(ptr_u *)v34 = v39;
                                if (v39 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v36 = v37;
                                v40 = v25->f0xc_32;
                                if (v40 == 0) {
                                    v41 = 0;
                                } else {
                                    v42 = (void *)v25->f0x10_64;
                                    v43 = (uint64_t)v40 << 2;
                                    v44 = 0;
                                    do {
                                        v45 = ((char *)(v39)) + v44;
                                        if (v45 != NULL) {
                                            *(uint32_u *)v45 = *(uint32_u *)(((char *)(v42)) + v44);
                                        }
                                        v44 = v44 + 4;
                                    } while (v43 != v44);
                                    v41 = v25->f0xc_32;
                                    v39 = *(ptr_u *)v34;
                                }
                                v25->f0x8_32 = 0;
                                *(uint32_u *)v36 = v25->f0x8_32;
                                *(uint32_u *)v33 = v41;
                                v25->f0xc_32 = 0;
                                if (v39 != NULL) {
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 0);
                                }
                            } else {
                                *(uint32_u *)v36 = v38;
                                *(uint32_u *)v33 = v37;
                                v25->f0xc_32 = 0;
                            }
                            *(uint64_u *)v34 = 0;
                            *(uint64_u *)v34 = v25->f0x10_64;
                            v25->f0x10_64 = 0;
                            v25->f0x8_32 = 0;
                            v46 = (void *)(v31 + 44);
                            *(uint32_u *)v46 = 0;
                            v47 = (void *)(v31 + 48);
                            v48 = *(uint64_u *)v47;
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                            *(uint64_u *)v47 = 0;
                            v49 = (void *)(v31 + 40);
                            *(uint32_u *)v49 = 0;
                            v50 = v25->f0x1c_32;
                            v51 = v25->f0x18_32;
                            if (__builtin_expect(!!(((v51 != 0) | (v50 == 0)) != 1), 0)) {
                                v52 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                                *(ptr_u *)v47 = v52;
                                if (v52 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v49 = v50;
                                v53 = v25->f0x1c_32;
                                if (v53 == 0) {
                                    v54 = 0;
                                } else {
                                    v55 = (void *)v25->f0x20_64;
                                    v56 = (uint64_t)v53 << 2;
                                    v57 = 0;
                                    do {
                                        v58 = ((char *)(v52)) + v57;
                                        if (v58 != NULL) {
                                            *(uint32_u *)v58 = *(uint32_u *)(((char *)(v55)) + v57);
                                        }
                                        v57 = v57 + 4;
                                    } while (v56 != v57);
                                    v54 = v25->f0x1c_32;
                                    v52 = *(ptr_u *)v47;
                                }
                                v25->f0x18_32 = 0;
                                *(uint32_u *)v49 = v25->f0x18_32;
                                *(uint32_u *)v46 = v54;
                                v25->f0x1c_32 = 0;
                                if (v52 != NULL) {
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 0);
                                }
                            } else {
                                *(uint32_u *)v49 = v51;
                                *(uint32_u *)v46 = v50;
                                v25->f0x1c_32 = 0;
                            }
                            *(uint64_u *)v47 = 0;
                            *(uint64_u *)v47 = v25->f0x20_64;
                            v25->f0x20_64 = 0;
                            v25->f0x18_32 = 0;
                        }
                        *(uint8_t *)(v31 + 56) = v25->f0x28_8;
                        v2 = (void *)a2->f0x8_64;
                        v20 = ((char *)(v2)) + v19;
                        v59 = *(uint128_t *)v20;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        v28 = v60 == 0 ? 16 : ctz32(v60);
                    } else {
                        v28 = v23;
                        v26 = v16;
                    }
                    v61 = v28 - 1;
                    if (v61 != (uint32_t)v26) {
                        v62 = (uint32_t)v26;
                        *(uint8_t *)(((char *)(v20)) + v62) = *(uint8_t *)(((char *)(v20)) + v61);
                        v63 = ((char *)(v20)) + (uint64_t)v61 * 48;
                        v64 = ((char *)(v20)) + v62 * 48;
                        *(uint32_u *)(((char *)(v64)) + 16) = *(uint32_u *)(((char *)(v63)) + 16);
                        sub_141fd4010(((struct s_1409cd730_32 *)(((char *)(v64)) + 24)), ((struct s_140003fc0_0 *)(((char *)(v63)) + 24)));
                        sub_141fd4010(((struct s_1409cd730_32 *)(((char *)(v64)) + 40)), ((struct s_140003fc0_0 *)(((char *)(v63)) + 40)));
                        *(uint8_t *)(((char *)(v64)) + 56) = *(uint8_t *)(((char *)(v63)) + 56);
                        v2 = (void *)a2->f0x8_64;
                        v15 = v18;
                        v16 = v61;
                    } else {
                        v15 = v18;
                        v16 = v26;
                    }
                L_b31:
                    if ((uint32_t)v28 != 16) break;
                    v65 = a2->f0x0_32;
                    v14 = (v14 + 1) & (v65 - 1);
                    v17 = v65;
                }
                v66 = (uint64_t)v15 * 784 + (uint64_t)v2;
                v67 = v16;
                *(uint8_t *)(v67 + v66) = 128;
                v68 = v67 * 48 + v66;
                *(uint32_u *)(v68 + 44) = 0;
                v69 = (void *)(v68 + 48);
                v70 = *(uint64_u *)v69;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint32_u *)(v68 + 40) = 0;
                *(uint64_u *)v69 = 0;
                *(uint32_u *)(v68 + 28) = 0;
                v71 = (void *)(v68 + 32);
                v72 = *(uint64_u *)v71;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint32_u *)(v68 + 24) = 0;
                *(uint64_u *)v71 = 0;
                a2->f0x4_32 = a2->f0x4_32 - 1;
                return;
            continue_142d00a73:
                v73 = (v11 - 1) & v11;
                v11 = v73;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

int8_t sub_142d00ed0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_142d00ed0_32 *v1;
    uint32_t v2, v4, v5, v8, v10, v11, v12, v15;
    uint128_t v3, v7;
    void *v6, *v9;
    uint64_t v13, v14;

    if (a1 == 0) {
        v1 = ((struct s_14008e140_35 *)(*(ptr_u *)&g_14abb6910));
        return v1->f0xf8_32 == a3;
    }
    v2 = a1 - 1;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = ((char *)(a2)) + (uint64_t)v5 * 784;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v9)) + v11 * 48) != a3) goto continue_142d00f2b;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    v1 = ((struct s_14008e140_35 *)(*(ptr_u *)&g_14abb6910));
                    return v1->f0xf8_32 == a3;
                }
                v13 = (v11 & 0xf) * 48;
                v14 = v13 + ((uint64_t)a2 + (uint64_t)(v12 >> 4) * 784);
                return *(int32_u *)(v14 + 28) < *(uint8_t *)(v14 + 56);
            continue_142d00f2b:
                v15 = (v10 - 1) & v10;
                v10 = v15;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    v1 = ((struct s_14008e140_35 *)(*(ptr_u *)&g_14abb6910));
    return v1->f0xf8_32 == a3;
}

int32_t sub_142d00f90(struct s_142d00f90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16;
    void *v2, *v7, *v10, *v17;
    uint128_t v4, v8;
    uint64_t v18, v19, v20;

    if (*(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248) != a2) {
        v1 = a1->f0x10_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x18_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 784;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + v12 * 48) != a2) goto continue_142d01040;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) {
                        return 0;
                    }
                    return *(uint32_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 784 + (v12 & 0xf) * 48 + 44);
                continue_142d01040:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v15 = 0;
                break;
            }
            v5 = v6 + 1;
        }
    } else {
        v16 = a1->f0x24_32;
        if (v16 == 0) {
            v15 = 0;
        } else {
            v17 = (void *)a1->f0x28_64;
            v18 = (uint64_t)v16 << 4;
            v19 = 0;
            v15 = 0;
            do {
                v20 = v19 + 16;
                v15 = v15 + (*(uint32_u *)(((char *)(v17)) + v19 + 8) == a2);
                v19 = v20;
            } while (v18 != v19);
        }
    }
    return v15;
}

int8_t sub_142d01090(struct s_142d01090_0 *a1, uint32_t a2, struct s_142cff700_3 *a3, void *a4)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v8, v9;
    uint8_t v3;
    struct s_142d01090_32 *v4;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        return v3 & (uint8_t)v1;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        return v3 & (uint8_t)v1;
    }
    v5 = v1 >> 22;
    v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v6 >> 17) & 0x3ff) != v5) {
        v3 = 0;
        return v3 & (uint8_t)v5;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7) {
        v3 = 0;
        return v3 & (uint8_t)v7;
    }
    v8 = v4->f0x0_64;
    if (v8 == 0) {
        v3 = 0;
        return v3 & (uint8_t)v7;
    }
    v9 = sub_142cff700(a1->f0x24_32, ((void *)(a1->f0x28_64)), a2, a3, v8 + (uint32_t)v2 * v4->f0x8_32, ((uint64_t)(a4)));
    v3 = 1;
    return v3 & (uint8_t)v9;
}
