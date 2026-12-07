#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467c750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_140a36800.h"
#include "americas/src/sub_story/game/peds/peds_140a36830.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/task/ai_142d55040.h"
#include "americas/src/sub_story/game/task/ai_143c6be70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

void sub_14467c750(struct class_14665a4f0 *a1, struct s_14467c750_1 *a2)
{
    uint64_t v1, v8, v12, v14, v16, v21, v22, v23, v25, v30, v31, v32, v33;
    int32_t v2, v15, v20, v24, v29;
    struct s_143c6be70_0 *v3;
    struct s_14467c750_33 *v4;
    uint32_t v5, v7, v10, v11, v18, v19, v27, v28, v34;
    struct s_1451d0260_0 *v6;
    struct s_14467c750_35 *v9;
    bool v13;
    struct s_14467c750_36 *v17;
    struct s_14467c750_37 *v26;
    struct s_140dc6230_1 *v35;
    uint128_t v36, v37, v38;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_140a46ab0(((struct s_140438b20_0 *)(sub_140a394a0(*(uint32_u *)(a1->f0x10_64 + 156)))), 2) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_140a3b730(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_140a36940(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_140a36880(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_140a3c120(a1, a2) == 0) {
        if ((uint8_t)sub_140a385b0(a1) == 0) {
            if ((a1->f0xca_8 & 1) != 0) {
                v1 = __clobbered_r8;
                sub_140a38db0(a1, 34, (v1 & 0xffffffffffffff00) | 1, 0);
                sub_144ecf9b0(); return;
            }
            v2 = a1->f0x68_32;
            v3 = (struct s_143c6be70_0 *)a1->f0x20_64;
            if (((v3 == NULL) | (v2 == 0)) == 1) {
                v1 = __clobbered_r8;
                sub_140a38db0(a1, 34, (v1 & 0xffffffffffffff00) | 1, 0);
                sub_144ecf9b0(); return;
            }
            v4 = (struct s_14467c750_33 *)sub_14526f740(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if (v4 != NULL && (v4->f0x33_8 & 8) != 0) {
                v1 = __clobbered_r8;
                sub_140a38db0(a1, 34, (v1 & 0xffffffffffffff00) | 1, 0);
                sub_144ecf9b0(); return;
            }
            v5 = a2->f0x9c_32;
            v6 = (struct s_1451d0260_0 *)sub_145311f50(v5);
            v7 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v9 != NULL) {
                    v10 = v9->f0x30_32;
                    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
                    if (v6 != NULL && v12 != 0) {
                        if ((uint8_t)sub_140849e20(v6, ((void *)(v12))) != 0) {
                            v13 = v2 < 1;
                            if (!v13) {
                                v14 = (uint64_t)(uint32_t)v2 + 1;
                                v15 = 0;
                                do {
                                    v16 = *(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 16);
                                    if (v16 != 0) {
                                        *(uint64_u *)(local_188 + ((int64_t)v15 << 3) + 80) = v16;
                                        v15 = v15 + 1;
                                    }
                                    v14 = v14 - 1;
                                } while (v14 > 1);
                                for (;;) {
                                    if (v15 == 0) break;
                                    v17 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_188 + ((int64_t)v15 << 3) + 72)));
                                    v18 = v17->f0xd0_32;
                                    v19 = v18 & 0x7ff;
                                    if (v19 == 429) {
                                        if ((v18 & 0x1fc0000) != 0xc0000) break;
                                        v1 = v19;
                                        sub_140a38db0(a1, 34, (v1 & 0xffffffffffffff00) | 1, 0);
                                        sub_144ecf9b0(); return;
                                    }
                                    v20 = v17->f0x68_32;
                                    v15 = v15 - 1;
                                    if (v20 < 1) continue;
                                    v21 = (int64_t)v20 + 1;
                                    do {
                                        v22 = *(uint64_u *)(((char *)((void *)v17)) + (v21 << 3) + 16);
                                        if (v22 != 0) {
                                            *(uint64_u *)(local_188 + ((int64_t)v15 << 3) + 80) = v22;
                                            v15 = v15 + 1;
                                        }
                                        v21 = v21 - 1;
                                    } while (v21 > 1);
                                }
                            }
                            if (!v13) {
                                v23 = (uint64_t)(uint32_t)v2 + 1;
                                v24 = 0;
                                do {
                                    v25 = *(uint64_u *)(((char *)((void *)a1)) + (v23 << 3) + 16);
                                    if (v25 != 0) {
                                        *(uint64_u *)(local_188 + ((int64_t)v24 << 3) + 80) = v25;
                                        v24 = v24 + 1;
                                    }
                                    v23 = v23 - 1;
                                } while (v23 > 1);
                                for (;;) {
                                    if (v24 == 0) break;
                                    v26 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_188 + ((int64_t)v24 << 3) + 72)));
                                    v27 = v26->f0xd0_32;
                                    v28 = v27 & 0x7ff;
                                    if (v28 == 434) {
                                        if ((v27 & 0x1fc0000) != 0x1c0000) break;
                                        v1 = v28;
                                        sub_140a38db0(a1, 34, (v1 & 0xffffffffffffff00) | 1, 0);
                                        sub_144ecf9b0(); return;
                                    }
                                    v29 = v26->f0x68_32;
                                    v24 = v24 - 1;
                                    if (v29 < 1) continue;
                                    v30 = (int64_t)v29 + 1;
                                    do {
                                        v31 = *(uint64_u *)(((char *)((void *)v26)) + (v30 << 3) + 16);
                                        if (v31 != 0) {
                                            *(uint64_u *)(local_188 + ((int64_t)v24 << 3) + 80) = v31;
                                            v24 = v24 + 1;
                                        }
                                        v30 = v30 - 1;
                                    } while (v30 > 1);
                                }
                            }
                        }
                    }
                }
            }
            v32 = sub_144ef6280(v5);
            if ((*(uint8_t *)(v32 + 31) & 2) == 0 && (*(uint8_t *)(v32 + 171) & 2) == 0) {
                if ((uint8_t)sub_143c6be70(v3) != 0) {
                    if ((uint8_t)sub_140a36800(a1) == 0) goto L_b57;
                }
                if ((uint8_t)sub_140a36830(a1) != 0) {
                    a1->f0x9f8_8 = a1->f0x9f8_8 | 1;
                    v33 = 19;
                    sub_140a42280(a1, v33);
                    sub_144ecf9b0(); return;
                }
                if (a1->f0xa43_8 == 1) {
                    v33 = 32;
                    sub_140a42280(a1, v33);
                    sub_144ecf9b0(); return;
                }
                if ((uint8_t)((struct class_14665a4f0 *)(a1))->vf22(0.0) != 0) {
                    sub_144ecf9b0(); return;
                }
            }
        L_b57:
            v34 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
            v35 = (struct s_140dc6230_1 *)sub_144f200a0(v34);
            sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), &local_148, 0);
            local_168 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_168, &local_158);
            v36 = v_fsub32x4(local_158, local_148);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            sub_142d55040(a2, v35, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            sub_144ecf9b0(); return;
        }
        v33 = 12;
    } else {
        v33 = 6;
    }
    sub_140a42280(a1, v33);
    sub_144ecf9b0(); return;
}
