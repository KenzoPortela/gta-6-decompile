#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_141a43120.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144562d60.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145f19500.h"
#include "americas/src/sub_story/game/text/text_145f19600.h"
#include "americas/src/sub_story/game/text/text_145f197f0.h"

void sub_14503d800(struct s_14503d800_0 *a1, struct s_14503d800_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v12, v13, v18, v21, v23, v26, v35, v37, v38, v56, v59, v60, v62;
    uint64_t v2, v7, v24, v30, v31, v32, v33, v55, v57, v61, v63, v64;
    struct s_14503d800_33 *v3, *v6, *v14, *v53;
    struct s_14503d800_46 *v11;
    struct s_14503d800_34 *v15;
    struct s_14503d800_43 *v16;
    struct s_144562d60_0 *v17;
    struct s_14503d800_35 *v19;
    struct s_14503d800_36 *v20;
    uint8_t v22;
    struct s_14503d800_37 *v25;
    uint128_t v27, v51;
    v256_t v28, v40, v41, v42;
    uint16_t v29, v36;
    struct s_14503d800_39 *v34, *v46, *v50;
    struct s_14503d800_40 *v39;
    struct s_14503d800_44 *v43;
    struct s_144562d60_0 *v44;
    struct s_145183560_0 *v45, *v49;
    void *v47, *v54, *v66;
    struct s_14503d800_41 *v48;
    bool v52;
    struct s_14503d800_42 *v58;
    struct s_14503d800_32 *v65;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint8_t local_1a8[129];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    v1 = a1->f0xc8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_1c0 = v1;
        v2 = 0;
        do {
            v3 = ((struct class_146632810 *)(*(ptr_u *)(a1->f0xc0_64 + (v2 << 3))));
            if (v3 == NULL) goto continue_b61;
            local_1d0 = (uint64_t)a2;
            local_1c8 = v2;
            do {
                v4 = v3->f0x4c_32;
                v5 = v4 & 3;
                if ((v4 >> 16) & 1) {
                    v6 = (struct s_14503d800_33 *)v3->f0x30_64;
                    if (v6 == NULL) {
                        v7 = 0;
                    } else {
                        v7 = (uint32_t)v6->f0x4a_16 & 0x80;
                    }
                    VCALL(v3, 6)(v3, a2, v7);
                    v8 = v3->f0x4c_32 & 0xfffeffff;
                    v3->f0x4c_32 = v8;
                    v9 = v8;
                    v10 = v5 | 1;
                } else {
                    v9 = v4;
                    v10 = v5;
                }
                if (__builtin_expect(!!((v9 >> 13) & 1), 0)) {
                    v11 = (struct s_14503d800_46 *)sub_14503e0d0(((void *)(v3->f0x28_64)));
                    v3->f0x4a_16 = ((uint32_t)v3->f0x4a_16 & 0xfffffdff) | ((uint32_t)v11->f0xa_16 & 0x200);
                    VCALL(v3, 8)(v3, a2, 0);
                    v12 = v3->f0x4c_32 & 0xffffdfff;
                    v3->f0x4c_32 = v12;
                    v9 = v12;
                    v10 = v10 | 1;
                }
                v13 = ((v9 >> 18) & 1) | v10;
                v14 = v3;
                for (;;) {
                    v15 = (struct s_14503d800_34 *)sub_14503e0d0(((void *)(v14->f0x28_64)));
                    if (__builtin_expect(!!((v15->f0xb_8 & 4) != 0), 1)) {
                        v16 = (struct s_14503d800_43 *)sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)v15)) + 64)), 3);
                        if (v16 != NULL) {
                            v17 = (struct s_144562d60_0 *)v16->f0x8_64;
                            if (v17 != NULL) {
                                if ((uint8_t)sub_144562d60(v17) != 0) {
                                    v18 = v13 | 0x200;
                                    break;
                                }
                            }
                        }
                    }
                    v19 = (struct s_14503d800_35 *)sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)v15)) + 64)), 1);
                    if (v19 == NULL) goto continue_b14;
                    if ((uint8_t)sub_1402b8430(v19->f0x8_32, a2->f0x58_32) != 0) {
                        v18 = v13 | 0x200;
                        break;
                    }
                continue_b14:
                    v14 = (struct s_14503d800_33 *)v14->f0x30_64;
                    if (v14 == NULL) {
                        if (v13 != 0) {
                            v18 = v13;
                            break;
                        }
                        v3 = (struct s_14503d800_33 *)v3->f0x50_64;
                        goto continue_b57;
                    }
                }
                v20 = (struct s_14503d800_36 *)sub_14503e0d0(((void *)(v3->f0x28_64)));
                if (v20 == NULL) continue;
                v21 = v20->f0xa_16;
                v22 = a1->f0xb8_8;
                local_1d8 = (uint64_t)v3;
                v23 = v21 & 0x200;
                v24 = v23 == 0 ? (uint64_t)&g_149e30590 : (uint64_t)v20 + 16;
                if (__builtin_expect(!!(v23 != 0), 0)) {
                    v25 = (struct s_14503d800_37 *)&g_14abcc2f0;
                    v26 = 128;
                } else {
                    v25 = (struct s_14503d800_37 *)sub_144e3bfa0(v20);
                    v26 = 64;
                }
                v27 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                local_1e0 = (uint64_t)v20;
                local_1b8 = v27;
                v28 = *(v256_u *)v24;
                *(v256_u *)&local_1a8[16] = *(v256_u *)(v24 + 16);
                *(v256_u *)local_1a8 = v28;
                *(uint8_t *)&local_1a8[128] = 0;
                *(uint32_u *)local_118 = v25->f0x0_32;
                *(uint128_t *)&local_1a8[48] = 0;
                *(uint32_u *)&local_118[4] = v25->f0x4_32;
                *(uint32_u *)&local_118[8] = v25->f0x8_32;
                *(uint32_u *)&local_118[12] = v25->f0xc_32;
                *(uint32_u *)&local_118[16] = v25->f0x10_32;
                *(uint32_u *)&local_118[20] = v25->f0x14_32;
                *(uint32_u *)&local_118[24] = v25->f0x18_32;
                *(uint32_u *)&local_118[28] = v25->f0x1c_32;
                *(v256_u *)local_f8 = *(v256_u *)(((char *)((void *)v20)) + 80);
                v29 = v20->f0xa_16;
                if ((v29 >> 11) & 1) {
                    v30 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(local_1e0 + 64)), 5)));
                } else {
                    v30 = 0;
                }
                if ((v29 >> 12) & 1) {
                    v31 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(local_1e0 + 64)), 6)));
                } else {
                    v31 = 0;
                }
                if (v30 != 0) {
                    *(uint64_u *)&local_1a8[48] = v30;
                    *(uint8_t *)&local_1a8[128] = 1;
                }
                if (v31 != 0) {
                    *(uint64_u *)&local_1a8[56] = v31;
                    *(uint8_t *)&local_1a8[128] = 1;
                }
                if ((v29 >> 11) & 1) {
                    v32 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(local_1e0 + 64)), 5)));
                } else {
                    v32 = 0;
                }
                if ((v29 >> 12) & 1) {
                    v33 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(local_1e0 + 64)), 6)));
                } else {
                    v33 = 0;
                }
                v34 = ((struct class_146634390 *)(*(ptr_u *)(local_1d8 + 48)));
                v35 = ((uint32_t)v22 << 4) | v18 | v26;
                for (;;) {
                    if (v34 != NULL) {
                        for (;;) {
                            v36 = v34->f0x4a_16;
                            v37 = (uint32_t)v36 & 3;
                            v38 = v37 == 1 ? v35 : (((uint8_t)v36 & 0x40) != 0 ? v35 : v35 & 0xffffffef);
                            v39 = (struct s_14503d800_40 *)((void * (*)(FD_ANYARGS))sub_14503e0d0)(v34->f0x28_64, (uint8_t)v37);
                            if ((int8_t)v38 < 0) {
                                if (__builtin_expect(!!((v39->f0xb_8 & 2) != 0), 0)) {
                                    v40 = *(v256_u *)(((char *)((void *)v39)) + 16);
                                    *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)((void *)v39)) + 32);
                                    *(v256_u *)local_b8 = v40;
                                } else {
                                    *(v256_u *)local_b8 = *(v256_u *)sub_144e3bfa0(v39);
                                    *(uint64_u *)&local_b8[32] = 0;
                                    *(uint64_u *)&local_b8[40] = 0x3f800000;
                                }
                                v41 = *(v256_u *)local_1a8;
                                *(v256_u *)&local_88[16] = *(v256_u *)&local_1a8[16];
                                *(v256_u *)local_88 = v41;
                                sub_140624470(local_1a8, local_b8, local_88);
                                v35 = v38;
                            } else if ((v39->f0xb_8 & 2) != 0) {
                                *(v256_u *)local_1a8 = *(v256_u *)local_118;
                                *(uint64_u *)&local_1a8[32] = 0;
                                *(uint64_u *)&local_1a8[40] = 0x3f800000;
                                v42 = *(v256_u *)local_1a8;
                                *(v256_u *)&local_88[16] = *(v256_u *)&local_1a8[16];
                                *(v256_u *)local_88 = v42;
                                sub_140624470(local_1a8, ((char *)((void *)v39)) + 16, local_88);
                                sub_14538eaf0(((struct s_140185980_3 *)(local_118)));
                                v35 = (v38 & 0xffffff3f) | 0x80;
                            } else {
                                sub_14503e1d0(local_118, ((struct s_140184d90_1 *)(sub_144e3bfa0(v39))));
                                v35 = v38;
                            }
                            if ((v39->f0xb_8 & 4) != 0) {
                                v43 = (struct s_14503d800_44 *)sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)v39)) + 64)), 3);
                                if (v43 != NULL) {
                                    v44 = (struct s_144562d60_0 *)v43->f0x8_64;
                                    if (v44 != NULL) {
                                        if ((uint8_t)sub_144562d60(v44) != 0) {
                                            v34->f0x4c_32 = v34->f0x4c_32 | 0x1200000;
                                            v45 = (struct s_145183560_0 *)v34->f0x20_64;
                                            if (v45 != NULL) {
                                                v46 = (struct s_14503d800_39 *)v34->f0x30_64;
                                                if (v46 != NULL) {
                                                    sub_145183560(v45, v46, 0x1000000);
                                                }
                                            }
                                            v35 = v35 | 0x100;
                                        }
                                    }
                                }
                            }
                            v47 = ((char *)((void *)v39)) + 64;
                            v48 = (struct s_14503d800_41 *)sub_14503e140(((struct s_140d46430_0 *)(v47)), 1);
                            if (v48 != NULL) {
                                if ((uint8_t)sub_1402b8430(v48->f0x8_32, *(uint32_u *)(local_1d0 + 88)) != 0) {
                                    v34->f0x4c_32 = v34->f0x4c_32 | 0x1020000;
                                    v49 = (struct s_145183560_0 *)v34->f0x20_64;
                                    if (v49 != NULL) {
                                        v50 = (struct s_14503d800_39 *)v34->f0x30_64;
                                        if (v50 != NULL) {
                                            sub_145183560(v49, v50, 0x1000000);
                                        }
                                    }
                                    v35 = ((uint32_t)(v48->f0x8_32 == 2) << 10) | v35 | 0x100;
                                }
                            }
                            if (__builtin_expect(!!((v35 & 0x100) == 0), 1)) {
                                v51 = *(uint128_t *)(((char *)((void *)v39)) + 80);
                                local_d8 = *(uint128_t *)(((char *)((void *)v39)) + 96);
                                local_c8 = v51;
                                sub_14503e1b0(local_f8, &local_c8, &local_d8);
                            }
                            if (v32 == 0) {
                                if ((v39->f0xb_8 & 8) != 0) {
                                    v32 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(v47)), 5)));
                                    if (v33 == 0) goto L_b45;
                                    goto continue_b31;
                                }
                                v32 = 0;
                            }
                            if (v33 != 0) goto continue_b31;
                        L_b45:
                            if ((v39->f0xb_8 & 0x10) == 0) goto continue_14503db98;
                            v33 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(v47)), 6)));
                        continue_b31:
                            v34 = (struct s_14503d800_39 *)v34->f0x30_64;
                            if (v34 == NULL) break;
                        }
                    }
                    v52 = v32 == 0;
                    if (v52 || v33 == 0) {
                        if ((v32 | v33) == 0) {
                            v53 = (struct s_14503d800_33 *)local_1d8;
                            v54 = (void *)local_1e0;
                            goto L_b53;
                        }
                        if (!v52) {
                            *(uint64_u *)&local_1a8[48] = v32;
                            *(uint8_t *)&local_1a8[128] = 1;
                        }
                        v53 = (struct s_14503d800_33 *)local_1d8;
                        v54 = (void *)local_1e0;
                        if (v33 == 0) goto L_b53;
                    } else {
                        v53 = (struct s_14503d800_33 *)local_1d8;
                        v54 = (void *)local_1e0;
                        *(uint64_u *)&local_1a8[48] = v32;
                    }
                    *(uint64_u *)&local_1a8[56] = v33;
                    *(uint8_t *)&local_1a8[128] = 1;
                L_b53:
                    v55 = *(uint64_u *)(v53->f0x0_64 + 32);
                    if (v55 != (uint64_t)class_146632810__vf4) {
                        a2 = (struct s_14503d800_1 *)local_1d0;
                        v2 = local_1c8;
                        if (v55 != (uint64_t)class_146632990__vf4) {
                            ((fn_t)v55)(v53, a2, v54, &local_1b8, v35);
                        } else {
                            class_146632990__vf4((struct class_146632990 *)v53, a2, v54, ((struct s_14503e770_3 *)(&local_1b8)), v35);
                        }
                    } else {
                        a2 = (struct s_14503d800_1 *)local_1d0;
                        class_146632810__vf4((struct class_146632810 *)v53, a2, v54, ((struct s_14503e770_3 *)(&local_1b8)), v35);
                        v2 = local_1c8;
                    }
                    v53->f0x4c_8 = v53->f0x4c_8 & 0xfc;
                    v3 = (struct s_14503d800_33 *)v53->f0x50_64;
                    break;
                continue_14503db98:
                    v34 = (struct s_14503d800_39 *)v34->f0x30_64;
                    v33 = 0;
                }
            continue_b57:;
            } while (v3 != NULL);
        continue_b61:
            v2 = v2 + 1;
        } while (v2 != local_1c0);
        v56 = a1->f0xc8_32;
        if (v56 != 0) {
            v57 = v56;
            do {
                v58 = ((struct class_146632810 *)(*(ptr_u *)(a1->f0xc0_64 + (v57 << 3) - 8)));
                while (v58 != NULL) {
                    v59 = v58->f0x4c_32;
                    if ((v59 & 0x3000000) == 0) {
                        v60 = v59;
                        goto continue_b70;
                    }
                    v61 = *(uint64_u *)(v58->f0x0_64 + 72);
                    if (v61 != (uint64_t)class_146632810__vf9) {
                        ((fn_t)v61)(v58, a2, 0);
                    } else {
                        class_146632810__vf9((struct class_146632810 *)v58, a2, 0);
                    }
                    v60 = v58->f0x4c_32 & 0xfcffffff;
                continue_b70:
                    v58->f0x4c_32 = v60 & 0x7fffffff;
                    v58 = (struct s_14503d800_42 *)v58->f0x50_64;
                }
                v57 = v57 - 1;
            } while (v57 != 0);
            v62 = a1->f0xc8_32;
            if (v62 != 0) {
                v63 = a1->f0xd8_64;
                v64 = 0;
                for (;;) {
                    *(uint64_u *)(a1->f0xc0_64 + (v64 << 3)) = v63;
                    v64 = v64 + 1;
                    if (v62 == v64) break;
                }
            }
        }
    }
    a1->f0xc8_32 = 0;
    a1->f0xba_8 = 0;
    v65 = (struct s_14503d800_32 *)a1->f0x80_64;
    v66 = (void *)a1->f0x88_64;
    while (v65 != NULL) {
        sub_14503e350(((struct s_140181fb0_3 *)(v65)), ((uint64_t)(a2)), a1);
        if (v65 == v66) break;
        v65 = (struct s_14503d800_32 *)v65->f0x0_64;
    }
    return;
}

void *sub_14503e0d0(void *a1)
{
    uint8_t local_10[12];

    sub_14503e110(((struct s_140004ce0_1 *)(local_10)), a1);
    return (void *)sub_14503e100(((void *)(*(uint64_u *)(*(uint64_u *)local_10 + 40))), *(uint32_u *)&local_10[8]);
}

void *sub_14503e100(void *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 40);
}

struct s_14503e110_0 *sub_14503e110(struct s_14503e110_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2 & 0xfffffffffffff000;
    a1->f0x8_32 = (uint32_t)(((uint64_t)((uint32_t)(uint64_t)a2 & 0xfff) - 48) >> 3) * 0x38e38e39;
    return a1;
}

void *sub_14503e140(struct s_14503e140_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)(sub_14503e1a0(a2)));
        if (((uint8_t)v1 & 1) != 0) {
            v3 = v2 == (v1 & 0xfffffffffffffffe) ? (void *)a1 : NULL;
        } else {
            v3 = (void *)(a1->f0x8_64 + 4);
            v4 = v1 >> 1;
            while (*(uint64_u *)v3 != v2) {
                if (v4 == 1) {
                    return NULL;
                }
                v3 = ((char *)(v3)) + 16;
                v4 = v4 - 1;
            }
        }
    } else {
        v3 = NULL;
    }
    return v3;
}

void *sub_14503e1a0(int32_t a1)
{
    return *(ptr_u *)(g_149e30230 + ((int64_t)a1 << 3));
}

void sub_14503e1b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3;
    void *v2;

    v1 = *(uint128_t *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = v_fmuladd32x4(v1, *(uint128_t *)a3, *(uint128_u *)v2);
    *(uint128_t *)a1 = v_fmul32x4(v1, *(uint128_u *)a2);
    *(uint128_t *)v2 = v3;
    return;
}

void *sub_14503e1d0(void *a1, struct s_14503e1d0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10;
    void *v5;

    if (__builtin_expect(!!(*(int32_u *)&g_149e30480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e30480);
        if (*(uint32_u *)&g_149e30480 == -1) {
            *(uint64_u *)&g_149e30470 = 0;
            *(uint64_u *)(((char *)((void *)&g_149e30470)) + 8) = 0xffffffff00000000;
            sub_1455db934(&g_149e30480);
        }
    }
    v1 = *(uint128_t *)&g_149e30470;
    if (*(int32_u *)&g_149e304a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e304a0);
        if (*(uint32_u *)&g_149e304a0 == -1) {
            *(uint64_u *)&g_149e30490 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)((void *)&g_149e30490)) + 8) = 0xffffffff00000000;
            sub_1455db934(&g_149e304a0);
        }
    }
    v2 = *(uint128_t *)a1;
    v3 = a2->f0x0_32;
    v4 = a2->f0x10_32;
    v5 = ((char *)(a1)) + 16;
    v6 = *(uint128_t *)v5;
    v7 = a2->f0x4_32;
    v8 = a2->f0x14_32;
    v9 = *(uint128_t *)&g_149e30490;
    v10 = v9 & v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1 & *(uint128_u *)&a2->f0x10_32));
    *(uint128_t *)a1 = v9 & v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1 & *(uint128_u *)a2));
    *(uint128_t *)v5 = v10;
    return a1;
}

void sub_14503e350(struct s_14503e350_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v2, *v9;
    uint64_t v3;
    struct class_14663bde0 *v4;
    struct s_14503e350_32 *v5, *v6, *v7, *v8, *v11, *v13, *v14, *v15, *v16, *v17;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    uint8_t local_40[16];
    uint32_t local_2c;

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x20_64;
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 32);
    if (__builtin_expect(!!(v3 == (uint64_t)sub_145f197f0), 0)) {
        if (a1->f0x28_64 == 0) {
            sub_140182fa0(((struct s_140095400_0 *)(local_40)), v2, 0);
            v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 67;
            v5 = (struct s_14503e350_32 *)v4->vt->vf14__purecall(v4, a3, 152, &local_2c);
            ((struct class_146631fc0 *)((struct class_146631fc0 *)v5))->ctor((uint8_t)a2, ((uint64_t)(a3)), ((struct s_1401822e0_3 *)(local_40)));
            v6 = (struct s_14503e350_32 *)a1->f0x28_64;
            if (__builtin_expect(!!(((v6 == v5) | (v6 == NULL)) == 0), 0)) {
                sub_14503e5b0(((struct class_146568df0 *)(v6)));
                v7 = (struct s_14503e350_32 *)a1->f0x28_64;
                sub_140181f60(((struct class_146568df0 *)(v7)), a1);
                sub_14503e5c0(((struct class_146568df0 *)(v7)));
            }
            sub_14503e5b0(((struct class_146568df0 *)(v5)));
            v8 = (struct s_14503e350_32 *)a1->f0x28_64;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                sub_14503e5c0(((struct class_146568df0 *)(v8)));
            }
            a1->f0x28_64 = (uint64_t)v5;
            a1->f0x12_16 = 0;
            sub_14503e5c0(((struct class_146568df0 *)(v5)));
            v9 = *(ptr_u *)local_40;
            VCALL(v9, 2)(v9, *(uint64_u *)&local_40[8]);
        }
    } else {
        if (v3 == (uint64_t)sub_145f19600) {
            if (a1->f0x28_64 != 0) goto L_b6;
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_40 = 67;
            v11 = (struct s_14503e350_32 *)v10->vt->vf14__purecall(v10, a3, 160, local_40);
            ((struct class_146632080 *)((struct class_146632080 *)v11))->ctor((uint8_t)a2, v2);
        } else {
            if (v3 != (uint64_t)sub_145f19500) {
                ((fn_t)v3)(v1, a2, v2, a1, a3);
                goto L_b6;
            }
            if (a1->f0x28_64 != 0) goto L_b6;
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_40 = 67;
            v11 = (struct s_14503e350_32 *)v12->vt->vf14__purecall(v12, a3, 176, local_40);
            ((struct class_146632080 *)((struct class_146632080 *)v11))->ctor_2((uint8_t)a2, v2);
        }
        v13 = (struct s_14503e350_32 *)a1->f0x28_64;
        if (__builtin_expect(!!(((v13 == v11) | (v13 == NULL)) == 0), 0)) {
            sub_14503e5b0(((struct class_146568df0 *)(v13)));
            v14 = (struct s_14503e350_32 *)a1->f0x28_64;
            sub_140181f60(((struct class_146568df0 *)(v14)), a1);
            sub_14503e5c0(((struct class_146568df0 *)(v14)));
        }
        sub_14503e5b0(((struct class_146568df0 *)(v11)));
        v15 = (struct s_14503e350_32 *)a1->f0x28_64;
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            sub_14503e5c0(((struct class_146568df0 *)(v15)));
        }
        a1->f0x28_64 = (uint64_t)v11;
        a1->f0x12_16 = 0;
        sub_14503e5c0(((struct class_146568df0 *)(v11)));
    }
L_b6:
    v16 = (struct s_14503e350_32 *)a1->f0x28_64;
    if (v16 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(v16)));
        v17 = (struct s_14503e350_32 *)a1->f0x28_64;
        if (v17->f0x30_8 == 1) {
            sub_14503e890(v17, a2, a1);
        }
        sub_14503e5c0(((struct class_146568df0 *)(v17)));
    }
    return;
}

void sub_14503e5b0(struct s_14503e5b0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
    return;
}

void sub_14503e5c0(struct s_14503e5c0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        VCALL(a1, 0)(a1, 1); return;
    }
    return;
}

uint64_t class_146632810__vf9(struct class_146632810 *self, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v8;
    uint128_t v4;
    uint16_t v5;
    uint32_t v6, v7;
    struct s_14503e5e0_32 *v9, *v10;
    struct s_145183560_0 *v11, *v12;
    uint8_t local_58[56];

    v1 = (uint64_t)self->vt->vf11;
    if (v1 != (uint64_t)class_146632810__vf11) {
        v2 = ((fn_t)v1)(self);
    } else {
        v2 = class_146632810__vf11(self);
    }
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0x80000000;
    sub_14503ea10(self, ((uint64_t)(a2)), ((struct s_14503ea10_2 *)(local_58)), a3);
    v3 = *(uint64_u *)local_58;
    if (__builtin_expect(!!(((v3 == 0) | (self->f0x38_64 == 0)) == 0), 0)) {
        v4 = *(uint128_t *)local_58;
        *(uint64_u *)&local_58[48] = *(uint64_u *)&local_58[16];
        *(uint128_t *)&local_58[32] = v4;
        ((struct class_1466327a0 *)(self))->sub_140181070();
    }
    v5 = self->f0x4a_16;
    if (((((uint32_t)v5 & 3) != 1) & (((uint8_t)v5 & 0x40) == 0)) == 0) {
        v6 = self->f0x90_32 & 0x7fffffff;
        if (__builtin_expect(!!(v6 > 8), 0)) {
            v7 = *(uint32_u *)&local_58[16] & 0x7fffffff;
            if (v7 >= 9 && self->f0x80_64 == v3) {
                v8 = self->f0x88_64;
                if (v8 == *(uint64_u *)&local_58[8]) {
                    if (v6 == v7) goto L_14503e6a2;
                    v9 = (struct s_14503e5e0_32 *)self->f0x30_64;
                    if (v9 == NULL) goto L_14503e6a2;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 11))(v9, v8)   == 0) goto L_14503e6a2;
                    v10 = (struct s_14503e5e0_32 *)self->f0x30_64;
                    if ((v10->f0x4f_8 & 3) != 0) goto L_14503e6a2;
                    v11 = (struct s_145183560_0 *)self->f0x20_64;
                    v12 = v11;
                    goto L_b21;
                }
            }
        }
        v12 = (struct s_145183560_0 *)self->f0x20_64;
        if (v12 == NULL) goto L_14503e6a2;
        v11 = (struct s_145183560_0 *)self->f0x30_64;
        v10 = (struct s_14503e5e0_32 *)v11;
    L_b21:
        if (v11 != NULL) {
            sub_145183560(v12, ((struct class_146634390 *)(v10)), 0x1000000);
        }
    }
L_14503e6a2:
    v2 = *(uint64_u *)&local_58[16];
    self->f0x90_64 = v2;
    *(uint128_u *)&self->f0x80_64 = *(uint128_t *)local_58;
    return v2;
}

int8_t class_146632810__vf11(struct class_146632810 *self)
{
    return !sub_overflow_s32(0, self->f0x90_32);
}

uint64_t class_146632990__vf4(struct class_146632990 *self, void *a2, void *a3, struct s_14503e770_3 *a4, uint32_t a5)
{
    uint32_t v1, v7;
    v256_t v2, v3;
    uint64_t v4;
    void *v5;
    struct s_14503e770_32 *v6;
    uint8_t local_118[224];

    v1 = a5;
    *(uint128_t *)local_118 = *(uint128_t *)a4;
    *(v256_u *)&local_118[160] = *(v256_u *)(((char *)((void *)a4)) + 160);
    *(v256_u *)&local_118[192] = *(v256_u *)(((char *)((void *)a4)) + 192);
    *(uint128_t *)&local_118[64] = *(uint128_t *)(((char *)((void *)a4)) + 64);
    *(uint8_t *)&local_118[144] = a4->f0x90_8;
    v2 = *(v256_u *)(((char *)((void *)a4)) + 112);
    *(v256_u *)&local_118[80] = *(v256_u *)(((char *)((void *)a4)) + 80);
    *(v256_u *)&local_118[112] = v2;
    if (__builtin_expect(!!((int8_t)v1 < 0), 0)) {
        v3 = *(v256_u *)(((char *)((void *)a4)) + 16);
        *(v256_u *)&local_118[32] = *(v256_u *)(((char *)((void *)a4)) + 32);
        *(v256_u *)&local_118[16] = v3;
    }
    v4 = sub_145182750(((struct class_146634390 *)(self)), a2, ((struct s_145182060_33 *)(a3)), a4, ((uint64_t)(local_118)), v1 | 0x20);
    v5 = ((char *)((void *)self)) + 96;
    *(uint128_t *)v5 = *(uint128_t *)(((char *)(a3)) + 128);
    self->f0x4b_8 = self->f0x4b_8 & 0xfb;
    v6 = (struct s_14503e770_32 *)self->f0x78_64;
    v7 = v1 & 0xffffffef;
    while (v5 != v6) {
        v4 = class_146632a00__vf4((struct class_146632a00 *)v6, ((struct s_145183620_1 *)(a2)), ((struct s_14456a0f0_2 *)(a3)), ((struct s_145183620_3 *)(local_118)), v7);
        v6 = (struct s_14503e770_32 *)v6->f0x18_64;
    }
    return v4;
}

void sub_14503e890(struct s_14503e890_0 *a1, uint64_t a2, struct s_14503e890_2 *a3)
{
    uint64_t v1, v3, v6, v7, v11, v12;
    struct s_14503e890_2 *v2;
    void *v4, *v5;
    struct s_14503e5b0_0 *v8, *v10;
    struct s_14503e890_0 *v9;

    a1->f0x30_8 = 0;
    v1 = 0;
    v2 = a3;
    while (v2 != NULL) {
        v3 = a1->f0x18_64;
        if (__builtin_expect(!!(v1 >= v3), 1)) {
            if (v2->f0x28_64 != (uint64_t)a1) {
                v4 = ((char *)((void *)v2)) + 40;
                goto L_b9;
            }
            v4 = ((char *)((void *)v2)) + 40;
        } else {
            v5 = (void *)a1->f0x10_64;
            if ((uint64_t)v2 == *(uint64_u *)(((char *)(v5)) + (v1 << 3))) goto continue_b4;
            if (v2->f0x28_64 != (uint64_t)a1) {
                v4 = ((char *)((void *)v2)) + 40;
                goto L_b9;
            }
            v6 = v1;
            while (*(uint64_u *)(((char *)(v5)) + (v6 << 3)) != (uint64_t)v2) {
                v6 = v6 + 1;
                if (v6 >= v3) {
                    v6 = v3;
                    break;
                }
            }
            v7 = v6 - v1;
            if (v6 <= v1) {
                v4 = ((char *)((void *)v2)) + 40;
            } else {
                VCALL(a1, 2)(a1, v1, v7);
                v3 = a1->f0x18_64;
                v4 = ((char *)((void *)v2)) + 40;
            }
        }
        if (__builtin_expect(!!(v1 < v3), 0)) {
            if ((uint64_t)v2 == *(uint64_u *)(a1->f0x10_64 + (v1 << 3))) goto continue_b4;
        }
    L_b9:
        v8 = ((struct class_146568df0 *)(*(ptr_u *)v4));
        if (__builtin_expect(!!((((void *)v8 == a1) | (v8 == NULL)) == 0), 0)) {
            sub_14503e5b0(v8);
            v9 = (struct s_14503e890_0 *)v2->f0x28_64;
            sub_140181f60(((struct class_146568df0 *)(v9)), v2);
            sub_14503e5c0(((struct class_146568df0 *)(v9)));
        }
        sub_14503e5b0(((struct class_146568df0 *)(a1)));
        v10 = ((struct class_146568df0 *)(*(ptr_u *)v4));
        if (v10 != NULL) {
            sub_14503e5c0(v10);
        }
        v2->f0x28_64 = (uint64_t)a1;
        v2->f0x12_16 = v1;
        VCALL(a1, 1)(a1, a2, v1, v2);
    continue_b4:
        v2 = (struct s_14503e890_2 *)v2->f0x8_64;
        v1 = v1 + 1;
    }
    v11 = a1->f0x18_64;
    v12 = v11 - v1;
    if (v11 > v1) {
        VCALL(a1, 2)(a1, v1, v12);
    }
    a1->f0x28_64 = (uint64_t)a3;
    return;
}

void sub_14503ea10(struct class_146632810 *a1, uint64_t a2, struct s_14503ea10_2 *a3, uint32_t a4)
{
    uint64_t v1, v9, v10, v12, v14, v29, v35, v51;
    struct s_14503ea10_32 *v2;
    void *v3, *v32;
    uint32_t v4, v5, v11, v21, v41, v42;
    struct s_14503ea10_33 *v6;
    uint8_t v7;
    uint128_t v8, v16, v17, v18, v20, v27, v28, v33, v34, v36;
    struct s_14503ea10_2 *v13, *v15, *v26, *v30;
    struct class_146632810 *v19;
    struct s_14503ea10_34 *v22;
    struct s_14503ea10_35 *v23;
    uint16_t v24;
    struct s_14503ea10_36 *v25;
    struct class_146632810 *v31;
    float v37, v38, v39, v43, v45, v46, v47, v49;
    bool v40, v44, v48;
    struct class_146632810 *v50;
    struct class_14663bde0 *v52;
    uint8_t local_598[48];
    uint8_t local_568[16];
    uint8_t local_558[16];
    uint8_t local_548[96];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint8_t local_4b8[15];
    uint8_t local_4a9[1050];

    *(uint64_u *)&local_4a9[1025] = 0;
    *(uint64_u *)&local_4a9[1033] = 32;
    v1 = (uint64_t)local_4a9 & 0xfffffffffffffff0;
    *(uint64_u *)&local_4a9[1041] = v1;
    *(uint8_t *)&local_4a9[1049] = 0;
    a3->f0x10_32 = 0;
    *(uint128_u *)a3 = 0;
    *(uint128_t *)local_548 = 0;
    *(uint32_u *)&local_548[16] = 0;
    *(uint64_u *)&local_548[88] = 0;
    *(v256_u *)&local_548[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[56] = v256(0, 0, 0, 0);
    v2 = (struct s_14503ea10_32 *)sub_14503e140(((struct s_140d46430_0 *)(((char *)(sub_14503e0d0(((void *)(a1->f0x28_64))))) + 64)), 7);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x8_64;
        if ((*(uint8_t *)(((char *)(v3)) + 56) & 4) != 0) {
            v4 = *(uint8_t *)(((char *)(v3)) + 60);
        } else {
            v4 = 0;
        }
        v5 = v4 | a4;
    } else {
        v5 = a4;
    }
    *(ptr_u *)&local_598[32] = a1;
    v6 = (struct s_14503ea10_33 *)a1->f0x78_64;
    if ((void *)&a1->f0x60_32 != v6) {
        *(uint32_u *)&local_598[44] = v5 & 1;
        v7 = 0;
        v8 = 0;
        do {
            *(uint128_t *)local_598 = 0;
            *(uint32_u *)&local_598[16] = 0;
            v9 = *(uint64_u *)(v6->f0x0_64 + 80);
            if (__builtin_expect(!!(v9 != (uint64_t)class_146632810__vf10), 0)) {
                if (v9 != (uint64_t)class_146632880__vf10) {
                    v10 = ((fn_t)v9)(v6, a2, local_598, v5);
                } else {
                    v10 = class_146632880__vf10((struct class_146632880 *)v6, a2, ((struct s_140181620_2 *)(local_598)));
                }
            } else {
                v10 = class_146632810__vf10((struct class_146632810 *)v6, a2, ((struct s_14503f0d0_2 *)(local_598)), v5);
            }
            if ((uint8_t)v10 == 0) goto continue_b6;
            v11 = *(uint32_u *)&local_598[16];
            if (__builtin_expect(!!((v11 & 0x7fffffff) > 8), 0)) {
                v12 = *(uint64_u *)local_548;
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    if (a3->f0x0_64 == 0) {
                        v13 = a3;
                    } else {
                        v13 = (struct s_14503ea10_2 *)a3->f0x8_64;
                    }
                    v13->f0x0_64 = v12;
                    a3->f0x8_64 = *(uint64_u *)&local_548[8];
                    a3->f0x10_32 = a3->f0x10_32 + *(uint32_u *)&local_548[16];
                }
                v14 = *(uint64_u *)local_598;
                if (v14 != 0) {
                    if (__builtin_expect(!!(a3->f0x0_64 != 0), 0)) {
                        v15 = (struct s_14503ea10_2 *)a3->f0x8_64;
                    } else {
                        v15 = a3;
                    }
                    v15->f0x0_64 = v14;
                    a3->f0x8_64 = *(uint64_u *)&local_598[8];
                    a3->f0x10_32 = a3->f0x10_32 + v11;
                }
                *(uint128_t *)local_548 = 0;
                *(uint32_u *)&local_548[16] = 0;
                sub_140181510(((struct s_140181510_0 *)(local_4b8)));
            } else {
                *(uint128_t *)local_568 = 0;
                if (__builtin_expect(!!(v6->f0x28_64 == 0), 0)) {
                    v16 = 0;
                } else {
                    v16 = *(uint128_t *)(((char *)((void *)v6)) + 96);
                    *(uint128_t *)local_568 = v16;
                }
                v17 = v_shuffle64x2(v16, v16, 1, 2);
                if (__builtin_expect(!!(((uint32_t)v6->f0x4a_16 & 0x410) != 0), 1)) {
                    if (v6->f0x40_64 == 0) {
                        v18 = v16;
                    } else {
                        v19 = ((struct class_146632810 *)(*(ptr_u *)&local_598[32]));
                        *(uint128_t *)local_558 = 0;
                        if ((uint8_t)sub_1401845a0(v19, local_558, v6) == 0) {
                            v18 = v16;
                        } else {
                            v18 = *(uint128_t *)local_558;
                            if ((v7 & 1) != 0) {
                                v8 = v18;
                            } else {
                                v8 = v_select32x4(v_fcmp_olt32x4(v18, v8), v_shuffle32x4(v8, v18, 4, 5, 2, 3), v_shuffle32x4(v18, v8, 4, 5, 2, 3));
                                v7 = 1;
                            }
                            v20 = v_fcmp_ole32x4(v17, v16);
                            if ((v_shuffle32x4(v20, v20, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                                v16 = v18;
                                v21 = v_shuffle64x2(v18, v18, 1, 2);
                            } else {
                                v18 = v_select32x4(v_fcmp_olt32x4(v18, v16), v_shuffle32x4(v16, v18, 4, 5, 2, 3), v_shuffle32x4(v18, v16, 4, 5, 2, 3));
                                v16 = v18;
                                v21 = v_shuffle64x2(v18, v18, 1, 2);
                            }
                            *(uint64_u *)local_568 = v16;
                            *(uint32_u *)&local_568[8] = v21;
                            *(uint32_u *)&local_568[12] = (uint32_t)(v18 >> 96);
                            v17 = v_shuffle64x2(v18, v18, 1, 2);
                        }
                    }
                    if ((v7 & 1) == 0) {
                        v7 = 1;
                        v8 = v_select32x4(v_fcmp_olt32x4(v18, v8), v_shuffle32x4(v8, v18, 4, 5, 2, 3), v_shuffle32x4(v18, v8, 4, 5, 2, 3));
                    } else {
                        v8 = v18;
                    }
                }
                v22 = ((struct s_14503ea10_34 *)(*(ptr_u *)local_548));
                if (v22 != NULL && *(uint32_u *)&local_598[44] == 0) {
                    if ((v6->f0x4b_8 & 2) != 0) goto L_b32;
                    if (__builtin_expect(!!((uint8_t)sub_140181750(((struct s_140181750_0 *)(local_4b8)), ((struct s_140007b80_0 *)(local_568))) != 0), 0)) {
                        if ((*(uint32_u *)&local_548[16] & 0x7fffffff) != 1 || (*(uint32_u *)&local_598[16] & 0x7fffffff) != 1) goto L_b32;
                        v23 = (struct s_14503ea10_35 *)v22->f0x18_64;
                        v24 = v23->f0xc_32;
                        if ((int16_t)v24 < 0 || !((v24 >> 14) & 1)) goto L_b32;
                        v25 = ((struct s_140059e60_1 *)(*(ptr_u *)local_598));
                        if (v22->f0x20_64 != v25->f0x20_64 || (uint64_t)v23 != v25->f0x18_64) goto L_b32;
                    } else if ((uint8_t)sub_140181a50(((struct s_140181a50_0 *)(local_548)), ((struct s_140181a50_1 *)(local_598)), 0) == 0) {
                        v22 = ((struct s_14503ea10_34 *)(*(ptr_u *)local_548));
                        goto L_b19;
                    }
                    *(uint32_u *)local_558 = *(uint16_u *)(*(uint64_u *)&local_598[32] + 72);
                    sub_140181a50(((struct s_140181a50_0 *)(local_548)), ((struct s_140181a50_1 *)(local_598)), local_558);
                    goto L_b21;
                }
            L_b19:
                if (v22 != NULL) {
                L_b32:
                    if (a3->f0x0_64 != 0) {
                        v26 = (struct s_14503ea10_2 *)a3->f0x8_64;
                    } else {
                        v26 = a3;
                    }
                    v26->f0x0_64 = (uint64_t)v22;
                    a3->f0x8_64 = *(uint64_u *)&local_548[8];
                    a3->f0x10_32 = a3->f0x10_32 + *(uint32_u *)&local_548[16];
                }
                v27 = *(uint128_t *)local_598;
                *(uint64_u *)&local_548[16] = *(uint64_u *)&local_598[16];
                *(uint128_t *)local_548 = v27;
                *(uint64_u *)&local_548[88] = 0;
                sub_140181510(((struct s_140181510_0 *)(local_4b8)));
            L_b21:
                v28 = v_fcmp_ole32x4(v17, v16);
                if ((v_shuffle32x4(v28, v28, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    sub_140181550(((struct s_140181550_0 *)(local_4b8)), local_568);
                }
            }
        continue_b6:
            v6 = (struct s_14503ea10_33 *)v6->f0x18_64;
        } while ((void *)&a1->f0x60_32 != v6);
        v29 = *(uint64_u *)local_548;
        *(uint128_t *)local_598 = v8;
        if (v29 != 0) {
            if (__builtin_expect(!!(a3->f0x0_64 != 0), 0)) {
                v30 = (struct s_14503ea10_2 *)a3->f0x8_64;
            } else {
                v30 = a3;
            }
            v30->f0x0_64 = v29;
            a3->f0x8_64 = *(uint64_u *)&local_548[8];
            a3->f0x10_32 = a3->f0x10_32 + *(uint32_u *)&local_548[16];
        }
        if (__builtin_expect(!!((v7 & 1) != 0), 0)) {
            v31 = ((struct class_146632810 *)(*(ptr_u *)&local_598[32]));
            v32 = (void *)sub_14503e0d0(((void *)(v31->f0x28_64)));
            v33 = *(uint128_t *)(((char *)(v32)) + 112);
            v34 = v_fcmp_ole32x4(v_shuffle64x2(v33, 0, 1, 3), v33);
            if ((v_shuffle32x4(v34, v34, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v8 = v_select32x4(v_fcmp_olt32x4(v33, v8), v_shuffle32x4(v8, v33, 4, 5, 2, 3), v_shuffle32x4(v33, v8, 4, 5, 2, 3));
                *(uint128_t *)local_598 = v8;
            }
            v35 = ((uint64_t)(sub_144e3bfa0(v32)));
            v36 = *(uint128_t *)v35;
            local_4d8 = *(uint128_t *)(v35 + 16);
            local_4c8 = v36;
            local_4e8 = v8;
            sub_145183200(&local_4c8, &local_4d8, local_598, &local_4e8);
            v37 = *(float_u *)local_598;
            v38 = *(float_u *)&local_598[8];
            v39 = a1->f0x60_f32;
            v40 = f32_unordered(v37, v39);
            if (f32_lessgreater(v37, v39) || v40) {
                v41 = *(uint32_u *)&local_598[4];
                v42 = *(uint32_u *)&local_598[12];
            } else {
                v43 = v31->f0x68_f32;
                v44 = f32_unordered(v38, v43);
                v45 = *(float_u *)&local_598[4];
                v46 = *(float_u *)&local_598[12];
                if (f32_lessgreater(v38, v43) || v44) {
                    v41 = as_u32(v45);
                    v42 = as_u32(v46);
                } else {
                    v47 = v31->f0x64_f32;
                    v48 = f32_unordered(v45, v47);
                    if (f32_lessgreater(v45, v47) || v48) {
                        v41 = as_u32(v45);
                        v42 = as_u32(v46);
                    } else {
                        v49 = v31->f0x6c_f32;
                        if (v46 == v49) goto L_b37;
                        v41 = as_u32(v45);
                        v42 = as_u32(v46);
                    }
                }
            }
            v50 = ((struct class_146632810 *)(*(ptr_u *)&local_598[32]));
            v50->f0x60_f32 = v37;
            v50->f0x64_32 = v41;
            v50->f0x68_f32 = v38;
            v50->f0x6c_32 = v42;
            v50->f0x4b_8 = v50->f0x4b_8 | 4;
        }
    }
L_b37:
    *(uint64_u *)&local_4a9[1025] = 0;
    v51 = *(uint64_u *)&local_4a9[1041];
    if (__builtin_expect(!!(v51 != v1), 0)) {
        v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v52->vt->vf12__purecall(v52, v51);
    }
    return;
}

int8_t class_146632810__vf10(struct class_146632810 *self, uint64_t a2, struct s_14503f0d0_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v4;
    uint8_t v2;
    bool v5;
    uint64_t v6;
    void *v7, *v8;

    v1 = self->f0x4a_16;
    if (__builtin_expect(!!(((uint8_t)((v1 & 0x40) >> 6) | ((v1 & 3) == 1)) == 0), 0)) {
        a3->f0x10_32 = 0;
        *(uint128_u *)a3 = 0;
        v2 = 0;
    } else {
        v3 = self->f0x90_32;
        v4 = self->f0x4c_32 & 0x7e0000;
        v5 = sub_overflow_s32(0, v3);
        if (__builtin_expect(!!(v5 || v4 != 0), 0)) {
            if (__builtin_expect(!!(v5), 0)) {
                sub_14503ea10(self, a2, ((struct s_14503ea10_2 *)(((char *)((void *)self)) + 128)), a4);
            } else {
                sub_14503f210(((struct s_14503f210_0 *)(self->f0x80_64)), ((void *)(self->f0x88_64)), self->f0x48_16);
            }
            v6 = self->f0x90_64;
            a3->f0x10_64 = v6;
            *(uint128_u *)a3 = *(uint128_u *)&self->f0x80_64;
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_140181dc0)(((char *)((void *)self)) + 56, a2, self, v4,   &v6);
                self->f0x4e_8 = self->f0x4e_8 & 0x81;
            }
            if (self->f0x80_64 != 0) {
                ((struct class_1466327a0 *)(self))->sub_140181070((uint64_t)(&v6));
            }
        } else {
            if (self->f0x80_64 == 0) {
                v6 = v3;
                return (a3->f0x10_32 & 0x7fffffff) != 0;
            }
            v7 = (void *)self->f0x38_64;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = *(ptr_u *)v7;
                VTCALL(v8, 5)(v7, a3, v8, a4);
            } else {
                a3->f0x10_64 = self->f0x90_64;
                *(uint128_u *)a3 = *(uint128_u *)&self->f0x80_64;
            }
            ((void (*)(FD_ANYARGS))sub_14503f210)(a3->f0x0_64, a3->f0x8_64, self->f0x48_16,   &v6);
        }
        v2 = (a3->f0x10_32 & 0x7fffffff) != 0;
    }
    return v2;
}

void sub_14503f210(struct s_14503f210_0 *a1, void *a2, uint32_t a3)
{
    struct s_14503f210_32 *v1;
    struct s_14503f210_0 *v2, *v3;

    if (a1 != NULL) {
        for (;;) {
            v1 = (struct s_14503f210_32 *)a1->f0x28_64;
            if (v1 != NULL) {
                v1->f0x30_8 = 1;
            }
            v2 = a1;
            for (;;) {
                v3 = (struct s_14503f210_0 *)v2->f0x8_64;
                if (v3 == NULL || *(uint16_u *)(v2->f0x38_64 + 72) - a3 < v2->f0x10_16) {
                    break;
                } else {
                    v2 = v3;
                }
            }
            v2->f0x8_64 = 0;
            v2->f0x10_16 = 0;
            if (a1 == a2) {
                return;
            }
            a1 = (struct s_14503f210_0 *)a1->f0x0_64;
        }
    }
    return;
}
