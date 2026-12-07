#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144636740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/physics/physics_144636d00.h"
#include "americas/src/sub_story/game/physics/physics_144636dc0.h"
#include "americas/src/sub_story/game/physics/physics_144636e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"

int32_t class_1465304f0::class_146660100__vf1_off256(struct s_140003340_34 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x10_32;
    v2 = ((char *)((void *)this)) - 256;
    if (__builtin_expect(!!(v1 == 491), 1)) {
        return sub_144636b70(((struct class_146660100 *)(v2)), ((struct s_144636b70_1 *)(a2)));
    }
    if (v1 == 45) {
        return sub_144636770(((struct s_1437afee0_1 *)(v2)), ((struct s_14343c060_1 *)(a2)));
    }
    return 7;
}

int32_t sub_144636770(struct s_144636770_0 *a1, struct s_144636770_1 *a2)
{
    uint64_t v1, v8, v10, v22, v23, v26, v28, v30, v31, v33;
    struct s_144636770_32 *v2;
    uint32_t v3, v6, v12, v13, v15, v17, v18, v19, v20, v32, v36, v37, v39, v40, v42, v44, v45, v46, v47;
    void *v4, *v5, *v16, *v38, *v43;
    int32_t v7, v9, v21, v24, v27, v29;
    struct s_144636770_35 *v11;
    struct s_144636770_36 *v14;
    struct s_144636770_33 *v25;
    struct s_144636770_37 *v34;
    struct s_145302dc0_1 *v35;
    struct s_144636770_34 *v41;
    uint8_t local_1c8[320];
    uint8_t local_88[80];

    v1 = sub_1437afee0(a2, a1);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_144636770_32 *)a2->f0xb0_64;
    v3 = v2->f0x8e8_32;
    v4 = (void *)v2->f0x5c0_64;
    v5 = ((char *)((void *)v2)) + 1632;
    v6 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v6 == 8), 0)) {
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v4)) + 123) & 2) != 0), 0)) {
            if ((uint8_t)sub_1400028d0(((struct s_1400028d0_0 *)(v5)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320))) != 0) {
                v7 = a1->f0x68_32;
                if (v7 >= 1) {
                    v8 = (int64_t)v7 + 1;
                    v9 = 0;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_1c8 + ((int64_t)v9 << 3) + 56) = v10;
                            v9 = v9 + 1;
                        }
                        v8 = v8 - 1;
                    } while (v8 > 1);
                    while (v9 != 0) {
                        v11 = ((struct s_144636770_35 *)(*(ptr_u *)(local_1c8 + ((int64_t)v9 << 3) + 48)));
                        if ((v11->f0xd0_32 & 0x7ff) == 132) {
                            sub_144636dc0(((struct s_144636dc0_0 *)(v11)), ((struct s_140a516f0_1 *)(((char *)((void *)v2)) + 1472)));
                            sub_141302cd0(((struct s_140a0ad50_0 *)(local_88)), ((struct s_141302cd0_1 *)(((char *)((void *)v2)) + 1488)));
                            sub_144636e70(((struct s_144636e70_0 *)(v11)), ((struct s_1402da0c0_46 *)(local_88)));
                            v12 = v2->f0x51c_32;
                            if (v12 == 0x1ffff) {
                                v13 = 0x1ffff;
                            } else {
                                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                                v15 = v12 & 0x1ffff;
                                v16 = (void *)v14->f0x28_64;
                                v17 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2));
                                if ((v12 ^ v17) > 0x1ffff || (v18 = v14->f0x30_32, (v17 & v18) != v18) || v14->f0x0_64 == 0) {
                                    v13 = 0x1ffff;
                                } else {
                                    v19 = v14->f0x8_32;
                                    v20 = (v15 * v19 / v19) & 0x1ffff;
                                    v13 = (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                                }
                            }
                            v11->f0x810_32 = v3;
                            v11->f0x310_32 = v13;
                            return 280;
                        }
                        v21 = v11->f0x68_32;
                        v9 = v9 - 1;
                        if (v21 < 1) continue;
                        v22 = (int64_t)v21 + 1;
                        do {
                            v23 = *(uint64_u *)(((char *)((void *)v11)) + (v22 << 3) + 16);
                            if (v23 != 0) {
                                *(uint64_u *)(local_1c8 + ((int64_t)v9 << 3) + 56) = v23;
                                v9 = v9 + 1;
                            }
                            v22 = v22 - 1;
                        } while (v22 > 1);
                    }
                }
            }
        }
    } else if (v6 != 9) {
        VCALL(a2, 57)(a2);
    } else if ((*(uint8_t *)(((char *)(v4)) + 124) & 0x40) != 0) {
        if ((uint8_t)sub_1400028d0(((struct s_1400028d0_0 *)(v5)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320))) != 0) {
            v24 = a1->f0x68_32;
            if (v24 < 1) {
                v25 = NULL;
            } else {
                v26 = (int64_t)v24 + 1;
                v27 = 0;
                do {
                    v28 = *(uint64_u *)(((char *)((void *)a1)) + (v26 << 3) + 16);
                    if (v28 != 0) {
                        *(uint64_u *)(local_1c8 + ((int64_t)v27 << 3) + 56) = v28;
                        v27 = v27 + 1;
                    }
                    v26 = v26 - 1;
                } while (v26 > 1);
                if (v27 == 0) {
                    v25 = NULL;
                } else {
                    for (;;) {
                        v25 = ((struct s_144636770_33 *)(*(ptr_u *)(local_1c8 + ((int64_t)v27 << 3) + 48)));
                        if ((v25->f0xd0_32 & 0x7ff) == 133) break;
                        v29 = v25->f0x68_32;
                        v27 = v27 - 1;
                        if (v29 < 1) goto continue_b18;
                        v30 = (int64_t)v29 + 1;
                        do {
                            v31 = *(uint64_u *)(((char *)((void *)v25)) + (v30 << 3) + 16);
                            if (v31 != 0) {
                                *(uint64_u *)(local_1c8 + ((int64_t)v27 << 3) + 56) = v31;
                                v27 = v27 + 1;
                            }
                            v30 = v30 - 1;
                        } while (v30 > 1);
                    continue_b18:
                        if (v27 == 0) {
                            v25 = NULL;
                            break;
                        }
                    }
                }
            }
            if (v25->f0x9c0_16 == v2->f0xa74_16) {
                v32 = v2->f0x6c0_32;
                v33 = (uint64_t)v32 & 0x1ffff;
                if (v33 != 0x1ffff) {
                    v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                    if (v34 == NULL) {
                        v35 = NULL;
                    } else {
                        v36 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                        if (((v36 >> 17) & 0x3ff) != v32 >> 22) {
                            v35 = NULL;
                        } else {
                            v37 = v34->f0x30_32;
                            if ((v36 & v37) != v37) {
                                v35 = NULL;
                            } else {
                                v38 = (void *)v34->f0x0_64;
                                if (v38 == NULL) {
                                    v35 = NULL;
                                } else {
                                    v35 = ((struct s_1400016d0_33 *)(((char *)(v38)) + (uint32_t)v33 * v34->f0x8_32));
                                    if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v35)) + 48) != 3), 0)) {
                                        v35 = NULL;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v35 = NULL;
                }
                sub_144636d00(((struct s_1437afee0_1 *)(v25)), ((struct s_143442c10_32 *)(((char *)((void *)v2)) + 1472)), v35);
                v39 = v2->f0x51c_32;
                if (v39 == 0x1ffff) {
                    v40 = 0x1ffff;
                } else {
                    v41 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                    v42 = v39 & 0x1ffff;
                    v43 = (void *)v41->f0x28_64;
                    v44 = *(uint32_u *)(((char *)(v43)) + ((uint64_t)v42 << 2));
                    if ((v39 ^ v44) > 0x1ffff || (v45 = v41->f0x30_32, (v44 & v45) != v45) || v41->f0x0_64 == 0) {
                        v40 = 0x1ffff;
                    } else {
                        v46 = v41->f0x8_32;
                        v47 = (v42 * v46 / v46) & 0x1ffff;
                        v40 = (*(uint32_u *)(((char *)(v43)) + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
                    }
                }
                v25->f0x340_32 = v40;
                v25->f0x908_32 = v3;
                return 280;
            }
        }
    }
    sub_145c32e00(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_143442c10_32 *)(((char *)((void *)v2)) + 1472)), ((struct s_1400028d0_0 *)(v5)), (v2->f0xa86_8 & 0x40) >> 6, 0);
    a1->f0xa74_16 = v2->f0xa74_16;
    a1->f0x8e8_32 = v3;
    return 280;
}

int32_t sub_144636b70(struct s_144636b70_0 *a1, struct s_144636b70_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint64_t v4, v6, v7, v9, v10, v12, v14, v15;
    float v5, v8, v11, v13;

    if (a2->f0x94_32 == 0) {
        v1 = sub_1413c4a40(a1) == 0 ? (uint32_t)280 : 7;
        return v1;
    }
    v2 = a2->f0xa4_8;
    v3 = v2;
    if ((v2 & 4) != 0) {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = *(float_u *)&g_14a4a00c8;
        v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        if (v5 > (float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f) {
            a1->f0x934_8 = a1->f0x934_8 | 4;
            v3 = a2->f0xa4_8;
        }
    }
    if ((v3 & 8) != 0) {
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = *(float_u *)&g_14a4a00cc;
        v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        if (v8 > (float)(int32_t)((uint32_t)v9 & 0x7fff) * 3.051851e-5f) {
            a1->f0x934_8 = a1->f0x934_8 | 1;
            v3 = a2->f0xa4_8;
        }
    }
    if ((v3 & 0x10) != 0) {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = *(float_u *)&g_14a4a00d0;
        v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        if (v11 > (float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f) {
            a1->f0x934_8 = a1->f0x934_8 | 2;
        }
    }
    if (a1->f0x928_32 == 0 && a1->f0x934_32 != 0) {
        v13 = (float)*(int32_u *)&g_14a4a00c4;
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        a1->f0x928_32 = (uint32_t)f32_to_i64_trunc(v13 * 3.051851e-5f * (float)(int32_t)((uint32_t)v15 & 0x7fff)) + a2->f0x94_32;
    }
    v1 = sub_1413c4a40(a1) == 0 ? (uint32_t)280 : 7;
    return v1;
}
