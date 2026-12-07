#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14254a630.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1437e7b80.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3f020.h"
#include "americas/src/sub_story/game/renderer/renderer_1450df9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad700.h"

void sub_14254a630(struct s_14254a630_0 *a1, struct s_14254a630_1 *a2)
{
    struct s_14254a630_32 *v1;
    uint32_t v2, v7, v8, v13, v15, v26;
    void *v3, *v6, *v10, *v11, *v14, *v20, *v21, *v22, *v31;
    uint64_t v4, v5, v9, v16, v17, v18, v32, v33, v34, v35;
    struct s_14254a630_33 *v12, *v30;
    struct s_14254a630_34 *v19;
    uint8_t v23, v24, v25, v27, v28, v29;
    uint32_t local_44;

    v1 = (struct s_14254a630_32 *)sub_144e34680(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x40_8 != 1) {
        if (a1->f0x41_8 != 1) {
            a1->f0x40_16 = 0;
            return;
        }
        v2 = a1->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x18_64;
            v4 = (uint64_t)v2 * 112;
            v5 = 0;
            do {
                v6 = v3 + v5;
                *(uint32_u *)(v6 + 24) = *(uint32_u *)(v6 + 28);
                v5 = v5 + 112;
            } while (v4 != v5);
        }
    } else {
        v7 = a1->f0x14_32;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = 0;
            v8 = v7;
            do {
                v10 = (void *)a1->f0x18_64;
                v11 = v10 + v9 * 112;
                if ((~*(uint32_u *)v11 & 0x3fffff) == 0) goto continue_b41;
                v12 = (struct s_14254a630_33 *)v1->f0x10_64;
                v13 = v12->f0xc_32;
                if (v13 != 0) {
                    v14 = (void *)v12->f0x10_64;
                    v15 = *(uint32_u *)(v11 + 16);
                    v16 = *(uint64_u *)(v11 + 8);
                    v17 = 0;
                    v18 = 0xffffffff;
                    for (;;) {
                        v19 = *(ptr_u *)(v14 + (v17 << 3));
                        if (v19 == NULL || v19->f0x88_64 != v16 || v19->f0x84_32 != v15) goto continue_b21;
                        if (((v19->f0x2c_8 & 0xf) != 4 || (v19->f0x2e_8 & 1) != 0 || v19->f0x2d_8 <= 239) && ((v19->f0x4c_8 & 0xf) != 4 || (v19->f0x4e_8 & 1) != 0 || v19->f0x4d_8 <= 239) && ((v19->f0x6c_8 & 0xf) != 4 || (v19->f0x6e_8 & 1) != 0 || v19->f0x6d_8 < 240)) goto continue_b21;
                        if ((uint32_t)v18 != -1) break;
                        v18 = (uint32_t)v17;
                    continue_b21:
                        v17 = v17 + 1;
                        if (v13 == v17) {
                            if ((uint32_t)v18 == -1) break;
                            v20 = *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v18 << 3));
                            v21 = v20 + 46;
                            v22 = v21;
                            for (;;) {
                                if ((*(uint8_t *)v22 & 1) != 0) goto continue_b27;
                                if (*(uint8_t *)(v22 - 1) < 240) goto continue_b27;
                                v23 = *(uint8_t *)(v22 - 2) & 0xf;
                                v24 = v23;
                                if (v23 == 4) break;
                                v10 = (void *)(uint64_t)v24;
                            continue_b27:
                                v22 = v22 + 32;
                            }
                            if ((*(uint8_t *)v21 & 1) == 0) {
                                v25 = *(uint8_t *)(v20 + 45);
                                v24 = v25;
                                if (v25 >= 240 && (*(uint8_t *)(v20 + 44) & 0xf) == 4) {
                                    v26 = (int32_t)((uint32_t)v24 << 28) >> 28;
                                    goto L_b38;
                                }
                            }
                            if ((*(uint8_t *)(v20 + 78) & 1) == 0) {
                                v27 = *(uint8_t *)(v20 + 77);
                                v24 = v27;
                                if (v27 >= 240 && (*(uint8_t *)(v20 + 76) & 0xf) == 4) {
                                    v26 = (int32_t)((uint32_t)v24 << 28) >> 28;
                                    goto L_b38;
                                }
                            }
                            if ((*(uint8_t *)(v20 + 110) & 1) != 0) {
                                v26 = 0;
                            } else {
                                v28 = *(uint8_t *)(v20 + 109);
                                v29 = v28;
                                if (v28 < 240 || (*(uint8_t *)(v20 + 108) & 0xf) != 4) {
                                    v26 = 0;
                                } else {
                                    v26 = (int32_t)((uint32_t)v29 << 28) >> 28;
                                }
                            }
                        L_b38:
                            *(uint32_u *)v11 = *(uint32_u *)(v22 - 6);
                            v30 = (struct s_14254a630_33 *)v1->f0x10_64;
                            sub_1437e7b80(v30->f0xc_32, v30->f0x10_64, &local_44, v18);
                            *(uint32_u *)(v11 + 4) = local_44;
                            *(uint32_u *)(v11 + 24) = v26;
                            v8 = a1->f0x14_32;
                            v10 = (void *)a1->f0x18_64;
                            break;
                        }
                    }
                }
                v31 = (void *)sub_144e3f020(v8, v10, (uint32_t)v9);
                if (v31 != NULL) {
                    v32 = VCALL(v31, 8)(v31, 0);
                    sub_1455ad700(a2, (uint32_t)v32, 0, 4);
                    sub_1455ad700(a2, (uint32_t)v32, 1, 8);
                    sub_1455ad700(a2, (uint32_t)v32, 2, 16);
                    sub_1455ad700(a2, (uint32_t)v32, 3, 32);
                    sub_1455ad700(a2, (uint32_t)v32, 6, 64);
                    sub_1455ad700(a2, (uint32_t)v32, 7, 128);
                    v33 = VCALL(v31, 8)(v31, 1, 7, 128);
                    sub_1455ad700(a2, (uint32_t)v33, 0, 4);
                    sub_1455ad700(a2, (uint32_t)v33, 1, 8);
                    sub_1455ad700(a2, (uint32_t)v33, 2, 16);
                    sub_1455ad700(a2, (uint32_t)v33, 3, 32);
                    sub_1455ad700(a2, (uint32_t)v33, 6, 64);
                    sub_1455ad700(a2, (uint32_t)v33, 7, 128);
                    v34 = VCALL(v31, 8)(v31, 2, 7, 128);
                    sub_1455ad700(a2, (uint32_t)v34, 0, 4);
                    sub_1455ad700(a2, (uint32_t)v34, 1, 8);
                    sub_1455ad700(a2, (uint32_t)v34, 2, 16);
                    sub_1455ad700(a2, (uint32_t)v34, 3, 32);
                    sub_1455ad700(a2, (uint32_t)v34, 6, 64);
                    sub_1455ad700(a2, (uint32_t)v34, 7, 128);
                    v35 = VCALL(v31, 8)(v31, 3, 7, 128);
                    sub_1455ad700(a2, (uint32_t)v35, 0, 4);
                    sub_1455ad700(a2, (uint32_t)v35, 1, 8);
                    sub_1455ad700(a2, (uint32_t)v35, 2, 16);
                    sub_1455ad700(a2, (uint32_t)v35, 3, 32);
                    sub_1455ad700(a2, (uint32_t)v35, 6, 64);
                    sub_1455ad700(a2, (uint32_t)v35, 7, 128);
                    v8 = a1->f0x14_32;
                }
            continue_b41:
                v9 = v9 + 1;
            } while (v9 < v8);
        }
        sub_1450dfa60(v8, a1->f0x18_64);
    }
    a1->f0x40_16 = 0;
    return;
}
