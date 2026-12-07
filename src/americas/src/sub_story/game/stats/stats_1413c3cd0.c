#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c3cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403db0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1437e1bb0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int8_t sub_1413c3cd0(void)
{
    sub_1413c3ce0();
    return 1;
}

void sub_1413c3ce0(void)
{
    uint8_t v1;
    struct s_1413c3ce0_32 *v2;
    struct s_1413c3ce0_33 *v3;

    v1 = *(uint8_t *)&g_14ab5cdb1;
    sub_1403db0b0(&g_14ab43058);
    if (v1 == 1) {
        v2 = *(ptr_u *)&g_148002ec8;
        if (v2 != NULL) {
            for (;;) {
                sub_1413c3d90(v2);
                v2 = *(ptr_u *)&g_148002ec8;
                if (v2 == NULL) break;
                *(uint64_u *)&g_148002ec8 = v2->f0xbb8_64;
                v2->f0xbb8_64 = 0;
                v2->f0xbc1_8 = 0;
            }
        }
    }
    v3 = *(ptr_u *)&g_148002ed0;
    if (v3 != NULL) {
        for (;;) {
            sub_1413c3d90(v3);
            v3 = *(ptr_u *)&g_148002ed0;
            if (v3 == NULL) break;
            *(uint64_u *)&g_148002ed0 = v3->f0xbb8_64;
            v3->f0xbb8_64 = 0;
            v3->f0xbc1_8 = 0;
        }
    }
    sub_140522430(&g_14ab43058); return;
}

void sub_1413c3d90(struct s_1413c3d90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v12, v15, v16, v31;
    void *v2, *v11, *v17, *v19, *v20, *v22, *v25, *v28, *v34, *v37, *v38;
    uint64_t v6, v7, v9, v10, v13, v18, v23, v26, v29, v33, v35, v36, v39, v40, v41;
    struct s_1413c3d90_32 *v14;
    uint8_t v21;
    struct s_1413c3d90_38 *v24;
    struct s_1413c3d90_36 *v27;
    struct s_1413c3d90_34 *v30;
    bool v32;
    uint8_t local_58[8];
    uint8_t local_50[16];

    sub_1403db0b0(&g_14ab43058);
    v1 = a1->f0x998_32;
    v2 = (void *)a1->f0x9a0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 5520 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 5520;
    v7 = (uint64_t)(v4 >> 4) * 5520 + (v4 & 0xf) * 344;
    if (v7 == v6) {
        v8 = v1;
    } else {
        *(ptr_u *)&local_50[8] = a1;
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = v2 + v10;
            v12 = *(uint32_u *)(v11 + 336);
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                        v16 = v14->f0x30_32;
                        if ((v15 & v16) == v16) {
                            v17 = (void *)v14->f0x0_64;
                            if (v17 != NULL) {
                                v18 = (uint32_t)v13 * v14->f0x8_32;
                                *(uint32_u *)local_58 = *(uint32_u *)v11;
                                v19 = v17 + v18;
                                if ((uint8_t)sub_144ef4040(v19) == 0) {
                                    v20 = (void *)sub_1406663a0(*(uint32_u *)(v19 + 156));
                                    if (v20 != NULL) {
                                        sub_1437e1bb0(v20);
                                    }
                                    v21 = *(uint8_t *)(v19 + 48);
                                    if (v21 == 2) {
                                        sub_1402499a0(*(uint64_u *)&local_50[8], local_50, *(uint32_u *)local_58, 1, 0);
                                        v22 = *(ptr_u *)local_50;
                                        if (v22 != NULL) {
                                            *(ptr_u *)local_58 = v22;
                                            v23 = ((fn_t)*(uint64_u *)(*(uint64_u *)v22 + 48))(*(uint64_u *)local_58);
                                            v24 = *(ptr_u *)local_58;
                                            if ((uint32_t)v23 == 3) {
                                                v24->f0x100_8 = 1;
                                                sub_140cea7c0(v24, v19, *(uint32_u *)(v11 + 8), (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(v11 + 12), 0);
                                            }
                                        }
                                    } else if (v21 == 4) {
                                        sub_1402499a0(*(uint64_u *)&local_50[8], local_50, *(uint32_u *)local_58, 1, 0);
                                        v25 = *(ptr_u *)local_50;
                                        if (v25 != NULL) {
                                            *(ptr_u *)local_58 = v25;
                                            v26 = ((fn_t)*(uint64_u *)(*(uint64_u *)v25 + 48))(*(uint64_u *)local_58);
                                            v27 = *(ptr_u *)local_58;
                                            if ((uint32_t)v26 == 4) {
                                                v27->f0x100_8 = 1;
                                                sub_1407cf8c0(v27, v19, *(uint32_u *)(v11 + 8), *(uint8_t *)(v11 + 12), 0);
                                            }
                                        }
                                    } else {
                                        if (v21 != 3) goto L_b29;
                                        sub_1402499a0(*(uint64_u *)&local_50[8], local_50, *(uint32_u *)local_58, 1, 0);
                                        v28 = *(ptr_u *)local_50;
                                        if (v28 != NULL) {
                                            *(ptr_u *)local_58 = v28;
                                            v29 = ((fn_t)*(uint64_u *)(*(uint64_u *)v28 + 48))(*(uint64_u *)local_58);
                                            v30 = *(ptr_u *)local_58;
                                            if ((uint32_t)v29 == 2) {
                                                v30->f0x100_8 = 1;
                                                sub_140ce9d70(v30, v19, *(uint32_u *)(v11 + 8), (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(v11 + 12), 0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b29:
            if (v4 == v3) {
                v31 = v3;
                goto continue_b37;
            }
            v31 = v4 + 1;
            for (;;) {
                v32 = v31 == v3;
                if (v31 >= v3) {
                    if (v32) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v31 >> 4) * 5520 + (v31 & 0xf)))) goto continue_b37;
                v31 = v31 + 1;
            }
            v31 = v3;
        continue_b37:
            v10 = (uint64_t)(v31 >> 4) * 5520 + (v31 & 0xf) * 344 + 16;
            v4 = v31;
        } while (v10 != v9);
        a1 = *(ptr_u *)&local_50[8];
        v8 = a1->f0x998_32;
        v2 = (void *)a1->f0x9a0_64;
    }
    if (v8 == 0) {
        a1->f0x99c_32 = 0;
        sub_140522430(&g_14ab43058); return;
    }
    v33 = (uint64_t)v8 * 5520 + (uint64_t)v2;
    v34 = v2;
    do {
        v35 = 0;
        v36 = 0;
        do {
            v37 = v2 + v35;
            if (sub_overflow_s8(0, *(uint8_t *)v37)) goto continue_b49;
            *(uint8_t *)v37 = 128;
            v38 = v2 + v36;
            v39 = *(uint64_u *)(v38 + 344);
            if (v39 != 0) {
                ((fn_t)v39)(((uint64_t)v34 + v36 + 263) & 0xfffffffffffffff0);
            }
            v40 = *(uint64_u *)(v38 + 240);
            if (v40 != 0) {
                ((fn_t)v40)(((uint64_t)v34 + v36 + 159) & 0xfffffffffffffff0);
            }
            v41 = *(uint64_u *)(v38 + 136);
            if (v41 != 0) {
                ((fn_t)v41)(((uint64_t)v34 + v36 + 55) & 0xfffffffffffffff0);
            }
        continue_b49:
            v35 = v35 + 1;
            v36 = v36 + 344;
        } while (v36 != 5504);
        v2 = v2 + 5520;
        v34 = v34 + 5520;
    } while ((uint64_t)v2 != v33);
    a1->f0x99c_32 = 0;
    sub_140522430(&g_14ab43058); return;
}
